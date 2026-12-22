"""Rebuild an NBA 2K18 .iff archive with Vita-friendly, smaller textures.

- ETC2 RGBA (format 16) -> DXT5 data, ETC (format 15) -> DXT1 data. Block
  sizes match, so the game still sees format 16/15; the loader's GL shim
  uploads them with the DXT enums.
- Mipmapped textures drop their top level (the engine's own LOD path does
  the same at runtime). Single-level textures are halved.
- Non-texture objects in the graphics section are copied unchanged.
- The graphics section is re-laid out and the object table rewritten.
"""
import struct, sys, zlib
import numpy as np
import etcpak, texture2ddecoder as t2d

TEX = 0x5c369069
GPU = 0x411536d5
ALIGN = 256
MAX_DIM = 256  # longest side for mipmapped (3D) textures (v5: Vita-sized)
UI_MAX_DIM = 512  # longest side for single-level UI art (HQ archives: 1024)
HQ_UI_MAX_DIM = 1024
FMT_STATS = {}
BLOCK = {15: 8, 16: 16}            # bytes per 4x4 block
BPP = {1: 4, 2: 2, 4: 2, 7: 2, 6: 1}  # bytes per pixel

def mip_size(fmt, w, h):
    if fmt in BLOCK:
        return ((w + 3) // 4) * ((h + 3) // 4) * BLOCK[fmt]
    return w * h * BPP[fmt]

def chain(fmt, w, h, mips):
    out = []
    for m in range(mips):
        mw, mh = max(1, w >> m), max(1, h >> m)
        out.append((mw, mh, mip_size(fmt, mw, mh)))
    return out

def decode_block(fmt, raw, w, h):
    pw, ph = (w + 3) // 4 * 4, (h + 3) // 4 * 4
    if fmt == 16:
        rgba = t2d.decode_etc2a8(raw, pw, ph)
    else:
        rgba = t2d.decode_etc2(raw, pw, ph)
    a = np.frombuffer(rgba, np.uint8).reshape(ph, pw, 4)[:, :, [2, 1, 0, 3]]  # BGRA -> RGBA
    return a[:h, :w]

def encode_dxt(fmt, img):
    h, w = img.shape[:2]
    pw, ph = (w + 3) // 4 * 4, (h + 3) // 4 * 4
    if (pw, ph) != (w, h):
        pad = np.zeros((ph, pw, 4), np.uint8)
        pad[:h, :w] = img
        pad[h:, :w] = img[h - 1:h, :]
        pad[:, w:] = pad[:, w - 1:w]
        img = pad
    data = np.ascontiguousarray(img).tobytes()
    return etcpak.compress_bc3(data, pw, ph) if fmt == 16 else etcpak.compress_bc1(data, pw, ph)

def halve_rgba(img):
    h, w = img.shape[:2]
    nh, nw = max(1, h // 2), max(1, w // 2)
    a = img[:nh * 2, :nw * 2].astype(np.uint16) if h > 1 and w > 1 else img.astype(np.uint16)
    if h > 1 and w > 1:
        a = (a[0::2, 0::2] + a[1::2, 0::2] + a[0::2, 1::2] + a[1::2, 1::2] + 2) // 4
    return a.astype(np.uint8)

def halve_raw(fmt, raw, w, h):
    nw, nh = max(1, w // 2), max(1, h // 2)
    if fmt in (1, 6, 7):  # byte channels
        bpp = BPP[fmt]
        a = np.frombuffer(raw[:w * h * bpp], np.uint8).reshape(h, w, bpp).astype(np.uint16)
        a = a[:nh * 2, :nw * 2]
        a = (a[0::2, 0::2] + a[1::2, 0::2] + a[0::2, 1::2] + a[1::2, 1::2] + 2) // 4
        return a.astype(np.uint8).tobytes()
    v = np.frombuffer(raw[:w * h * 2], '<u2').reshape(h, w)[:nh * 2, :nw * 2].astype(np.uint32)
    fields = [(11, 5), (5, 6), (0, 5)] if fmt == 2 else [(12, 4), (8, 4), (4, 4), (0, 4)]
    out = np.zeros((nh, nw), np.uint32)
    for sh, bits in fields:
        c = (v >> sh) & ((1 << bits) - 1)
        c = (c[0::2, 0::2] + c[1::2, 0::2] + c[0::2, 1::2] + c[1::2, 1::2] + 2) // 4
        out |= c << sh
    return out.astype('<u2').tobytes()

def decode_raw(fmt, raw, w, h):
    """Uncompressed RGBA8 / RGB565 / RGBA4444 -> RGBA uint8 array."""
    if fmt == 1:
        return np.frombuffer(raw[:w * h * 4], np.uint8).reshape(h, w, 4).copy()
    v = np.frombuffer(raw[:w * h * 2], '<u2').reshape(h, w).astype(np.uint32)
    out = np.empty((h, w, 4), np.uint8)
    if fmt == 2:
        out[:, :, 0] = ((v >> 11) & 31) * 255 // 31
        out[:, :, 1] = ((v >> 5) & 63) * 255 // 63
        out[:, :, 2] = (v & 31) * 255 // 31
        out[:, :, 3] = 255
    else:
        for i, sh in enumerate((12, 8, 4, 0)):
            out[:, :, i] = ((v >> sh) & 15) * 17
    return out

def raw_to_dxt_ok(fmt, w, h, s0, off0):
    # Art only: skip small or very thin textures (lookup tables, gradients)
    # and anything already tagged.
    return (fmt in (1, 2, 4) and min(w, h) >= 64 and max(w, h) <= 8 * min(w, h)
            and struct.unpack_from('<I', s0, off0 + 4)[0] == 0)

def convert_texture(s0, off0, data):
    """Returns new pixel data; updates the texture struct in s0 (bytearray)."""
    fmt = struct.unpack_from('<I', s0, off0 + 8)[0]
    w, h = struct.unpack_from('<HH', s0, off0 + 0xa0)
    f9e = struct.unpack_from('<H', s0, off0 + 0x9e)[0]
    mips = (f9e >> 6) & 15
    if fmt not in BLOCK and fmt not in BPP or mips == 0:
        return data, None
    levels = chain(fmt, w, h, mips)
    if sum(s for _, _, s in levels) > len(data):
        return data, None
    pos = 0
    raws = []
    for mw, mh, s in levels:
        raws.append((mw, mh, data[pos:pos + s]))
        pos += s
    FMT_STATS[fmt] = FMT_STATS.get(fmt, 0) + len(data)
    src_fmt = fmt
    if raw_to_dxt_ok(fmt, w, h, s0, off0):
        # Uncompressed art -> DXT (4-8x smaller); treated as ETC2 RGBA from here.
        raws = [(mw, mh, decode_raw(fmt, r, mw, mh)) for mw, mh, r in raws]
        fmt = 16
    # One halving for anything 64x64 or bigger, then keep halving until the
    # longest side is at most MAX_DIM (Vita-sized assets).
    steps = 0
    while True:
        cw, ch = raws[0][0], raws[0][1]
        # UI art (one mip level) keeps its resolution up to UI_MAX_DIM, so
        # menus and title screens stay sharp; 3D textures (mipmapped) are
        # capped at MAX_DIM by dropping their top levels.
        if mips > 1:
            # 3D textures: up to 512 on the Vita's screen
            need = max(cw, ch) > (512 if HQ else MAX_DIM)
        else:
            # UI art keeps native resolution; only art bigger than the
            # Vita's screen (over 1024) comes down to 1024
            # full-screen backgrounds (wider than 1600) keep 1024
            ui_cap = HQ_UI_MAX_DIM if (HQ or max(w, h) >= 1600) else UI_MAX_DIM
            need = max(cw, ch) > ui_cap
        if not need or min(cw, ch) <= 4:
            break
        if mips > 1:
            raws = raws[1:]
            mips -= 1
        else:
            mw, mh, r = raws[0]
            if fmt in BLOCK:
                img = r if isinstance(r, np.ndarray) else decode_block(fmt, r, mw, mh)
                img = halve_rgba(img)
                raws = [(img.shape[1], img.shape[0], img)]
            else:
                raws = [(max(1, mw // 2), max(1, mh // 2), halve_raw(fmt, r, mw, mh))]
        steps += 1
    out = b''
    out_fmt = fmt
    imgs = None
    if fmt in BLOCK:
        imgs = [r if isinstance(r, np.ndarray) else decode_block(fmt, r, mw, mh) for mw, mh, r in raws]
        # ETC2 RGBA whose alpha is fully opaque: store as 4-bit DXT1 under the
        # game's ETC RGB format (15) instead of 8-bit DXT5 -- half the size.
        if fmt == 16 and all(int(im[:, :, 3].min()) == 255 for im in imgs):
            out_fmt = 15
    for i, (mw, mh, r) in enumerate(raws):
        if fmt in BLOCK:
            enc = encode_dxt(out_fmt, imgs[i])
            assert len(enc) == mip_size(out_fmt, mw, mh), (len(enc), mw, mh)
            out += enc
        else:
            out += r
    if out_fmt != src_fmt:
        for o in (8, 0x0c, 0x1c):
            if struct.unpack_from('<I', s0, off0 + o)[0] == src_fmt:
                struct.pack_into('<I', s0, off0 + o, out_fmt)
    nw, nh = raws[0][0], raws[0][1]
    if fmt in BLOCK:
        assert struct.unpack_from('<I', s0, off0 + 4)[0] == 0
        struct.pack_into('<I', s0, off0 + 4, 0x41544956)  # 'VITA': pixel data is DXT
    struct.pack_into('<HH', s0, off0 + 0xa0, nw, nh)
    struct.pack_into('<H', s0, off0 + 0x9e, (f9e & ~(15 << 6)) | (mips << 6))
    return out, (src_fmt, w, h, nw, nh)

def embedded_textures(s0, a, b):
    """Texture structs embedded in a container object's sec0 region [a, b)."""
    out = []
    for p in range(a, b - 0xb0, 4):
        if (struct.unpack_from('<I', s0, p + 0x30)[0] == 0x3f800000 and
                struct.unpack_from('<I', s0, p + 0x4c)[0] == 0x3f800000 and
                struct.unpack_from('<I', s0, p + 0x60)[0] == 0x2601):
            out.append(p)
    return out

def convert_container(s0, a, b, data):
    """Re-pack a container whose GPU data is exactly its embedded textures."""
    texs = []
    for p in embedded_textures(s0, a, b):
        fmt = struct.unpack_from('<I', s0, p + 8)[0]
        w, h = struct.unpack_from('<HH', s0, p + 0xa0)
        mips = (struct.unpack_from('<H', s0, p + 0x9e)[0] >> 6) & 15
        if fmt not in BLOCK and fmt not in BPP:
            return data, 0
        ac = struct.unpack_from('<I', s0, p + 0xac)[0]
        size = sum(x for _, _, x in chain(fmt, w, h, mips))
        texs.append((ac - 1, size, p))
    if not texs:
        return data, 0
    texs.sort()
    pos = 0
    for off, size, _ in texs:
        # textures follow each other, allowing small alignment gaps
        if off < pos or off - pos >= 256:
            return data, 0
        pos = off + size
    if pos > len(data) or len(data) - pos >= 256:
        return data, 0
    out = bytearray()
    for off, size, p in texs:
        new, info = convert_texture(s0, p, data[off:off + size])
        while len(out) % 16:
            out.append(0)
        struct.pack_into('<I', s0, p + 0xac, len(out) + 1)
        out += new
    return bytes(out), len(texs)

# Archives shown full-screen (title, boot, loading screens) keep 1024 art.
HQ_NAMES = ['TITLEPAGE.IFF', 'ENGLISHBOOTUP.IFF', 'BOOTUP.IFF', 'LOADINGFLOWSTATIC.IFF', 'LOADINGFLOW.IFF',
            'LOADING_STATIC.IFF', 'DEFAULTLOADINGSCREEN.IFF', 'MYPLAYERLOADING.IFF', 'LOADINGTEASER.IFF',
            'TEASER.IFF', 'TITLECARDOVERLAY.IFF']
HQ_CRCS = set(zlib.crc32(n.encode()) for n in HQ_NAMES)
HQ = False
CAP_BY_CRC = {}  # archive CRC -> longest side cap (crowd archives get 256)
for _n in ('CROWD.IFF', 'STREETCROWD.IFF'):
    CAP_BY_CRC[zlib.crc32(_n.encode())] = 256

def rebuild(src, dst, log=print, data=None):
    global HQ
    name = src.split('/')[-1].split('.')[0].upper()
    try:
        crc = int(name, 16) if len(name) == 8 else zlib.crc32((src.split('/')[-1]).upper().encode())
    except ValueError:
        crc = zlib.crc32((src.split('/')[-1]).upper().encode())
    HQ = crc in HQ_CRCS
    d = data if data is not None else open(src, 'rb').read()
    magic, hsize, f2, f3, nsec, fa, nobj, fb = struct.unpack_from('<8I', d, 0)
    secinfo, secdata = [], []
    for i in range(nsec):
        e = list(struct.unpack_from('<8I', d, 0x20 + 32 * i))
        raw = d[e[5]:e[5] + e[6]]
        assert raw[:4] == b'ZLIB'
        secinfo.append(e)
        secdata.append(bytearray(zlib.decompress(raw[16:])))
    hdr = bytearray(d[:hsize])
    tbase = 0x20 + 32 * nsec + 4 * nobj
    entries = []  # (name, type, [loc...], header offset of locs)
    p = tbase
    for _ in range(nobj):
        name, typ, n = struct.unpack_from('<III', hdr, p)
        entries.append((name, typ, list(struct.unpack_from('<%dI' % n, hdr, p + 12)), p + 12))
        p += 12 + 4 * n
    gi = [i for i, e in enumerate(secinfo) if e[0] == GPU][0]
    gpu = secdata[gi]
    s0 = secdata[0]
    objs = sorted(((e[2][gi], k) for k, e in enumerate(entries)
                   if len(e[2]) > gi and e[2][gi] != 0xffffffff), key=lambda x: x[0])
    starts = sorted(set(o for o, _ in objs))
    s0starts = sorted(set(e[2][0] for e in entries if e[2] and e[2][0] != 0xffffffff))
    newgpu = bytearray()
    moved = {}
    stats = [0, 0, 0]
    for idx, start in enumerate(starts):
        end = starts[idx + 1] if idx + 1 < len(starts) else len(gpu)
        data = bytes(gpu[start:end])
        users = [k for o, k in objs if o == start]
        tex = [k for k in users if entries[k][1] == TEX and len(entries[k][2]) > 0]
        if len(users) == 1 and tex:
            new, info = convert_texture(s0, entries[tex[0]][2][0], data)
            if info:
                stats[0] += 1
        elif len(users) == 1 and entries[users[0]][2][0] != 0xffffffff:
            a = entries[users[0]][2][0]
            nx = [x for x in s0starts if x > a]
            new, n = convert_container(s0, a, nx[0] if nx else len(s0), data)
            stats[0] += n
        else:
            new = data
        while len(newgpu) % ALIGN:
            newgpu.append(0)
        moved[start] = len(newgpu)
        newgpu += new
        stats[1] += len(data)
        stats[2] += len(new)
    for name, typ, locs, lp in entries:
        if len(locs) > gi and locs[gi] in moved:
            struct.pack_into('<I', hdr, lp + 4 * gi, moved[locs[gi]])
    secdata[gi] = newgpu
    log('%s: %d textures converted; graphics section %.1f MB -> %.1f MB' %
        (src, stats[0], len(gpu) / 2**20, len(newgpu) / 2**20))
    # write file
    out = bytearray(hdr)
    for i, e in enumerate(secinfo):
        comp = zlib.compress(bytes(secdata[i]), 6)
        blob = b'ZLIB' + struct.pack('>III', len(secdata[i]), len(comp) + 16, e[4]) + comp
        e[3] = len(secdata[i])
        e[5] = len(out)
        e[6] = len(blob)
        out += blob
    for i, e in enumerate(secinfo):
        struct.pack_into('<8I', out, 0x20 + 32 * i, *e)
    open(dst, 'wb').write(out)
    return len(gpu), len(newgpu)

if __name__ == '__main__':
    rebuild(sys.argv[1], sys.argv[2])

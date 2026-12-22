"""patchconv: converter for NBA 2K18 patch-OBB archives (newer .iff layout).

Patch archives carry an extra mip table between the section table and the
object table (its size is header field 7 - 5 - 32 * section count). Each
texture's levels are listed there as (size << 10 | level code, gpu offset).

Step 1 (this tool): convert ETC1/ETC2 texture levels to DXT1/DXT5 in place.
The block sizes match (8 / 16 bytes per 4x4), so every offset and the mip
table stay valid. Converted textures get 'VITA' at +4 of their header, the
same marker the loader already uses for converted main-archive textures.
"""
import os, struct, sys, zlib
import numpy as np
import etcpak, texture2ddecoder as t2d

IFF_MAGIC = 0xff3bef94
TEX = 0x5c369069
GPU = 0x411536d5
BLOCK = {15: 8, 16: 16}

def levels(fmt, w, h, mips):
    out = []
    for i in range(max(1, mips)):
        mw, mh = max(1, w >> i), max(1, h >> i)
        out.append((mw, mh, ((mw + 3) // 4) * ((mh + 3) // 4) * BLOCK[fmt]))
    return out

def to_dxt(fmt, raw, w, h):
    pw, ph = (w + 3) // 4 * 4, (h + 3) // 4 * 4
    if fmt == 16:
        rgba = t2d.decode_etc2a8(raw, pw, ph)
    else:
        rgba = t2d.decode_etc2(raw, pw, ph)
    img = np.frombuffer(rgba, np.uint8).reshape(ph, pw, 4)[:, :, [2, 1, 0, 3]].copy()  # BGRA -> RGBA
    data = img.tobytes()
    return etcpak.compress_bc3(data, pw, ph) if fmt == 16 else etcpak.compress_bc1(data, pw, ph)

def parse(d):
    magic, hsize, f2, f3, nsec, f5, nobj, f7 = struct.unpack_from('<8I', d, 0)
    assert magic == IFF_MAGIC
    extra = f7 - 5 - 32 * nsec
    assert 0 <= extra < hsize, 'unknown layout'
    secinfo, secdata = [], []
    for i in range(nsec):
        e = list(struct.unpack_from('<8I', d, 0x20 + 32 * i))
        raw = d[e[5]:e[5] + e[6]]
        assert raw[:4] == b'ZLIB'
        secinfo.append(e)
        secdata.append(bytearray(zlib.decompress(raw[16:])))
    p = 0x20 + 32 * nsec + extra + 4 * nobj
    objs = []
    for _ in range(nobj):
        name, typ, n = struct.unpack_from('<III', d, p)
        objs.append((name, typ, list(struct.unpack_from('<%dI' % n, d, p + 12))))
        p += 12 + 4 * n
    assert p == hsize, 'object table size mismatch (%x vs %x)' % (p, hsize)
    return hsize, secinfo, secdata, objs

def convert(d, log=lambda *a: None):
    hsize, secinfo, secdata, objs = parse(d)
    gi = [i for i, e in enumerate(secinfo) if e[0] == GPU]
    if not gi:
        return None, 0
    gi = gi[0]
    s0, gpu = secdata[0], secdata[gi]
    n = 0
    for name, typ, locs in objs:
        if typ != TEX or len(locs) <= gi or locs[0] == 0xffffffff or locs[gi] == 0xffffffff:
            continue
        o0, og = locs[0], locs[gi]
        fmt = struct.unpack_from('<I', s0, o0 + 8)[0]
        if fmt not in BLOCK or struct.unpack_from('<I', s0, o0 + 4)[0] != 0:
            continue
        w, h = struct.unpack_from('<HH', s0, o0 + 0xa0)
        mips = (struct.unpack_from('<H', s0, o0 + 0x9e)[0] >> 6) & 15
        lv = levels(fmt, w, h, mips)
        if og + sum(s for _, _, s in lv) > len(gpu):
            continue
        pos = og
        for mw, mh, s in lv:
            enc = to_dxt(fmt, bytes(gpu[pos:pos + s]), mw, mh)
            assert len(enc) == s, (len(enc), s, mw, mh)
            gpu[pos:pos + s] = enc
            pos += s
        struct.pack_into('<I', s0, o0 + 4, 0x41544956)  # 'VITA'
        n += 1
    if not n:
        return None, 0
    out = bytearray(d[:hsize])
    for i, e in enumerate(secinfo):
        comp = zlib.compress(bytes(secdata[i]), 9)
        blob = b'ZLIB' + struct.pack('>III', len(secdata[i]), len(comp) + 16, e[4]) + comp
        e[3] = len(secdata[i]); e[5] = len(out); e[6] = len(blob)
        out += blob
    for i, e in enumerate(secinfo):
        struct.pack_into('<8I', out, 0x20 + 32 * i, *e)
    return bytes(out), n

def toc(path):
    f = open(path, 'rb')
    hdr = f.read(0x20)
    cnt = struct.unpack_from('<Q', hdr, 0x10)[0]
    f.seek(0xE0)
    raw = f.read(cnt * 16)
    return f, [struct.unpack_from('<QII', raw, i * 16) for i in range(cnt)]

if __name__ == '__main__':
    obb, outdir = sys.argv[1], sys.argv[2]
    limit = int(sys.argv[3]) if len(sys.argv) > 3 else 1 << 30
    os.makedirs(outdir, exist_ok=True)
    f, ents = toc(obb)
    done = ok = grew = failed = 0
    for size, crc, sec in ents:
        name = '%08X' % crc
        dst = os.path.join(outdir, name + '.IFF')
        if os.path.exists(dst) or os.path.exists(dst + '.skip'):
            continue
        if done >= limit:
            break
        done += 1
        f.seek(sec * 2048)
        d = f.read(size)
        try:
            out, n = convert(d)
        except Exception as e:
            failed += 1
            open(dst + '.skip', 'w').write('error: %r\n' % (e,))
            continue
        if out is None:
            open(dst + '.skip', 'w').write('no ETC textures\n')
        elif len(out) > size:
            grew += 1
            open(dst + '.skip', 'w').write('grew %d -> %d\n' % (size, len(out)))
        else:
            open(dst, 'wb').write(out)
            ok += 1
            print('%s: %d textures, %d -> %d bytes' % (name, n, size, len(out)), flush=True)
    print('this run: %d archives, %d converted, %d grew, %d failed' % (done, ok, grew, failed))

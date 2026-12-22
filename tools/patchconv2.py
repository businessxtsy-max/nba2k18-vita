"""patchconv2: step 2 of the patch-archive converter.

For every ETC texture: drop the top mip level when the texture is mipmapped
and bigger than DROP_MIN on its long side, convert the remaining levels to
DXT (same block size as ETC), rebuild the graphics section, and rewrite the
mip table (level codes shift down, the dropped level's entry goes, offsets
move) and the object offsets to match. Every output is parsed again and
checked before it is kept.
"""
import os, struct, sys, zlib
from patchconv import parse, levels, to_dxt, toc, TEX, GPU, BLOCK

DROP_MIN = 128       # long side above this loses its top level (main archive used 128 too)
ALIGN = 16

def rebuild(d):
    magic, hsize, f2, f3, nsec, f5, nobj, f7 = struct.unpack_from('<8I', d, 0)
    extra = f7 - 5 - 32 * nsec
    _, secinfo, secdata, objs = parse(d)
    gi = [i for i, e in enumerate(secinfo) if e[0] == GPU]
    if not gi or extra < 12:
        return None, 'no graphics section or no mip table'
    gi = gi[0]
    s0, gpu = secdata[0], secdata[gi]
    mt = list(struct.unpack_from('<%dI' % (extra // 4), d, 0x20 + 32 * nsec))
    count, region, zero = mt[0], mt[1], mt[2]
    pairs = [(mt[3 + 2 * i], mt[4 + 2 * i]) for i in range((len(mt) - 3) // 2)]
    assert count == len(pairs) + 1
    # texture blocks
    blocks = []  # (old_start, old_end, new_bytes, dropped_bytes, obj index)
    for k, (name, typ, locs) in enumerate(objs):
        if typ != TEX or len(locs) <= gi or 0xffffffff in (locs[0], locs[gi]):
            continue
        o0, og = locs[0], locs[gi]
        fmt = struct.unpack_from('<I', s0, o0 + 8)[0]
        if fmt not in BLOCK or struct.unpack_from('<I', s0, o0 + 4)[0] != 0:
            continue
        w, h = struct.unpack_from('<HH', s0, o0 + 0xa0)
        f9e = struct.unpack_from('<H', s0, o0 + 0x9e)[0]
        mips = (f9e >> 6) & 15
        lv = levels(fmt, w, h, mips)
        total = sum(s for _, _, s in lv)
        if og + total > len(gpu):
            continue
        drop = mips >= 2 and max(w, h) > DROP_MIN and min(w, h) >= 64
        out, pos = bytearray(), og
        for i, (mw, mh, s) in enumerate(lv):
            if not (drop and i == 0):
                out += to_dxt(fmt, bytes(gpu[pos:pos + s]), mw, mh)
            pos += s
        dropped = lv[0][2] if drop else 0
        if drop:
            struct.pack_into('<HH', s0, o0 + 0xa0, lv[1][0], lv[1][1])
            struct.pack_into('<H', s0, o0 + 0x9e, (f9e & ~(15 << 6)) | ((mips - 1) << 6))
        struct.pack_into('<I', s0, o0 + 4, 0x41544956)  # 'VITA'
        blocks.append((og, og + total, bytes(out), dropped, k))
    if not blocks:
        return None, 'no ETC textures'
    blocks.sort()
    for a, b in zip(blocks, blocks[1:]):
        if a[1] > b[0]:
            return None, 'overlapping texture blocks'
    # new graphics section
    new = bytearray()
    segs = []  # (old_start, old_end, new_start, dropped) for mapping
    cur = 0
    for ostart, oend, nb, dropped, k in blocks:
        if ostart > cur:
            segs.append((cur, ostart, len(new), 0))
            new += gpu[cur:ostart]
        while len(new) % ALIGN:
            new.append(0)
        segs.append((ostart, oend, len(new), dropped))
        new += nb
        cur = oend
    if cur < len(gpu):
        segs.append((cur, len(gpu), len(new), 0))
        new += gpu[cur:]
    def remap(off):
        for os_, oe, ns, dr in segs:
            if os_ <= off < oe or (off == oe and dr == 0 and os_ == oe):
                if off == os_:
                    return ns  # start of a texture block: start of its new data
                if off - os_ < dr:
                    return None
                return ns + off - os_ - dr
        if off == len(gpu):
            return len(new)
        raise ValueError('offset %x not mapped' % off)
    dropped_starts = {b[0] for b in blocks if b[3]}
    blk_of = {}
    for os_, oe, ns, dr in segs:
        pass
    # mip table
    npairs = []
    for val, off in pairs:
        code, size = val & 0xff, val >> 10
        owner = [b for b in blocks if b[0] <= off < b[1]]
        if owner and owner[0][3]:
            if code == 0x80:
                continue  # the dropped level
            if 0x81 <= code < 0x9f:
                code -= 1
        no = remap(off)
        if no is None:
            return None, 'mip entry inside dropped level'
        npairs.append(((size << 10) | code, no))
    # the streamed region starts at the first texture block; when that
    # block's top level was dropped, it starts where the block now starts
    r0 = region >> 10
    nr = remap(r0)
    if nr is None:
        nr = [ns for os_, oe, ns, dr in segs if os_ == r0][0]
    nregion = (nr << 10) | (region & 0x3ff)
    newmt = [len(npairs) + 1, nregion, zero] + [x for p in npairs for x in p]
    nextra = 4 * len(newmt)
    # object table
    pobj = 0x20 + 32 * nsec + extra
    offtab = d[pobj:pobj + 4 * nobj]
    objbytes = bytearray()
    for name, typ, locs in objs:
        locs = list(locs)
        if len(locs) > gi and locs[gi] != 0xffffffff:
            nl = remap(locs[gi])
            if nl is None:
                return None, 'object inside dropped level'
            locs[gi] = nl
        objbytes += struct.pack('<III', name, typ, len(locs)) + struct.pack('<%dI' % len(locs), *locs)
    nhsize = 0x20 + 32 * nsec + nextra + 4 * nobj + len(objbytes)
    hdr = bytearray(d[:0x20])
    struct.pack_into('<I', hdr, 4, nhsize)
    struct.pack_into('<I', hdr, 0x1c, 5 + 32 * nsec + nextra)
    hdr += b'\0' * (32 * nsec)
    hdr += struct.pack('<%dI' % len(newmt), *newmt) + offtab + objbytes
    assert len(hdr) == nhsize
    secdata[gi] = new
    out = bytearray(hdr)
    for i, e in enumerate(secinfo):
        comp = zlib.compress(bytes(secdata[i]), 9)
        blob = b'ZLIB' + struct.pack('>III', len(secdata[i]), len(comp) + 16, e[4]) + comp
        e[3] = len(secdata[i]); e[5] = len(out); e[6] = len(blob)
        out += blob
    for i, e in enumerate(secinfo):
        struct.pack_into('<8I', out, 0x20 + 32 * i, *e)
    return bytes(out), (len(blocks), sum(1 for b in blocks if b[3]), len(gpu), len(new))

def verify(o):
    """Parse the output again; every mip entry and texture must land inside the
    graphics section with sizes that match its header."""
    magic, hsize, f2, f3, nsec, f5, nobj, f7 = struct.unpack_from('<8I', o, 0)
    extra = f7 - 5 - 32 * nsec
    _, secinfo, secdata, objs = parse(o)
    gi = [i for i, e in enumerate(secinfo) if e[0] == GPU][0]
    s0, gpu = secdata[0], secdata[gi]
    mt = struct.unpack_from('<%dI' % (extra // 4), o, 0x20 + 32 * nsec)
    assert mt[0] == (len(mt) - 3) // 2 + 1
    for i in range((len(mt) - 3) // 2):
        val, off = mt[3 + 2 * i], mt[4 + 2 * i]
        assert off + (val >> 10) <= len(gpu) + 64, 'mip entry past end'
    for name, typ, locs in objs:
        if typ == TEX and len(locs) > gi and 0xffffffff not in (locs[0], locs[gi]):
            fmt = struct.unpack_from('<I', s0, locs[0] + 8)[0]
            if fmt in BLOCK:
                w, h = struct.unpack_from('<HH', s0, locs[0] + 0xa0)
                mips = (struct.unpack_from('<H', s0, locs[0] + 0x9e)[0] >> 6) & 15
                assert locs[gi] + sum(s for _, _, s in levels(fmt, w, h, mips)) <= len(gpu) + 64, 'texture past end'
    return True

if __name__ == '__main__':
    obb, outdir = sys.argv[1], sys.argv[2]
    limit = int(sys.argv[3]) if len(sys.argv) > 3 else 1 << 30
    os.makedirs(outdir, exist_ok=True)
    f, ents = toc(obb)
    done = ok = 0; saved = 0; why = {}
    for size, crc, sec in ents:
        name = '%08X' % crc
        dst = os.path.join(outdir, name + '.IFF')
        if os.path.exists(dst) or os.path.exists(dst + '.skip2'):
            continue
        if done >= limit:
            break
        done += 1
        f.seek(sec * 2048)
        d = f.read(size)
        try:
            out, info = rebuild(d)
            if out is not None:
                verify(out)
        except Exception as e:
            out, info = None, 'error: %r' % (e,)
        if out is None or len(out) > size:
            reason = info if out is None else 'grew'
            why[reason] = why.get(reason, 0) + 1
            open(dst + '.skip2', 'w').write(str(reason) + '\n')
            continue
        open(dst, 'wb').write(out)
        ok += 1; saved += size - len(out)
        print('%s: %d textures (%d shrunk), graphics %.0f -> %.0f KB, file %d -> %d KB' %
              (name, info[0], info[1], info[2] / 1024, info[3] / 1024, size >> 10, len(out) >> 10), flush=True)
    print('this run: %d archives, %d converted, %.1f MB smaller; skipped: %s' % (done, ok, saved / 2**20, why))

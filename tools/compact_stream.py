"""Trim complete high-resolution levels in streamed IFF files without re-encoding.
The table is a count followed by N pairs, including the first tail record.
Unknown layouts are rejected. Work only on copies outside the repository.
"""
from pathlib import Path
import struct
import zlib
from arena_mips import levels, require

TEX = 0x5c369069
GPU = 0x411536d5


def parse(data):
    magic, hs, _, _, ns, _, count, pointer = struct.unpack_from('<8I', data)
    require(magic == 0xff3bef94 and ns == 2 and hs <= len(data), 'unsupported header')
    extra = pointer - 69
    require(12 <= extra < hs and extra % 8 == 4, 'no streaming table')
    size = struct.unpack_from('<I', data, 96)[0]
    require(4 + 8 * size == extra, 'bad table size')
    pairs = list(struct.iter_unpack('<II', data[100:96+extra]))
    sections = []
    start = hs
    for i in range(2):
        kind, _, _, length, _, off, n, _ = struct.unpack_from('<8I', data, 32+32*i)
        require(off == start and (i == 0 or kind == GPU), 'section order')
        require(data[off:off+4] == b'ZLIB', 'section codec')
        raw = zlib.decompress(data[off+16:off+n])
        require(struct.unpack_from('>II', data, off+4) == (len(raw), n), 'ZLIB sizes')
        if i:
            # Serialized payloads follow table order. The offsets describe
            # destinations after unpacking and can include alignment holes.
            require(sum(v >> 10 for v,_ in pairs) == len(raw), 'not a packed stream')
            dest = bytearray(length)
            cursor = 0
            end = 0
            for a,b in sorted((o,o+(v>>10)) for v,o in pairs):
                require(end <= a < b <= length and a-end < 256, 'range overlap or gap')
                end = b
            require(end == length, 'unexpected suffix')
            for val,a in pairs:
                size = val >> 10
                dest[a:a+size] = raw[cursor:cursor+size]
                cursor += size
            raw = bytes(dest)
        require(len(raw) == length, 'section size')
        sections.append(raw)
        start += n
    require(start == len(data), 'trailing data')
    table = data[96+extra:hs]
    p = 4 * count
    objects = []
    for i in range(count):
        _, kind, n = struct.unpack_from('<III', table, p)
        require(n in (1, 2), 'object layout')
        if n == 2:
            a, off = struct.unpack_from('<II', table, p+12)
            if off != 0xffffffff:
                objects.append((off, kind, a, p+16))
        p += 12+4*n
    require(p == len(table), 'object length')
    meta, gpu = sections
    for value, off in pairs:
        require(off + (value >> 10) <= len(gpu), 'invalid streaming range')
    return pairs, table, sorted(objects), meta, gpu


def compact(data, limit):
    pairs, table, objects, meta, gpu = parse(data)
    updated = bytearray(meta)
    edits = []
    removed = {}
    for j, (start, kind, pos, pointer) in enumerate(objects):
        if kind != TEX or pos == 0xffffffff:
            continue
        fmt = struct.unpack_from('<I', meta, pos+8)[0]
        flags, w, h = struct.unpack_from('<HHH', meta, pos+158)
        count = flags >> 6 & 15
        if fmt not in (1, 2, 4, 6, 7, 15, 16) or count < 2 or max(w,h) <= limit:
            continue
        if not w or not h or w & (w-1) or h & (h-1):
            continue
        end = objects[j+1][0] if j+1 < len(objects) else len(gpu)
        sizes = list(levels(fmt, w, h, count))
        if start + sum(sizes) > end:
            continue
        owned = [(off, v >> 10, v & 1023) for v, off in pairs if start <= off < end]
        owned.sort()
        k = 0
        skip = 0
        while max(w,h) > limit and k+1 < min(count,len(owned)) and min(w,h) >= 16:
            if owned[k] != (start+skip, sizes[k], 128+k) or sizes[k] % 16:
                break
            skip += sizes[k]
            k += 1
            w, h = w//2, h//2
        if not k:
            continue
        require(owned[k][0] == start+skip, 'unexpected mip position')
        for off, _, code in owned:
            require(code == 159 or 128 <= code < 128+count, 'unexpected mip code')
            removed[off] = None if off < start+skip else (0 if code == 159 else k)
        edits.append((start, skip))
        struct.pack_into('<HHH', updated, pos+158, flags-(k<<6), w, h)
    if not edits:
        return None

    def shift(off):
        require(all(not a < off < a+n for a,n in edits), 'reference to discarded level')
        return off - sum(n for a,n in edits if a < off)

    newtable = bytearray(table)
    for off, _, _, p in objects:
        struct.pack_into('<I', newtable, p, shift(off))
    kept = [(v-removed.get(off,0), shift(off)) for v,off in pairs if removed.get(off,0) is not None]
    pixels = bytearray(gpu)
    for a,n in reversed(edits):
        del pixels[a:a+n]
    out = bytearray(data[:96])
    out.extend(struct.pack('<I', len(kept)))
    for pair in kept:
        out.extend(struct.pack('<II', *pair))
    struct.pack_into('<I', out, 28, len(out)-27)
    out.extend(newtable)
    struct.pack_into('<I', out, 4, len(out))
    for i, raw in enumerate([updated,pixels]):
        packed = b''.join(raw[o:o+(v>>10)] for v,o in kept) if i else raw
        stream = zlib.compress(packed, 6)
        size = len(stream)+16
        tag = struct.unpack_from('<I', data, 48+32*i)[0]
        struct.pack_into('<IIII', out, 44+32*i, len(raw), tag, len(out), size)
        out.extend(b'ZLIB'+struct.pack('>III', len(packed), size, tag)+stream)
    p2,t2,objs2,m2,g2 = parse(out)
    require((p2,t2,m2,g2) == (kept,newtable,updated,pixels), 'round trip')
    for val,off in pairs:
        if removed.get(off,0) is None:
            continue
        n = val >> 10
        require(gpu[off:off+n] == g2[shift(off):shift(off)+n], 'mip content changed')
    require(len(out) < len(data), 'archive grew')
    return bytes(out),len(gpu)-len(g2),len(edits)


def archives(path):
    with path.open('rb') as f:
        f.seek(16)
        n, = struct.unpack('<Q', f.read(8))
        require(n < 100000, 'TOC size')
        f.seek(224)
        for size, crc, sector in struct.iter_unpack('<QII', f.read(n*16)):
            yield f, size, crc, sector


def main():
    import argparse
    import csv
    import hashlib
    import shutil
    from collections import Counter

    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument('obb', type=Path)
    ap.add_argument('out', type=Path, help='new local directory')
    ap.add_argument('--limit', choices=[64,128,256], type=int, default=64)
    ap.add_argument('--group', choices=['uniforms','players','other'], required=True)
    ap.add_argument('--dry-run', action='store_true', help='write report only')
    args = ap.parse_args()
    names = {}
    for stem, digits in [('UH',3), ('UA',3), ('PNG',4)]:
        for i in range(10**digits):
            name = f'{stem}{i:0{digits}d}.IFF'
            names[zlib.crc32(name.encode())] = name
    args.out.mkdir(parents=True,exist_ok=False)
    stats = Counter()
    with (args.out/'manifest.csv').open('x',newline='') as report:
        writer = csv.writer(report)
        writer.writerow(['archive','crc','result','old','new','gpu_bytes_removed','textures','original_sha256','trial_sha256'])
        for f, size, crc, sector in archives(args.obb):
            name = names.get(crc,'')
            group = 'players' if name.startswith('PNG') else 'uniforms' if name else 'other'
            if group != args.group or size < 100 or size > 64*1024**2:
                continue
            f.seek(sector*2048)
            header = f.read(96)
            if header[:4] != b'\x94\xef\x3b\xff' or struct.unpack_from('<I',header,16)[0]!=2:
                continue
            if struct.unpack_from('<I',header,28)[0] <= 69:
                continue
            data = header + f.read(size-96)
            key = f'{crc:08X}'
            try:
                result = compact(data,args.limit)
                require(result is not None, 'no eligible levels')
            except (ValueError,struct.error,zlib.error) as err:
                writer.writerow([name,key,str(err),size])
                stats['skipped'] += 1
                continue
            out,delta,n = result
            if not args.dry_run:
                require(shutil.disk_usage(args.out).free > len(out)+512*1024**2,'low disk space')
                with (args.out/(key+'.IFF')).open('xb') as target:
                    target.write(out)
            stats.update(files=1,graphics=delta,disk=size-len(out),textures=n)
            writer.writerow([name,key,'verified',size,len(out),delta,n,
                             hashlib.sha256(data).hexdigest(),hashlib.sha256(out).hexdigest()])
    print(dict(stats))


if __name__ == '__main__':
    main()

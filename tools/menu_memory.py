"""Offline frontend_sync trial for v8 overrides. Requires Pillow 13.
The cap profile also handles one verified texture-only container.
"""
import argparse
import hashlib
import io
from pathlib import Path
import struct
import zlib

from PIL import Image
from arena_mips import unpack, require, levels

SOURCE = '294730aacbcc08c27e15471404c0ed5e333caaa84a2733fabb9fa21cc5555fc8'
NAME = 'F69D21E4.IFF'


def shrink(raw, side, target):
    image = Image.frombytes('RGBA', (side, side), raw, 'bcn', (3, 'DXT5'))
    smaller = image.resize((target, target), Image.Resampling.BOX)
    stream = io.BytesIO()
    smaller.save(stream, format='DDS', pixel_format='DXT5')
    data = stream.getvalue()
    require(data[84:88] == b'DXT5' and len(data) == 128 + target * target, 'BC3 encoding')
    with Image.open(io.BytesIO(data)) as check:
        check.load()
        require(check.size == smaller.size and check.mode == 'RGBA', 'BC3 decode')
    return data[128:]


def embedded(info, base, block, cap):
    count, rel = struct.unpack_from('<II', info, base + 32)
    require((count, rel) == (98, 125), 'unexpected embedded table')
    rebuilt = bytearray()
    cursor = changed = 0
    for i in range(count):
        p = base + 36 + rel - 1 + 192*i
        tag, fmt = struct.unpack_from('<II', info, p+4)
        flags, w, h = struct.unpack_from('<HHH', info, p+158)
        start = struct.unpack_from('<I', info, p+172)[0] - 1
        require((flags >> 6 & 15) == 1 and 0 <= start-cursor < 16, 'unexpected layout')
        end = start + sum(levels(fmt, w, h, 1))
        require(end <= len(block), 'truncated texture')
        rebuilt.extend(block[cursor:start])
        raw = block[start:end]
        struct.pack_into('<I', info, p+172, len(rebuilt)+1)
        if tag == 0x41544956 and fmt == 16 and w == h and w in (128,256,512) and w > cap:
            raw = shrink(raw, w, cap)
            struct.pack_into('<HH', info, p+160, cap, cap)
            changed += 1
        rebuilt.extend(raw)
        cursor = end
    require(cursor == len(block), 'unmapped container data')
    return rebuilt, changed


def trial(data, minimum, cap=None):
    require(cap in (None, 64, 128), "invalid texture cap")
    require(hashlib.sha256(data).hexdigest() == SOURCE, 'expected original v8 frontend_sync')
    hs, objects, metadata, gpu = unpack(data)
    header = bytearray(data[:hs])
    info = bytearray(metadata)
    positions = []
    p = 96 + 4 * len(objects)
    for obj in objects:
        positions.append(p + 16)
        p += 12 + 4 * (len(obj) - 1)
    offsets = sorted((obj[2], i) for i, obj in enumerate(objects)
                     if len(obj) == 3 and obj[2] != 0xffffffff)
    require(offsets[0][0] == 0, 'unmapped prefix')
    rebuilt = bytearray()
    changed = 0
    expected = list(objects)
    for j, (start, i) in enumerate(offsets):
        stop = offsets[j + 1][0] if j + 1 < len(offsets) else len(gpu)
        require(start < stop and start % 256 == 0, 'unexpected GPU range')
        kind, a, _ = objects[i]
        block = gpu[start:stop]
        if cap and kind == 0xe26c9b5d and a == 0x349410:
            block, n = embedded(info, a, block, cap)
            changed += n
        elif kind == 0x5c369069:
            tag, fmt = struct.unpack_from('<II', metadata, a + 4)
            flags, w, h = struct.unpack_from('<HHH', metadata, a + 158)
            if (tag == 0x41544956 and fmt == 16 and (flags >> 6 & 15) == 1
                    and w == h and w in (128, 256, 512)
                    and (w > cap if cap else w >= minimum)):
                require(len(block) == w * h, 'unexpected BC3 size')
                target = cap or w // 2
                block = shrink(block, w, target)
                struct.pack_into('<HH', info, a + 160, target, target)
                changed += 1
        require(len(rebuilt) % 256 == 0, 'unaligned GPU object')
        expected[i] = (kind, a, len(rebuilt))
        struct.pack_into('<I', header, positions[i], len(rebuilt))
        rebuilt.extend(block)
    result = header
    for index, section in enumerate((info, rebuilt)):
        pos = 32 + 32 * index
        user = struct.unpack_from('<I', data, pos + 16)[0]
        stream = zlib.compress(section, 9)
        length = 16 + len(stream)
        struct.pack_into('<IIII', result, pos + 12, len(section), user, len(result), length)
        result.extend(b'ZLIB' + struct.pack('>III', len(section), length, user) + stream)
    require(unpack(result) == (hs, expected, info, rebuilt), 'archive round trip')
    require(changed and len(result) < len(data), 'no reduction')
    return result, changed, len(gpu) - len(rebuilt)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('source', type=Path, help='directory containing the v8 archive')
    profile = parser.add_mutually_exclusive_group()
    profile.add_argument('--cap', type=int, choices=[64,128], help='resize eligible larger squares directly to this side')
    profile.add_argument('--minimum', type=int, choices=[256, 512], default=512)
    parser.add_argument('--out', type=Path, help='new local directory, omit for dry run')
    args = parser.parse_args()
    output, count, saved = trial((args.source / NAME).read_bytes(), args.minimum, args.cap)
    if args.out:
        args.out.mkdir(parents=True, exist_ok=True)
        with (args.out / NAME).open('xb') as dest:
            dest.write(output)
    print(f'{count} textures, {saved} bytes removed from decompressed GPU section')

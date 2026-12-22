"""Offline frontend_sync trial for v8 overrides. Requires Pillow 13.
Only standalone square BC3 textures in this known archive are eligible.
"""
import argparse
import hashlib
import io
from pathlib import Path
import struct
import zlib

from PIL import Image
from arena_mips import unpack, require

SOURCE = '294730aacbcc08c27e15471404c0ed5e333caaa84a2733fabb9fa21cc5555fc8'
NAME = 'F69D21E4.IFF'


def shrink(raw, side):
    image = Image.frombytes('RGBA', (side, side), raw, 'bcn', (3, 'DXT5'))
    smaller = image.resize((side // 2, side // 2), Image.Resampling.BOX)
    stream = io.BytesIO()
    smaller.save(stream, format='DDS', pixel_format='DXT5')
    data = stream.getvalue()
    require(data[84:88] == b'DXT5' and len(data) == 128 + side * side // 4, 'BC3 encoding')
    with Image.open(io.BytesIO(data)) as check:
        check.load()
        require(check.size == smaller.size and check.mode == 'RGBA', 'BC3 decode')
    return data[128:]


def trial(data, minimum):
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
        if kind == 0x5c369069:
            tag, fmt = struct.unpack_from('<II', metadata, a + 4)
            flags, w, h = struct.unpack_from('<HHH', metadata, a + 158)
            if (tag == 0x41544956 and fmt == 16 and (flags >> 6 & 15) == 1
                    and w == h and w in (256, 512) and w >= minimum):
                require(len(block) == w * h, 'unexpected BC3 size')
                block = shrink(block, w)
                struct.pack_into('<HH', info, a + 160, w // 2, h // 2)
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
    parser.add_argument('--minimum', type=int, choices=[256, 512], default=512)
    parser.add_argument('--out', type=Path, help='new local directory, omit for dry run')
    args = parser.parse_args()
    output, count, saved = trial((args.source / NAME).read_bytes(), args.minimum)
    if args.out:
        args.out.mkdir(parents=True, exist_ok=True)
        with (args.out / NAME).open('xb') as dest:
            dest.write(output)
    print(f'{count} textures, {saved} bytes removed from decompressed GPU section')

"""Independent checks on serialized payloads, before expanding the GPU buffer."""
import os
import struct
import unittest
import zlib
from pathlib import Path
from compact_stream import archives, compact, parse


def serialized(data):
    n, = struct.unpack_from('<I', data, 96)
    begin, length = struct.unpack_from('<II', data, 84)
    buf = zlib.decompress(data[begin+16:begin+length])
    result = []
    p = 0
    for i in range(n):
        code, address = struct.unpack_from('<II', data, 100+i*8)
        size = code >> 10
        result.append((code & 1023, address, buf[p:p+size]))
        p += size
    if p != len(buf):
        raise ValueError('packed data length')
    return result


class TestStream(unittest.TestCase):
    def test_unknown_layout(self):
        with self.assertRaises(ValueError):
            parse(bytes(128))

    @unittest.skipUnless(os.getenv('OBB_DIR'), 'requires local OBBs')
    def test_retained_payloads(self):
        for kind, sample in [('main','UH000.IFF'),('patch','PNG4090.IFF')]:
            path = next(Path(os.environ['OBB_DIR']).glob(kind+'.*.obb'))
            crc = zlib.crc32(sample.encode())
            for f, size, c, sector in archives(path):
                if c != crc:
                    continue
                f.seek(sector*2048)
                original = f.read(size)
                before = serialized(original)
                for limit in (64,128):
                    trial, removed, count = compact(original, limit)
                    self.assertGreater(count,0)
                    after = serialized(trial)
                    self.assertEqual(sum(len(b) for _,_,b in before) -
                                     sum(len(b) for _,_,b in after), removed)
                    source = iter(before)
                    for _,_,block in after:
                        self.assertTrue(any(b == block for _,_,b in source))
                    self.assertEqual(before[0][2],after[0][2])
                    self.assertEqual(before[0][0],after[0][0])
                    self.assertIsNone(compact(trial,limit))
                break
            else:
                self.fail('missing sample '+sample)


if __name__ == '__main__':
    unittest.main()

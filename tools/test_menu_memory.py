"""Set V8_DIR to exercise both profiles with a local copy. No game assets in Git."""
import os
import struct
import unittest
from pathlib import Path
from menu_memory import NAME, trial, unpack, levels


class MenuTrial(unittest.TestCase):
    def test_reject_unrecognized_input(self):
        with self.assertRaises(ValueError):
            trial(b'wrong revision', 512)

    @unittest.skipUnless(os.getenv('V8_DIR'), 'requires local archive')
    def test_profiles(self):
        source = (Path(os.environ['V8_DIR']) / NAME).read_bytes()
        _, objects, meta, gpu = unpack(source)
        order = sorted((row[2], i) for i, row in enumerate(objects)
                       if len(row) == 3 and row[2] != 0xffffffff)
        for threshold, n, delta in [(512, 8, 1572864), (256, 73, 4767744)]:
            out, count, saved = trial(source, threshold)
            self.assertEqual((count, saved), (n, delta))
            _, rows, m, g = unpack(out)
            self.assertEqual(len(gpu) - len(g), delta)
            expected = bytearray(meta)
            changed = 0
            for j, (a, i) in enumerate(order):
                b = rows[i][2]
                end = order[j+1][0] if j+1 < len(order) else len(gpu)
                stop = rows[order[j+1][1]][2] if j+1 < len(order) else len(g)
                if end-a == stop-b:
                    self.assertEqual(gpu[a:end], g[b:stop])
                    continue
                self.assertEqual(objects[i][0], 0x5c369069)
                self.assertEqual(end-a, 4*(stop-b))
                pos = rows[i][1] + 160
                w, h = struct.unpack_from('<HH', meta, pos)
                self.assertEqual(w, h)
                self.assertGreaterEqual(w, threshold)
                struct.pack_into('<HH', expected, pos, w//2, h//2)
                changed += 1
            self.assertEqual(changed, n)
            self.assertEqual(m, expected)


    @unittest.skipUnless(os.getenv('V8_DIR'), 'requires local archive')
    def test_nested_caps(self):
        source = (Path(os.environ['V8_DIR']) / NAME).read_bytes()
        _, objects, meta, gpu = unpack(source)
        for cap, total, delta in [(64,144,10174464),(128,131,8404992)]:
            out, n, saved = trial(source, 256, cap)
            self.assertEqual((n, saved), (total, delta))
            _, new, m, g = unpack(out)
            self.assertEqual(len(gpu)-len(g), delta)
            i = next(i for i,o in enumerate(objects) if o[1] == 0x349410)
            a, b = objects[i][2], new[i][2]
            end = 0
            for j in range(98):
                p = 0x349410 + 160 + j*192
                start = struct.unpack_from('<I', meta, p+172)[0]-1
                target = struct.unpack_from('<I', m, p+172)[0]-1
                self.assertTrue(0 <= target-end < 16)
                w, h = struct.unpack_from('<HH', meta,p+160)
                x, y = struct.unpack_from('<HH', m,p+160)
                fmt = struct.unpack_from('<I',m,p+8)[0]
                length = sum(levels(fmt,x,y,1))
                end = target+length
                if (w,h)==(x,y):
                    self.assertEqual(gpu[a+start:a+start+length],g[b+target:b+end])
                else:
                    self.assertEqual((x,y,fmt),(cap,cap,16))
                    self.assertEqual(w,h)
                    self.assertGreater(w,cap)
            self.assertEqual(end,5253600-(delta-(6144000 if cap==64 else 5160960)))


if __name__ == '__main__':
    unittest.main()

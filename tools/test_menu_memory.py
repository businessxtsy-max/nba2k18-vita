"""Set V8_DIR to exercise both profiles with a local copy. No game assets in Git."""
import os
import struct
import unittest
from pathlib import Path
from menu_memory import NAME, trial, unpack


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


if __name__ == '__main__':
    unittest.main()

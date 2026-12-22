"""Run patchconv2 over one shard of an OBB (entry index % n == k), so
several processes can convert in parallel without touching the same file."""
import os, sys
from patchconv import toc
from patchconv2 import rebuild, verify
obb, outdir, k, n = sys.argv[1], sys.argv[2], int(sys.argv[3]), int(sys.argv[4])
# optional: folder whose converted archives should be left alone
exclude = set(x[:8] for x in os.listdir(sys.argv[5])) if len(sys.argv) > 5 else set()
os.makedirs(outdir, exist_ok=True)
f, ents = toc(obb)
ok = skip = saved = 0
for i, (size, crc, sec) in enumerate(ents):
    if i % n != k:
        continue
    if '%08X' % crc in exclude or size < 16384:
        continue
    dst = os.path.join(outdir, '%08X.IFF' % crc)
    if os.path.exists(dst) or os.path.exists(dst + '.skip2'):
        continue
    f.seek(sec * 2048); d = f.read(size)
    if d[:4] != b'\x94\xef\x3b\xff':
        continue
    try:
        out, info = rebuild(d)
        if out is not None:
            verify(out)
    except Exception as e:
        out, info = None, 'error: %r' % (e,)
    if out is None or len(out) > size:
        open(dst + '.skip2', 'w').write(str(info if out is None else 'grew') + '\n'); skip += 1
        continue
    open(dst + '.tmp', 'wb').write(out); os.replace(dst + '.tmp', dst)
    ok += 1; saved += size - len(out)
print('shard %d/%d: %d converted, %d skipped, %.1f MB smaller' % (k, n, ok, skip, saved / 2**20), flush=True)

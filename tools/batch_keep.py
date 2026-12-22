"""Second pass over main archives the first batch threw away because they
did not get smaller: ETC->DXT in place keeps the size, but still saves the
Vita from converting them during play. Keep any output that is not larger
than the original and has at least one texture tagged 'VITA'."""
import os, sys, struct, shutil
from patchconv import toc, parse, TEX, GPU, BLOCK
import iffconv8
obb, outdir, k, n, listdir = sys.argv[1], sys.argv[2], int(sys.argv[3]), int(sys.argv[4]), sys.argv[5]
want = set(x[:8] for x in os.listdir(listdir) if x.endswith('.skip2') and 'no graphics' in open(os.path.join(listdir, x)).read())
os.makedirs(outdir, exist_ok=True)
tmpd = os.path.expanduser('~/convtmp8'); os.makedirs(tmpd, exist_ok=True)
f, ents = toc(obb)
kept = same = 0; saved = 0
for i, (size, crc, sec) in enumerate(ents):
    name = '%08X' % crc
    if i % n != k or name not in want: continue
    dst = os.path.join(outdir, name + '.IFF')
    if os.path.exists(dst) or os.path.exists(dst + '.skip3'): continue
    f.seek(sec * 2048); d = f.read(size)
    tmp = os.path.join(tmpd, name + '.k%d' % k)
    try:
        iffconv8.rebuild(name, tmp, log=lambda *a: None, data=d)
        out = open(tmp, 'rb').read()
        _, si, sd, objs = parse(out)
        tagged = sum(1 for nn, t, l in objs if t == TEX and struct.unpack_from('<I', sd[0], l[0] + 4)[0] == 0x41544956)
        if len(out) <= size and tagged:
            open(dst + '.tmp', 'wb').write(out); os.replace(dst + '.tmp', dst)
            kept += 1; saved += size - len(out)
        else:
            open(dst + '.skip3', 'w').write('size %d -> %d, %d tagged\n' % (size, len(out), tagged))
    except Exception as e:
        open(dst + '.skip3', 'w').write('error %r\n' % (e,))
    finally:
        if os.path.exists(tmp): os.remove(tmp)
print('shard %d/%d: kept %d, %.1f MB smaller' % (k, n, kept, saved / 2**20), flush=True)

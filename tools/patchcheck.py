"""Compare converted textures against the originals: decode the original's
first kept ETC level and the converted DXT level 0 and report PSNR."""
import sys, os, struct, random
import numpy as np, texture2ddecoder as t2d
from patchconv import toc, parse, levels, TEX, GPU, BLOCK
obb, outdir, nsample = sys.argv[1], sys.argv[2], int(sys.argv[3])
f, ents = toc(obb)
random.seed(1)
def tex_info(d):
    _, secinfo, secdata, objs = parse(d)
    gi = [i for i, e in enumerate(secinfo) if e[0] == GPU]
    if not gi: return {}
    gi = gi[0]; s0, gpu = secdata[0], secdata[gi]
    r = {}
    for name, typ, locs in objs:
        if typ != TEX or len(locs) <= gi or 0xffffffff in (locs[0], locs[gi]): continue
        fmt = struct.unpack_from('<I', s0, locs[0] + 8)[0]
        w, h = struct.unpack_from('<HH', s0, locs[0] + 0xa0)
        mips = (struct.unpack_from('<H', s0, locs[0] + 0x9e)[0] >> 6) & 15
        r[name] = (fmt, w, h, mips, bytes(gpu[locs[gi]:locs[gi] + 4 * 1024 * 1024]), struct.unpack_from('<I', s0, locs[0] + 4)[0])
    return r
def dec(fmt, raw, w, h):
    pw, ph = (w + 3) // 4 * 4, (h + 3) // 4 * 4
    if fmt in BLOCK and fmt == 16: b = t2d.decode_etc2a8(raw, pw, ph)
    elif fmt in BLOCK: b = t2d.decode_etc2(raw, pw, ph)
    return np.frombuffer(b, np.uint8).reshape(ph, pw, 4)[:h, :w].astype(float)
worst = []; n = 0
for size, crc, sec in random.sample(ents, nsample):
    p = os.path.join(outdir, '%08X.IFF' % crc)
    f.seek(sec * 2048); a = tex_info(f.read(size)); b = tex_info(open(p, 'rb').read())
    for name, (fmt, w, h, mips, raw, vita) in a.items():
        if fmt not in BLOCK or vita != 0 or name not in b: continue
        bf, bw, bh, bm, braw, _ = b[name]
        lv = levels(fmt, w, h, mips)
        k = 1 if (bw, bh) != (w, h) else 0   # dropped top level?
        if k: raw = raw[lv[0][2]:]
        tw, th = lv[k][0], lv[k][1]
        if (bw, bh) != (tw, th): worst.append((0, name, 'size %dx%d vs %dx%d' % (bw, bh, tw, th))); continue
        orig = dec(fmt, raw, tw, th)
        pw, ph = (tw + 3) // 4 * 4, (th + 3) // 4 * 4
        conv = t2d.decode_bc3(braw, pw, ph) if fmt == 16 else t2d.decode_bc1(braw, pw, ph)
        conv = np.frombuffer(conv, np.uint8).reshape(ph, pw, 4)[:th, :tw].astype(float)
        conv = conv[:, :, [int(c) for c in os.environ.get("ORD","0123")]]
        mse = ((orig[:, :, :3] - conv[:, :, :3]) ** 2).mean()
        psnr = 99 if mse == 0 else 10 * np.log10(255 ** 2 / mse)
        n += 1; worst.append((psnr, '%08X/%x' % (crc, name), '%dx%d fmt %d' % (tw, th, fmt)))
worst.sort()
print(n, 'textures compared; median PSNR %.1f dB' % worst[len(worst) // 2][0])
for w in worst[:6]: print('  lowest: %.1f dB %s %s' % w)

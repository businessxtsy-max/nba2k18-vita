"""Find the block order of IFF ETC textures: decode every 4x4 block on its
own, place blocks by candidate orders, and score seams at block edges
(a correct order scores ~1.0)."""
import numpy as np, texture2ddecoder as t2d
def blocks(raw, fmt, w, h):
    bs = 16 if fmt == 16 else 8
    bw, bh = (w + 3) // 4, (h + 3) // 4
    dec = t2d.decode_etc2a8 if fmt == 16 else t2d.decode_etc2
    # decode as a (4*N)x4 strip: each block independent
    strip = np.frombuffer(dec(raw[:bw * bh * bs], 4 * bw * bh, 4), np.uint8).reshape(4, bw * bh, 4, 4)
    return strip.transpose(1, 0, 2, 3), bw, bh   # [block][y][x][c]
def morton_xy(i):
    x = y = 0
    for b in range(16):
        x |= ((i >> (2 * b)) & 1) << b
        y |= ((i >> (2 * b + 1)) & 1) << b
    return x, y
def place(blk, bw, bh, order):
    img = np.zeros((bh * 4, bw * 4, 4), np.uint8)
    for i in range(bw * bh):
        x, y = order(i, bw, bh)
        if x < bw and y < bh:
            img[y * 4:y * 4 + 4, x * 4:x * 4 + 4] = blk[i]
    return img
ORDERS = {
    'linear': lambda i, bw, bh: (i % bw, i // bw),
    'column': lambda i, bw, bh: (i // bh, i % bh),
    'morton': lambda i, bw, bh: morton_xy(i),
    'morton_yx': lambda i, bw, bh: morton_xy(i)[::-1],
    'tile2x2': lambda i, bw, bh: ((i // 4) % (bw // 2) * 2 + (i & 1), (i // 4) // (bw // 2) * 2 + ((i >> 1) & 1)),
}
def seam(img):
    a = img[:, :, :3].astype(float)
    dx = np.abs(np.diff(a, axis=1)).mean(axis=(0, 2)); dy = np.abs(np.diff(a, axis=0)).mean(axis=(1, 2))
    return (dx[3::4].mean() / max(dx.mean(), 1e-3) + dy[3::4].mean() / max(dy.mean(), 1e-3)) / 2

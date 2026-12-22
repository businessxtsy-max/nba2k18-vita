"""Convert every texture-bearing .iff archive in the NBA 2K18 OBBs.
Writes override/<CRC>.IFF (CRC32 of the upper-case name, as in the OBB
table of contents) for each archive whose graphics section got smaller."""
import os, struct, sys, time, traceback
import iffconv8 as iffconvert

IFF_MAGIC = 0xff3bef94

def toc(path):
    f = open(path, 'rb')
    hdr = f.read(0x20)
    count = struct.unpack_from('<Q', hdr, 0x10)[0]
    f.seek(0xE0)
    raw = f.read(count * 16)
    return f, [struct.unpack_from('<QII', raw, i * 16) for i in range(count)]

def main(obbs, outdir, min_kb=16):
    os.makedirs(outdir, exist_ok=True)
    done = set(n.split('.')[0].upper() for n in os.listdir(outdir))
    donefile = os.path.join(outdir, '..', 'convert8_done_%s.txt' % os.environ.get('SHARD', '0'))
    if os.path.exists(donefile):
        done |= set(l.strip() for l in open(donefile))
    dlog = open(donefile, 'a')
    deadline = time.time() + float(os.environ.get('BUDGET', '1e9'))
    t0 = time.time()
    saved = 0
    n = 0
    # patch OBB first so its newer copies win
    shard, nshard = int(os.environ.get('SHARD', 0)), int(os.environ.get('NSHARD', 1))
    for path in obbs:
        f, entries = toc(path)
        for size, crc, sector in entries:
            name = '%08X' % crc
            if time.time() > deadline:
                print('time budget reached; run again to continue', flush=True)
                return
            if name in done or size < min_kb * 1024 or crc % nshard != shard:
                continue
            f.seek(sector * 2048)
            head = f.read(4)
            if len(head) < 4 or struct.unpack('<I', head)[0] != IFF_MAGIC:
                continue
            f.seek(sector * 2048)
            data = f.read(size)
            try:
                old, new = iffconvert.rebuild(name, os.path.join(os.path.expanduser('~/convtmp8'), name + '.tmp'),
                                              log=lambda *a: None, data=data)
            except Exception as e:
                dlog.write(name + '\n'); dlog.flush(); done.add(name)
                try: os.remove(os.path.join(os.path.expanduser('~/convtmp8'), name + '.tmp'))
                except OSError: pass
                continue
            tmp = os.path.join(os.path.expanduser('~/convtmp8'), name + '.tmp')
            if new < old and os.path.getsize(tmp) <= size:
                import shutil; shutil.move(tmp, os.path.join(outdir, name + '.IFF'))
                saved += old - new
                n += 1
                print('%s: %s graphics %.1f -> %.1f MB (total saved %.0f MB, %d files, %.0fs)' %
                      (os.path.basename(path)[:5], name, old / 2**20, new / 2**20, saved / 2**20, n, time.time() - t0), flush=True)
            else:
                os.remove(tmp)
            done.add(name)
            dlog.write(name + '\n'); dlog.flush()

if __name__ == '__main__':
    main(sys.argv[2:], sys.argv[1])
    print('ALL DONE', flush=True)

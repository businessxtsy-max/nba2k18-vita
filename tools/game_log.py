"""Run python3 game_log.py path/to/log.txt [second_log.txt ...]."""
import re, argparse
from pathlib import Path
from statistics import median

def analyze(file, focus=None):
    print(file.name)
    assets={}
    beats=[]
    heaps=[]
    busy=[]
    stalls=[]
    errors=[]
    pending=set()
    last_load=None
    active=focus is None
    first_line=None
    for i,line in enumerate(file.read_text(errors='replace').splitlines(),1):
        if not active:
            if focus.lower() not in line.lower() or '[context] loading ' not in line:
                continue
            active=True
            first_line=i
        m=re.search(r'\[context\] loading (.+?\.iff) ',line,re.I)
        if m:
            last_load=(i,m[1])
            pending.add(m[1].lower())
        m=re.search(r'\[context\] (.+?\.iff) -> (\d+): \d+ textures, (\d+) KB',line,re.I)
        if m:
            name=m[1].lower()
            pending.discard(name)
            if int(m[2]): assets[name]=max(assets.get(name,0),int(m[3]))
            else: errors.append((i,line))
        heap=re.search(r'C heap: (\d+) MB in use, (\d+) MB free; big arena (\d+) MB used \(peak (\d+)\), largest free (\d+) MB', line)
        if heap:
            heaps.append((i,*map(int,heap.groups())))
        m=re.search(r'heartbeat (\d+)s: (\d+) frames drawn, RAM free (\d+) MB, vitaGL free: RAM (\d+) MB, video RAM (\d+) MB',line)
        if m: beats.append(tuple(map(int,m.groups())))
        m=re.search(r'per frame: (\d+) ms total, (\d+) draws \((\d+) us in draw calls',line)
        if m and int(m[2])>=150: busy.append(tuple(map(int,m.groups())))
        m=re.search(r'\[hitch\] (\d+) ms frame at (\d+)s',line)
        if m: stalls.append(tuple(map(int,m.groups())))
        if re.search(r'out of memory|alloc\w* fail|GL_OUT_OF_MEMORY|fatal signal|data abort|panic:',line,re.I):
            errors.append((i,line))
    if not active:
        print('No matching context load for',focus)
        return
    if first_line: print('From matching load at line',first_line,'through end of log')
    if last_load: print('Last load started at line',*last_load)
    if heaps:
        peak=max(heaps,key=lambda sample:sample[1])
        smallest=min(heaps,key=lambda sample:sample[5])
        print('Peak sampled C heap in use',peak[1],'MB with',peak[2],'MB free at line',peak[0])
        print('Smallest reported contiguous arena space',smallest[5],'MB at line',smallest[0])
        print('Maximum sampled arena use',max(h[3] for h in heaps),'MB')
    if beats:
        print('First free MB sample (RAM, vitaGL RAM, video)',*beats[0][2:])
        for idx,label in [(2,'RAM'),(4,'video RAM')]:
            low=min(beats,key=lambda x:x[idx])
            print('Lowest reported',label,low[idx],'MB at',low[0],'seconds')
        print('Last heartbeat at %ds after %d frames'%beats[-1][:2])
        print('Minimum reported MB (RAM, vitaGL RAM, video)',*[min(x) for x in list(zip(*beats))[2:]])
    if busy:
        print('Profile samples with >=150 draws (may include menus and loading)',len(busy))
        print('Median frame ms, draws, draw-call us',*map(median,zip(*busy)))
    if stalls: print('Longest reported stalls (ms, seconds from launch)',sorted(stalls,reverse=True)[:3])
    print('Largest individual pixel loads in logged KB (not simultaneous residency)')
    for k in sorted(assets,key=assets.get,reverse=True)[:10]: print('%7d  %s'%(assets[k],k))
    print('Scene and scoreboard loads',', '.join(k for k in assets if re.match(r's\d|scorebug',k)) or 'none observed')
    if pending: print('Load starts without a matching result by name',sorted(pending)[-10:])
    for i,msg in errors[-5:]:print('Check line',i,msg[:180])

if __name__=='__main__':
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument("logs",nargs="+",type=Path)
    parser.add_argument("--from-load",help="Start with first context load containing this name")
    args=parser.parse_args()
    for file in args.logs: analyze(file,args.from_load)

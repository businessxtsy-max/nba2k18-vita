"""Reduce arena texture uploads by selecting existing lower mip levels.
Only local v8 IFF copies are read. No network, save or device access.
"""
import argparse, re, struct, zlib
from pathlib import Path

def require(ok, why):
    if not ok:
        raise ValueError(why)

def unpack(b):
    magic,hs,_,_,ns,_,no,_=struct.unpack_from('<8I',b)
    require(magic==0xff3bef94 and ns==2 and hs<len(b),'unexpected archive')
    sections=[]
    for i in range(ns):
        kind,_,_,size,_,start,length,_=struct.unpack_from('<8I',b,32+i*32)
        require(start==(hs if not i else end) and (not i or kind==0x411536d5),'layout')
        end=start+length
        raw=b[start:end]
        require(raw[:4]==b'ZLIB' and struct.unpack_from('>II',raw,4)==(size,length),'header')
        part=zlib.decompress(raw[16:])
        require(len(part)==size,'size')
        sections.append(part)
    require(end==len(b),'trailer')
    p=96+4*no
    objects=[]
    for _ in range(no):
        _,typ,n=struct.unpack_from('<III',b,p)
        require(1<=n<=2 and p+12+n*4<=hs,'table')
        loc=struct.unpack_from('<%dI'%n,b,p+12)
        objects.append((typ,*loc))
        p+=12+4*n
    return hs,objects,*sections

def levels(fmt,w,h,count):
    for _ in range(count):
        if fmt in (15,16):
            yield ((w+3)//4)*((h+3)//4)*(8 if fmt==15 else 16)
        else:
            yield w*h*{1:4,2:2,4:2,6:1,7:2}[fmt]
        w,h=max(1,w//2),max(1,h//2)

def records(objects,s,g):
    for obj in objects:
        if len(obj)!=3 or obj[0]!=0xe26c9b5d: continue
        _,a,base=obj
        if base!=0 or a!=0: continue  # Only the primary scene uses the tested layout.
        count,rel=struct.unpack_from('<II',s,a+32)
        if not count: continue
        head=a+36+rel-1
        stop=min([x[1] for x in objects if x[1]>a]+[len(s)])
        limit=min([x[2] for x in objects if len(x)==3 and x[2]>base]+[len(g)])
        require(a+40<=head and head+192*count<=stop,'texture table')
        prev=base
        for p in range(head,head+192*count,192):
            tag,fmt=struct.unpack_from('<II',s,p+4)
            flags,w,h=struct.unpack_from('<HHH',s,p+158)
            ptr=struct.unpack_from('<I',s,p+172)[0]
            n=(flags>>6)&15
            require(w and h and n and fmt in (1,2,4,6,7,15,16),'descriptor')
            start=base+ptr-1
            chain=list(levels(fmt,w,h,n))
            end=start+sum(chain)
            require(prev<=start<end<=limit,'overlapping or invalid pixels')
            prev=end
            yield p,tag,fmt,flags,w,h,ptr,start,end,chain

def build(b,cap):
    hs,objs,s,g=unpack(b)
    new=bytearray(s)
    changes={}
    before=list(records(objs,s,g))
    for p,tag,fmt,flags,w,h,ptr,start,end,chain in before:
        if tag or fmt not in (15,16) or len(chain)!=max(w,h).bit_length(): continue
        if w&(w-1) or h&(h-1): continue
        k=0
        while max(w,h)>cap:
            w,h=max(1,w//2),max(1,h//2)
            k+=1
        if not k: continue
        skip=sum(chain[:k])
        if skip%256: continue
        struct.pack_into('<HHH',new,p+158,flags-(k<<6),w,h)
        struct.pack_into('<I',new,p+172,ptr+skip)
        changes[p]=skip
    require(changes,'no eligible textures')
    oldgpu=struct.unpack_from('<I',b,84)[0]
    stream=zlib.compress(new,9)
    length=len(stream)+16
    header=bytearray(b[:hs])
    struct.pack_into('<I',header,56,length)
    struct.pack_into('<I',header,84,hs+length)
    out=header+b[hs:hs+8]+struct.pack('>I',length)+b[hs+12:hs+16]+stream+b[oldgpu:]
    require(len(out)<=len(b),'compressed size grew')
    hs2,o2,s2,g2=unpack(out)
    require((hs,objs,new,g)==(hs2,o2,s2,g2),'round trip')
    after=list(records(o2,s2,g2))
    require(len(before)==len(after),'record count')
    for a,c in zip(before,after):
        skip=changes.get(a[0],0)
        require(a[:3]==c[:3] and a[7]+skip==c[7] and a[8]==c[8] and
                c[9]==a[9][-len(c[9]):],'mip mismatch')
    return out,len(changes),sum(changes.values())

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('arena',nargs='+')
    parser.add_argument('--source',type=Path,required=True)
    parser.add_argument('--out',type=Path,help='omit for a dry run')
    parser.add_argument('--cap',type=int,choices=[128,256],default=256)
    args=parser.parse_args()
    for arena in args.arena:
        require(re.fullmatch(r's[0-9]{3}(_lo)?',arena),'expected s001 or s614_lo')
        name='%08X.IFF'%zlib.crc32((arena+'.iff').upper().encode())
        src=args.source/name
        result,n,total=build(src.read_bytes(),args.cap)
        if args.out:
            args.out.mkdir(parents=True,exist_ok=True)
            with (args.out/name).open('xb') as f: f.write(result)
        print(arena,name,n,'textures',total,'bytes skipped')
if __name__=='__main__':main()

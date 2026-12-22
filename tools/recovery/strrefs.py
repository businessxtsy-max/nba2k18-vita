import struct, pickle, bisect, re
text=open('text.bin','rb').read(); base=0x81000000
funcs=pickle.load(open('funcs.pkl','rb'))
starts=sorted(funcs)
def func_of(a):
    i=bisect.bisect_right(starts,a)-1
    if i<0: return None
    s=starts[i]; n,sz=funcs[s]
    return s if a < s+max(sz,1) else s
strs={}
for m in re.finditer(rb'[\x20-\x7e\n]{4,}\x00', text):
    strs[base+m.start()]=m.group()[:-1].decode()
# Thumb-2 movw/movt pairs
lo={}  # reg -> (addr, imm)
refs=[]
H=lambda o: struct.unpack_from('<H',text,o)[0]
o=0
while o < len(text)-4:
    h1=H(o); h2=H(o+2)
    if (h1 & 0xFBF0)==0xF240 or (h1 & 0xFBF0)==0xF2C0:
        imm=((h1&0xF)<<12)|(((h1>>10)&1)<<11)|(((h2>>12)&7)<<8)|(h2&0xFF); rd=(h2>>8)&0xF
        if (h1 & 0xFBF0)==0xF240: lo[rd]=(o,imm)
        else:
            if rd in lo and o-lo[rd][0] < 24:
                val=(imm<<16)|lo[rd][1]
                if val in strs: refs.append((base+o,val))
        o+=4; continue
    o+=2
# ARM-mode literal words too
for i in range(0,len(text)-3,4):
    w=struct.unpack_from('<I',text,i)[0]
    if w in strs: refs.append((base+i,w))
byfunc={}
for ins,s in refs:
    f=func_of(ins)
    byfunc.setdefault(f,set()).add(s)
print('string refs',len(refs),'functions referencing strings',len(byfunc))
with open('func_strings.txt','w') as fo:
    for f in sorted(k for k in byfunc if k):
        fo.write('%08x size %d\n'%(f,funcs[f][1]))
        for s in sorted(byfunc[f]): fo.write('    %s\n'%strs[s].replace('\n','\\n')[:110])

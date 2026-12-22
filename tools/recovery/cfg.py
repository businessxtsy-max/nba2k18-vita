import angr, pickle, time, struct
d=open('t57.elf','rb').read()
text=d[0x1000:0x1000+0xed7a8]
open('text.bin','wb').write(text)
p=angr.Project('text.bin', main_opts={'backend':'blob','arch':'ARMEL','base_addr':0x81000000,'entry_point':0x810ec878}, auto_load_libs=False)
t=time.time()
cfg=p.analyses.CFGFast(normalize=True, data_references=True, cross_references=True, force_complete_scan=True, show_progressbar=False)
print('functions', len(cfg.kb.functions), 'time %.0fs'%(time.time()-t))
funcs={f.addr:(f.name,f.size) for f in cfg.kb.functions.values()}
xr={}
for a,mr in cfg.kb.xrefs.xrefs_by_dst.items() if hasattr(cfg.kb.xrefs,'xrefs_by_dst') else []:
    pass
pickle.dump(funcs, open('funcs.pkl','wb'))
# string refs: for each memory data ref to a string, find the function containing the instruction
refs=[]
for x in cfg.kb.xrefs.get_all_xrefs() if hasattr(cfg.kb.xrefs,'get_all_xrefs') else []:
    refs.append((x.ins_addr, x.dst))
pickle.dump(refs, open('xrefs.pkl','wb'))
print('xrefs', len(refs))

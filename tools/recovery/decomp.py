import angr, pickle, time, signal, sys, os
p=angr.Project('text.bin', main_opts={'backend':'blob','arch':'ARMEL','base_addr':0x81000000,'entry_point':0x810ec878}, auto_load_libs=False)
cfg=p.analyses.CFGFast(normalize=True, data_references=True, force_complete_scan=True, show_progressbar=False)
targets=[int(l.split()[0],16) for l in open('func_strings.txt') if not l.startswith(' ')]
os.makedirs('dec',exist_ok=True)
class TO(Exception): pass
def h(*a): raise TO()
signal.signal(signal.SIGALRM,h)
ok=fail=0
for a in targets:
    out='dec/%08x.c'%a
    if os.path.exists(out): continue
    f=cfg.kb.functions.get(a)
    if f is None: continue
    signal.alarm(60)
    try:
        d=p.analyses.Decompiler(f, cfg=cfg.model)
        code=d.codegen.text if d.codegen else '/* no output */'
        ok+=1
    except Exception as e:
        code='/* decompile failed: %s */'%type(e).__name__; fail+=1
    finally:
        signal.alarm(0)
    open(out,'w').write(code)
    if (ok+fail)%25==0: print('done',ok+fail,'ok',ok,'fail',fail,flush=True)
print('FINISHED ok',ok,'fail',fail,flush=True)

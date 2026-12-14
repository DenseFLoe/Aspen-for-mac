"""Replay the two modules in NEW, paired directories. Never reuse earlier results as outputs.
Use a fresh short ASCII directory tag. Start phase N only after the preceding phase completed.
"""
import paths14
from lab import *
import re
# First destination always belongs to the script's own module; second is a read-only dependency.
PHASES=[
'13:lab 13:history13 14:history14 13:cozy_replay 13:cpu_test 13:seh13 14:reccmp14',
'13:test13 13:test_dispatch 13:Local.lean 13:cert_run13 13:finite13 13:limits13 13:recut13 13:challenge13',
'14:build14 14:provenance 14:coff_to13 14:reference14 14:linkpe 14:folding 13:labels13+ 13:cross13+ 13:enrich13+',
'14:gh_tools 14:vt14 14:vtscore 14:aliases14 14:ordinal14 13:angr_read+ 13:pe_compare+ 13:linked13+ 13:symbolic13+ 13:cfgcontrast+',
'14:scoreall 14:reaudit14 14:measure14 14:native14= 14:dependencies14 14:structdiff14+',
'14:holdout14 14:holdoutreview 14:observe14 14:checkobserve14',
'14:test_blocks 14:shared14 14:Accounting.lean 14:cert_run14 14:joint_controls 14:mutate14 14:limit14+ 14:recut14+',
'13:bridge12 13:compat13 13:chain13 14:bridge14+ 14:chain14+',
'13:checkbytes13 14:independent14 14:storage14 14:storage_join 13:test_calls13',
'13:return_cert13 14:paired_calls14+ 13:pecheck13 14:pejoin14+',
'14:detail14 14:batch14+ 14:reread14']
def replay(tag,first=1,until=None):
    check(re.fullmatch('R[0-9a-zA-Z]{1,7}',tag),'tag e.g. R01')
    a=OUT/tag;b=OUT14/tag
    until=until or len(PHASES)
    check(1<=first<=until<=len(PHASES),'phase')
    if first==1:check(not a.exists() and not b.exists(),'choose a new tag')
    for ix,plan in enumerate(PHASES,1):
        if not first<=ix<=until:continue
        for dest in (a,b):
            if ix>1:check((dest/'runs'/('phase%d.ok'% (ix-1))).is_file(),'previous phase not verified')
            check(not (dest/'runs'/('phase%d.ok'%ix)).exists(),'completed phase')
        for step in plan.split():
            module,k=step.split(':');name=k.rstrip('+=')
            src,d,other=(SRC,a,b) if module=='13' else (SRC14,b,a)
            target=d/'runs'
            if name.endswith('.lean'):
                script=src/name;args=[LEAN,script]
            else:
                script=src/(name+'.py')
                args=[sys.executable,'-B','-X','utf8',script,d]
                if name!=k:args.append(other if k.endswith('+') else d)
            label='%02d-'%ix+name.replace('.lean','')
            check(not (target/(label+'.json')).exists(),'previous attempt preserved, use a fresh tag')
            print(now(),tag,step,flush=True)
            record,out,err=run(target,label,args,timeout=1800,ok=None)
            dump(target/(label+'.source.json'),stamp(script))
            check(record['rc']==0,(step,record['status'],record['rc'],(err or out)[-1800:]))
        for dest in (a,b):
            put(dest/'runs'/('phase%d.ok'%ix),plan+'\n')
    print(now(),'completed',first,until)
if __name__=='__main__':replay(sys.argv[1],*map(int,sys.argv[2:]))

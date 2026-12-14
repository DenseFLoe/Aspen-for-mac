"""Joint triage for lab-coff/v1. The only public entry takes raw objects."""
from pathlib import Path
import sys
here=Path(__file__).resolve().parent
sys.path[:0]=[str(here.with_name('R14-v0.3')),str(here.parents[2]/'1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.4')]
import audit14
from frame5 import analyze, proven_i386
from lab import sha, check

def inspect_pair(a,b,trusted=None,submitted=None,replay=None):
    try:
        args=[audit14.recover_object(raw,k) for raw,k in zip((a,b),'AB')]
        out=audit14.compare(args,trusted,submitted,replay)
        out.update(schema='R14.triage/4',initial_route=out['route'])
        for arg,side in zip(args,out['sides']):
            notes=analyze(arg,side)
            side.update(diagnostic=notes,schema='R13.side/4',resolved=[])
            if proven_i386(side,notes):
                side['resolved'],side['unknown']=side['unknown'],[]
        # No change to the comparison model. Only independently closed frame
        # obligations may change a previous HOLD. Never suppress another difference.
        if (out['initial_route']=='HOLD' and not out['blocked'] and out['custody_bound']
            and any(s['resolved'] for s in out['sides']) and not any(s['unknown'] for s in out['sides'])):
            if out['compiler_reproduced'] and out['differences']:
                out['route']='REVIEW'
            elif (not out['major'] and not out['differences'] and replay is None
                  and all(s['resolved'] for s in out['sides'])
                  and all(trusted[0][k]==trusted[1][k] for k in ('source','recipe','origin'))
                  and audit14.normalized(a)==audit14.normalized(b)):
                out['route']='NEXT'
        out['to16']['active']=out['route']=='NEXT'
        check(out['authority']=='none' and out['semantic']=='UNDECIDED' and out['to15']==[],'authority')
        return out
    except Exception as ex:
        return dict(schema='R14.triage/4',route='HOLD',whole_pair=True,authority='none',
                    semantic='UNDECIDED',to15=[],to16=dict(active=False),blocked=[str(ex)],
                    raw=[dict(side=s,sha256=sha(r),interval=[0,len(r)]) for s,r in zip('AB',(a,b))])


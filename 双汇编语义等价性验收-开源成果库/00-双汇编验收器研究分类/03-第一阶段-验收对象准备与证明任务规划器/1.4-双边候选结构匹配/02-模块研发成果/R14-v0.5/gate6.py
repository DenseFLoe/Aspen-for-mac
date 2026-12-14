"""Laboratory structural triage. Reject uncertain inputs, never decide equivalence."""
from pathlib import Path
import sys
here = Path(__file__).resolve().parent
sys.path[:0] = [str(here.with_name('R14-v0.4')),
                str(here.parents[2]/'1.3-程序结构与控制流恢复/02-模块研发成果/R13-v0.5')]
import gate5
from recover6 import annotate, closes_push
from lab import sha, check

def inspect_pair(a,b,trusted=None,submitted=None,replay=None):
    out = gate5.inspect_pair(a,b,trusted,submitted,replay)
    out.update(schema='R14.triage/5',prior_route=out['route'],binding_review=[])
    if 'sides' not in out:
        return out
    try:
        indexes = []
        for side,raw in zip(out['sides'],(a,b),strict=True):
            args = gate5.audit14.recover_object(raw,side['side'])
            notes = annotate(args,side)
            side.update(schema='R13.side/5',structure=notes,push_closed=closes_push(side,notes))
            if side['push_closed']:
                side['resolved'],side['unknown'] = side['unknown'],[]
            refs = notes['object_bindings']
            mapping = {(e['owner'],e['offset'],e['flow']): e for e in refs}
            check(len(mapping)==len(refs),'conflicting binding')
            indexes.append(mapping)
        left,right = indexes
        for key in sorted(left.keys()|right.keys()):
            x,y = left.get(key),right.get(key)
            kind = ('unpaired' if not x or not y else
                    'same' if (x['root'],x['via'])==(y['root'],y['via']) else 'changed')
            out['binding_review'].append(dict(site=list(key),A=x,B=y,state=kind))
            if kind!='same':
                out['differences'].append(dict(kind='section_binding',function=key[0],A=x,B=y,
                    action='核对节符号、对象内目标与站点，不能据此推定实际链接目标'))
                if out['route']=='NEXT':
                    out['route']='HOLD'
        if (out['prior_route']=='HOLD' and out['custody_bound'] and not out['blocked']
            and not out['major'] and not out['differences'] and replay is None
            and all(s['push_closed'] and not s['unknown'] for s in out['sides'])
            and all(trusted[0][k]==trusted[1][k] for k in ('source','recipe','origin'))
            and gate5.audit14.normalized(a)==gate5.audit14.normalized(b)):
            out['route']='NEXT'
        out['to16']['active'] = out['route']=='NEXT'
        check(out['semantic']=='UNDECIDED' and out['authority']=='none' and out['to15']==[],'authority')
    except Exception as exc:
        out['blocked'].append('supplement: '+str(exc))
        out['route']='HOLD'
        out['to16']['active']=False
    return out

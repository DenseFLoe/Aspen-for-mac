"""Additional side channel for proof-domain handoff. This module never consults candidate pairs.
The caller supplies the expected identities separately. No authentication is implied.
"""
from lab import canon,check,objid,sha
from ledger13 import audit
from recovery import replay
from input13 import validate,validate_table
def identity(arg):
    f,b,t,p,g=arg
    return dict(manifest=p,object=sha(b),table=objid(t),graph=objid(g))
def deliver(side,arg,external):
    shell=dict(version='R13.transfer/1',side=side,whole_side=True,authority='none',expected=external)
    try:
        f,b,t,p,g=arg
        check(side in ('A','B') and f['side']==side and canon(identity(arg))==canon(external),'receipt or side')
        validate(f,b,p);validate_table(t,f,p)
        audit(f,b,t,p,g)
        check(replay(f,b,t,p,g),'replay disagreement')
        # Preserve alternative interpretations even where no edge can be built.
        outstanding=[]
        for r in g['rows']:
            if r['status']!='bytes_checked':
                x=t['rows'][r['index']]
                outstanding.append(dict(kind='conflicting-row',at=r['at'],row=r['index'],reason=r['why'],
                    original=x,task='redecode and collect all possible successors and calls'))
        for a in g['atoms']:
            if a['kind'] in ('gap','opaque'):
                outstanding.append(dict(kind='unknown-region',at=a['id'],file=a['file'],length=a['hi']-a['lo'],
                        task='unknown entries, exits, calls and behaviour of this span'))
        for i,h in enumerate(t['hints']):
            if h['at'] not in g['nodes'] or g['nodes'][h['at']]['flow'] not in ('ijump','icall'):
                outstanding.append(dict(kind='unattached-hint',at=h['at'],index=i,original=h,task='check alternate site and all targets'))
        # Atom IDs alone are not a claim of exhaustive behaviour. Unknown roots and
        # gaps are allowed to affect the entire side, including non-code areas.
        return dict(**shell,state='PENDING',contract=f['contract'],input_state=t['state'],events=t['events'],
             inventory=g['to16'],open_regions=outstanding,
             alternative_entry_tasks=[dict(at=u['at'],kind=u['kind'],issue=u['id']) for u in g['issues']
                    if u['kind'] in ('redecode','entry-unresolved','orphan','shared','no-entry','resource','entry-domain')],
             loops=g['cycles'],orphans=g['orphan_rows'],environment=f['environment'],
             pending=['all entry contexts','possible additional control including exceptions and data',
                      'any resource or traversal limit','termination, divergence and observations','call/return dependencies'])
    except Exception as e:
        evidence={}
        try:
            evidence=dict(actual=identity(arg),upstream=arg[2].get('events'),upstream_state=arg[2].get('state'),
                          graph_state=arg[4].get('quality'),graph_reason=arg[4].get('reason'))
        except Exception:pass
        return dict(**shell,state='HOLD_ALL',reason=type(e).__name__+': '+str(e),
                    evidence=evidence,pending=['entire expected side, including unavailable records'])

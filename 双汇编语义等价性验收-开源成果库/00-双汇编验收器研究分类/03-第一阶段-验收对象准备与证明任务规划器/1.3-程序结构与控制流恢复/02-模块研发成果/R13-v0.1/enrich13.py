"""Experiments on the fixed eight-slot tiers switch from our own compiler listings."""
from lab import *
from copy import deepcopy
from collections import Counter
from recovery import recover
from ledger13 import audit
sys.path.insert(0,str(SRC14))
from coff_fixture import parse_obj,section
from coff_to13 import fixture
def expected(record,b,base):
    """Use the pinned witness and the original fixups, without referring to any candidate graph."""
    check(sha(b)==record['object']['sha256'],'unexpected source')
    obj=parse_obj(b);bits=obj['bits']
    ident=record['section'];rid='s'+str(ident)
    sec={s['name']:s for s in obj['sections']}
    check(sec['.text$tiers']['id']==ident,'wrong switch')
    d=base/'labels'/record['build'];wb=(d/'w.obj').read_bytes()
    check(sha(wb)==record['witness']['sha256'],'wrong listing observation')
    re=parse_obj(wb);rs={s['name']:s for s in re['sections']}
    data=section(wb,re,rs['.obs']['id'])
    check(not rs['.obs']['reloc'] and len(data)>=32,'witness relocation')
    for k in ['.text$tiers','.rdata']:check(sec[k]['sha256']==rs[k]['sha256'],'replication')
    fix=sec['.rdata']['reloc']
    check(len(record['slots'])==len(fix)==8 and sec['.rdata']['size']==32,'count')
    targets=[]
    for i,(row,ref) in enumerate(zip(record['slots'],fix)):
        k=sec['.rdata']['file']+4*i
        check(k==row['file'] and i==row['index'] and ref==row['fixup'] and ref['offset']==4*i,'order')
        check(ref['kind']==(6 if bits==32 else 4) and ref['target_section']==ident,'slot reference')
        check(row['field']==b[k:k+4].hex(),'raw slot')
        obs=int.from_bytes(data[4*i:4*i+4],'little',signed=True)
        displacement=int.from_bytes(b[k:k+4],'little',signed=True)
        check(displacement==obs+(4*(1+i) if bits==64 else 0) and row['offset']==obs,'label delta')
        targets.append(rid+':'+str(obs))
    return targets
def guard(record,b,base,offered):
    truth=expected(record,b,base)
    return [(i,x,y) for i,(x,y) in enumerate(zip(truth+[None]*max(0,len(offered)-len(truth)),
          offered+[None]*max(0,len(truth)-len(offered)))) if x!=y]
def enrich(rec,b,base,side,kind):
    n=rec['build']
    f,b,t,p=fixture(b,side,n)
    targets=expected(rec,b,base)
    site='s'+str(rec['section'])+':'+str(rec['site'])
    choices={'full':targets,'one_missing':targets[1:],'repeat':[targets[1],*targets[1:]],
             'permuted':targets[1:]+targets[:1],'unlisted':[],'added':[ *targets,site]}
    offered=choices[kind]
    if offered:t['hints']=[dict(at=site,source='candidate listing '+objid(rec),targets=offered)]
    g=recover(f,b,t,p)
    stats=audit(f,b,t,p,g)
    check(g['nodes'][site]['flow']=='ijump' and g['nodes'][site]['at']==site,'site')
    ed=[e for e in g['edges'] if e['at']==site]
    hints=[e['target'] for e in ed if e['kind']=='hint.jump']
    unknown=[e['id'] for e in ed if e['kind']=='unknown.ijump']
    check(hints==offered and len(unknown)==1 and unknown[0] in g['to16']['open_exits'],'lost indirect residual')
    check(all(v in g['nodes'] for v in targets),'target not decoded')
    delta=guard(rec,b,base,offered)
    check((not delta)==(kind=='full'),'witness mismatch')
    missing=sorted(set(targets)-set(hints));extra=sorted(set(hints)-set(targets))
    values=dict(build=n,mode=kind,bits=f['bits'],site=site,proposals=len(hints),slot_errors=len(delta),
        target_misses=len(missing),target_extras=len(extra),unknowns=len(unknown),orphan=len(g['orphan_rows']),
        orphan_in_switch=sum(x.startswith(site.split(':')[0]+':') for x in g['orphan_rows']),cycles=len(g['cycles']),
        ledger='accepted',witness='consistent' if not delta else 'unconfirmed',bytes=stats['bytes'],nodes=len(g['nodes']),
        edges=stats['edges'],blocks=stats['blocks'],graph=objid(g))
    details=dict(summary=values,received=hints,expected=targets,slot_delta=delta,missing=missing,additional=extra,
                exits=ed,orphans=g['orphan_rows'],witness_record_sha=objid(rec),table=objid(t),manifest=p)
    return (f,b,t,p,g),values,details
def run_all(base,compiled):
    directory=base/'enrich';summary=[];details=[]
    all_records=load(base/'labels/slots.json');check(len(all_records)==44,'witness count')
    for rec in all_records:
        n=rec['build'];b=(compiled/'build'/n/'u.obj').read_bytes()
        for kind in ['unlisted','full','one_missing','repeat','permuted','added']:
            args,row,detail=enrich(rec,b,base,'A',kind)
            summary.append(row);details.append(detail)
            if kind=='full' or n=='c6400':
                f,_,t,p,g=args
                put(directory/'graphs'/(n+'-'+kind+'.json'),canon(dict(freeze=f,table=t,graph=g,file='build/'+n+'/u.obj')))
    table(directory/'scores.csv',summary);dump(directory/'cases.json',details)
    sums={}
    for k in dict.fromkeys(x['mode'] for x in summary):
        cases=[v for v in summary if v['mode']==k]
        sums[k]={key:sum(v[key] for v in cases) for key in ('proposals','slot_errors','target_misses','target_extras','unknowns','orphan','orphan_in_switch','cycles')}
        print(k,sums[k],flush=True)
    dump(directory/'summary.json',sums)
if __name__=='__main__':run_all(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())

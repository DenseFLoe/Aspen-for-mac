"""R14 experiment: freeze both sides before pairing. Output original R13 records and primary/alternative scores."""
import paths14
from lab import *
from history13 import csvrows
from collections import Counter,defaultdict
from coff_to13 import fixture
from reference14 import score
from match14 import receipt,match,POLICIES
from ledger14 import inspect
def prepare(base,pairs):
    root=base/'joint';inputs={};index={}
    rows={r['build']:r for r in csvrows(base/'build/matrix.csv')}
    for side,name in sorted({(s,p[s]) for p in pairs for s in 'AB'}):
        raw=(base/'build'/name/'u.obj').read_bytes()
        check(sha(raw)==rows[name]['sha256'],'unexpected compiler output')
        args=fixture(raw,side,name,with_graph=True)
        f,b,t,p,g=args
        ref=dict(manifest=p,object=sha(raw),table=objid(t),graph=objid(g))
        check(receipt(args)==ref,'receipt')
        code=side+'-'+name
        put(root/'origins'/(code+'.json'),canon(dict(freeze=f,table=t,graph=g,file='build/'+name+'/u.obj')))
        inputs[code]=args;index[code]=ref
    dump(root/'source_receipts.json',index)
    return inputs,load(root/'source_receipts.json')
def totals(scorelist,keys):
    out=defaultdict(Counter)
    for r in scorelist:
        lab=tuple(r[k] for k in keys)
        out[lab].update({k:v for k,v in r.items() if k not in keys and type(v) is int})
        out[lab]['cases']+=1
    return [dict(zip(keys,lab),**x) for lab,x in sorted(out.items())]
def run_all(base):
    root=base/'joint';pairs=load(base/'reference/pairs.json')
    dump(root/'frozen.json',dict(time=now(),inputs=[stamp(p) for p in [base/'reference/pairs.json',base/'reference/labels.csv',
        base/'build/matrix.csv',base/'trace/summary.csv',*[SRC14/x for x in ('gold14.json','programs.c','reference14.py','match14.py','ledger14.py')]]]))
    inputs,pins=prepare(base,pairs);print('ready',len(inputs),flush=True)
    results=[];index=[];reviews=[]
    for n,pair in enumerate(pairs):
        k=pair['A']+'_'+pair['B']
        a,b=[inputs[s+'-'+pair[s]] for s in 'AB'];receipts={s:pins[s+'-'+pair[s]] for s in 'AB'}
        record={}
        for mode in POLICIES:
            pk=match(a,b,receipts,mode)
            check(pk['quality']=='OPEN',(k,pk.get('reason')))
            coverage=inspect(a,b,receipts,pk)
            detail={}
            for variant in ('primary','family'):
                r,sc=score(pk,pair[variant]);detail[variant]=sc
                results.append(dict(group=pair['group'],pair=k,policy=mode,gold=variant,**r))
            detail['pack']=objid(pk)
            # Full context records plus exact proposal list & reconstruction digest for other modes.
            if mode=='context':
                put(root/'pairs'/(k+'.json'),canon(pk))
                index.append(dict(pair=k,**coverage,sha256=objid(pk)))
            else:detail['proposals']=pk['candidates']
            record[mode]=detail
        put(root/'scores'/(k+'.json'),canon(record))
        if n%15==14:print(n+1,k,flush=True)
    table(root/'per_pair.csv',results);table(root/'by_group.csv',totals(results,['gold','group','policy']))
    summary=totals(results,['gold','policy']);table(root/'summary.csv',summary)
    table(root/'inventory.csv',index)
    print('scores',len(results),'joint outputs',len(index))
    for x in summary[:6]:print(x['policy'],x['correct'],x['wrong'],x['partial'],x['missing'])
if __name__=='__main__':run_all(P(sys.argv[1]))

"""Read-only compatibility exercises with two published research projections from R12 and original file pins."""
from variants14 import *
from chain13 import snapshot
from compat13 import original,BIND
from copy import deepcopy
def attempt(dst,k,w,pins,cap):
    q=multi(w,pins,cap)
    check(q['state']=='PENDING' and all(not m['receipt']['to15'] for m in q['packets'].values()),(k,q['reasons']))
    put(dst/(k+'.json'),canon(q))
    confirm(w,pins,cap,load(dst/(k+'.json')))
    return q
def tests(out,base):
    items,_=snapshot()
    receipts=load(base/'chain/pins.json');dst=out/'chain';rows=[];neg=[]
    from test13 import rejection
    for key in sorted({x['id'] for x,b,l in items.values()}):
        variants={s:{} for s in 'AB'};external={s:{} for s in 'AB'}
        for s in 'AB':
            name=key+'-'+s
            for kind in ['strict','candidate']:
                w=load(base/'chain'/kind/(name+'.json'));record,raw,_=items[name]
                arg=(w['freeze'],raw,w['table'],objid(w['freeze']),w['graph'])
                check(objid(record)==w['metadata'] and w['direct']['expected']==receipts[kind+'/'+name],'origin line binding')
                external[s][kind]=receipts[kind+'/'+name];variants[s][kind]=arg
        q=attempt(dst,key,variants,external,4)
        cut=attempt(dst/'partial',key,variants,external,1)
        check(len(cut['unvisited'])==3 and cut['direct']==q['direct'] and not cut['to15'],'version product residual')
        rows.append(dict(case=key,**counts(q)))
        for n,sample in [('drop_old',q),('drop_pair',q),('drop_remainder',cut),('drop_hint',q)]:
            modified=deepcopy(sample)
            if n=='drop_old':modified['direct']['A'].pop('strict')
            if n=='drop_pair':modified['attempted'].pop()
            if n=='drop_remainder':modified['unvisited'].pop()
            if n=='drop_hint':modified['direct']['B']['candidate']['events'].pop()
            reason=rejection(lambda:confirm(variants,external,modified['limit'],modified))
            neg.append(dict(case=key,mutation=n,blocked=bool(reason),reason=reason,altered=objid(modified)))
        wrong=deepcopy(variants);wrong['A'].pop('strict')
        bad=multi(wrong,external,4)
        neg.append(dict(case=key,mutation='missing_version_at_source',blocked=bad['state']=='HOLD_ALL' and bad['whole_pair'],reason=repr(bad['reasons']),altered=objid(bad)))
    check(len(rows)==8 and all(z['blocked'] for z in neg),'version test')
    table(dst/'pairs.csv',rows);table(dst/'negatives.csv',neg)
    print('versioned pairs',len(rows),'mutants',len(neg),{k:sum(x[k] for x in rows) for k in rows[0] if type(rows[0][k]) is int})
def envelope(out,base):
    d=out/'compat';pins=load(base/'compat/pins.json');rows=[];both={};skips=[]
    for v,arg,alt in original():
        key=v['case'];k=key[:-1];s=key[-1]
        if not arg:
            skips.append(dict(case=key,state='HOLD_ALL',reason=v['projection'],expected=v['original_manifest'],
                              scope_bytes=v['total'],authority='none',whole_side=True));continue
        ref=load(base/'compat/cases'/(key+'.json'))
        check(objid(ref)==pins[key]['obligation'] and digest(BIND/(key+'.json'))==pins[key]['source'],'full bridge changed')
        both.setdefault(k,{})[s]=(arg,alt)
    for n,pair in sorted(both.items()):
        outbox=dict(case=n,whole_pair=True,authority='none',state='PENDING',to15=[],
            pending=['both original COFF scopes and corresponding R12 slices, all disagreements and unknowns',
                     'do not replace one domain by the other; reconcile keys against upstream bindings'])
        for i,kind in enumerate(['full','slice']):
            ab=[pair[s][i] for s in 'AB']
            pin={s:pins[n+s][kind] for s in 'AB'}
            packet=match(*ab,pin)
            receipt=receive(*ab,ticket(pin),canon(packet))
            check(receipt['state']=='PENDING','receive')
            outbox[kind]=dict(packet=packet,receipt=receipt)
            rows.append(dict(pair=n,version=kind,bytes=sum(len(v[1]) for v in ab),rows=sum(len(v[2]['rows']) for v in ab),
               calls=sum(len(v['inventory']['calls']) for v in receipt['direct'].values()),
               references=sum(len(v['inventory']['references']) for v in receipt['direct'].values()),
               held=sum(v[2]['state']=='HOLD' for v in ab),deferred=len(receipt['to15']),
               candidates=len(packet['candidates']),unmatched=receipt['stats']['unmatched']))
        put(d/'cases'/(n+'.json'),canon(outbox))
    table(d/'pairs.csv',rows);dump(d/'unsupported.json',skips)
    check(len(rows)==32 and len(skips)==4,'bridge denominators')
    print('coff pairs',len(both),'unsupported PE sides',len(skips))
if __name__=='__main__':
    p,q=P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve()
    envelope(p,q);tests(p,q)

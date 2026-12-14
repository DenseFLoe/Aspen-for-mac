"""Conserving PE original side limits while exercising a second, external projection on named objects only."""
from variants14 import *
from pecheck13 import verify,inputs
from copy import deepcopy
from test13 import rejection
PINS='321a3fcc18abf66be741d5c170614e77659d42451c0c1f6aa1299d236fc1bd47'
def read(version,path,n,s,v,pin):
    label=s+'-'+version;receipt=pin['cases'][label]
    data=load(path/'views'/(n+'-'+label+'.json'))
    check(objid(data)==receipt['out'] and objid(v)==pin['source'] and
       canon(load(path/'source'/(n+'.json')))==canon(v),'peer envelope')
    f,t,g,x=[data[k] for k in ('f','t','g','x')]
    arg=(f,(LIB/v['file']).read_bytes(),t,objid(f),g)
    check(identity(arg)==receipt['input'] and f['side']==s and f['case']==n,'side version')
    verify(v,arg,x,pin['source'])
    return arg,x
def plans():
    for bits in ('32','64'):
        yield 'different_selection',bits+'_peA',bits+'_peB'
        for j,kind in [('9_0','layout'),('0_1','preferred_base'),('9_1','both')]:
            yield kind,bits+'_native_0_0',bits+'_native_'+j
    for i in ['0','9']:
        for j in ['0','1']:
            suffix='_'+i+'_'+j
            for tag in ['split','double','table']:
                yield tag,'64_native'+suffix,'64_'+tag+suffix
def inspect_x(xy,receipt,job):
    for s,version in zip('AB',job,strict=True):
        view=xy[s][version];dr=receipt['direct'][s];scope=view['context']
        check(canon(view['direct'])==canon(dr) and dr['input_state']=='HOLD','events')
        check(scope['actual_mapping']=='UNKNOWN' and len(scope['raw_fields'])==len(dr['inventory']['references']),'pending references')
        check([c['original'] for c in view['calls']]==dr['inventory']['calls'],'call accounting')
        check({j['id'] for j in view['work']}=={k['at'] for k in dr['open_regions'] if k['kind']=='unknown-region'
                   and k['at'].startswith('s1:')},'physical gap requests')
        for kind in ('decoder','intent'):
            expected=sum(kind in z['conflicts'] for z in scope['raw_fields'])
            check(expected==sum(e['kind']==kind for e in dr['events']),'coexisting conflict lost')
    check(receipt['authority']=='none' and receipt['whole_pair'] and not receipt['to15'],'unsafe recommendation')
def main(base,up):
    d=base/'pe-complete';where=up/'pe-scope';group=inputs()
    check(digest(where/'pins.json')==PINS,'peer revision')
    pins=load(where/'pins.json');stats=[];neg=[];seen=set();checks=[]
    for idx,(kind,left,right) in enumerate(plans()):
        k='q%02d'%idx
        versions={s:{} for s in 'AB'};expected=deepcopy(versions);extra=deepcopy(versions)
        for s,n in zip('AB',[left,right]):
            for interpretation in ['strict','candidate']:
                arg,x=read(interpretation,where,n,s,group[n],pins[n])
                versions[s][interpretation]=arg
                expected[s][interpretation]=x['pin'];extra[s][interpretation]=x;seen.add(n)
        equal=versions['A']['strict'][1]==versions['B']['strict'][1]
        check(equal==(kind in ('different_selection','split')),'byte comparison')
        if equal:check(pins[left]['source']!=pins[right]['source'],'same file, lost evidence difference')
        for cap in [1,4]:
            out=multi(versions,expected,cap);confirm(versions,expected,cap,out)
            for a,b in out['attempted']:inspect_x(extra,out['packets'][a+'-'+b]['receipt'],[a,b])
            stats.append(dict(pair=k,L=left,R=right,group=kind,same_file=equal,cap=cap,**counts(out)))
            if cap==4:
                for field in ['events','call_or_gap','actual_mapping']+(['coexisting'] if kind=='double' else []):
                    changed=deepcopy(extra);v=changed['B']['strict']
                    if field=='events':v['direct']['events'].pop()
                    if field=='call_or_gap':(v['calls'] or v['work']).pop()
                    if field=='actual_mapping':v['context']['actual_mapping']='preferred'
                    if field=='coexisting':next(q for q in v['context']['raw_fields'] if len(q['conflicts'])==2)['conflicts'].remove('intent')
                    reason=rejection(lambda:inspect_x(changed,out['packets']['strict-strict']['receipt'],['strict','strict']))
                    neg.append(dict(pair=k,field=field,reason=reason))
            full=dict(authority='none',source=[left,right],expected=PINS,views=extra,plan=out,
                  to15=[],mandatory=['all side envelopes, unresolved entries, virtual and file scope, fields and calls',
                   'each combination, including pending products','runtime addresses unknown','no inference from PE identity'])
            put(d/'cases'/(k+'-'+str(cap)+'.json'),canon(full))
            checks.append(dict(key=k,cap=cap,digest=objid(full)))
    table(d/'summary.csv',stats);table(d/'negative.csv',neg);table(d/'index.csv',checks)
    print('views',len(stats),'products',sum(x['attempted'] for x in stats if x['cap']==4),
       'negative',len(neg),'inputs used',len(seen),'bytes-identical',Counter(x['group'] for x in stats if x['same_file'] and x['cap']==4))
    route={name:[[q['pair'],s] for q in stats if q['cap']==4 for s in ['L','R'] if q[s]==name] for name in pins}
    dump(d/'route.json',route)
    check(all(v['reason'] for v in neg) and len(stats)==40 and set(pins)==set(group)==seen and all(route.values()),'peer delivery')
if __name__=='__main__':main(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())

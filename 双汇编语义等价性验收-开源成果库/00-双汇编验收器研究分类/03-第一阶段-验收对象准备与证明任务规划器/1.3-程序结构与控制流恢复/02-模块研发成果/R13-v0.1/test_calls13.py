"""Ablation, proof ranks and two independently specified finite observations."""
from callcases13 import sample,CASES,simulate
from callmodel13 import *
from copy import deepcopy
from collections import Counter
from test13 import rejection
def series(base):
    d=base/'calls';rows=[];neg=[];failed=[];pins={};marks=[]
    for bits in (32,64):
        for name in CASES:
            key=name+str(bits);arg,roots=sample(name,bits,'A')
            f,b,t,p,g=arg;pin=identity(arg);pins[key]=pin
            models={};envelope=dict(freeze=f,raw=b.hex(),table=t,graph=g,pins=pin)
            for z in [0,1,None]:
                code=view(arg,z,pin);ret,layers=summaries(code);certify(code,ret,layers)
                record=dict(grammar=code,allows={k:sorted(x) for k,x in ret.items()},layers=layers)
                state=record['roots']={}
                for origin,gold in roots.items():
                    expect=gold[z] if z is not None else 'either'
                    report0=report(code,origin,ret)
                    result=dict(main=report0);state[origin]=result
                    if z is None:continue
                    actual=simulate(b,origin,z);result['replay']=actual
                    short=simulate(b,origin,z,max_depth=1);result['depth1']=short
                    problem=[]
                    if actual['outcome']!=expect:problem.append('hand')
                    if actual['visited']!=report0['visited']:problem.append('reach')
                    if report0['outcomes']!=[expect]:problem.append('end')
                    if report0['ends']!=([] if expect!='R' else [actual['return_site']]):problem.append('ret')
                    if problem:failed.append(dict(case=key,entry=origin,z=z,problem=problem,expected=expect,actual=actual,summary=report0))
                    r=dict(case=key,bits=bits,entry=origin,z=z,expected=expect,replay=actual['outcome'],
                            model=''.join(report0['outcomes']),visited=len(report0['visited']),
                            failed=int(bool(problem)),depth1_limit=int(short['outcome']=='LIMIT'),
                            infinite_growth_no_local_scc=int(expect=='G' and not g['cycles']),
                            real_open=len(g['to16']['open_exits']))
                    for mode,suffix in [('ret-to-all','cross'),('assume-resume','naive')]:
                        other=report(code,origin,ret,mode);result[mode]=other
                        excess=set(other['visited'])-set(actual['visited'])
                        r[suffix+'_extra_points']=len(excess);r[suffix+'_more']=int(bool(excess))
                        r[suffix+'_loss']=len(set(actual['visited'])-set(other['visited']))
                        r[suffix+'_extra_kinds']=len(set(other['outcomes'])-set(report0['outcomes']))
                    rows.append(r)
                models['any' if z is None else str(z)]=record
                for k,targets in ret.items():
                    for target in targets:
                        partial=deepcopy(ret);partial[k].remove(target)
                        lost=[[p for p in wave if p!=(k,target)] for wave in layers]
                        reason=rejection(lambda:certify(code,partial,lost))
                        neg.append(dict(case=key,mode=str(z),kind='omit_summary',at=k,ret=target,reason=reason))
                if name=='unfounded':
                    phantom=deepcopy(ret);phantom[0].add(5)
                    reason=rejection(lambda:certify(code,phantom,layers+[[(0,5)]]))
                    neg.append(dict(case=key,mode=str(z),kind='self_justifying',at=0,ret=5,reason=reason))
                for k in code:
                    concrete=sorted({simulate(b,k,flag)['return_site'] for flag in ([z] if z is not None else [0,1])
                                     if simulate(b,k,flag)['outcome']=='R'})
                    if z is not None:check(sorted(ret[k])==concrete,'all-start raw return check')
                    marks.append(dict(case=key,z=str(z),start=k,sites=repr(sorted(ret[k])),oracle=repr(concrete)))
            for origin in roots:
                standalone=models['any']['roots'][origin]['main']
                joined={k:set(models['0']['roots'][origin]['main'][k])|set(models['1']['roots'][origin]['main'][k])
                        for k in ['outcomes','visited']}
                loose={k:set(standalone[k])-joined[k] for k in joined}
                check(all(joined[k]<=set(standalone[k]) for k in joined),'non-monotone')
                envelope.setdefault('relaxed',[]).append(dict(entry=origin,additional_points=sorted(loose['visited']),
                    additional_outcomes=sorted(loose['outcomes'])))
            for e in g['edges']:
                if e['kind'] not in ('callee.outcome','resume'):continue
                bad=deepcopy(g)
                if e['kind']=='resume':bad['edges'][int(e['id'][1:])]['target']=e['at']
                else:bad['to16']['open_exits'].remove(e['id'])
                badarg=(f,b,t,p,bad)
                reason=rejection(lambda:view(badarg,1,identity(badarg)))
                neg.append(dict(case=key,mode='both',kind='changed.'+e['kind'],at=e['at'],ret=e['target'],reason=reason))
            envelope['models']=models
            put(d/'cases'/(key+'.json'),canon(envelope))
    table(d/'observations.csv',rows);table(d/'claims.csv',marks)
    dump(d/'mismatches.json',failed);table(d/'negative.csv',neg);dump(d/'pins.json',pins)
    whole=[r for k in pins for r in load(d/'cases'/(k+'.json'))['relaxed']]
    summary=dict(versions=len(pins),observations=len(rows),outcomes=dict(Counter(x['expected'] for x in rows)),errors=len(failed),
         all_starts=sum(t['z']!='None' for t in marks),negatives=dict(Counter(x['kind'] for x in neg)),
         missed=sum(not t['reason'] for t in neg),relaxed_roots=len(whole),relaxed_extra_ends=sum(bool(x['additional_outcomes']) for x in whole),
         relaxed_extra_points=sum(bool(x['additional_points']) for x in whole),
         **{k:sum(x[k] for x in rows) for k,v in rows[0].items() if type(v) is int and k not in ['bits','entry','z']})
    dump(d/'summary.json',summary);print(summary)
    check(not failed and not summary['missed'],'unexpected failures')
if __name__=='__main__':series(P(sys.argv[1]).resolve())

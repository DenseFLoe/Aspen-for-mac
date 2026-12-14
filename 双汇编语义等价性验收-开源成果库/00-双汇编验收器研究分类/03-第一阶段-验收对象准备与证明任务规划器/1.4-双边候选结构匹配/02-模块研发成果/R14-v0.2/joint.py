"""Run after independent examinations. Recheck full old envelope and all original jobs."""
from exams import *
from batch14 import collect_one
from reread14 import materialize
from align import refine
from functools import lru_cache
def baseline(d):
    root=OUT14/'batch';scope=load(root/'scope.json');records=load(root/'records.json');pin=load(root/'receipt.json')
    checked=materialize(OUT14,scope,records,pin['expected'],pin['committed'])
    check(checked==load(root/'reread.json') and checked['state']=='PENDING','transport')
    rows=[]
    for job,previous in zip(scope['jobs'],records,strict=True):
        current=collect_one(OUT14,job);check(current==previous,'old receipt differs')
        rows.append(dict(job=job['id'],r2=objid(previous),r3=objid(current),files=len(current['inputs']),
            unresolved=len(current['open_combinations']),held=len(current['holds']),state=current['state']))
    table(d/'legacy.csv',rows);dump(d/'legacy.json',checked)
def mutate(sides,pins,packet,d,case):
    rows=[];tests=[
        ('drop-orphan-list',lambda p:p['structure'][0].pop('before_orphan')),
        ('drop-residual',lambda p:p['structure'][1]['open_exits'].pop()),
        ('lose-atom',lambda p:p['review']['to16']['all_atoms']['A'].pop()),
        ('lose-event-inventory',lambda p:p['review']['to16']['direct']['A'].pop('events')),
        ('lose-unmatched',lambda p:p['review']['to16']['unmatched']['B'].pop()),
        ('lose-alternatives',lambda p:p['review']['to16'].pop('earlier_ambiguous')),
        ('lose-original',lambda p:p.pop('original')),
        ('lose-issue',lambda p:p['base']['sources']['B']['direct16']['issues'].pop()),
        ('wrong-authority',lambda p:p.update(authority='equal')),
        ('change-slot',lambda p:p['structure'][0]['tables'][0]['slots'].reverse())]
    for name,fn in tests:
        q=deepcopy(packet);fn(q);check(canon(q)!=canon(packet),'unchanged control')
        v=accept(sides,pins,q,enhance=True)
        rows.append(dict(pair=case,mutation=name,sha256=objid(q),state=v['state'],reason=v.get('reason')))
    for mode in ('limit','stale'):
        pp=deepcopy(pins)
        if mode=='stale':pp['A']['graph']='0'*64
        q=propose(sides,pp,enhance=True,limit=1 if mode=='limit' else 200000)
        rows.append(dict(pair=case,mutation=mode,sha256=objid(q),state=q['state'],reason=q.get('reason')))
    check(all(r['state']=='HOLD_ALL' for r in rows),'mutation escaped')
    return rows

def run_joint(d,assets,obs,study,pilot=False):
    d.mkdir(exist_ok=True,parents=True)
    if not pilot:baseline(d)
    rows=[];neg=[];paired=[];frozen={};evidence=[]
    @lru_cache(6)
    def pair_input(suite,n,s):
        raw,t=inputs(suite,n,s,assets,obs)
        new,r=refine(raw)
        return raw,new,r,t
    for ix,(suite,a,b,gold) in enumerate(cases(assets)):
        if pilot and suite not in ('route','swapped'):continue
        name=a+'_'+b
        old,sides,rep,traces=zip(*(pair_input(suite,n,s) for s,n in zip('AB',(a,b))))
        # Differential arm: identical R14 policy and input traces, vary only R13.
        if not any(q['tables'] for q in rep) and not pilot:
            check(all(x[-1]==y[-1] for x,y in zip(old,sides)),'silent graph drift')
        cp=study/'cases'/f'{suite}-{name}.json.gz'
        scored=load_record(gzip.decompress(cp.read_bytes()))
        pins={s:receipt(t) for s,t in zip('AB',old)}
        check(scored['pins']==pins,'cross-run binding')
        if suite in ('route','swapped') or ix==0:
            env=propose(old,pins,traces,enhance=True)
            feedback=accept(old,pins,env,traces=traces,enhance=True)
            check(feedback['state']=='PENDING',feedback.get('reason'))
            if suite in ('route','swapped'):
                neg.extend(mutate(old,pins,env,d,name))
                put(d/(name+'.json.gz'),gzip.compress(canon(dict(envelope=env,receipt=feedback)),mtime=0))
        refined=match(*sides,{s:receipt(t) for s,t in zip('AB',sides)})
        ft=features(refined,sides,traces,rep);joint=project(refined,sides,ft,'reciprocal')
        audit(refined,joint)
        for s,raw,t,r in zip('AB',old,sides,rep):
            check(r['base']==objid(raw[-1]) and r['refined']==objid(t[-1]),'base graph')
            check([e['id'] for e in t[-1]['edges'] if e['state']!='candidate']==refined['sources'][s]['direct16']['open_exits'],'open')
            check(raw[2]['events']==t[2]['events']==refined['sources'][s]['events'],'events lost')
            check(sum(u['length'] for u in joint['units'][s].values())==len(raw[1]),'byte loss')
        if suite in ('route','swapped') or ix==0:
            check(joint==env['review'],'envelope not reproducible')
        for method,pk in [('new13-old14',refined),('new13-new14',joint)]:
            r,t=score(pk,gold);rows.append(dict(suite=suite,pair=name,method=method,**r))
            prev=set(scored['detail']['r3' if pk is joint else 'r2']['groups'])
            now={group(key(c)) for c in pk['candidates']}
            paired.append(dict(suite=suite,pair=name,method=method,before=len(prev),after=len(now),added=';'.join(sorted(now-prev)),
              removed=';'.join(sorted(prev-now)),r2graph='|'.join(v['base'] for v in rep),r3graph='|'.join(v['refined'] for v in rep),
              open_edges=sum(len(q['open_exits']) for q in rep),earlier_orphans=sum(len(q['before_orphan']) for q in rep),
              orphans=sum(len(q['after_orphan']) for q in rep),events=sum(len(q[2]['events']) for q in sides),refined=objid(pk)))
        if ix%30==0:print(ix,suite,name,flush=True)
    table(d/'per_pair.csv',rows);table(d/'handoff.csv',paired);table(d/'negative.csv',neg)
    table(d/'summary.csv',totals([{k:v for k,v in r.items() if k!='pair'} for r in rows],['suite','method']))
def load_record(b):return parse(b)
if __name__=='__main__':run_joint(*[P(x).resolve() for x in sys.argv[1:5]],pilot='pilot' in sys.argv)


"""Scoring layer. No oracle data is passed to either matcher. Stream one ordered pair per step."""
from lab import *
from align import features,select,project,propose,key,receipt,match,accept
from reference14 import score
from coff_to13 import fixture
from holdout14 import hide
from collections import Counter,defaultdict
from copy import deepcopy
from scoreall import totals
from history13 import csvrows
import gzip
def keys(x):return {key(c) for c in x['candidates']}
def group(k):return '+'.join(k[0])+'='+ '+'.join(k[1])
def cases(assets):
    for case in load(OUT14/'reference/pairs.json'):
        yield 'main',case['A'],case['B'],case['primary']
    for view in ('normal','hidden'):
        for name,truth in load(OUT14/'holdout/truth.json').items():yield view,*name.split('_'),truth
    for p in load(assets/'truth.json')['papers']:yield p['suite'],p['A'],p['B'],p['primary']
def inputs(suite,n,side,assets,obs):
    trace=None
    if suite=='main':base=OUT14/'build'/n/'u.obj'
    elif suite in ('normal','hidden'):
        base=OUT14/'holdout/build'/n/'u.obj'
        q=OUT14/'observe'/n;trace=load(q/'trace.json')
        check(digest(q/'observations.out')==trace['raw'],'observation altered')
        trace['domain']=load(OUT14/'observe/inputs.json')['values']
        trace={k:trace[k] for k in ('traces','domain','source','raw')}
    else:
        base=assets/n/'unit.obj'
        check(digest(base)==load(assets/'truth.json')['objects'][n]['sha256'],'new fixture')
        if suite=='novel':
            trace=load(obs/n/'trace.json')
            check(digest(obs/n/'observe.out')==trace['raw'],'new observation altered')
    args=fixture(base.read_bytes(),side,n,with_graph=True)
    return (hide(args) if suite=='hidden' else args),trace
def issues(case,pack,truth,ft,new,roles):
    row,detail=score(pack,truth)
    result=[]
    for group_key,typ in [(key(c),status) for c,(i,status) in zip(pack['candidates'],detail['labels'],strict=True)
        if status=='wrong']+[(k,'miss') for k in detail['missed']]:
        a,b=group_key;us=pack['units'];x,y=us['A'][a[0]],us['B'][b[0]]
        names=[','.join('/'.join(us[s][i]['labels']) or '-' for i in side) for s,side in zip('AB',group_key)]
        v=ft[a[0],b[0]]
        if typ=='miss':
            why='renamed + instruction selection'
            if roles:
                role=roles.get(a[0])
                why={'H01':'name swapped','H02':'name swapped','H04':'identical twin','H06':'identical twin',
                    'H05':'renamed arithmetic','H07':'shared immediate','H08':'shared singleton constant',
                    'H09':'algebraic rewrite'}.get(role,why)
        elif v['label']:why='label collision'
        elif x['role']!='code':why='data payload'
        elif v['payload'] and (x['refs'] or y['refs']):why='same bytes plus fixups'
        elif v['payload']:why='same code bytes'
        elif v['shared']:why='shape plus shared immediate'
        else:why='shape only'
        result.append(dict(pair=case,type=typ,source=roles.get(a[0],''),left=names[0],right=names[1],
             units=group(group_key),cause=why,features=json.dumps(v,separators=(',',':')),r3=int(group_key in keys(new))))
    return result
def alternatives(base,new):
    ks=keys(new)
    cs=new['candidates']+[q for q in base['candidates'] if key(q) not in ks]
    from match14 import incidence
    who=incidence(base['units'],cs)
    out=deepcopy(new);out['candidates']=cs
    for k,test in [('unmatched',lambda x:not x),('ambiguous',lambda x:len(x)>1)]:
        out['to16'][k]={s:[i for i,v in who[s].items() if test(v)] for s in 'AB'}
    out['to16']['unmatched_atoms']={s:[a for i in out['to16']['unmatched'][s] for a in out['units'][s][i]['atoms']] for s in 'AB'}
    return out
def audit(pack,new):
    assert pack['units']==new['units'] and pack['authority']==new['authority']=='none'
    assert new['to16']['whole_pair'] and not new['to15']
    assert keys(pack)<=keys(new)|{key(c) for c in new['to16']['alternatives']}
    for s in 'AB':
        index={i:[] for i in pack['units'][s]}
        for c in new['candidates']:
            for i in c[s]:index[i].append(c['id'])
        assert index==new['to16']['incidence'][s]
        assert {i for i,v in index.items() if not v}==set(new['to16']['unmatched'][s])
        assert {i for i,v in index.items() if len(v)>1}==set(new['to16']['ambiguous'][s])
        assert sorted(a for i in index for a in pack['units'][s][i]['atoms'])==sorted(new['to16']['all_atoms'][s])
def execute(d,assets,obs,pilot=False):
    d.mkdir(exist_ok=True,parents=True);results=[];faults=defaultdict(list);routed=[];hazards=[];unknown=[]
    lab=load(OUT14/'holdout/labels.json')
    seen=set()
    for ix,(suite,a,b,gold) in enumerate(cases(assets)):
        if pilot and suite in seen:continue
        seen.add(suite)
        name=a+'_'+b
        sides,traces=zip(*(inputs(suite,n,s,assets,obs) for s,n in zip('AB',(a,b))))
        pins={s:receipt(t) for s,t in zip('AB',sides)}
        packet=propose(sides,pins,traces)
        check(packet['state']=='PENDING',packet.get('reason'))
        base=packet['original']
        if suite in ('main','normal','hidden'):
            saved=load(OUT14/'joint/pairs'/(name+'.json')) if suite=='main' else load(OUT14/'holdout/ratings'/suite/(name+'.json'))['context']['packet']
            check(base==saved,('r2 drift',suite,name))
        ft={(i,j):v for i,j,v in packet['features']};st=features(base,sides)
        versions={'r2':base,'sequence':project(base,sides,st,'sequence'),'static':project(base,sides,st,'reciprocal'),
                  'assignment':project(base,sides,ft,'assignment'),'r3':packet['review'],'with_alternatives':alternatives(base,packet['review'])}
        audit(base,packet['review'])
        detail={}
        for method,q in versions.items():
            r,t=score(q,gold)
            results.append(dict(suite=suite,pair=name,method=method,**r))
            detail[method]=dict(labels=t,groups=[group(key(v)) for v in q['candidates']])
            if method in ('r2','r3'):
                for s in 'AB':
                    for uid,u in q['units'][s].items():
                        ids=q['to16']['incidence'][s][uid]
                        if len(ids)==1:continue
                        status='unmatched' if not ids else 'ambiguous'
                        unpaired=uid in gold['unpaired']['AB'.index(s)]
                        tier='positive' if any(uid in k['AB'.index(s)] for k in gold['positive']) else 'single' if unpaired else 'unrated'
                        cause='non-code inventory' if u['role']=='meta' else 'unscored span' if tier=='unrated' else 'single' if unpaired else 'competing links' if ids else 'no retained evidence'
                        unknown.append(dict(suite=suite,method=method,pair=name,side=s,unit=uid,labels='|'.join(u['labels']),
                           state=status,scope=tier,cause=cause,links='|'.join(ids),atoms='|'.join(u['atoms'])))
        if suite in ('main','normal'):
            roles={v:k for k,v in lab[a].items()} if suite=='normal' else {}
            faults[suite]+=issues(name,base,gold,ft,packet['review'],roles)
        # Store deterministic receipts and all evidence scores. A per-job checkpoint is written before continuing.
        rec=dict(suite=suite,pair=name,pins=pins,legacy=objid(base),digest=objid(packet),trace=objid(traces),detail=detail,
          features=packet['features'],selected=packet['review']['candidates'],inventory=packet['review']['to16'])
        put(d/'cases'/f'{suite}-{name}.json.gz',gzip.compress(canon(rec),mtime=0))
        if ix%20==0 or pilot:print(ix,suite,name,flush=True)
    table(d/'per_pair.csv',results);table(d/'summary.csv',totals([{k:v for k,v in r.items() if k!='pair'} for r in results],['suite','method']))
    table(d/'endpoints.csv',unknown)
    for suite,rows in faults.items():
        if rows:table(d/(suite+'-failures.csv'),rows)
    if not pilot:
        for s,expect in [('main',(642,24)),('normal',(528,224))]:
            check(tuple(sum(v['type']==typ for v in faults[s]) for typ in ('wrong','miss'))==expect,'failure inventory')
        check(len(results)==232*6,'exam size')
if __name__=='__main__':execute(*[P(x).resolve() for x in sys.argv[1:4]],pilot='pilot' in sys.argv)


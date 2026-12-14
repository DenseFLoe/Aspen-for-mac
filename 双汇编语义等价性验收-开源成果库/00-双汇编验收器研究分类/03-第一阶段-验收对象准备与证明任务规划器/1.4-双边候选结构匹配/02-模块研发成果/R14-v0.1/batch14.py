"""Outer research-conservation ledger. Planned jobs come from study definitions, not accepted packets.
A separately supplied digest is assumed. Never gives an equivalence or release status.
"""
import paths14
from lab import *
from collections import Counter
from copy import deepcopy
from history13 import csvrows
from bridge12 import selected
from reference14 import plans as mainplan
from holdout14 import plans as secondary
from callcases13 import CASES
from paired_calls14 import TESTS
from pejoin14 import plans as peplans
from block_gold import P as PROGRAM,C
def declare(base,up):
    plan=[];populations={}
    def domain(group,origin):
        names=sorted(origin)
        check(len(names)==len(set(names))>0,'duplicate inventory')
        populations[group]=names
    def job(group,k,a,b,*files,mode='ordinary',limit=None):
        plan.append(dict(group=group,id=group+'/'+k,A=a,B=b,payload=list(files),mode=mode,limit=limit))
    domain('primary',[r[0] for r in load(base/'build/plan.json')['specs']])
    for _,a,b in mainplan():
        k=a+'_'+b
        job('primary',k,a,b,'joint/pairs/'+k+'.json','second/delivered/'+k+'.json')
    for group in ['normal','hidden']:
        names=[x['build'] for x in csvrows(base/'holdout/objects.csv')]
        domain(group,names)
        for a,b in secondary():
            k=a+'_'+b
            job(group,k,a,b,'holdout/ratings/'+group+'/'+k+'.json')
    domain('blocks',[str(bits)+n for n in PROGRAM for bits in (32,64)])
    domain('calls',[n+str(bits) for n in CASES for bits in (32,64)])
    for bits in ('32','64'):
        for j in [0,1]:
            for name,l,r,*_ in C:
                k=name+bits+('R' if j else 'F')
                a,b=[l,r][::1-2*j]
                job('blocks',k,bits+a,bits+b,'blocks/pairs/'+k+'.json')
            for i,pair in enumerate(TESTS):
                k='p%s_%02d%s'%(bits,i,'r' if j else 'f')
                a,b=pair[::1-2*j]
                job('calls',k,a+bits,b+bits,'calls/cases/'+k+'.json')
    domain('pe',load(up/'pe-scope/pins.json'))
    for j,(kind,a,b) in enumerate(peplans()):
        for cap in [1,4]:
            k='q%02d-%d'%(j,cap)
            job('pe',k,a,b,'pe-complete/cases/'+k+'.json',mode='variants',limit=cap)
    sources=load(up/'chain/pins.json')
    domain('chain',{k.split('/')[1] for k in sources})
    for n in sorted({x.rsplit('-',1)[0] for x in populations['chain']}):
        for cap in [1,4]:
            job('chain',n+'-'+str(cap),n+'-A',n+'-B','chain/'+('partial/' if cap==1 else '')+n+'.json',
                mode='variants',limit=cap)
    origin=[v['case'] for v in selected()]
    domain('R12',[x+'/'+s for x in origin for s in 'AB'])
    for k in origin:job('R12',k,k+'/A',k+'/B','r12/transfer/'+k+'.json',mode='historical')
    domain('recut',load(up/'recut/pins.json'))
    for label in sorted({x[:-1] for x in populations['recut']}):
        for cap in (0,1,9):
            k=label+'-'+str(cap)
            job('recut',k,label+'A',label+'B','recut/'+k+'.json',mode='variants',limit=cap)
    return dict(schema='R14.trial-batch/1',sources=populations,jobs=plan,authority='none')
def register(plan,expected):
    check(objid(plan)==expected and plan['authority']=='none' and plan['schema']=='R14.trial-batch/1','study plan')
    check(len(plan['jobs'])==len({r['id'] for r in plan['jobs']})>0,'job identity')
    usable=plan['sources'];refs={s:set() for s in usable}
    for r in plan['jobs']:
        refs[r['group']].update((r['A'],r['B']))
    for group,need in usable.items():
        check(sorted(refs[group])==need,'source routing mismatch '+group)
def collect_one(base,q):
    files=[];z=[]
    for fn in q['payload']:
        p=(base/fn).resolve()
        check(base in p.parents and p.is_file(),'missing receipt')
        raw=p.read_bytes();files.append(dict(ref=fn,sha256=sha(raw),size=len(raw)));z.append(parse(raw))
    tag=q['group'];main=z[0]
    props=[];partial=[];holds=[];sides=0
    def ordinary(r,pk=None):
        check(r['whole_pair'] is True and r['authority']=='none','missing whole obligation')
        if r['state']=='HOLD_ALL':
            check(not r['to15'] and r['reason'],'hold loss')
            holds.append(r['reason']);return
        check(r['state']=='PENDING' and r['pending'],'bad status')
        st=r['stats']
        for role in 'AB':
            x=r['direct'][role]
            check(x['whole_side'] and x['pending'] and x['authority']=='none','side')
        if pk is not None:
            check(objid(pk)==r['canonical'] and pk['to16']['whole_pair'] and pk['authority']=='none','packet drift')
            for role in 'AB':
                check(pk['sources'][role]['direct16']==r['direct'][role]['inventory'],'source drift')
        props.append([st['atom_count'],st['unmatched'],st['candidates'],sum(len(v['inventory']['open_exits']) for v in r['direct'].values())])
    if q['mode']=='variants':
        if tag=='pe':
            check(main['source']==[q['A'],q['B']],'PE identities')
            main=main['plan']
        check(main['whole_pair'] and main['authority']=='none' and main['state']=='PENDING' and not main['to15'],'variant')
        refs=main['external'];allpairs=[[l,r] for l in sorted(refs['A']) for r in sorted(refs['B'])]
        check(allpairs==main['attempted']+main['unvisited'] and main['limit']==q['limit'] and
              main['attempted']==allpairs[:q['limit']] and main['unvisited']==allpairs[q['limit']:],'unattempted')
        for l,r in main['attempted']:
            s=main['packets'][l+'-'+r];ordinary(s['receipt'],s['packet'])
        partial+=main['unvisited']
    elif tag=='primary':
        check([main['sources'][s]['case'] for s in 'AB']==[q['A'],q['B']],'program order')
        ordinary(z[1],main)
    elif tag in ('normal','hidden'):
        pk=main['context']['packet']
        check([pk['sources'][s]['case'] for s in 'AB']==[q['A'],q['B']],'hidden order')
        ordinary(main['context']['delivery'],pk)
    elif tag=='blocks':
        check(all(main[s]==q[s][2:] for s in 'AB'),'block pair')
        ordinary(main['delivery'],main['base'])
    elif tag=='calls':
        check(all(main['origins'][s]['origin']==q[s] for s in 'AB'),'call pair')
        check([x for x in main['all_conditions'] if x['depth1_limit']]==main['depth_limit_tasks'],'resource tasks')
        ordinary(main['receipt'],main['packet'])
    elif tag=='R12':ordinary(main)
    else:raise ValueError('unrecognized study')
    totals=[sum(v[i] for v in props) for i in range(4)]
    return dict(job=q['id'],expected=objid(q),inputs=files,counts=totals,open_combinations=partial,
           holds=holds,state='HOLD_ALL' if holds else 'PENDING',whole_pair=True,authority='none',to15=[])
def receive(plan,expected,records,committed):
    # records include untouched holds. The receipt is supplied separately, not reconstructed by this function.
    base=dict(whole_batch=True,to15=[],authority='none',expected=expected,committed=committed,
          mandatory=['all planned items including unavailable records and reservations',
             'unregistered or unknown program parts and possible cross-job relations'])
    try:
        register(plan,expected)
        check(len(plan['jobs'])==len(records),'missing job')
        holds=[];untried=0
        for job,item in zip(plan['jobs'],records,strict=True):
            check(item['job']==job['id'] and item['expected']==objid(job),'job order or scope')
            check(item['authority']=='none' and item['whole_pair'] is True and not item['to15'],'lost obligation')
            check(item['state'] in ('HOLD_ALL','PENDING') and bool(item['holds'])==(item['state']=='HOLD_ALL'),'state')
            if item['holds']:holds.append(item['job'])
            untried+=len(item['open_combinations'])
        check(objid(records)==committed,'delivery changed')
        return dict(**base,state='PENDING',held_pairs=holds,untried=untried,available=len(records))
    except Exception as e:return dict(**base,state='HOLD_ALL',reason=type(e).__name__+' '+str(e))
def study(base,up):
    d=base/'batch'
    plan=declare(base,up);expected=objid(plan);put(d/'scope.json',canon(plan));register(plan,expected)
    records=[collect_one(base,j) for j in plan['jobs']];committed=objid(records);put(d/'records.json',canon(records))
    receipt=receive(plan,expected,records,committed);dump(d/'receipt.json',receipt)
    check(receipt['state']=='PENDING' and len(receipt['held_pairs'])==3,'batch status')
    neg=[]
    def test(k,t,z,root=expected,pin=committed):
        r=receive(t,root,z,pin)
        neg.append(dict(name=k,result=r['state'],reason=r.get('reason','')))
    # Count and ordering catch missing items independent of the content digest.
    for j in range(len(records)):test('lost-'+records[j]['job'],plan,records[:j]+records[j+1:])
    test('reordered',plan,records[::-1]);test('same_count_duplicate',plan,[records[1],*records[1:]])
    for key,val in [('authority','equal'),('whole_pair',False),('state','HOLD_ALL'),('counts',[0,0,0,0]),('inputs',[])]:
        q=deepcopy(records);q[-1][key]=val;test('altered-'+key,plan,q)
    p=deepcopy(plan);p['jobs'].pop()
    test('whole_plan_and_output_shrink',p,records[:-1],expected,objid(records[:-1]))
    # Recreate the omitted source from the initial PE trial, even if a new plan hash is presented.
    drop={q['id'] for q in plan['jobs'] if q['group']=='pe' and q['B']=='32_native_9_1'}
    red=deepcopy(plan);red['jobs']=[q for q in red['jobs'] if q['id'] not in drop]
    outputs=[v for v in records if v['job'] not in drop]
    test('unrouted_even_if_reissued',red,outputs,objid(red),objid(outputs))
    red['sources']['pe'].remove('32_native_9_1')
    blind=receive(red,objid(red),outputs,objid(outputs));dump(d/'changed-root.json',blind)
    check(blind['state']=='PENDING' and len(drop)==2,'trust limitation')
    table(d/'negative.csv',neg)
    check(all(x['result']=='HOLD_ALL' for x in neg),'mutation')
    groups=[]
    for tag,items in plan['sources'].items():
        chosen=[q for q in records if q['job'].startswith(tag+'/')]
        groups.append(dict(group=tag,items=len(items),jobs=len(chosen),holds=sum(bool(q['holds']) for q in chosen),
             untried=sum(len(q['open_combinations']) for q in chosen),atom_occurrences=sum(q['counts'][0] for q in chosen),
             unmatched_units=sum(q['counts'][1] for q in chosen),candidates=sum(q['counts'][2] for q in chosen),
             open_exit_occurrences=sum(q['counts'][3] for q in chosen)))
    table(d/'cohorts.csv',groups)
    print('jobs',len(records),'negative',len(neg),'held',receipt['held_pairs'],'residual products',receipt['untried'])
if __name__=='__main__':study(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())

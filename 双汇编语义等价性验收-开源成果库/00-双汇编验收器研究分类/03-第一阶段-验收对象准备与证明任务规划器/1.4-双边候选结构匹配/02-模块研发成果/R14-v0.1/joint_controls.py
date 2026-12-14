"""End-to-end positive, negative and coordinated-loss controls. The historical code is read only."""
import paths14
from lab import *
from copy import deepcopy as clone
from collections import Counter
from input13 import freeze,synthetic_table,entry,event,mk_range
from manual13 import manual
from test13 import changed,CASES,rejection
from history13 import csvrows
from transfer13 import identity
from recovery import recover
from coff_to13 import fixture
from ledger14 import inspect
from match14 import match
from receiver14 import receive,ticket
def make(args):
    return (*args,recover(*args))
def simple(n,s):
    return make(manual(n,64,s))
def fresh(b,s,n,bits=64,**kwargs):
    f=freeze(b,s,n,bits,**kwargs)
    return make((f,b,synthetic_table(f,b),objid(f)))
def duplicate(s,labels=('alpha','beta'),ref=False):
    # Two identical bytes with two distinct entry labels. Optional field deliberately crosses a boundary.
    refs=[dict(at='c:0',width=2,kind='fixture.bad-cut',target='opaque',source='deliberate cross-span')] if ref else []
    return fresh(b'\xc3\xc3',s,'twins',entries=[entry('c:'+str(j),n) for j,n in enumerate(labels)],refs=refs)
def division(n):
    folder=H2/'inputs'/n[1:] if n.startswith('P') else H3/'cases'/n
    bits=64 if n.startswith('P') or load(folder/'task.json').get('arch','amd64')=='amd64' else 32
    return [fresh((folder/(s+'.bin')).read_bytes(),s,n,bits,basis=rel(folder)+' archived test only') for s in 'AB']
def historical(n):
    row=next(v for v in csvrows(STATIC/'results/matrix.csv') if v['case']==n)
    ab=[]
    for s,k in zip('AB',['lhs','rhs']):
        b=(STATIC/'artifacts'/row[k]).read_bytes()
        check(sha(b)==row['sha'+s],'historic digest')
        ab.append(fixture(b,s,n,'static archive',True))
    return ab
def pin(a,b):
    return dict(A=identity(a),B=identity(b))
def persist(d,s,args):
    f,raw,t,p,g=args
    put(d/(s+'.json'),canon(dict(f=f,table=t,pin=p,graph=g,hex=raw.hex())))
def probe(root,case,a,b,expect='PENDING',**opts):
    d=root/case
    for s,arg in zip('AB',(a,b)):persist(d,s,arg)
    pins=pin(a,b);cfg=ticket(pins,**opts)
    dump(d/'ticket.json',cfg)
    packet=match(a,b,pins,**opts)
    put(d/'packet.json',canon(packet))
    delivery=receive(a,b,load(d/'ticket.json'),(d/'packet.json').read_bytes())
    put(d/'delivery.json',canon(delivery))
    check(delivery['state']==expect and delivery['authority']=='none' and delivery['whole_pair'],(case,delivery.get('reason')))
    ob=packet['to16']
    if expect=='HOLD_ALL':
        check(not delivery['to15'] and not packet['to15'] and ob['whole_pair'],'quarantine')
    else:
        for s,v in zip('AB',(a,b)):
            side=delivery['direct'][s];g=v[-1]
            check(side['whole_side'] and side['authority']=='none' and side['events']==v[2]['events'],'side handoff')
            check(side['inventory']==g['to16'],'downstream issue or exit loss')
            check(sum(u['length'] for u in packet['units'][s].values())==len(v[1]),'byte census')
            check(set(ob['all_atoms'][s])=={z['id'] for z in g['atoms']},'records')
    info=dict(case=case,state=delivery['state'],candidates=len(packet.get('candidates',[])),
        ambiguous=sum(len(z) for z in ob.get('ambiguous',{}).values()),
        unmatched=sum(len(z) for z in ob.get('unmatched',{}).values()),fast=len(packet['to15']),forwarded_fast=len(delivery['to15']),
        deferred=len(delivery.get('deferred',[])),budget=len(delivery.get('budget',[])),
        calls=sum(len(x[-1]['to16'].get('calls',[])) for x in [a,b]),exits=sum(len(x[-1]['to16'].get('open_exits',[])) for x in [a,b]),
        row_conflicts=sum(len(x.get('open_regions',[])) for x in delivery['direct'].values()),reason=delivery.get('reason',''))
    return info,packet,delivery
def run_tests(root):
    out=[];packets={}
    def test(n,a,b,*args,**kw):
        info,p,q=probe(root,n,a,b,*args,**kw)
        out.append(info);packets[n]=(a,b,ticket(pin(a,b),**kw),p)
        return p,q
    for n in ('leaf','listed','indirect_call','call_ret','division','shared_tail','no_entry','spin','middle','fall_off'):
        test(n,simple(n,'A'),simple(n,'B'),granularity='atom')
    for n,goal in CASES.items():
        p,q=test('row_'+n,make(changed(n)),simple('two_exit','B'),'HOLD_ALL' if goal=='HOLD_ALL' else 'PENDING')
    for n in ('P352','P398','D2','D3','O4'):
        ab=division(n);p,q=test(n,*ab)
        for i in ([0,1] if n=='D3' else [0]):
            s='AB'[i];de=[e for e in ab[i][4]['edges'] if e['kind'].startswith('de.')]
            check(Counter(z['kind'] for z in de)==Counter(['de.zero','de.overflow']),n)
            check(all(z['id'] in q['direct'][s]['inventory']['open_exits'] for z in de),n+' failed handoff')
    for n in ('obj32_readonly','obj64_readonly'):
        a,b=historical(n)
        p,q=test(n,a,b)
        same_data=next(c for c in p['candidates'] if c['A']==['s2'] and c['B']==['s2'])
        check('attributes' in same_data['review'] and 'payload' not in same_data['review'] and
              not any(u['proposal']==same_data['id'] for u in q['to15']),'data permission blind spot')
    for n,limit in [('budget0',0),('budget2',2),('exact',4)]:
        p,q=test(n,duplicate('A'),duplicate('B'),granularity='atom',limit=limit)
        check(bool(q['budget'])==(limit<4),'search completeness')
        if limit<4:check(not q['to15'] and q['budget'][0]['tested']==limit,'search truncation')
    # Even a wrong label can win if the supplied authority itself is wrong.
    p,q=test('upstream_name_swapped',duplicate('A'),duplicate('B',('beta','alpha')),granularity='atom',policy='names')
    check(all(c['A']!=c['B'] for c in p['candidates']) and len(p['candidates'])==2,'label sensitivity')
    p,q=test('twins',duplicate('A'),duplicate('B'),granularity='atom')
    check(len(p['candidates'])==4 and all(len(s)==2 for s in p['to16']['ambiguous'].values()),'missing alternatives')
    p,q=test('cross_fixup',duplicate('A',ref=True),duplicate('B',ref=True),granularity='atom',policy='names')
    check(not p['to15'] and not q['to15'] and all(x['refs']==[0] for s in 'AB' for x in p['units'][s].values()),'field crossing not accounted')
    # Control for circulating the same originally incomplete object: both freezes omit the second entry and byte.
    p,q=test('common_short_input',fresh(b'\xc3','A','twins'),fresh(b'\xc3','B','twins'))
    check(q['stats']['atom_count']==2 and q['state']=='PENDING','common limitation')
    test('mixed_width',simple('leaf','A'),make(manual('leaf',32,'B')),'HOLD_ALL')
    test('wrong_side',simple('leaf','B'),simple('leaf','A'),'HOLD_ALL')
    # Force an actual host timeout of a benign finite operation, not an inferred loop in either program.
    rec,_,_=run(root/'bounded','limited',[sys.executable,'-B','-c','import time; print("finite",flush=True); time.sleep(3)'],timeout=1,ok=None)
    check(rec['status']=='timeout','did not time out')
    done,_,_=run(root/'bounded','sufficient',rec['args'],timeout=8)
    check(done['rc']==0,'bounded positive')
    arg=manual('leaf',64,'A')
    arg[2]['events'].append(event('*','timeout','bounded/limited.json sha256='+digest(root/'bounded/limited.json')))
    arg[2]['state']='HOLD'
    p,q=test('actual_timeout',make(arg),simple('leaf','B'))
    check(q['direct']['A']['events']==arg[2]['events'] and not q['to15'] and not q['direct']['A']['loops'],'timeout loss')
    table(root/'summary.csv',out)
    print('cases',len(out),Counter(r['state'] for r in out),flush=True)
    return packets
if __name__=='__main__':run_tests(P(sys.argv[1]).resolve()/'controls')

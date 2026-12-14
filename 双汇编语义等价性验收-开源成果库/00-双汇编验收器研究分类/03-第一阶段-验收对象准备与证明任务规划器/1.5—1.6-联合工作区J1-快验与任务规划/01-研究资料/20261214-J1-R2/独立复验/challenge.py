"""Run under guard.py from the library root. Provide plan2 and the R1 environment via PYTHONPATH."""
import json, hashlib, sys, copy
from pathlib import Path
import plan2 as m
if not __debug__: raise RuntimeError("assertions required")
def h(x):return hashlib.sha256(x).hexdigest()
def wire(x):return json.dumps(x,sort_keys=True,ensure_ascii=False,separators=(',',':')).encode()
def read(x):return json.loads(x.read_bytes())
home=Path(__file__).parent
paper=home/'sealed.json'
assert h(paper.read_bytes())==(home/'sealed.sha256').read_text().split()[0]
e=read(paper)
out=Path(sys.argv[1])
out.mkdir(exist_ok=False)
def log(test, **facts):
    print(test,flush=True)
    with (out/'observations.jsonl').open('ab') as f:f.write(wire(dict(test=test,**facts))+b'\n')
log('sealed',sheet=h(paper.read_bytes()),planner=h(Path(m.__file__).read_bytes()))
qs={}
for tag,mode,kind,data,asm,_ in e['requests']:
    b=dict(hex=data,asm=asm)
    a=qs['pine']['A'] if tag in ('pine2','trim') else b
    qs[tag]=dict(A=a,B=b,kind=kind,mode=mode,contract='R7-WIN64-U32-v1' if mode=='x64' else 'R7-FAST32-U32-v1')
def make(names):
    inputs={'U'+str(i):wire(qs[t]) for i,t in enumerate(names)}
    return [m.row(t,r) for t,r in inputs.items()],inputs
def run(rows,inputs):
    book=wire(rows)
    p=m.plan(book,h(book),inputs)
    assert p['authority']=='none' and set(p['tasks'])=={r['slot'] for r in rows}
    for r in rows:
        t=p['tasks'][r['slot']]
        assert wire(t['scope'])==wire(r) and t['semantic']=='UNDECIDED' and t['coverage']
    return p
def refuse(test,rows,inputs,pin=None,received=None):
    b=wire(rows)
    try:
        if received is None:m.plan(b,pin or h(b),inputs)
        else:m.send(b,h(b),inputs,received,out/'illegal')
    except ValueError as why:
        assert not (out/'illegal').exists()
        log(test,observed=str(why),book=h(b),pin=pin,mutant=h(wire(received)))
    else: raise AssertionError('unexpected success '+test)
rows,inputs=make(['pine'])
t=run(rows,inputs)['tasks']['U0']
assert t['route']=='FAST-REVIEW' and t['state']=='PENDING'
log('pilot',task=t)
if sys.argv[2]=='pilot':sys.exit(0)
rows,inputs=make(e['roster'])
p=run(rows,inputs)
for i,name in enumerate(e['roster']):
    t=p['tasks']['U'+str(i)]
    assert t['state']=='PENDING' and t['route']==('QUESTION' if name in ('pine2','trim','pine3') else 'FAST-REVIEW')
    for side,count in zip('AB',(len(qs[name][s]['asm'].splitlines()) for s in 'AB')):
        assert sorted(k for k in t['coverage'] if k.startswith(side+'/'))==[side+'/'+str(i) for i in range(count)]
assert len({h(wire(p['tasks']['U'+str(i)])) for i in [0,2,3]})==3
log('roster',book=h(wire(rows)),plan=p)
missing=inputs.copy()
del missing['U2']
u=run(rows,missing)['tasks']['U2']
assert u['state']=='UNKNOWN' and u['coverage']==['A/whole','B/whole']
log('missing-input',task=u)
refuse('duplicate-slot',rows+[rows[1]],inputs)
refuse('old-pin',rows[:-1],{},h(wire(rows)))
for what in ['deleted','transplanted','repeated','prerequisite','promoted','gap','bool','float','receipt']:
    z=copy.deepcopy(p)
    tasks=z['tasks']
    u=tasks['U0']
    if what=='deleted':del tasks['U2']
    if what=='transplanted':tasks['U0']=tasks['U2']
    if what=='repeated':u['coverage'].append('B/0')
    if what=='prerequisite':u['coverage'][u['coverage'].index('B/2')]='A/2'
    if what=='promoted':u['state']='PROVED_MODEL_ONLY'
    if what=='gap':u['premises'].pop()
    if what in ['bool','float']:u['scope']['slot']=True if what=='bool' else 1.0
    if what=='receipt':u['receipt']={'goal':'checkedFragment'}
    refuse(what,rows,inputs,received=z)
for what in ['address','calls','external','loader','observation','bad-contract','hex-only','duplicate-key','stale','layout']:
    rows,inputs=make(['pine'])
    u=rows[0]
    if what in u['B']:u['B'][what]=['changed'] if what in ['calls','external'] else 'changed'
    if what=='bad-contract':u['contract'][-1]='R7-FAST32-U32-v1'
    if what=='hex-only':inputs['U0']=wire(dict(qs['pine'],B=dict(qs['pine']['B'],hex=qs['pine2']['B']['hex'])))
    if what=='duplicate-key':inputs['U0']=b'{"contract":"R7-WIN64-U32-v1",'+inputs['U0'][1:]
    if what=='stale':inputs['U0']=wire(qs['pine2'])
    if what=='layout':inputs['U0']=json.dumps(qs['pine'],indent=3).encode()
    if what!='stale':u['source']=h(inputs['U0'])
    t=run(rows,inputs)['tasks']['U0']
    assert t['route']==('FAST-REVIEW' if what=='layout' else 'HOLD')
    assert what=='layout' or t['reasons']
    log(what,task=t,observed=h(inputs['U0']))
g=e['graph']
rows=[m.row(k,wire(qs['pine']),v) for k,v in g.items()]
inputs={k:wire(qs['pine']) for k in g}
p=run(rows,inputs)
assert {k:t['scope']['needs'] for k,t in p['tasks'].items()}==g
assert p['links']['cycles']==[['east','north'],['self']] and set(p['links']['blocked_via'])=={'west','east','north','self'}
assert {k for k,t in p['tasks'].items() if t['route']=='HOLD'}=={'west','east','north','self'}
log('cycles',links=p['links'],book=h(wire(rows)))
del inputs['north']
rows=[r for r in rows if r['slot']!='north']
p=run(rows,inputs)
assert p['links']['missing']=={'east':[[1,'north']]} and p['tasks']['west']['state']=='BLOCKED'
log('dangling',links=p['links'],book=h(wire(rows)))
rows,inputs=make(['pine','pine2','pine2','cedar'])
rows[3]['B']['calls']=['changed']
b=wire(rows)
p=run(rows,inputs)
dest=out/'issue'
real=m.joint.dispatch
def inject(raw,*args):
    if args[-1].name=='2':raise TimeoutError('simulated delivery failure')
    return real(raw,*args)
m.joint.dispatch=inject
try:results=m.send(b,h(b),inputs,p,dest)
finally:m.joint.dispatch=real
assert read(dest/'open.json')==p and results==read(dest/'receipts.json')
for i,(k,r) in enumerate(results.items()):
    assert r==read(dest/('row-'+str(i)+'.json')) and r['task']==h(wire(p['tasks'][k])) and r['semantic']=='UNDECIDED'
    assert r['state']==['PROVED_MODEL_ONLY','PENDING','BLOCKED','BLOCKED'][i]
    if i<2:
        assert r['receipt']['source']==h(inputs[k])
        for f,pin in r['receipt']['files'].items():assert h((dest/str(i)/f).read_bytes())==pin
assert 'checkedFragment' in (dest/'0/lean.log').read_text('utf8')
r7=dest/'1/R7'
assert (r7/'request.json').read_bytes()==inputs['U1']
task=read(r7/'task.json')
assert task['answer'] is None and task['scope']=='conditional-only'
for s in 'AB':
    assert ''.join(i['hex'] for i in task[s])==qs['pine2'][s]['hex']
assert not (dest/'2').exists() and not (dest/'3').exists()
log('send',book=h(b),observed=results,other_slot=p['tasks']['U2'])
z=copy.deepcopy(p)
z['tasks']['U2']['receipt']=results['U1']['receipt']
refuse('other-receipt',rows,inputs,received=z)

import sys, hashlib, json, copy, runpy, itertools
from pathlib import Path as P
import joint,ledger,audit
if not __debug__:raise SystemExit("assertions required")
h=lambda data:hashlib.sha256(data).hexdigest()
wire=lambda z:json.dumps(z,ensure_ascii=False,sort_keys=True,separators=(',',':')).encode()
folder=P(sys.argv[2])
folder.mkdir(exist_ok=False)
if len(sys.argv)>3:
    from types import SimpleNamespace
    old=P(sys.argv[3])
    assert h(old.read_bytes())=='114db7956e0e8703d17d34670a40060cb9d93b87671bc159b7c9b2070e8e92d8'
    audit=SimpleNamespace(**runpy.run_path(str(old)))
    audit_file=old
else:
    audit_file=P(audit.__file__)
print("audit", h(audit_file.read_bytes()))
guarded=sys.argv[1]
log=folder/(guarded+'.jsonl')
def ok(label,**details):
    with open(log,'ab') as f:f.write(wire(dict(case=label,**details))+b'\n')
    print(label)
def reject(name,fn,reason,**kw):
    try:fn()
    except ValueError as e:
        assert reason in str(e)
        ok(name,observed=str(e),**kw)
    else:raise ValueError('expected refusal '+name)
def exercise(bits,variant):
    obj={'asm':'and edx, ecx\nor ecx, eax\nsub eax, edx','hex':'21ca09c129d0'}
    if variant=='leaf':
        obj['asm']+='\nret'
        obj['hex']+='c3'
    alt=copy.copy(obj)
    if variant=='change':
        alt['asm']=alt['asm'].replace('or ecx, eax','or ecx, edx')
        alt['hex']=alt['hex'].replace('09c1','09d1')
    q=dict(A=obj,B=alt,kind='leaf' if variant=='leaf' else 'fragment',contract='R7-FAST32-U32-v1' if bits==32 else 'R7-WIN64-U32-v1',mode='x86' if bits==32 else 'x64')
    raw=json.dumps(q,indent=1 if bits==32 else 3,sort_keys=bits==64).encode()
    p=joint.plan(raw,h(raw))
    expected='FAST-REVIEW' if variant=='same' else 'QUESTION'
    assert p['route']==expected and p['authority']=='none' and p['semantic']=='UNDECIDED'
    audit.review(p,bytes.fromhex(obj['hex']),bytes.fromhex(alt['hex']),h(raw))
    if variant=='change':assert p['spans']==[['same',[0,3],[0,3]],['delta',[3,4],[3,4]],['same',[4,6],[4,6]]]
    rec=None
    name=str(bits)+variant
    if len(sys.argv)==3 and guarded!='pilot' and (bits,variant) in [(32,'same'),(64,'change')]:
        rec=joint.dispatch(raw,h(raw),p,folder/name)
        if bits==32:assert rec['receipt']['goal']=='checkedFragment'
        else:assert json.loads((folder/name/'R7/task.json').read_bytes())['answer'] is None
    ok(name,raw=raw.decode(),pin=h(raw),packet=h(wire(p)),route=p['route'],receipt=rec)
    if variant=='same' and guarded!='pilot':
        q=copy.deepcopy(q)
        q['B']['hex']='21ca09d129d0'
        delta=wire(q)
        reject('binding'+name,lambda:joint.plan(delta,h(delta)),'ANCHOR',digest=h(delta))
        q['A']['hex']='21ca09d129d0'
        reject('stale'+name,lambda:joint.plan(wire(q),h(raw)),'unbound',digest=h(wire(q)))
        for kind in ('gap','contract'):
            c=copy.deepcopy(p)
            if kind=='gap':
                del c['nodes']['gap/0']
                c['nodes']['inventory']['needs'].remove('gap/0')
            else:c['request']['contract']='wrong'
            try:
                audit.review(c,bytes.fromhex(obj['hex']),bytes.fromhex(alt['hex']),h(raw))
                offline='incomplete'
            except ValueError as exc:offline=str(exc)
            assert offline==('incomplete' if len(sys.argv)>3 else ('missing R7 premise' if kind=='gap' else 'R7 contract mismatch')),offline
            reject(kind+name,lambda:joint.dispatch(raw,h(raw),c,folder/'illegal'),'P1 replay mismatch',mutant=h(wire(c)),offline=offline)
exercise(32,'same')
if guarded=='pilot':sys.exit(0)
for bits,var in [(64,'same'),(64,'change'),(32,'change'),(64,'leaf')]:exercise(bits,var)
obj=runpy.run_path(str(next(P.cwd().glob('00-*分类/03-*/1.4-*/01-*/20261214-R14-r6/独立复验/independent.py'))))['obj']
for pad,stem in [(21,'_bird'),(33,'_port')]:
    section=[(stem,'55 8bec 50 8b4508 83e02f 8945fc 8b45fc 83c404 5dc3',None)]
    a=obj(32,section,pad=pad)
    t=dict(sha256=h(a),source=h(wire(section)),recipe=h(wire(pad)),contract='lab-coff/v1',roots=[stem],open=[],origin={stem:['arithmetic and']})
    for mode in ['complete','missing','origin','attribute']:
        b=a
        u=copy.deepcopy(t)
        if mode=='origin':u['origin'][stem]=['changed']
        if mode=='attribute':
            b=a[:59]+bytes([a[59]^128])+a[60:]
            u.update(sha256=h(b))
        trust=[t,u] if mode!='missing' else None
        p=joint.coff(a,b,trust)
        ok(mode+stem,A=h(a),B=h(b),trust=h(wire(trust)),packet=h(wire(p)),route=p['route'],spans=p['spans'])
        assert p['fast'] is None and p['request'] is None and all(x['status']=='OPEN' for x in p['nodes'].values())
        assert mode!='complete' or p['route']=='NEXT'
        assert mode!='missing' or p['route']=='HOLD'
        assert mode!='origin' or p['route']!='NEXT'
        assert mode!='attribute' or ['delta',[59,60],[59,60]] in p['spans']
seq=[bytes(p) for n in range(6) for p in itertools.product(range(2),repeat=n)]
for a,b in itertools.product(seq,repeat=2):
    spans=joint.intervals(a,b)
    expected=['A-only' if j is None else 'B-only' if i is None else 'same' if i==j else 'delta' for i,j in itertools.zip_longest(a,b)]
    assert [kind for kind,(x,y),(u,v) in spans for _ in range(max(y-x,v-u))]==expected
    assert [[{'A-only':'B-only','B-only':'A-only'}.get(key,key),v,u] for key,u,v in spans]==joint.intervals(b,a)
ok('exhaustive',pairs=len(seq)**2)
nodes={'whole':['a','z'],'a':['b'],'b':['a'],'z':['z']}
assert joint.dependencies({k:{'needs':v} for k,v in nodes.items()})==[['a','b'],['z']]
ok('two-components')
expected=[['test',n,'f'+str(n),h(a),h(b)] for n in [2,3]]
packet=h(wire(p))
rows=[dict(slot=s,P1=packet,seal=h(wire([s,packet]))) for s in expected]
ok('two-positions',receipt=ledger.reconcile(expected,rows))
reject('swap',lambda:ledger.reconcile(expected,rows[::-1]),'wrong position')

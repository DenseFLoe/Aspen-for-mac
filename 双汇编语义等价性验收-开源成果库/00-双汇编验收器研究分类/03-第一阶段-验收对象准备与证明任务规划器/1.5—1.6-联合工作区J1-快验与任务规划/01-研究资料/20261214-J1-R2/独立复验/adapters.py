"""Fresh blocked inputs and exact roster checks. Never execute COFF fixtures."""
from pathlib import Path
import sys, json, hashlib, copy, runpy
import inventory as m
if not __debug__:raise RuntimeError('assertions required')
def h(x):return hashlib.sha256(x).hexdigest()
def wire(x):return json.dumps(x,ensure_ascii=False,sort_keys=True,separators=(',',':')).encode()
def digest(x):return h(wire(x))
home=Path(__file__).parent
sheet=h((home/'sealed.json').read_bytes())
assert sheet==(home/'sealed.sha256').read_text().split()[0]
extra=h((home/'附卷.md').read_bytes())
assert extra=='d5f70bdcd209d47920974ce87e9452032238135c313d939d19bc4cbcd7dbfa05'
out=Path(sys.argv[1])
out.mkdir(exist_ok=False)
def log(label,**facts):
    print(label)
    with (out/'adapters.jsonl').open('ab') as f:f.write(wire(dict(test=label,**facts))+b'\n')
def reject(label,fn):
    try:fn()
    except ValueError as why:log(label,observed=str(why))
    else:raise AssertionError(label)
def closed(p):
    assert p['state']=='BLOCKED' and p['semantic']=='UNDECIDED' and p['route']=='HOLD' and p['authority']=='none'
    assert not p['links']['missing']
    assert all(t['state'] in ['UNKNOWN','PENDING','BLOCKED'] and t['owner'] for t in p['nodes'].values())
builder=next(Path.cwd().glob('00-*分类/03-*/1.4-*/01-*/20261214-R14-r6/独立复验/independent.py'))
obj=runpy.run_path(str(builder))['obj']
log('seal',sealed=sheet,extra=extra,inventory=h(Path(m.__file__).read_bytes()),builder=h(builder.read_bytes()))
def cases():
    base=[('saffron','89d0 c3',None),('paprika','89c8 c3',None),('thyme','90 e8 00000000 c3',(2,0)),('cumin','90 e8 00000000 c3',(2,0))]
    for i,key in enumerate(['pad17','pad41','switched','omitted','unknown','malformed'],1):
        pad=41 if key=='pad41' else 17
        target=list(base)
        if key=='switched':target[-1]=('cumin',base[-1][1],(2,3))
        if key=='omitted':target.pop()
        inputs=[obj(64,side,pad) for side in [base,target]]
        trust=[dict(sha256=h(raw),source=digest(side),recipe=digest([64,pad]),contract='lab-coff/v1',roots=sorted(x[0] for x in side),
                    open=[],origin={u[0]:['fixture '+u[1]] for u in side}) for raw,side in zip(inputs,[base,target])]
        if key=='unknown':trust[1]['open']=['independent unresolved input']
        if key=='malformed':inputs=[bytes.fromhex('00ff00'),bytes.fromhex('00ff')];trust=None
        p=m.joint.coff(*inputs,trust)
        s=['new',i,key,*map(h,inputs)]
        pin=digest(p)
        up=digest(p['upstream'])
        r=m.coff(s,p,*inputs,up,pin)
        closed(r)
        assert r['slot']==s and r['source']==pin and r['upstream']==up
        assert all(r['nodes'][k]['evidence']==digest(t['evidence']) and r['nodes'][k]['needs'][:len(t['needs'])]==t['needs'] for k,t in p['nodes'].items())
        if key=='malformed':
            assert r['nodes']['A/whole']['state']==r['nodes']['B/whole']['state']=='UNKNOWN'
        links=[]
        for side,src in zip(p['upstream'].get('sides',[]),'AB'):
            for j,u in enumerate(side['units']):
                name=src+'/units/'+str(j)
                for ii,t in enumerate(u['edges']):
                    if t[1]!='call':continue
                    k=name+'/edge/'+str(ii)
                    link=r['nodes'][k]
                    targets=[side['units'][int(n.split('/')[-1])]['name'] for n in link['needs']]
                    links.append([src,u['name'],t[3],targets,link['state']])
                    if str(t[3]).startswith('@'):
                        assert targets==[t[3][1:]] or link['state']=='UNKNOWN'
                    else:assert link['state']=='UNKNOWN'
        log(key,summary=m.summary(r),trust=digest(trust),calls=links,unmatched=p['upstream'].get('unmatched'),upstream=up)
        if key=='pad17':
            z=copy.deepcopy(p)
            z['nodes'].pop('gap/0')
            reject('stale-packet',lambda:m.coff(s,z,*inputs,up,pin))
            if sys.argv[2]=='pilot':return
cases()
if sys.argv[2]=='pilot':sys.exit(0)
for nl in ['\r\n','\n']:
    rec=dict(program_1_path='a',program_2_path='b',program_1_code=nl.join(['or %edx,%eax','','or %edx,%eax','# end']),
             program_2_code='or %edx,%eax'+nl,problem_def_in=['eax','edx'],problem_live_out=['eax'])
    p=m.public(1,rec)
    closed(p)
    assert set(p['nodes'])=={'A/line/0','A/line/1','A/line/2','A/line/3','B/line/0','A/contract','B/contract'}
    assert p['nodes']['A/line/0']==p['nodes']['A/line/2']
    t=m.public(1,dict(rec,problem_live_out=['edx']))
    closed(t)
    assert {k for k in t['nodes'] if t['nodes'][k]!=p['nodes'][k]}=={'A/contract','B/contract'}
    log('source-layout',nl=nl,base=m.summary(p),changed=m.summary(t))
    reject('missing-B',lambda:m.public(1,dict(rec,program_2_code='')))
raw=b'EXAMPLE-001'
for cut in [6,8]:
    a=dict(sha256=h(raw),image_base=256*cut,ranges=[dict(start=0,end=cut),dict(start=cut,end=11)],size=11,
           sections=[dict(rva=32,size=11)],entry_rva=32,mode='x64')
    rec=dict(handoff='HOLD',independent_B=False,original=h(raw),scopes={'A':a})
    p=m.product(1,rec)
    closed(p)
    assert set(p['nodes'])=={'A/file/0','A/file/1','A/virtual/0','A/entry','B/whole'} and p['nodes']['B/whole']['state']=='UNKNOWN'
    log('layout'+str(cut),summary=m.summary(p))
    a['ranges'][-1]['end']=10
    reject('lost-tail',lambda:m.product(1,rec))
    a['ranges'][-1]['end']=11
    reject('wrong-A',lambda:m.product(1,dict(rec,original=h(b'different'))))
    reject('supply-B',lambda:m.product(1,dict(rec,independent_B=True)))
p=m.product(1,dict(rec,scopes={}))
closed(p)
assert set(p['nodes'])=={'A/whole','B/whole'} and all(t['state']=='UNKNOWN' for t in p['nodes'].values())
log('no-concrete-side',summary=m.summary(p))
rows=[m.summary(m.product(i,rec)) for i in [1,2]]
m.reconcile(rows,copy.deepcopy(rows))
log('two-slots',rows=rows)
reject('repeated-slot',lambda:m.reconcile([rows[0]]*2,[rows[0]]*2))
reject('missing',lambda:m.reconcile(rows,rows[:-1]))
reject('swapped',lambda:m.reconcile(rows,rows[::-1]))
reject('forged-digest',lambda:m.reconcile(rows,[rows[0],dict(rows[1],digest=h(b''))]))
reject('empty',lambda:m.reconcile([],[]))
changed=copy.deepcopy(rows)
changed[1]['slot'][1]=2.0
reject('typed-slot',lambda:m.reconcile(rows,changed))

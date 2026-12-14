"""Additional independent function-symbol cases. Use R14 guard and the same environment as adapters.py."""
from pathlib import Path
import hashlib, json, runpy, sys
import inventory as m
if not __debug__:raise RuntimeError('assertions required')
def h(x):return hashlib.sha256(x).hexdigest()
def wire(x):return json.dumps(x,sort_keys=True,separators=(',',':'),ensure_ascii=False).encode()
def digest(x):return h(wire(x))
paper=Path(__file__).with_name('具名加卷.md')
assert h(paper.read_bytes())=='f25619f34e5ec5d133d18bfb5e220887d5b234980a9b02644ba0b2485e3dd8db'
builder=next(Path.cwd().glob('00-*分类/03-*/1.4-*/01-*/20261214-R14-r6/独立复验/independent.py'))
assert h(builder.read_bytes())=='7ae69ef02dea73aa995fcf6af3816ea605a25b879bb8ce48be5b0379c9fb7bcf'
obj=runpy.run_path(str(builder))['obj']
out=Path(sys.argv[1])
out.mkdir(exist_ok=False)
def log(**facts):
    with (out/'symbols.jsonl').open('ab') as f:f.write(wire(facts)+b'\n')
log(sheet=h(paper.read_bytes()),builder=h(builder.read_bytes()),inventory=h(Path(m.__file__).read_bytes()))
def make(layout,cyclic,change):
    names=['jade','lava','mica','opal'] if layout==1 else ['opal','mica','lava','jade']
    pad=23 if layout==1 else 35
    if cyclic:
        names+=['zinc','pyre']
        expected={'jade':'mica','mica':'lava' if change else 'jade','zinc':'zinc','pyre':'jade'}
    else:expected={'jade':'opal' if change else 'lava','mica':'lava'}
    units=[]
    for name in names:
        if name not in expected:
            units.append((name,'09c8 c3' if name=='lava' else '29d0 c3',None))
        else:
            units.append((name,('09d0 89c1' if cyclic else '89c8 90')+' e8 00000000 c3',
                          (5 if cyclic else 4,3*names.index(expected[name])+2)))
    raw=obj(64,units,pad)
    tr=dict(sha256=h(raw),source=digest(units),recipe=digest([64,pad]),contract='lab-coff/v1',roots=sorted(names),open=[],
            origin={u[0]:['fixture '+u[1]] for u in units})
    return raw,tr,expected
for i,(layout,cyclic,change) in enumerate([(1,False,False),(2,False,False),(2,False,True),(1,True,False),(2,True,False),(1,True,True)],1):
    a,ta,ga=make(layout,cyclic,False)
    b,tb,gb=make(layout,cyclic,change)
    assert sum(x!=y for x,y in zip(a,b,strict=True))==int(change)
    p=m.joint.coff(a,b,[ta,tb])
    r=m.coff(['symbols',i,h(a),h(b)],p,a,b,digest(p['upstream']),digest(p))
    assert r['route']=='HOLD' and r['state']=='BLOCKED' and r['authority']=='none' and r['semantic']=='UNDECIDED'
    got=[]
    groups=[]
    for s,side,exp in zip('AB',p['upstream']['sides'],[ga,gb],strict=True):
        keys={u['name']:s+'/units/'+str(j) for j,u in enumerate(side['units'])}
        assert len(keys)==len(exp)+2
        edges={}
        for u in side['units']:
            tag=u['name']
            calls=[j for j,v in enumerate(u['edges']) if v[1]=='call']
            assert len(calls)==int(tag in exp)
            if not calls:continue
            name=keys[tag]+'/edge/'+str(calls[0])
            v=r['nodes'][name]
            assert name in r['nodes'][keys[tag]]['needs'] and v['needs']==[keys[exp[tag]]],(i,name,v)
            edges[tag]=name
            got.append([s,tag,name,exp[tag],v['needs'][0],v['state'],r['nodes'][keys[tag]]['state']])
        if cyclic:
            groups.append(sorted([keys['zinc'],edges['zinc']]))
            blocked=['zinc']
            if exp['mica']=='jade':
                groups.append(sorted([keys['jade'],edges['jade'],keys['mica'],edges['mica']]))
                blocked+=['jade','mica','pyre']
            for t in blocked:
                assert all(r['nodes'][k]['state']=='BLOCKED' for k in [keys[t],edges[t]])
    assert sorted(groups)==r['links']['cycles']
    print(i,len(got),len(groups))
    log(case=i,layout=layout,expected=[ga,gb],observed=got,groups=sorted(groups),summary=m.summary(r),trust=digest([ta,tb]))
    if sys.argv[2]=='pilot':break

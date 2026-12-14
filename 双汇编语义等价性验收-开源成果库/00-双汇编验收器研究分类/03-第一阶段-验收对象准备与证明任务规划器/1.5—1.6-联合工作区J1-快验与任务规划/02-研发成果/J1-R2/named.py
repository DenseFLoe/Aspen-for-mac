"""Explicit function symbols against unresolved section references. No execution."""
import sys, runpy
from pathlib import Path
from inventory import coff, joint, require, sha, canon, summary
from replay import save

builder=next(joint.LIB.glob('00-*分类/03-*/1.4-*/01-*/20261214-R14-r6/独立复验/independent.py'))
require(sha(builder.read_bytes())=='7ae69ef02dea73aa995fcf6af3816ea605a25b879bb8ce48be5b0379c9fb7bcf','builder')
obj=runpy.run_path(str(builder))['obj']


def fixture(targets,pad):
    names=['apple','berry','citrus','date']
    units=[(n,'89d0 c3' if t is None else 'e8 00000000 c3',None if t is None else (1,3*t+2))
           for n,t in zip(names,targets,strict=True)]
    raw=obj(64,units,pad)
    tr=dict(sha256=sha(raw),source=sha(canon(units)),recipe=sha(canon([64,pad])),
            contract='lab-coff/v1',roots=sorted(names),open=[],
            origin={u[0]:['fixture '+u[1]] for u in units})
    return raw,tr


def main(out,pilot):
    out.mkdir(exist_ok=False)
    shared=[None,None,0,0]
    for i,(key,pad,other) in enumerate([('shared',9,shared),('relaid',57,shared),
            ('retarget',9,[None,None,0,1]),('mutual',9,[None,None,3,2]),
            ('self',9,[None,None,2,2])]):
        (a,ta),(b,tb)=fixture(shared,pad),fixture(other,pad)
        p=joint.coff(a,b,[ta,tb])
        slot=['named',i,key,sha(a),sha(b)]
        r=coff(slot,p,a,b,p['frozen'],sha(canon(p)))
        observed=[]
        for side,tg in zip('AB',[shared,other]):
            for j,idx in enumerate(tg):
                if idx is None:
                    continue
                name=f'{side}/units/{j}/edge/0'
                node=r['nodes'][name]
                observed.append([name,node['needs'],node['state']])
                require(node['needs']==[f'{side}/units/{idx}'] or
                        (not node['needs'] and node['state']=='UNKNOWN'),'wrong binding')
        save(out/'named.jsonl',dict(key=key,expected=[shared,other],observed=observed,
            groups=r['links']['cycles'],summary=summary(r)))
        if pilot:break


if __name__=='__main__':
    main(Path(sys.argv[1]),sys.argv[2]=='pilot')

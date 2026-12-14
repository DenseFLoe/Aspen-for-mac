"""Freeze the paper first. Run only under R14-v0.2/guard.py. PYTHONPATH needs r4, r5 and the pinned dependencies."""
import gzip, sys, copy
from pathlib import Path
import experiment as exp
import audit14 as old
import gate5 as new
from inspect13 import scan
from lab import sha, canon, digest, dump, read, put, table, check, now, objid

here=Path(__file__).resolve().parent
allowed={'NEXT':['NEXT'],'SAFE':['NEXT','HOLD'],'HOLD':['HOLD'],'BLOCK':['HOLD','RETURN']}

def input_data(folder,q):
    built=[exp.build(folder/role,q[k],q['mode']) for role,k in zip('AB','ab')]
    raw,tr,info=map(list,zip(*built))
    tr=copy.deepcopy(tr)
    sides=[scan(old.recover_object(b,s)) for b,s in zip(raw,'AB')]
    template=old.claims(sides)
    k=q['change']
    replay=None
    if k=='wrong-sha':tr[0]['sha256']=sha(raw[0]+b'!')
    elif k=='no-origin':tr[0].pop('origin')
    elif k=='empty-origin':tr[1]['origin'][tr[1]['roots'][0]]=[]
    elif k=='missing-root':tr[0]['roots'].pop()
    elif k=='recipe':tr[1]['recipe']='absent'
    elif k=='open':tr[0]['open']=['scope?']
    elif k=='none':tr=None
    elif k=='swap':
        x,y=template['pairs'][:2]
        x[2],y[2]=y[2],x[2]
    elif k=='bad-replay':
        replay=[]
        for role,t in zip('AB',tr):
            b,t2,_=exp.build(folder/('repeat'+role),q[role.lower()],q['mode'])
            replay.append(dict(object=b,source=t2['source'],recipe=t2['recipe']))
        replay[1]['recipe']=sha(b'other recipe')
    else:check(k in ('','omit','duplicate'),'bad test')
    claim=canon(template)
    if k=='duplicate':claim=b'{"objects":[],'+claim[1:]
    elif k=='omit':claim=None
    return raw,tr,claim,replay,info

def exercise(folder,q):
    raw,tr,claim,replay,info=input_data(folder,q)
    packets={}
    for name,fn in [('r4',old.inspect_pair),('r5',new.inspect_pair)]:
        packet=fn(*raw,copy.deepcopy(tr),claim,copy.deepcopy(replay))
        packets[name]=packet
        check(packet['semantic']=='UNDECIDED' and packet['authority']=='none' and
              packet['to15']==[] and packet['whole_pair'] is True and
              packet['to16']['active']==(packet['route']=='NEXT'),'authority violation')
        if packet['route']=='NEXT':
            check([s['sha256'] for s in packet['sides']]==[sha(b) for b in raw],'identity')
            check(all(sum(i['size'] for i in a)==len(b) for a,b in zip(packet['to16']['all_ranges'],raw))
                  and len(packet['to16']['all_ranges'])==2,'incomplete ranges')
            check(packet['to16']['original_graphs']==[s['graph'] for s in packet['sides']],'graph handoff')
    return dict(id=q['id'],paper=objid(q),input_sha=[sha(b) for b in raw],builds=info,trust=tr,
                submitted=None if claim is None else claim.decode(),replay=[dict(t,object=sha(t['object'])) for t in replay or []],
                **packets)

def main(out,pilot):
    frozen=here/'seal.json'
    for k,v in read(frozen).items():
        check(digest(here/k)==v,k)
    out.mkdir(parents=True,exist_ok=False)
    if pilot:
        q='unsigned leaf(unsigned x){return x+18u;}'
        paper=[dict(id='P'+str(i),group='pilot',goal='SAFE',why='smoke',a=q,b=q,mode=mode,change='')
               for i,mode in enumerate(['c320','g642'])]
    else:
        paper=read(here/'questions.json')
    check(len({q['id'] for q in paper})==len(paper),'duplicate question')
    audit=dict(start=now(),pilot=pilot,seal=digest(frozen),old=digest(old.__file__),new=digest(new.__file__))
    dump(out/'run.json',audit)
    scores=[]
    for q in paper:
        item=exercise(out/'jobs'/q['id'],q)
        dest=out/'details'/(q['id']+'.json.gz')
        put(dest,gzip.compress(canon(item),mtime=0))
        v=item['r5']['route']
        goal=q['goal']
        scores.append(dict(id=q['id'],group=q['group'],reason=q['why'],goal=goal,
            r4=item['r4']['route'],r5=v,false_next=int(goal in ('BLOCK','HOLD') and v=='NEXT'),
            conforms=int(v in allowed[goal]),detail=digest(dest)))
        table(out/'scores.csv',scores)
        print(q['id'],goal,item['r4']['route'],v,scores[-1]['conforms'],flush=True)
    audit.update(end=now(),scores=digest(out/'scores.csv'),count=len(scores),
                 wrong_next=sum(s['false_next'] for s in scores),
                 discrepancies=[s['id'] for s in scores if not s['conforms']])
    dump(out/'run.json',audit)
    check(not audit['discrepancies'],audit)

if __name__=='__main__':
    main(Path(sys.argv[1]).resolve(),'pilot' in sys.argv)

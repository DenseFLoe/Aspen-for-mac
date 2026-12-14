"""Separate address-based scoring and outcome retention tests for blocks14."""
import paths14
from lab import *
from independent13 import check_raw
from block_gold import C,P as PROGRAM
from joint_controls import fresh,pin
from receiver14 import ticket,receive
from match14 import match
from blocks14 import expand
from reference14 import score
from scoreall import totals
from reaudit14 import rerate
def controls(d):
    dump(d/'plan.json',dict(time=now(),fixture=stamp(SRC14/'block_gold.py'),rules=stamp(SRC14/'blocks14.py'),definitions=PROGRAM,truth=C))
    saved={};labels=[];rows=[];unresolved=[]
    for bits in (32,64):
        for name,(body,expected,direct) in PROGRAM.items():
            b=bytes.fromhex(body);other=check_raw(bits,b)
            rels=[(x['at'],x['direct']-0x400000) for x in other if x['direct'] is not None]
            check(rels==direct and sum(x['size'] for x in other)==len(b),(name,'hand displacement'))
            for side in 'AB':
                v=fresh(b,side,name,bits)
                f,_,t,p,g=v
                starts=[int(x['id'].split(':')[1]) for x in g['blocks']]
                check(expected==starts,(name,expected,starts))
                code=side+str(bits)+name
                saved[code]=v
                put(d/'inputs'/(code+'.json'),canon(dict(freeze=f,table=t,graph=g,hex=b.hex(),alternate=other)))
            labels.append(dict(name=name,bits=bits,size=len(b),blocks=len(expected),targets=len(direct),sha256=sha(b)))
        for title,l,r,truth,ua,ub in C:
            seen={}
            for rev in (False,True):
                left,right=(r,l) if rev else (l,r)
                a=saved['A'+str(bits)+left];b=saved['B'+str(bits)+right]
                names=lambda z:['c:'+str(x) for x in z]
                gold=dict(positive=[[names(x),names(y)][::(-1 if rev else 1)] for x,y in truth],
                             unpaired=[names(ua),names(ub)][::(-1 if rev else 1)])
                pins=pin(a,b);p=match(a,b,pins,granularity='atom')
                receipt=receive(a,b,ticket(pins,granularity='atom'),canon(p))
                check(receipt['state']=='PENDING',(title,receipt['state']))
                extra=expand(a,b,p,receipt)
                trial=title+str(bits)+('R' if rev else 'F')
                obj=dict(A=left,B=right,inputs=pins,manual=gold,base=p,delivery=receipt,extension=extra)
                for s,arg in zip('AB',(a,b)):
                    g=arg[-1];side=receipt['direct'][s]
                    check(side['inventory']==g['to16'] and extra['direct'][s]==objid(side),'direct obligations')
                    unresolved.append(dict(case=trial,side=s,name=arg[0]['case'],divergence=len(side['loops']),
                       unknown=sum(e['kind'].startswith('unknown.') for e in g['edges']),
                       trap=sum(e['kind']=='trap' for e in g['edges']),orphan=len(g['orphan_rows']),
                       open_exits=len(side['inventory']['open_exits']),units=len(g['atoms']),retained=len(extra['all_atoms'][s])))
                obj['scores']={}
                for key,o in [('base',p),('groups',dict(units=p['units'],candidates=extra['hypotheses'],to16=extra,to15=[]))]:
                    report,detail=score(o,gold)
                    check(dict(detail['labels'])==rerate(o['candidates'],gold)[0],'scoring')
                    obj['scores'][key]=detail
                    sets={(tuple(c['A']),tuple(c['B'])) for c in o['candidates']}
                    if rev:check({(b,a) for a,b in sets}==seen[key],'reverse loss')
                    else:seen[key]=sets
                    rows.append(dict(trial=trial,case=title,policy=key,bits=str(bits),reverse=str(rev),**report))
                put(d/'pairs'/(trial+'.json'),canon(obj))
    table(d/'inputs.csv',labels);table(d/'retained.csv',unresolved)
    table(d/'scores.csv',rows);table(d/'groups.csv',totals(rows,['policy','case']))
    aggregate=totals(rows,['policy']);table(d/'summary.csv',aggregate)
    for r in aggregate:print(r)
if __name__=='__main__':controls(P(sys.argv[1]).resolve()/'blocks')

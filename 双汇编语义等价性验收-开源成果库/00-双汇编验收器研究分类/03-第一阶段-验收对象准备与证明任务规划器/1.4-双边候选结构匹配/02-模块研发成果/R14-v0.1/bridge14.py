"""Join archived R12 cases through separately persisted R13 tables and R14 candidate packets."""
import paths14
from lab import *
from bridge12 import selected,inputs
from match14 import match
from transfer13 import identity
from receiver14 import receive,ticket,closed
def consume(out,up):
    d=out/'r12';items=[]
    for rec in selected():
        n=rec['case'];pair,origin=inputs(rec)
        check(canon(load(up/'r12/origin'/(n+'.json')))==canon(origin),'R12 origin')
        events=0;conflicts=0;open_exits=0;calls=0;unknowns=0;cs=0
        if pair is None:
            final=closed('stale R12 manifest; no usable side',rec,rec['result_sha'],origin)
        else:
            pins={s:identity(arg) for s,arg in zip('AB',pair)}
            args=[]
            for s,expected in zip('AB',pair):
                x=load(up/'r12/graphs'/(n+s+'.json'))
                arg=(x['freeze'],expected[1],x['table'],pins[s]['manifest'],x['graph'])
                check(canon(identity(arg))==canon(pins[s]),'graph/receipt')
                args.append(arg)
            f=ticket(pins)
            dump(d/'tickets'/(n+'.json'),f)
            raw=canon(match(*args,pins))
            put(d/'candidate'/(n+'.json'),raw)
            packet=parse(raw)
            final=receive(*args,load(d/'tickets'/(n+'.json')),raw)
            check((final['state']=='HOLD_ALL')==(n=='mixed'),(n,final.get('reason')))
            for s,v in zip('AB',args):
                g=v[-1];side=final['direct'][s]
                check(side['state']=='PENDING' and side['input_state']==rec['status'],'upstream disposition')
                check(canon(side['events'])==canon(v[2]['events']),'event loss')
                check(canon(side['inventory'])==canon(g['to16']),'exit loss')
                cnt=sum(x['kind']=='conflicting-row' for x in side['open_regions'])
                check(cnt==sum(r['status']=='conflict' for r in g['rows']),'row contradiction disappeared')
                conflicts+=cnt;events+=len(side['events'])
                calls+=len(g['to16']['calls']);open_exits+=len(g['to16']['open_exits'])
                unknowns+=sum(x['kind']=='unknown-region' for x in side['open_regions'])
            cs=len(packet.get('candidates',[]))
        check(final['whole_pair'] and not final['to15'],'upstream slice cannot close')
        dump(d/'transfer'/(n+'.json'),final)
        items.append(dict(case=n,upstream=rec['status'],received=final['state'],events=events,conflicts=conflicts,
                           unknown_spans=unknowns,calls=calls,open_exits=open_exits,candidates=cs,fast=len(final['to15'])))
    table(d/'summary.csv',items);totals={k:sum(v[k] for v in items) for k in items[0] if type(items[0][k]) is int}
    check(totals['events']==624 and totals['conflicts']==60 and totals['calls']==4,'population drift')
    print(len(items),sum(x['received']=='HOLD_ALL' for x in items),totals)
if __name__=='__main__':consume(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve())

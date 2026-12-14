"""Check actual R13 traversal budget crossing into the joint interface."""
import paths14
from lab import *
from limits13 import bounded
from transfer13 import identity
from receiver14 import receive,ticket
from match14 import match
def test(root,origin):
    items=[]
    for name in ('below','exhausted','reversed'):
        v=load(origin/'limits'/(name+'.json'))
        a=(v['freeze'],bytes.fromhex(v['hex']),v['table'],objid(v['freeze']),v['graph'])
        b=bounded(999,False,'B')
        pins={'A':identity(a),'B':identity(b)}
        packet=match(a,b,pins)
        result=receive(a,b,ticket(pins),canon(packet))
        check(result['state']=='PENDING' and result['direct']['A']==v['direct'],'resource not transferred')
        resource=sum(u['kind']=='resource' for u in result['direct']['A']['alternative_entry_tasks'])
        items.append(dict(case=name,budget_events=resource,
             orphan=len(result['direct']['A']['orphans']),suggested=len(packet['to15']),forwarded=len(result['to15']),
             pending=result['whole_pair'],body_atoms=len(packet['to16']['all_atoms']['A'])))
        put(root/(name+'.json'),canon(dict(ticket=ticket(pins),packet=packet,receipt=result)))
        print(items[-1],flush=True)
    table(root/'summary.csv',items)
    check(all(not r['forwarded'] for r in items if r['budget_events']),'resource case still emits a raw-byte request')
    check(items[0]['forwarded']==1 and not any(v['suggested'] for v in items[1:]),'inconsistent handling')
if __name__=='__main__':test(P(sys.argv[1]).resolve()/'limits-ok',P(sys.argv[2]).resolve())

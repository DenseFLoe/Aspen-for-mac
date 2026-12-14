"""Symmetry check. Cleanly separate named, entry-only, positional, and hidden-location evidence."""
import paths14
from lab import *
from sym13 import ORDERS,VIEWS,validate_order,input_view
from itertools import permutations,product
from match14 import match
from receiver14 import receive,ticket
from transfer13 import identity
from reference14 import score
from copy import deepcopy
def trial(dest,src,up):
    check(not dest.exists(),'fresh score location')
    rows=[];adverse=[];fixed=[];alts=[];ns=ORDERS
    check(len(ns)==6,'symmetries')
    def field(n,s,v):
        path=src/n;raw=(path/'sym.exe').read_bytes()
        report=load(up/'bind'/(n+'-'+v+'-'+s+'.json'))
        check(report['input']==validate_order(path,n),'source history')
        arg,d=input_view(raw,s,v,n if v=='origins' else None)
        check(d==report['direct'] and identity(arg)==report['identity'],'receipt')
        return arg
    def name(i):return 'c:'+str(i)
    for n in ns:
        target=[('A'+n).index(c) for c in 'ABCD']
        gold=dict(positive=[[[name(i)],[name(j)]] for i,j in enumerate(target)],unpaired=[[],[]])
        alts.append([i-1 for i in target[1:]])
        for v in VIEWS:
            a=field('BCD','A',v);b=field(n,'B',v)
            pins=dict(A=identity(a),B=identity(b))
            for method in ('names','context'):
                pk=match(a,b,pins,method,'atom');t=ticket(pins,method,'atom')
                ack=receive(a,b,t,canon(pk))
                check(ack['state']=='PENDING' and ack['whole_pair'] and all(ack['direct'][s]['whole_side'] for s in 'AB'),
                      'whole scope')
                r,detail=score(pk,gold)
                rows.append(dict(order=n,view=v,method=method,packet=objid(pk),**r))
                bundle=dict(ticket=t,packet=pk,delivery=ack)
                loc=dest/'packets'/(objid(pk)+'.json')
                if loc.exists():check(canon(bundle)==loc.read_bytes(),'payload drift')
                else:put(loc,canon(bundle))
                dump(dest/'scores'/(n+'-'+v+'-'+method+'.json'),dict(packet=objid(pk),gold=gold,rating=detail))
                if v=='origins' and n!='BCD' and method=='names':
                    other=field('BCD','B',v);changed=dict(A=pins['A'],B=identity(other))
                    bad=match(a,other,changed,method,'atom')
                    old_ack=receive(a,other,t,canon(bad))
                    new_ack=receive(a,other,ticket(changed,method,'atom'),canon(bad))
                    check(old_ack['state']=='HOLD_ALL' and new_ack['state']=='PENDING' and
                          other[1]==b[1] and identity(other)!=identity(b),'origin change')
                    bad_score,_=score(bad,gold)
                    adverse.append(dict(expected=n,wrong_source='BCD',image=sha(b[1]),correct=bad_score['correct'],
                          wrong=bad_score['wrong'],missing=bad_score['missing'],pinned=old_ack['state'],
                          replacement=new_ack['state']))
    check(alts==[[0,1,2],[0,2,1],[1,0,2],[2,0,1],[1,2,0],[2,1,0]],'projection used in Lean')
    for g,h in product(ns,ns):
        fixed.append(dict(guess=g,actual=h,subhits=sum(a==b for a,b in zip(g,h)),all_equal=g==h))
    for g in ns:check(sum(r['subhits'] for r in fixed if r['guess']==g)==6,'six hits')
    coverage=[]
    for i,j in product(range(3),repeat=2):
        chosen=[n for n,slots in zip(ns,alts) if slots[i]==j]
        check(len(chosen)==2,'two witnesses')
        coverage.append(dict(origin='BCD'[i],offset=j+1,witness=','.join(chosen)))
    summary=[]
    for v,m in product(VIEWS,['names','context']):
        group=[r for r in rows if (r['view'],r['method'])==(v,m)]
        unique=len({r['packet'] for r in group})
        check(len(group)==6 and unique==(6 if v=='origins' else 1),'symmetric packets')
        summary.append(dict(view=v,method=m,unique=unique,
             **{k:sum(r[k] for r in group) for k in ['expected','correct','wrong','missing','units','unmatched','ambiguous','fast']}))
    table(dest/'summary.csv',summary);table(dest/'roles.csv',coverage);table(dest/'guesses.csv',fixed)
    table(dest/'ratings.csv',rows);table(dest/'reissued.csv',adverse);dump(dest/'placements.json',alts)
    rec,out,err=run(dest,'proof',[LEAN,SRC14/'Invisible14.lean'])
    check(b'sorryAx' not in out and not err and out.count(b"Invisible14.")==4,'Lean log')
    print('worlds 6 paired checks',len(fixed),'ratings',len(rows),'changed receipts',len(adverse))
if __name__=='__main__':trial(*[P(p).resolve() for p in sys.argv[1:]])

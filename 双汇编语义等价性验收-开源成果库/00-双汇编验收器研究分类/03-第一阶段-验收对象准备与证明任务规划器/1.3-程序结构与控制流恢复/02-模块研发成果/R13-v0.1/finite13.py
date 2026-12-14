"""Small total enumeration of relational outcomes, independent of any instruction semantics.
3 internal states, 2 observable terminal events, any subset of successors, start at state zero.
A reachable dead internal state is reported as an incomplete description, not a silent success.
"""
from lab import *
from collections import Counter,defaultdict
from itertools import product
RETURN,FAULT,DIVERGE,STUCK=1,2,4,8
NAMES={1:'normal',2:'exception',4:'may-diverge',8:'missing-successor'}
def decode(k):
    return '+'.join(v for flag,v in NAMES.items() if k&flag)
def graph(v):
    return [[j for j in range(5) if v&(1<<(5*i+j))] for i in range(3)]
def simple_paths(g,start,budget=1000):
    outcome=0;traces={};work=[(start,())];count=0
    while work and count<budget:
        i,prior=work.pop();count+=1
        if i==3:tag=RETURN
        elif i==4:tag=FAULT
        elif i in prior:tag=DIVERGE
        elif not g[i]:tag=STUCK
        else:
            work.extend((j,prior+(i,)) for j in g[i]);continue
        traces.setdefault(tag,prior+(i,));outcome|=tag
    return outcome,dict(paths={NAMES[tag]:p for tag,p in traces.items()},remaining=work,steps=count)
def fixed(g):
    # Least fixed point for finite events plus a greatest one for an infinite path.
    events=[0 if row else STUCK for row in g]+[RETURN,FAULT]
    alive={0,1,2}
    while True:
        future=events.copy()
        for i,row in enumerate(g):
            for j in row:future[i]|=events[j]
        follow={i for i,row in enumerate(g) if any(j in alive for j in row)}
        if future==events and follow==alive:break
        alive=follow;events=future
    return tuple(events[i]|(DIVERGE if i in alive else 0) for i in range(3))
def samples():
    return dict(
        normal_only=[[3],[],[]],
        exception_only=[[4],[],[]],
        nondeterministic_fault=[[3,1],[4],[]],
        nondeterministic_spin=[[3,1],[1],[]],
        silent_dead_end=[[3,1],[],[]],
        hidden_long_path=[[1],[2],[4]],
        infinite_with_option=[[0,3],[],[]],
        cycle_in_unreachable=[[3],[1],[2]],
        normal_join=[[1,2],[2],[3]],
        two_choices_two_events=[[1,2],[3],[4]],
        never_finishes=[[0],[],[]])
def run_all(base):
    d=base/'finite';counts=Counter();first={};raw=[];alter=[];agreed=0
    for val in range(1<<15):
        g=graph(val);obs=fixed(g)
        for i in range(3):
            m,detail=simple_paths(g,i)
            check(not detail['remaining'] and m==obs[i] and m>0,(val,i,m,obs[i]))
            agreed+=1
        flag=obs[0];counts[flag]+=1
        if flag not in first:first[flag]=dict(mask=val,graph=g,evidence=simple_paths(g,0)[1])
        raw.append(dict(edges=hex(val),entry0=obs[0],entry1=obs[1],entry2=obs[2]))
    table(d/'all_graphs.csv',raw)
    table(d/'classes.csv',[dict(bits=k,outcomes=decode(k),graphs=v) for k,v in sorted(counts.items())])
    dump(d/'first.json',{decode(k):v for k,v in first.items()})
    # Only complete reachable models (no missing successor) enter the exact event comparison.
    # Count ordered pairs via exact multiplicities, without sampling.
    totals=Counter();witness={}
    for (a,ca),(b,cb) in product(counts.items(),repeat=2):
        count=ca*cb
        if (a|b)&STUCK:
            totals['unknown']+=count;continue
        same=a==b;normal=bool((a&b)&RETURN)
        both=bool(a&b)
        category='same' if same else 'unequal'
        totals['fully_specified']+=count
        totals[category]+=count
        if normal:totals['shared_return_'+category]+=count
        if both:totals['one_shared_outcome_'+category]+=count
        if a&~b==0 and not same:totals['proper_left_subset']+=count
        alter.append(dict(A=decode(a),B=decode(b),pairs=count,shared_normal=normal,exists_joint=both,
                        left_in_right=not bool(a&~b),right_in_left=not bool(b&~a),exact=same))
    check(totals['unknown']+totals['fully_specified']==1<<30,'pair census')
    table(d/'pair_classes.csv',alter)
    for name,g in samples().items():
        m,trace=simple_paths(g,0)
        for budget in (0,1,2,3,100):
            x,obs=simple_paths(g,0,budget)
            item=dict(model=g,complete_outcomes=decode(m),explored=decode(x),evidence=obs,
                   status='RESOURCE' if obs['remaining'] else 'INCOMPLETE' if x&STUCK else 'finite-graph-checked')
            check(x&~m==0 and (obs['remaining'] or x==m),'scope error')
            witness[name+'_'+str(budget)]=item
    dump(d/'witnesses.json',witness)
    check(witness['hidden_long_path_2']['status']=='RESOURCE' and
          witness['hidden_long_path_100']['complete_outcomes']=='exception','finite vs resource')
    summary=dict(graphs=len(raw),entries_checked=agreed,classes=len(counts),complete_classes=len(alter),
        pairs=dict(totals),complete=sum(n for k,n in counts.items() if not k&STUCK))
    dump(d/'summary.json',summary);print(summary)
if __name__=='__main__':run_all(P(sys.argv[1]).resolve())

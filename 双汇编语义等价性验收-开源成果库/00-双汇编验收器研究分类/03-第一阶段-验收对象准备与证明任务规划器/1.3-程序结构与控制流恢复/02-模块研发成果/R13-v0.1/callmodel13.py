"""Conditional intraprocedural summaries for the self-authored call fixtures only."""
from lab import *
from transfer13 import identity,deliver
def view(arg,z,pin):
    f,b,t,p,g=arg
    check(deliver(f['side'],arg,pin)['state']=='PENDING' and f['contract']=='R13-call-study/1','unverified call fixture')
    check(not f['refs'] and not t['events'] and len(f['ranges'])==1  ,'scope')
    check(all(v['kind']=='block' for v in g['atoms']) and not t['hints'],'grammar domain')
    code={}
    for addr,n in g['nodes'].items():
        pos=n['file'];edges={e['kind']:e for e in g['edges'] if e['at']==addr}
        def target(tag):
            dest=edges[tag]['target'];check(dest in g['nodes'],'outside')
            return g['nodes'][dest]['file']
        h=n['hex']
        if h=='c3':term=('R',)
        elif h=='0f0b':term=('F',)
        elif h=='ffd0':term=('?',)
        elif h.startswith('e8'):term=('C',target('call'),target('resume'))
        elif h.startswith('eb'):term=('J',target('jump'))
        else:
            check(h[:2] in ('74','75'),'test syntax')
            a,b=target('taken'),target('other')
            term=('J',a,b) if z is None else ('J',a if (h[:2]=='74')==bool(z) else b)
        code[pos]=term
    return code

def summaries(code):
    ans={k:set() for k in code};layers=[];seen=0
    while True:
        new=[]
        for k,(op,*args) in sorted(code.items()):
            if op=='R':c={k}
            elif op=='J':c=set().union(*(ans[p] for p in args))
            elif op=='C' and ans[args[0]]:c=ans[args[1]]
            else:c=set()
            new.extend((k,t) for t in sorted(c-ans[k]))
        if not new:break
        for k,r in new:ans[k].add(r)
        layers.append(new);seen+=len(new)
        check(seen<=len(code)*len(code),'finite lattice')
    return ans,layers

def certify(code,ans,layers):
    """Strict proof ranks prevent a closed cycle from claiming its own return."""
    proven=set()
    for wave in layers:
        batch=set()
        for pair in wave:
            k,r=pair;op,*xs=code[k]
            if op=='C':ok=(any(a==xs[0] for a,b in proven) and (xs[1],r) in proven)
            elif op=='J':ok=any((u,r) in proven for u in xs)
            else:ok=op=='R' and k==r
            check(ok and (k,r) not in proven and (k,r) not in batch,'unfounded return')
            batch.add((k,r))
        proven.update(batch)
    check(set(code)==set(ans) and proven=={(k,r) for k,rs in ans.items() for r in rs},'rank coverage')
    for k,(op,*xs) in code.items():
        if op=='R':check(k in ans[k],'lost return')
        if op=='J':
            for p in xs:check(ans[p]<=ans[k],'missing transfer')
        if op=='C' and ans[xs[0]]:check(ans[xs[1]]<=ans[k],'missing summary')

def reachable(start,arcs):
    reached=set();stack=list(start)
    while stack:
        k=stack.pop()
        if k in reached:continue
        reached.add(k);stack.extend(arcs[k])
    return reached

def report(code,root,ans,ablate=None):
    graph={k:set() for k in code};calls=set()
    for k,(op,*args) in code.items():
        if op=='J':graph[k].update(args)
        if op=='C':
            target,resume=args;graph[k].add(target);calls.add((k,target))
            if (ans[target] or ablate=='assume-resume') and ablate!='ret-to-all':graph[k].add(resume)
        if op=='R' and ablate=='ret-to-all':graph[k].update(t[2] for t in code.values() if t[0]=='C')
    live=reachable([root],graph);outcomes=set()
    if ans[root]:outcomes.add('R')
    outcomes.update(code[x][0] for x in live if code[x][0] in ('?','F'))
    cycles=[];grows=[]
    for u in sorted(live):
        for v in sorted(graph[u]):
            if u in reachable([v],graph):
                cycles.append([u,v])
                if (u,v) in calls:grows.append([u,v])
    if grows:outcomes.add('G')
    bare={k:{z for z in vs if (k,z) not in calls} for k,vs in graph.items()}
    if any(x in reachable(bare[x],bare) for x in live):outcomes.add('L')
    check(outcomes,'nonempty model')
    return dict(visited=sorted(live),outcomes=sorted(outcomes),ends=sorted(ans[root]),cycle_arcs=cycles,growth_arcs=grows)

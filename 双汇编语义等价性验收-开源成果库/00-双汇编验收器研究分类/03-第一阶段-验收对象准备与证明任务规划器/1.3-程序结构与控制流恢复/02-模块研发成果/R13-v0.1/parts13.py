"""Graph partition and conservative function membership, independent of display layout."""
from collections import defaultdict
from input13 import unpack,key,check,sha,payload
LOCAL={'taken','other','next','jump','resume','hint.jump'}
def cyclic_components(nodes,edges):
    """Iterative Kosaraju. A syntactic cycle is not a claim of nontermination."""
    g={s:[] for s in nodes}; rev={s:[] for s in nodes}
    for e in edges:
        if e['kind'] in LOCAL and e['target'] in g:
            a,b=e['at'],e['target'];g[a].append(b);rev[b].append(a)
    done=[];seen=set()
    for start in g:
        work=[(start,False)]
        while work:
            p,complete=work.pop()
            if complete:done.append(p)
            elif p not in seen:
                seen.add(p);work.append((p,True))
                work.extend((q,False) for q in g[p])
    used=set();result=[]
    for start in reversed(done):
        if start in used:continue
        members=[];work=[start];used.add(start)
        while work:
            p=work.pop();members.append(p)
            for q in rev[p]:
                if q not in used:used.add(q);work.append(q)
        if len(members)>1 or start in g[start]:result.append(sorted(members))
    return result,g

def partition(f,b,nodes,edges,issue):
    roots=list(f['entries'])
    explicit={r['at'] for r in roots}
    for i,e in enumerate(edges):
        t=e['target']
        if e['kind'] in ('call','hint.call') and t in nodes and t not in explicit:
            roots.append(dict(at=t,group='@call:'+t,name='@call:'+t,source='edge:'+str(i)))
            explicit.add(t)
    loops,g=cyclic_components(nodes,edges)
    for scc in loops:issue('cycle',scc[0],'possible divergence; need progress or infinite-path argument',scc)
    leaders={r['at'] for r in roots}
    leaders.update(e['target'] for e in edges if e['target'] in nodes and e['kind']!='next')
    note_by_at=defaultdict(list)
    for i,e in enumerate(edges):
        note_by_at[e['at']].append(i)
    regions={r['id']:r for r in f['ranges']}
    rows=defaultdict(list)
    for at in nodes:
        rid,o=unpack(at);rows[rid].append((o,at))
    atoms=[];blocks=[];belongs={}
    def atom(r,start,end,kind,members):
        rid=r['id'];a=key(rid,start)
        atoms.append(dict(id=a,rid=rid,lo=start,hi=end,kind=kind,
                          file=r['file']+start,bytes_sha256=sha(b[r['file']+start:r['file']+end]),members=members))
        if kind=='block':
            blocks.append(dict(id=a,last=members[-1],members=members,
                               edges=[j for m in members for j in note_by_at[m]]))
            for m in members:belongs[m]=a
        elif kind in ('gap','opaque'):
            issue('uncovered',a,'range lacks an unambiguous instruction or data classification',[start,end])
    for rid,r in regions.items():
        if r['role']!='code':
            atom(r,0,r['size'],r['role'],[])
            continue
        pos=0;members=[]
        for off,at in sorted(rows[rid]):
            check(pos<=off,'overlapping surviving rows')
            if members and (pos!=off or at in leaders or nodes[members[-1]]['split']):
                atom(r,begin,pos,'block',members);members=[]
            if pos<off:atom(r,pos,off,'gap',[])
            if not members:begin=off
            members.append(at);pos=off+nodes[at]['length']
        if members:atom(r,begin,pos,'block',members)
        if pos<r['size']:atom(r,pos,r['size'],'gap',[])
    functions={};reached=set()
    if not roots:issue('no-entry','*','entry set not supplied')
    budget=1000000
    for root in roots:
        a=root['at']
        row=functions.setdefault(root['group'],dict(group=root['group'],entries=[],blocks=set(),state='candidate'))
        row['entries'].append(root)
        if a not in nodes:
            issue('entry-unresolved',a,'entry not on unique row',root);row['state']='conflict';continue
        pending=[a];seen=set()
        while pending:
            at=pending.pop()
            if at in seen:continue
            if budget<=0:
                issue('resource',a,'function traversal budget exhausted');row['state']='unknown';break
            budget-=1;seen.add(at)
            row['blocks'].add(belongs[at]);pending.extend(g[at])
        reached.update(seen)
    owners=defaultdict(list)
    for fn in functions.values():
        fn['blocks']=sorted(fn['blocks'])
        for block in fn['blocks']:owners[block].append(fn['group'])
    for x in blocks:
        a=x['id'];x['owners']=sorted(owners[a])
        if len(x['owners'])>1:issue('shared',a,'potentially shared code or boundary disagreement',x['owners'])
        if not x['owners']:issue('orphan',a,'no known path from any candidate entry')
    return {'atoms':atoms,'blocks':blocks,'functions':list(functions.values()),'cycles':loops,
            'orphan_rows':sorted(set(nodes)-reached)}

"""Many-to-many proposals. The candidate relation never defines the proof domain."""
import re
from collections import defaultdict
import paths14
from lab import canon,objid,sha,check
from ledger13 import audit
from recovery import replay
from input13 import validate,validate_table
POLICIES=('bytes','names','shape','union','context','family')
OBLIGATIONS=['full common entry domain','external context and dependencies','returns, divergence and faults',
             'unmatched or conflicting regions','both directions of behaviour inclusion','source and layout']
def itemize(args,granularity):
    f,b,t,pin,g=args
    byid={r['id']:r for r in f['ranges']}
    bins=defaultdict(list)
    for a in g['atoms']:bins[a['rid']].append(a)
    entries=defaultdict(list)
    for e in f['entries']:entries[e['at']].append(e['name'])
    def unit(uid,r,lo,hi,atoms):
        offset=r['file']+lo
        names=entries.get(r['id']+':'+str(lo),[])[:]
        if lo==0 and '$' in r['name']:names.append(r['name'].split('$',1)[1])
        labels=sorted({v[1:] if f['bits']==32 and v.startswith('_') else v for v in names})
        rows=[v for a in atoms for v in a['members']]
        shape=[g['nodes'][v]['mnemonic'] for v in rows if g['nodes'][v]['mnemonic'] not in ('nop','int3')]
        refs=[]
        for i,x in enumerate(f['refs']):
            rid,off=x['at'].split(':');off=int(off)
            if rid!=r['id']:continue
            # Unknown width makes the whole range uncertain. Charge a crossing field to BOTH spans.
            if x['width'] not in (1,2,4,8) or (off<hi and lo<off+x['width']):
                refs.append(i)
        return dict(id=uid,range=r['id'],section=r['section'],role=r['role'],labels=labels,
                    file=offset,length=hi-lo,attr=r['attr'],sha256=sha(b[offset:offset+hi-lo]),
                    refs=refs,atoms=[a['id'] for a in atoms],shape=shape,
                    gaps=[a['id'] for a in atoms if a['kind'] in ('gap','opaque')])
    units={}
    if granularity=='range':
        for rid,r in byid.items():units[rid]=unit(rid,r,0,r['size'],bins[rid])
    else:
        for a in g['atoms']:
            units[a['id']]=unit(a['id'],byid[a['rid']],a['lo'],a['hi'],[a])
    return units
def initials(U):
    return {v for u in U.values() for v in u['labels']}
def family_name(n):
    return re.sub(r'\.(?:constprop|part|isra|cold)(?:\.[0-9]+)?$','',n)
def backlinks(units,refs,other,anchors):
    """Side-local, direct code-reference hints to unanchored names, not a call-graph proof."""
    missing=initials(units)-initials(other)
    out=[]
    for src in sorted(anchors):
        if units[src]['role']!='code':continue
        for i in units[src]['refs']:
            dst=refs[i]['target'].split('|')[0]
            if dst in units and dst!=src and units[dst]['role']=='code' and set(units[dst]['labels'])&missing:
                out.append((src,dst,i))
    return out
def connected(pool,links):
    pools={z:set() for z in pool}
    for u,v in links:
        pools[u].add(v);pools[v].add(u)
    used=set()
    for root in sorted(pools):
        if root in used:continue
        work={root};seen=set()
        while work:
            z=work.pop()
            if z in seen:continue
            seen.add(z);work.update(pools[z]-seen)
        used.update(seen)
        yield {s:sorted(k for u,k in seen if u==s) for s in 'AB'}
def proposals(U,sides,policy,limit):
    acc=defaultdict(list);roots=[];events=[]
    a,b=U['A'],U['B'];tested=0
    def offer(left,right,basis,details):
        k=(tuple(sorted(set(left))),tuple(sorted(set(right))))
        acc[k].append(dict(basis=basis,detail=details))
    for i,x in a.items():
        if x['role'] not in ('code','data','table'):continue
        for j,y in b.items():
            if x['role']!=y['role']:continue
            if tested>=limit:
                events.append(dict(kind='candidate-budget',tested=tested,next_pair=[i,j],
                      residual='unfinished pair space and all derived groups; keep entire domains'))
                break
            tested+=1
            same=set(x['labels'])&set(y['labels'])
            if same and policy in ('names','union','context','family'):
                roots.append((i,j))
                offer([i],[j],'label',sorted(same))
            if policy in ('bytes','union','context','family') and x['sha256']==y['sha256'] and x['length']==y['length']:
                offer([i],[j],'payload-digest',x['sha256'])
            if policy in ('shape','union','context','family') and len(x['shape'])>=2 and x['shape']==y['shape']:
                offer([i],[j],'instruction-names',x['shape'])
        if events:break
    if not events and policy in ('context','family'):
        # Join unique name anchors through disappearing or newly emitted directly referenced code.
        na=defaultdict(int);nb=defaultdict(int)
        for i,j in roots:na[i]+=1;nb[j]+=1
        links=[(('A',i),('B',j)) for i,j in roots if na[i]==nb[j]==1]
        initial=list(links);reasons=[]
        for s,other in (('A','B'),('B','A')):
            anchors={idx for edge in initial for side,idx in edge if side==s}
            for src,dst,ref in backlinks(U[s],sides[s][0]['refs'],U[other],anchors):
                links.append(((s,src),(s,dst)))
                reasons.append([s,src,dst,'ref',ref])
            if policy=='family':
                for src in sorted(anchors):
                    names=set(U[s][src]['labels'])
                    for dst,z in U[s].items():
                        if src!=dst and z['role']=='code' and any(n not in names and family_name(n) in names for n in z['labels']):
                            links.append(((s,src),(s,dst)))
                            reasons.append([s,src,dst,'name-family',z['labels']])
        for cc in connected({v for link in links for v in link},links):
            if cc['A'] and cc['B'] and len(cc['A'])+len(cc['B'])>2:
                local=[r for r in reasons if r[1] in cc[r[0]] and r[2] in cc[r[0]]]
                offer(cc['A'],cc['B'],'anchor-expansion',local)
    proposals=[]
    for (left,right),evidence in sorted(acc.items()):
        c=dict(A=list(left),B=list(right),basis=evidence)
        c.update(id='h'+str(len(proposals)),status='hypothesis',authority='none',
           condition='candidate origin only; requires source, context, all exits and dependency checks')
        proposals.append(c)
    return proposals,events,tested

def incidence(U,cs):
    who={s:{i:[] for i in U[s]} for s in 'AB'}
    for c in cs:
        for s in 'AB':
            for i in c[s]:who[s][i].append(c['id'])
    return who
def cross_checks(sides,U,c):
    issues=[]
    if len(c['A'])!=1 or len(c['B'])!=1:return ['group-boundaries','role-mapping','dependency-cross-product']
    x,y=U['A'][c['A'][0]],U['B'][c['B'][0]]
    if x['length']!=y['length']:issues.append('length')
    if x['sha256']!=y['sha256']:issues.append('payload')
    if x['attr'] is None or y['attr'] is None:issues.append('attribute-unknown')
    elif int(x['attr'],16)!=int(y['attr'],16):issues.append('attributes')
    if x['gaps'] or y['gaps']:issues.append('incomplete-structure')
    if x['refs'] or y['refs']:
        issues.append('relocation-check')
        def records(s,z):
            return [(r['at'].split(':')[1],r['kind'],r['width'],r['target']) for r in
                    [sides[s][0]['refs'][k] for k in z['refs']]]
        if records('A',x)!=records('B',y):issues.append('reference-view-changed')
    if any(sides[s][2]['events'] or sides[s][2]['state']=='HOLD' for s in 'AB'):issues.append('upstream-not-clear')
    if any(u['kind']=='resource' for s in 'AB' for u in sides[s][4]['issues']):issues.append('structure-budget')
    return issues

def source(args):
    f,b,t,p,g=args
    return dict(manifest=p,object=f['sha256'],case=f['case'],graph=objid(g),table=objid(t),side=f['side'],
                contract=f['contract'],bits=f['bits'],format=f['format'],status=t['state'],
                direct16=g['to16'],events=t['events'],refs=f['refs'],environment=f['environment'])
def receipt(args):
    """Record at production, compare via a separate parameter at consumption. No authentication."""
    f,b,t,p,g=args
    return dict(manifest=p,object=sha(b),table=objid(t),graph=objid(g))
def hold(reason,pins,sides):
    records={}
    for s,args in sides.items():
        records[s]={'status':'missing or unreadable'}
        try:
            f,b,t,p,g=args
            records[s]=dict(status='quarantined',actual=receipt(args),upstream=t.get('events',[]),
                         upstream_state=t.get('state'),direct16=g.get('to16'),graph_reason=g.get('reason'))
        except Exception:pass
    return dict(schema='R14.proposal/1',quality='HOLD_ALL',authority='none',reason=reason,pins=pins,to15=[],
         to16=dict(whole_pair=True,residual=['entire A','entire B'],regenerate=['1.3 A','1.3 B'],
                   input_records=records,obligations=list(OBLIGATIONS)))
def match(a,b,expected,policy='context',granularity='range',limit=200000):
    """Expected must come from an independent manifest receiver."""
    sides={'A':a,'B':b}
    try:
        check(type(expected) is dict and set(expected)=={'A','B'},'missing independent pin')
        check(policy in POLICIES and granularity in ('range','atom'),'unknown policy or unit')
        check(type(limit) is int and limit>=0,'budget')
        for s,(f,raw,t,p,g) in sides.items():
            check(f['side']==s and canon(receipt(sides[s]))==canon(expected[s]),'wrong side/version '+s)
            validate(f,raw,p);validate_table(t,f,p)
            audit(f,raw,t,p,g)
            check(replay(f,raw,t,p,g),'1.3 replay failed '+s)
        check(a[0]['bits']==b[0]['bits'] and a[0]['contract']==b[0]['contract'],'mode or contract conflict')
        U={s:itemize(v,granularity) for s,v in sides.items()}
        candidates,events,tested=proposals(U,sides,policy,limit)
        who=incidence(U,candidates)
        unmatched={s:[i for i,v in who[s].items() if not v] for s in 'AB'}
        ambiguous={s:{i:v for i,v in who[s].items() if len(v)>1} for s in 'AB'}
        links=[]
        for c in candidates:
            z=('A',c['A'][0])
            links.extend((z,(s,i)) for s in 'AB' for i in c[s])
            c['review']=cross_checks(sides,U,c)
            if any(i in ambiguous[s] for s in 'AB' for i in c[s]):c['review'].append('alternatives')
        components=list(connected({(s,x) for s in 'AB' for x in U[s]},links))
        def equality_suggestion(c):
            # Passing this filter only asks 1.5 to read bytes; it closes no property.
            return not events and not c['review'] and all(len(c[s])==1 for s in 'AB')
        fast=[dict(proposal=c['id'],A=c['A'][0],B=c['B'][0],use='re-read raw span only',authority='none',
                   pending=['actual mappings','read/write reachability','runtime references','entry and exit context'])
              for c in candidates if equality_suggestion(c)]
        return dict(schema='R14.proposal/1',quality='OPEN',authority='none',policy=policy,limit=limit,tested=tested,
               granularity=granularity,sources={s:source(sides[s]) for s in 'AB'},units=U,candidates=candidates,
               to15=fast,to16=dict(whole_pair=True,obligations=list(OBLIGATIONS),events=events,incidence=who,
                    components=components,unmatched=unmatched,ambiguous=ambiguous,proposals=[c['id'] for c in candidates],
                    all_atoms={s:[x['id'] for x in sides[s][4]['atoms']] for s in 'AB'},
                    unmatched_atoms={s:[v for i in unmatched[s] for v in U[s][i]['atoms']] for s in 'AB'},
                    keep_sides=['A','B'],source_refs=['sources.A.direct16','sources.B.direct16']))
    except Exception as ex:
        return hold(type(ex).__name__+': '+str(ex),expected,sides)

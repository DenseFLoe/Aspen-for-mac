"""Structural hypotheses for tiny atom-level experiments. No manual correspondence data imported."""
import paths14
from lab import check,objid,sha
from match14 import incidence
from rank14 import verify_projection
def discover(arg):
    f,b,t,p,g=arg
    roots=[v['at'] for v in f['entries']]
    if len(roots)!=1 or len(g['blocks'])>64:return {},['unsupported root count or size']
    own={m:k['id'] for k in g['blocks'] for m in k['members']}
    root=own.get(roots[0])
    if root is None:return {},['uncertain root']
    plain={x['id']:set() for x in g['blocks']};full={k:set() for k in plain}
    def close(graph,work):
        seen=set()
        while work:
            v=work.pop()
            if v in seen:continue
            seen.add(v);work.extend(graph[v]-seen)
        return seen
    for e in g['edges']:
        if e['target'] not in own:continue
        u,v=own[e['at']],own[e['target']]
        if e['kind'] in ('next','other','taken','jump','resume','hint.jump'):
            if u!=v or e['kind']!='next':plain[u].add(v);full[u].add(v)
        if e['kind'] in ('call','hint.call'):full[u].add(v)
    start=close(plain,[root])
    result={'entry':[root],'local':sorted(start),'with-calls':sorted(close(full,[root]))}
    lead=next(z for z in g['blocks'] if z['id']==root)
    last=lead['last'];node=g['nodes'][last]
    if node['flow']=='cond':
        arm={e['kind']:own[e['target']] for e in g['edges'] if e['at']==last and e['target'] in own}
        if {'taken','other'}<=arm.keys():
            taken=close(plain,[arm['taken']]);other=close(plain,[arm['other']])
            result['all-arms']=sorted((taken|other)-{root})
            result['convergence']=sorted(taken&other)
            # Condition code is a grouping convention only. Flag definitions can differ.
            op=node['hex'][:2]
            if op in ('74','75'):
                left,right=(taken,other) if op=='74' else (other,taken)
                result['zero-only']=sorted(left-right)
                result['nonzero-only']=sorted(right-left)
    cyc=[{own[r] for r in loop} for loop in g['cycles'] if set(own[r] for r in loop)&start]
    if len(cyc)==1:
        loop=cyc[0]
        after=close(plain,list(loop))-loop
        result['cycle']=sorted(loop)
        result['after-cycle']=sorted(after)
        result['other-than-loop-and-exits']=sorted(start-loop-after)
    if len(plain[root])==1 and node['flow'] in ('call','icall'):
        result['continuation']=sorted(plain[root])
    return {k:v for k,v in result.items() if v},[]
def expand(a,b,p,delivery):
    check(p['granularity']=='atom' and delivery['canonical']==objid(p) and delivery['state']=='PENDING','receiver')
    tags={};notes=[];data={}
    for s,v in zip('AB',(a,b)):
        f,raw,t,pin,g=v
        check(delivery['expected']['inputs'][s]==dict(manifest=objid(f),object=sha(raw),table=objid(t),graph=objid(g))
              and pin==objid(f) and f['side']==s,'origin')
        tags[s],alert=discover(v);notes.extend([s,u] for u in alert)
    def add(x,y,ev,base):
        key=(tuple(sorted(x)),tuple(sorted(y)))
        if key not in data:
            data[key]=dict(id='b'+str(len(data)),A=list(key[0]),B=list(key[1]),evidence=[],base=base,
                 status='hypothesis',authority='none',condition='check branch predicates, dependencies, iteration relation, shared tails, implicit exits')
        data[key]['evidence'].extend(ev)
    for c in p['candidates']:add(c['A'],c['B'],c['basis'],c['id'])
    for tag in sorted(set(tags['A'])&set(tags['B'])):
        add(tags['A'][tag],tags['B'][tag],[dict(basis='graph',detail=tag)],None)
    cs=list(data.values());who=incidence(p['units'],cs)
    unmatched={s:[i for i,records in who[s].items() if not records] for s in 'AB'}
    ambiguous={s:{i:v for i,v in who[s].items() if len(v)>1} for s in 'AB'}
    extra=dict(schema='R14.blocks/1',authority='none',status='PENDING',whole_pair=True,original=objid(p),received=objid(delivery),
        tags=tags,hypotheses=cs,all_atoms=p['to16']['all_atoms'],incidence=who,ambiguous=ambiguous,
        unmatched=unmatched,unmatched_atoms=unmatched,previous_unmatched=p['to16']['unmatched'],
        events=p['to16']['events']+notes,to15=[],deferred_fast=[x['proposal'] for x in delivery['to15']],
        direct={s:objid(delivery['direct'][s]) for s in 'AB'},
        pending=['entire original proposal and direct receipts', 'unlisted alignments and both behaviour directions',
                 'loops, divergent and exceptional outcomes', 'predicate/entry alignment independent of candidate votes'])
    verify_projection(p,extra)
    return extra

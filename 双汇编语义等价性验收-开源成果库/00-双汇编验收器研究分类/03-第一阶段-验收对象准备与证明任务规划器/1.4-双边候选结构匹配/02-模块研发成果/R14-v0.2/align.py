"""R14/0.2: weighted evidence plus reciprocal alternatives, with original proposal/1 kept intact."""
from collections import defaultdict
from capstone import CS_OP_MEM,CS_OP_IMM,CS_GRP_JUMP,CS_GRP_CALL
from rapidfuzz.distance import Indel
import networkx as nx
from lab import check,objid,sha,canon
from match14 import incidence,match,cross_checks,connected,receipt
from structure import dis,refine
from receiver14 import receive,ticket
from copy import deepcopy

def key(c):return tuple(sorted(c['A'])),tuple(sorted(c['B']))
def constants(unit,b,bits):
    if unit['role']!='code':return set()
    vals=set()
    for i in dis(b[unit['file']:unit['file']+unit['length']],bits):
        if i.group(CS_GRP_CALL) or i.group(CS_GRP_JUMP) or i.mnemonic in ('ret','nop','int3','push','pop'):continue
        if i.op_str.startswith(('rsp,','esp,','rbp,','ebp,')):continue
        for o in i.operands:
            if o.type==CS_OP_IMM and abs(o.imm)>2:vals.add(o.imm&0xffffffff)
            if o.type==CS_OP_MEM and i.mnemonic=='lea' and abs(o.mem.disp)>2 and i.reg_name(o.mem.base) not in ('rsp','esp','rbp','ebp','rip'):
                vals.add(o.mem.disp&0xffffffff)
    return vals

def routes(args,units,report):
    """For each ordered table, follow each target to its first simple relocated tail/call.
    No signature is inferred from export order, reference order or an unconfirmed destination.
    """
    f,b,t,p,g=args;out={}
    if not report:return out
    check(report['refined']==objid(g),'stale refinement')
    for q in report['tables']:
        if not q['slots']:continue
        rid=q['at'].split(':')[0];seq=[]
        hints=[e['target'] for e in g['edges'] if e['at']==q['at'] and e['kind']=='hint.jump']
        check([r['target'] for r in q['slots']]==hints[-len(q['slots']):],'slot mismatch')
        for row in q['slots']:
            n=g['nodes'][row['target']]
            if n['flow'] not in ('jump','call') or len(n['refs'])!=1:break
            r=f['refs'][n['refs'][0]]
            if r['kind'] not in ('amd64.rel32','i386.rel32') or not n['hex'].endswith('00000000'):break
            dst,_,off=r['target'].split('|')
            if off!='0' or dst not in units or len(units[dst]['labels'])!=1:break
            seq.append((n['flow'],units[dst]['labels'][0]))
        if len(seq)==len(q['slots']):out.setdefault(rid,[]).append(seq)
    return out

def features(pack,sides,traces=(None,None),reports=(None,None)):
    U=pack['units'];feat={}
    for s,args,trace,report in zip('AB',sides,traces,reports):
        f,b,t,p,g=args
        check(pack['sources'][s]['graph']==objid(g) and pack['sources'][s]['object']==sha(b),'input binding')
        table=routes(args,U[s],report)
        if trace:check(trace['source']['sha256']==sha(b) and trace['domain'] and len(set(trace['domain']))==len(trace['domain']) and
           all(type(v) is int and 0<=v<2**32 for row in [trace['domain'],*trace['traces'].values()] for v in row) and
           all(i in U[s] and len(x)==len(trace['domain']) for i,x in trace['traces'].items()),'observation source')
        for k,u in U[s].items():
            feat[s,k]=constants(u,b,f['bits']),table.get(k),trace and trace['traces'].get(k)
    if all(traces):check(traces[0]['domain']==traces[1]['domain'],'input order')
    ans={}
    for i,x in U['A'].items():
        if x['role'] not in ('code','data','table'):continue
        for j,y in U['B'].items():
            if x['role']!=y['role']:continue
            a,ra,ta=feat['A',i];b,rb,tb=feat['B',j]
            label=bool(set(x['labels'])&set(y['labels']))
            equal=x['sha256']==y['sha256'] and x['length']==y['length']
            sim=round(100*Indel.normalized_similarity(x['shape'],y['shape'])) if x['shape'] and y['shape'] else 0
            common=len(a&b);jac=round(100*common/len(a|b)) if common else 0
            obs=ta==tb if ta and tb else None
            shifted=False
            if obs is False and len(ta)>=16 and len(set(ta))>=8:
                delta=(ta[0]-tb[0])&0xffffffff
                shifted=all((l-r)&0xffffffff==delta for l,r in zip(ta,tb,strict=True))
            route=ra==rb if ra and rb else None
            # No name, version, case number, source order or outcome from a test oracle is a scoring rule.
            w=80*label+35*equal+sim//5+jac//2+10*min(common,3)
            if obs is not None:w+=160 if obs else 95 if shifted else -25
            if route is not None:w+=200 if route else -65
            ans[i,j]=dict(label=label,payload=equal,indel=sim,shared=sorted(a&b),jaccard=jac,
                          trace=obs,constant_delta=shifted,route=route,weight=w)
    return ans

def select(feat,method):
    if method=='sequence':
        weights={k:v['indel'] for k,v in feat.items() if v['indel']>=60}
    else:
        weights={k:v['weight'] for k,v in feat.items() if v['weight']>=35}
    if method=='assignment':
        g=nx.Graph()
        for (i,j),w in sorted(weights.items()):g.add_edge(('A',i),('B',j),weight=w)
        return {(i,j) if s=='A' else (j,i) for (s,i),(_,j) in nx.max_weight_matching(g)}
    maxima=defaultdict(int)
    for (i,j),w in weights.items():
        maxima['A',i]=max(maxima['A',i],w);maxima['B',j]=max(maxima['B',j],w)
    return {(i,j) for (i,j),w in weights.items() if w==max(maxima['A',i],maxima['B',j])}

def project(base,sides,feat,method):
    U=base['units'];chosen=select(feat,method)
    groups={key(c):c['basis'] for c in base['candidates'] if len(c['A'])+len(c['B'])>2}
    choices={((i,),(j,)):[dict(basis='features',detail=feat[i,j])] for i,j in chosen}
    choices.update(groups);cs=[]
    for (a,b),why in sorted(choices.items()):
        c=dict(A=list(a),B=list(b),id='r'+str(len(cs)),basis=why,status='hypothesis',authority='none')
        c['review']=cross_checks(dict(zip('AB',sides)),U,c)+['source and context pending']
        if len(a)==len(b)==1 and not feat[a[0],b[0]]['label']:
            c['review'].append('identity unknown: possible unmatched endpoints even on trace equality')
        cs.append(c)
    who=incidence(U,cs)
    amb={s:{k:v for k,v in who[s].items() if len(v)>1} for s in 'AB'}
    un={s:[i for i,ids in who[s].items() if not ids] for s in 'AB'}
    rem={s:[x for k in un[s] for x in U[s][k]['atoms']] for s in 'AB'}
    links=[(('A',c['A'][0]),(s,k)) for c in cs for s in 'AB' for k in c[s]]
    regions=list(connected({(s,i) for s in 'AB' for i in U[s]},links))
    return dict(schema='R14.review/2',method=method,quality='OPEN',authority='none',units=U,candidates=cs,to15=[],
      to16=dict(whole_pair=True,incidence=who,ambiguous=amb,unmatched=un,unmatched_atoms=rem,components=regions,
          all_atoms=base['to16']['all_atoms'],events=base['to16']['events'],obligations=base['to16']['obligations'],
          identity_unresolved=[c['id'] for c in cs if any(msg.startswith('identity unknown') for msg in c['review'])],
          earlier_unmatched=base['to16']['unmatched'],earlier_ambiguous=base['to16']['ambiguous'],
          alternatives=[c for c in base['candidates'] if key(c) not in choices],
          direct={s:base['sources'][s]['direct16'] for s in 'AB'}))

def propose(sides,pins,traces=(None,None),enhance=False,limit=200000):
    """Recompute from bound inputs. On failure the original pair stays open. No acceptance authority."""
    try:
        base=match(*sides,pins,limit=limit)
        check(base['quality']=='OPEN' and not base['to16']['events'],'input or budget')
        check(len(base['units']['A'])*len(base['units']['B'])<=limit,'matrix budget')
        reports=(None,None);original=base
        if enhance:
            sides,reports=zip(*(refine(a) for a in sides))
            bound={s:receipt(a) for s,a in zip('AB',sides)}
            base=match(*sides,bound)
            check(base['quality']=='OPEN' and not base['to16']['events'],'refined base')
        ft=features(base,sides,traces,reports)
        review=project(base,sides,ft,'reciprocal')
        return dict(schema='R14.envelope/2',authority='none',whole_pair=True,state='PENDING',original=original,
          base=base if enhance else None,structure=reports,review=review,inputs=pins,
          features=[[i,j,v] for (i,j),v in sorted(ft.items())],traces=objid(traces),to15=[])
    except Exception as ex:return dict(state='HOLD_ALL',authority='none',whole_pair=True,reason=str(ex),inputs=pins,to15=[])
def accept(sides,pins,packet,**params):
    try:
        check(packet['state']=='PENDING','packet')
        legacy=receive(*sides,ticket(pins,limit=params.get('limit',200000)),canon(packet['original']))
        check(legacy['state']=='PENDING','legacy receipt')
        check(canon(propose(sides,pins,**params))==canon(packet),'replay failed')
        return dict(state='PENDING',whole_pair=True,authority='none',digest=objid(packet),legacy=legacy,to15=[])
    except Exception as e:return dict(state='HOLD_ALL',reason=str(e),whole_pair=True,authority='none',to15=[])


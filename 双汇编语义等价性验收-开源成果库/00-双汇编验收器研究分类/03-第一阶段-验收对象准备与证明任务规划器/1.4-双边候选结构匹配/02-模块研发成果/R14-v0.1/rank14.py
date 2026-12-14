"""Optional post-pass. Candidate expansion and review order only. Never delete an existing alternative.
Use after receiver14 with verified inputs and packet. Short bounded COFF research specimens only.
"""
import paths14
from lab import canon,check,objid,sha
from collections import defaultdict
from match14 import incidence
import iced_x86 as ix
OPS={getattr(ix.Mnemonic,k):k.lower() for k in ('ADD','SUB','XOR','AND','OR','IMUL','CMP','TEST','SHL','SHR','ROL','ROR')}
IMM={getattr(ix.OpKind,k) for k in ('IMMEDIATE8','IMMEDIATE16','IMMEDIATE32','IMMEDIATE64','IMMEDIATE8TO16',
                                    'IMMEDIATE8TO32','IMMEDIATE8TO64','IMMEDIATE32TO64')}
def tokens(arg,U):
    f,b,t,p,g=arg;groups=defaultdict(list);index=defaultdict(set)
    atoms={a['id']:a for a in g['atoms']}
    for u,rec in U.items():
        if rec['role']!='code' or rec['gaps']:continue
        for a in rec['atoms']:
            for at in atoms[a]['members']:
                n=g['nodes'][at]
                if n['refs'] or n['flow']!='next':continue
                code=b[n['file']:n['file']+n['length']]
                x=ix.Decoder(f['bits'],code).decode()
                check(len(x)==n['length'] and not x.is_invalid,'feature boundary')
                if x.mnemonic not in OPS or x.op0_kind!=ix.OpKind.REGISTER:continue
                if x.op0_register in (ix.Register.SP,ix.Register.ESP,ix.Register.RSP):continue
                for k in range(x.op_count):
                    if x.op_kind(k) in IMM:
                        val=x.immediate(k)&0xffffffff
                        if val<9 or val>=0xfffffff8:continue
                        key=OPS[x.mnemonic]+'-'+hex(val)
                        groups[key].append([u,at,n['file'],code.hex(),k])
                        index[key].add(u)
    return dict(groups),index
def rankkey(c):
    return tuple(tuple(sorted(c[s])) for s in 'AB')
def extend(a,b,pack,delivered,*,budget=10000):
    check(delivered['state']=='PENDING' and delivered['canonical']==objid(pack),'unverified input')
    check(type(budget) is int and budget>=0,'budget')
    check(pack['granularity'] in ('range','atom'),'unsupported units')
    for s,arg in zip('AB',(a,b)):
        f,raw,t,p,g=arg
        check(delivered['expected']['inputs'][s]==dict(manifest=objid(f),object=sha(raw),table=objid(t),graph=objid(g))
               and p==objid(f) and f['side']==s,'origin differs')
    U=pack['units']
    toks={};index={};records={};events=[];checks=0
    for s,arg in zip('AB',(a,b)):toks[s],index[s]=tokens(arg,U[s])
    def include(c,origin,basis):
        key=rankkey(c)
        if key not in records:
            rid='r'+str(len(records))
            records[key]=dict(id=rid,A=list(key[0]),B=list(key[1]),base=origin,evidence=[],authority='none',
                             status='hypothesis',review=['source, references, entry/exit conditions and all alternatives remain open'])
        records[key]['evidence'].extend(basis)
    for c in pack['candidates']:
        include(c,c['id'],c['basis'])
    for token in sorted(set(index['A'])&set(index['B'])):
        if max(len(index[s][token]) for s in 'AB')>2:continue
        for i in sorted(index['A'][token]):
            for j in sorted(index['B'][token]):
                if checks>=budget:
                    events.append(dict(kind='feature-budget',processed=checks,remaining='all unvisited token pairs and original domains'))
                    break
                checks+=1
                include(dict(A=[i],B=[j]),None,[dict(basis='rare-immediate',detail=token)])
            if events:break
        if events:break
    cs=list(records.values())
    for c in cs:
        evidence=[k['basis'] for k in c['evidence']]
        c['score']=None if len(c['A'])!=1 or len(c['B'])!=1 else (
           3*int('label' in evidence)+6*int('payload-digest' in evidence)+2*int('instruction-names' in evidence)
           +4*min(2,evidence.count('rare-immediate')))
    byid={c['id']:c for c in cs}
    who=incidence(U,cs);top={};unmatched={};ambiguous={}
    for s in 'AB':
        top[s]={};unmatched[s]=sorted(i for i,g in who[s].items() if not g)
        ambiguous[s]={i:v for i,v in who[s].items() if len(v)>1}
        for i,hs in who[s].items():
            scored=[(byid[h]['score'],h) for h in hs if byid[h]['score'] is not None]
            best=max((v for v,h in scored),default=None)
            top[s][i]=dict(first=sorted(h for v,h in scored if v==best),groups=[h for h in hs if byid[h]['score'] is None])
    result=dict(schema='R14.extra/1',authority='none',status='PENDING',whole_pair=True,
        original=objid(pack),received=objid(delivered),original_ids=[c['id'] for c in pack['candidates']],
        hypotheses=cs,all_atoms=pack['to16']['all_atoms'],incidence=who,top=top,unmatched=unmatched,
        unmatched_atoms={s:[v for i in unmatched[s] for v in U[s][i]['atoms']] for s in 'AB'},
        ambiguous=ambiguous,events=pack['to16']['events']+events,tokens=toks,checks=checks,limit=budget,
        previous_unmatched=pack['to16']['unmatched'],to15=[],
        deferred_fast=[x['proposal'] for x in delivered['to15']],
        pending=['complete original packet including both direct side inventories',
                 'all groups and all alternative alignments, even when scored lower','review new candidates and fast list afresh'])
    verify_projection(pack,result)
    return result
def verify_projection(base,ext):
    check(ext['original']==objid(base) and ext['authority']=='none' and ext['whole_pair'] is True,'unbound expansion')
    check(ext['all_atoms']==base['to16']['all_atoms'] and ext['previous_unmatched']==base['to16']['unmatched'],'lost census')
    cs=ext['hypotheses'];orig={c['id']:c for c in base['candidates']}
    before={c['base']:c for c in cs if c['base'] is not None}
    check(set(orig)==set(before) and len(cs)==len(set(rankkey(c) for c in cs))==len({c['id'] for c in cs}),'lost or duplicate groups')
    for i,c in orig.items():
        check(rankkey(c)==rankkey(before[i]) and all(x in before[i]['evidence'] for x in c['basis']),'lost reason')
    for s in 'AB':
        domain=set(base['units'][s])
        check(all(c[s] and set(c[s])<=domain and c['authority']=='none' for c in cs),'false endpoint')
        for i in domain:
            h=[c['id'] for c in cs if i in c[s]]
            check(h==ext['incidence'][s][i] and (i in ext['unmatched'][s])==(not h),'incidence')
            check((len(h)>1)==(i in ext['ambiguous'][s]),'alternatives')
        required={a for i in domain if not any(i in c[s] for c in cs) for a in base['units'][s][i]['atoms']}
        check(sorted(required)==sorted(ext['unmatched_atoms'][s]),'missing remainder')

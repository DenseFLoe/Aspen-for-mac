"""Audit the R14 accounting independently of the proposal search.
Does not claim that a pair is true, or that unproposed alignments are impossible.
"""
from collections import Counter
import paths14
from lab import check,sha,objid,canon
from ledger13 import audit
def same(x,y,why):
    check(canon(x)==canon(y),why)
def inspect(a,b,pins,pack):
    same([pack['schema'],pack['quality'],pack['authority']],['R14.proposal/1','OPEN','none'],'authority or refusal')
    check(pack['granularity'] in ('range','atom'),'unit')
    task=pack['to16'];U=pack['units'];sides={'A':a,'B':b}
    check(a[0]['bits']==b[0]['bits'] and a[0]['contract']==b[0]['contract'],'mode/contract')
    same(task['obligations'],['full common entry domain','external context and dependencies','returns, divergence and faults',
          'unmatched or conflicting regions','both directions of behaviour inclusion','source and layout'],'scope obligations')
    same(task['keep_sides'],['A','B'],'missing side')
    same(task['source_refs'],['sources.A.direct16','sources.B.direct16'],'direct outputs')
    check(task['whole_pair'] is True and set(U)==set(pins)==set(pack['sources'])=={'A','B'},'missing whole-pair obligation')
    units={};atoms={};candidates=pack['candidates']
    for s,(f,raw,t,p,g) in sides.items():
        audit(f,raw,t,p,g)
        check(f['side']==s,'reversed input')
        same(pins[s],dict(manifest=p,object=sha(raw),table=objid(t),graph=objid(g)),'input receipts')
        same(pack['sources'][s],dict(**pins[s],side=s,case=f['case'],bits=f['bits'],format=f['format'],contract=f['contract'],
             direct16=g['to16'],status=t['state'],events=t['events'],refs=f['refs'],environment=f['environment']),'source evidence')
        atoms[s]={a['id']:a for a in g['atoms']}
        units[s]={r['id']:r for r in f['ranges']}
        same(task['all_atoms'][s],list(atoms[s]),'atom obligations')
        check(set(U[s])==set(units[s] if pack['granularity']=='range' else atoms[s]),'unit partition')
        covered=[]
        for uid,u in sorted(U[s].items(),key=lambda z:z[1]['file']):
            check(uid==u['id'] and u['atoms'],'empty/false unit')
            r=units[s][u['range']];members=[atoms[s][v] for v in u['atoms']]
            if pack['granularity']=='atom':
                same(u['atoms'],[uid],'atom id')
            else:
                check(uid==r['id'] and members[0]['lo']==0 and members[-1]['hi']==r['size'],'whole range')
            check(all(z['rid']==r['id'] for z in members),'foreign members')
            lo=members[0]['lo'];hi=members[-1]['hi'];start=r['file']+lo
            same([u[j] for j in ('file','length','attr','role','section','sha256')],
                 [start,hi-lo,r['attr'],r['role'],r['section'],sha(raw[start:start+hi-lo])],'unit origin')
            same(u['gaps'],[v['id'] for v in members if v['kind'] in ('gap','opaque')],'unit gaps')
            ref=[]
            for i,v in enumerate(f['refs']):
                name,k=v['at'].split(':')
                if name!=r['id']:continue
                if v['width'] not in [1,2,4,8] or any(lo<=j<hi for j in range(int(k),int(k)+v['width'])):
                    ref.append(i)
            same(u['refs'],ref,'unit references')
            covered.extend(u['atoms'])
        same(covered,list(atoms[s]),'one owner for every atom, ordered by file')
    ids=[c['id'] for c in candidates]
    same(ids,['h'+str(i) for i in range(len(candidates))],'candidate ID')
    same(task['proposals'],ids,'lost proposal')
    groups=set()
    owner={}
    for index,cc in enumerate(task['components']):
        check(cc['A'] or cc['B'],'empty group')
        for s in 'AB':
            for u in cc[s]:
                check(u in U[s] and (s,u) not in owner,'component partition')
                owner[s,u]=index
    check(len(owner)==len(U['A'])+len(U['B']),'component omission')
    for c in candidates:
        check(c['status']=='hypothesis' and c['authority']=='none' and c['basis'] and c['condition'],'proposal authority')
        k=tuple(tuple(sorted(c[s])) for s in 'AB')
        check(k not in groups,'duplicate hypothesis');groups.add(k)
        for s in 'AB':
            check(0<len(c[s])==len(set(c[s])) and set(c[s])<=set(U[s]),'candidate endpoints')
        check(len({owner[s,u] for s in 'AB' for u in c[s]})==1,'split component')
        if len(c['A'])==len(c['B'])==1:
            x,y=(U[s][c[s][0]] for s in 'AB')
            if x['attr'] is None or y['attr'] is None:check('attribute-unknown' in c['review'],'attribute unknown lost')
            elif x['attr']!=y['attr']:check('attributes' in c['review'],'attribute delta lost')
            if x['refs'] or y['refs']:check('relocation-check' in c['review'],'relocation lost')
    for s in 'AB':
        incidence={k:[c['id'] for c in candidates if k in c[s]] for k in U[s]}
        same(task['incidence'][s],incidence,'hypothesis membership')
        same(task['ambiguous'][s],{k:v for k,v in incidence.items() if len(v)>1},'alternatives')
        absent=[k for k in U[s] if not incidence[k]]
        same(sorted(task['unmatched'][s]),sorted(absent),'unmatched complement')
        same(sorted(task['unmatched_atoms'][s]),sorted(i for k in absent for i in U[s][k]['atoms']),'unmatched residual')
    if pack['tested']<sum(x['role']==y['role'] and x['role'] in ('code','data','table') for x in U['A'].values() for y in U['B'].values()):
        check(task['events'] and task['events'][0]['kind']=='candidate-budget','missing search residual')
    for r in pack['to15']:
        check(all(fn['state']!='unknown' for arg in sides.values() for fn in arg[-1]['functions']),'traversal incomplete')
        check(r['proposal'] in ids and r['authority']=='none' and r['pending'] and not task['events'],'bad suggestion')
        c=candidates[ids.index(r['proposal'])]
        check(not c['review'] and all(c[s]==[r[s]] and not task['ambiguous'][s].get(r[s]) for s in 'AB'),'unsafe suggestion')
        x,y=[U[s][r[s]] for s in 'AB']
        check(x['attr']==y['attr'] and x['attr'] is not None and not x['refs'] and not y['refs'] and
              not x['gaps'] and not y['gaps'] and all(v[2]['state']=='CANDIDATE' and not v[2]['events'] for v in sides.values()),'unchecked gap')
        same(a[1][x['file']:x['file']+x['length']].hex(),b[1][y['file']:y['file']+y['length']].hex(),'suggested bytes differ')
    return dict(candidates=len(ids),unit_count=len(owner),atom_count=sum(len(v) for v in atoms.values()),
          unmatched=sum(len(task['unmatched'][s]) for s in 'AB'),ambiguous=sum(len(task['ambiguous'][s]) for s in 'AB'),
          components=len(task['components']),fast=len(pack['to15']))

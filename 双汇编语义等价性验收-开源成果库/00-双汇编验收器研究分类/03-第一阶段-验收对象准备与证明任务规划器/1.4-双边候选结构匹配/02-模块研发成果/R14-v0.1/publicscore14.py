"""Ordered comparisons of linked images from public compiler tests.
Read literal expectations in the public tests. Do not supply these expectations to candidate generators.
"""
import paths14
from lab import *
from llvm13 import make,scan,CASES
from match14 import match
from receiver14 import ticket,receive
from transfer13 import identity
from recovery import recover
from reference14 import score,key
from history13 import csvrows
from itertools import permutations
from copy import deepcopy
import re
def confirm(d,source,observed):
    origin=OUT14/'external/origin'
    expected={};log=[]
    tags={'F0':'NOICF','F1':'CHECK','O0':'NO-CG','O1':'CG-OBJ','O2':'CG-OBJ-OF'}
    def record(k,i,role,x,y):
        check(x==y,(k,i,role,x,y));log.append(dict(case=k,line=i,item=role,declared=x,observed=y))
    for r in csvrows(source/'build/index.csv'):
        k=r['case'];v=observed[k]
        path=origin/r['test'];check(digest(path)==r['source'],'test source')
        lines=path.read_text('utf8').splitlines()
        if k in tags:
            a=[]
            for i,line in enumerate(lines,1):
                m=re.fullmatch(r'# '+tags[k]+r'(?:-NEXT)?:\s+([0-9A-Fa-f]+) ([Tt]) (\w+)',line)
                if m:a.append((i,*m.groups()))
            nm=(source/'build'/(k+'-nm.out')).read_text('utf8').splitlines()
            check(len(a)==len(v['names'])==len(nm),'nm count')
            expected[k]={}
            for (i,addr,typ,n),actual in zip(a,nm,strict=True):
                check(actual.split()==[addr,typ,n],'symbol assertion')
                rva=int(addr,16)-v['base']
                record(k,i,n,rva,v['names'][n]);expected[k][n]=rva
        elif k=='U1':
            expected[k]={}
            sizes={n:z for n,p,z,file,h in v['other']}
            fields=(source/'build'/(k+'-fields.out')).read_text('utf8')
            last=-1
            for i,line in enumerate(lines,1):
                m=re.fullmatch(r'# CHECK:\s+Name: (\S+)',line)
                if not m:continue
                n=m[1];m=re.fullmatch(r'# CHECK-NEXT:\s+(VirtualSize|RVA): (0x[0-9A-Fa-f]+)',lines[i])
                check(m,'explicit check')
                want=int(m[2],16)
                pair=re.search(r'Name: '+re.escape(n)+r'(?: \([^)]+\))?\r?\n\s+'+m[1]+r': '+m[2]+r'\s',fields)
                check(pair and pair.start()>last,'adjacent assertions');last=pair.start()
                if m[1]=='RVA':
                    record(k,i+1,n,want,v['names'][n]);expected[k][n]=want
                else:record(k,i+1,n,want,sizes[n])
            check(set(expected[k])==set(v['names']),'public exports')
        else:
            check(k=='U0','local control')
            # Supplementary comparison, not an assertion supplied by upstream.
            expected[k]=dict(v['names'])
            check(len(set(expected[k].values()))==3,'unfolded baseline')
    check(len(log)==28,'external assertions')
    table(d/'assertions.csv',log);dump(d/'labels.json',expected)
    return expected
def reference(x,y):
    """Role-based least equivalence on names. Public labels only. Unlabelled helper aside."""
    check(set(x)==set(y),'source role population')
    todo=set(x);pairs=[]
    while todo:
        members={min(todo)}
        while True:
            ext=members|{n for n in todo if any(x[n]==x[m] or y[n]==y[m] for m in members)}
            if members==ext:break
            members=ext
        pairs.append([[*sorted({'r'+str(a[n]) for n in members})] for a in (x,y)])
        todo-=members
    return dict(positive=pairs,unpaired=[[],[]])
def supplement(pk):
    """Propose sets by incidence of equal labels in the two *observed* interval maps.
    Keep original proposals even when a larger candidate covers the same role.
    """
    known={key(h['A'],h['B']):h['id'] for h in pk['candidates']}
    working={('A',a):{('B',b) for b,y in pk['units']['B'].items() if set(x['labels'])&set(y['labels'])}
             for a,x in pk['units']['A'].items()}
    graph={}
    for a,vs in working.items():
        for b in vs:graph.setdefault(b,set()).add(a);graph.setdefault(a,set()).add(b)
    added=[];used=set()
    for a in sorted(graph):
        if a in used:continue
        group=set();q=[a]
        while q:
            z=q.pop()
            if z not in group:group.add(z);q.extend(graph[z]-group)
        used|=group
        p=key(*[[b for t,b in group if t==s] for s in 'AB'])
        if p in known:continue
        reasons=sorted(known[key([l],[r])] for l in p[0] for r in p[1] if ('B',r) in working['A',l])
        added.append(dict(id='L'+str(len(added)),A=list(p[0]),B=list(p[1]),basis=reasons,authority='none',
                     condition='shared label source, independent cross-role and alias review pending',status='hypothesis'))
    z=deepcopy(pk);z['candidates'].extend(added)
    for s in 'AB':
        mask={u:[c['id'] for c in z['candidates'] if u in c[s]] for u in pk['units'][s]}
        z['to16']['ambiguous'][s]={u:v for u,v in mask.items() if len(v)>1}
        check([u for u,v in mask.items() if not v]==pk['to16']['unmatched'][s],'unmatched preservation')
    z['to15']=[]
    # This is a scoring view only. Never forward it as a standard transfer or as a reduced plan.
    return z,added
def evaluate(dest,source,up):
    check(not dest.exists(),'fresh score directory')
    info={k:load(up/(k+'.json')) for k in CASES}
    raw={q['case']:(source/'build'/q['file']).read_bytes() for q in csvrows(source/'build/index.csv')}
    ref=confirm(dest,source,info)
    fields={};rows=[];neg=[];damage=[]
    for k in CASES:
        check(info[k]==scan(raw[k],k),'raw input')
        for s in 'AB':
            for hide in (0,1):fields[k,s,hide]=make(raw[k],k,s,info[k],bool(hide))[0]
    for x,y in permutations(CASES,2):
        if x[0]!=y[0]:continue
        gold=reference(ref[x],ref[y]);label=x+'-'+y
        for hide in (0,1):
            a,b=fields[x,'A',hide],fields[y,'B',hide]
            for method in ('names','context'):
                pins={'A':identity(a),'B':identity(b)}
                t=ticket(pins,method)
                pk=match(a,b,pins,method)
                rec=receive(a,b,t,canon(pk))
                check(rec['state']=='PENDING' and rec['whole_pair'] and rec['authority']=='none','delivery')
                for s,u in zip('AB',(a,b)):
                    check(rec['direct'][s]['events']==u[2]['events'] and
                      rec['direct'][s]['inventory']==u[4]['to16'],'upstream obligations')
                z,new=supplement(pk)
                base=dict(label=label,visibility='hidden' if hide else 'named',source='supplement' if x[0]=='U' else 'external')
                both={}
                for code,value in ((method,pk),(method+'+group',z)):
                    r,rv=score(value,gold)
                    rows.append(dict(**base,method=code,**r));both[code]=rv
                extra=dict(parent=objid(pk),new=new,authority='none',status='scoring-only',to15=[],
                           keep_all_parent_obligations=True)
                dump(dest/'pairs'/(label+'-'+str(hide)+'-'+method+'.json'),dict(**base,ticket=t,packet=pk,receipt=rec,
                          extra=extra,reference=gold,rated=both))
                if x[0]=='U':
                    check(not rec['to15'] and all(len(rec['direct'][s]['events'])==1 for s in 'AB'),'unwind lost')
                    for s in 'AB':
                        bad=deepcopy(pk);bad['sources'][s]['events']=[]
                        q=receive(a,b,t,canon(bad));check(q['state']=='HOLD_ALL','lost conflict')
                        neg.append(dict(label=label,hide=hide,method=method,side=s,reason=q['reason']))
        if x[0]=='O':
            a,b=fields[x,'A',0],fields[y,'B',0]
            # Identical one-byte returns. Reissue a wrong hand-entered symbol map.
            f,raw_b,t,_,g=deepcopy(b)
            for e in f['entries']:e['name']=e['group']={'B':'C','C':'B'}.get(e['name'],e['name'])
            p=objid(f);t['manifest']=p;b2=f,raw_b,t,p,recover(f,raw_b,t,p)
            old={'A':identity(a),'B':identity(b)};new={'A':identity(a),'B':identity(b2)}
            pk=match(a,b2,new,'names')
            stale=receive(a,b2,ticket(old,'names'),canon(pk))
            replaced=receive(a,b2,ticket(new,'names'),canon(pk))
            scorecard,_=score(pk,gold)
            check(stale['state']=='HOLD_ALL' and replaced['state']=='PENDING' and scorecard['wrong']==2,'shared error')
            check(scan(raw_b,y)['names']['B']!=int(next(e['at'][1:].split(':')[0] for e in f['entries'] if e['name']=='B')),
                 'raw evidence disagrees')
            dump(dest/'mislabel'/(label+'.json'),dict(input=f,old=old,new=new,packet=pk,old_receipt=stale,
                                                        new_receipt=replaced,score=scorecard))
            damage.append(dict(pair=label,swapped='B/C',wrong=scorecard['wrong'],miss=scorecard['missing'],
                   original_ticket=stale['state'],replacement=replaced['state'],raw_check='mismatch'))
    check(len(rows)==80 and len(neg)==16 and len(damage)==6,'test population')
    table(dest/'ratings.csv',rows);table(dest/'negative.csv',neg);table(dest/'mislabel.csv',damage)
    summary=[]
    for cohort in ['external','supplement']:
        for visibility in ['named','hidden']:
            for method in ['names','names+group','context','context+group']:
                sub=[r for r in rows if (r['source'],r['visibility'],r['method'])==(cohort,visibility,method)]
                summary.append(dict(test=cohort,view=visibility,method=method,pairs=len(sub),
                         **{k:sum(r[k] for r in sub) for k in ['expected','correct','wrong','partial','unscored',
                     'missing','units','ambiguous','unmatched','fast']}))
    table(dest/'summary.csv',summary)
    print('assertions 28 ordered pairs 10 scores',len(rows),'lost conflicts',len(neg),'swaps',len(damage))
if __name__=='__main__':evaluate(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve(),P(sys.argv[3]).resolve())

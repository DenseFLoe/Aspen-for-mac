"""Second construction of candidate endpoints and rationale classes for full range policies.
No call to proposal generator, graph builders, or gold labels. Input grammar restricted to the archived sets.
"""
import paths14
from lab import *
from collections import defaultdict,Counter
import re,itertools
K=['names','bytes','shape','union','context','family']
def base_views(folder,side,v,hidden=False):
    blob=(folder/'build'/v/'u.obj').read_bytes()
    z=load((folder/'ratings'/hidden/'origins'/(side+v+'.json')) if hidden else
           (folder/'joint/origins'/(side+'-'+v+'.json')))
    f,t,g=[z[k] for k in ('freeze','table','graph')]
    ref=dict(manifest=objid(f),table=objid(t),graph=objid(g),object=sha(blob))
    check(f['case']==v and f['side']==side and ref['object']==f['sha256'] and
          g['table']==ref['table'] and g['manifest']==ref['manifest'],'fixture')
    names=defaultdict(set);methods=defaultdict(set);roles={};refs=defaultdict(set)
    def note(i,w):
        names[i].add(w.removeprefix('_') if f['bits']==32 else w)
    for e in f['entries']:
        i,index=e['at'].split(':')
        if int(index)==0:note(i,e['name'])
    for h in f['refs']:
        i,off=h['at'].split(':');dest=h['target'].partition('|')[0]
        if i!=dest:refs[i].add(dest)
    tokens=defaultdict(list)
    for z in sorted(g['nodes'].values(),key=lambda n:n['file']):
        if z['mnemonic'] not in {'nop','int3'}:tokens[z['at'].split(':')[0]].append(z['mnemonic'])
    for sec in f['ranges']:
        i=sec['id'];role=sec['role'];roles[i]=role
        nm,marker,fragment=sec['name'].partition('$')
        if marker:note(i,fragment)
        if role not in ['code','data','table']:continue
        off=sec['file'];payload=blob[off:off+sec['size']]
        check(sha(payload)==sec['sha256'] and len(payload)==sec['size'],'slice')
        # raw bytes compared directly, without treating a matching digest as sufficient
        methods['payload-digest',role,payload].add(i)
        for k in names[i]:methods['label',role,k].add(i)
        if len(tokens[i])>1:methods['instruction-names',role,tuple(tokens[i])].add(i)
    return ref,methods,names,roles,refs
def solve(pair):
    a,b=pair
    matches=defaultdict(set);lookup={'A':a,'B':b};base={k:dict() for k in K}
    for feature in a[1].keys()&b[1].keys():
        for i,j in itertools.product(a[1][feature],b[1][feature]):
            matches[(i,),(j,)].add(feature[0])
    for p,tags in matches.items():
        for k,code in zip(K,['label','payload-digest','instruction-names',None,None,None]):
            if code is None:base[k][p]=tags
            elif code in tags:base[k][p]={code}
    hits=Counter((s,q[z][0]) for q in base['names'] for z,s in enumerate('AB'))
    stable=[{('A',i),('B',j)} for (i,),(j,) in base['names'] if hits['A',i]==1 and hits['B',j]==1]
    for k in ('context','family'):
        groups=[set(pair) for pair in stable]
        for origin,linked in zip(stable,groups):
            for s,i in origin:
                _,_,names,roles,out=lookup[s]
                peer=lookup['B' if s=='A' else 'A'][2]
                foreign=set(itertools.chain.from_iterable(peer.values()))
                for j,role in roles.items():
                    if i==j or role!='code':continue
                    if roles[i]=='code' and j in out[i] and names[j]-foreign:linked.add((s,j))
                    if k=='family':
                        for a1,a2 in itertools.product(names[i],names[j]):
                            if re.fullmatch(re.escape(a1)+r'\.(?:cold|isra|part|constprop)(?:\.[0-9]+)?',a2) and a2 not in names[i]:
                                linked.add((s,j))
        while groups:
            component=groups.pop()
            while True:
                j=next((i for i,g in enumerate(groups) if not g.isdisjoint(component)),None)
                if j is None:break
                component.update(groups.pop(j))
            if len(component)>2:
                ends=tuple(tuple(sorted(i for t,i in component if t==s)) for s in 'AB')
                base[k][ends]={'anchor-expansion'}
    return base
def normalize(rows):
    result={}
    for c in rows:
        q=tuple(tuple(sorted(c[s])) for s in 'AB')
        check(q not in result and all(len(p)==len(set(p))>0 for p in q),'duplicate or empty')
        result[q]={z['basis'] for z in c['basis']}
    return result
def measure(pairid,cohort,policy,expected,rows,counts,failures):
    reported=normalize(rows)
    missing=expected.keys()-reported.keys();extra=reported.keys()-expected.keys()
    wrong=[k for k in expected.keys()&reported.keys() if expected[k]!=reported[k]]
    if missing or extra or wrong:failures.append([pairid,cohort,policy,sorted(missing),sorted(extra),sorted(wrong)])
    incidence=Counter((side,k) for q in reported for side,xs in enumerate(q) for k in xs)
    redundant=0;detected=0;ties=0
    # Actual single removals and a fresh union on every mutated relation.
    original=set(incidence)
    for ix,r in enumerate(rows):
        dropped=normalize(rows[:ix]+rows[ix+1:])
        detected+=int(dropped!=expected)
        new={(side,v) for q in dropped for side,z in enumerate(q) for v in z}
        redundant+=int(new==original)
        ties+=int(any(incidence[side,i]==2 for side,s in enumerate('AB') for i in r[s]))
    counts.append(dict(set=cohort,pair=pairid,policy=policy,emitted=len(rows),missing=len(missing),invented=len(extra),
             wrong_basis_type=len(wrong),removed=len(rows),noticed=detected,same_coverage=redundant,at_least_one_tie_2_to_1=ties))
def study(base):
    counts=[];fail=[];d=base/'rebuild';origins={};comparisons=[]
    for mode in ('matrix','normal','hidden'):
        path=base if mode=='matrix' else base/'holdout'
        if mode=='matrix':
            frozen=load(base/'joint/source_receipts.json')
            trials=sorted(x.stem for x in (path/'joint/pairs').glob('*.json'))
        else:trials=sorted(x.stem for x in (path/'ratings'/mode).glob('*_*.json'))
        check(len(trials)==(120 if mode=='matrix' else 48),'range population')
        for q in trials:
            names=q.split('_')
            if mode!='matrix':saved=load(path/'ratings'/mode/(q+'.json'))
            else:
                saved=load(path/'joint/scores'/(q+'.json'));pk=load(path/'joint/pairs'/(q+'.json'))
                check(objid(pk)==saved['context']['pack'] and not pk['to16']['events'] and pk['granularity']=='range','open budget')
            ab=[]
            for s,n in zip('AB',names,strict=True):
                if (mode,s,n) not in origins:origins[mode,s,n]=base_views(path,s,n,False if mode=='matrix' else mode)
                w=origins[mode,s,n]
                check(w[0]==(frozen[s+'-'+n] if mode=='matrix' else saved['pins'][s]),'frozen view')
                ab.append(w)
            expected=solve(ab)
            for k in (K if mode=='matrix' else ['names','context']):
                if mode=='matrix':rows=pk['candidates'] if k=='context' else saved[k]['proposals']
                else:
                    view=saved[k]['packet'];check(not view['to16']['events'] and view['granularity']=='range','profile')
                    rows=view['candidates']
                measure(q,mode,k,expected[k],rows,counts,fail)
                comparisons.append(dict(pair=q,mode=mode,policy=k,rows=[(a,b,sorted(v)) for (a,b),v in sorted(expected[k].items())]))
    dump(d/'differences.json',fail);put(d/'sets.json',canon(comparisons));table(d/'cases.csv',counts)
    total=defaultdict(Counter)
    for v in counts:total[v['set'],v['policy']].update({k:t for k,t in v.items() if type(t) is int})
    table(d/'summary.csv',[dict(cohort=s,policy=k,**v) for (s,k),v in total.items()])
    print('records',len(counts),'mismatches',len(fail),'context',total['matrix','context'])
    check(len(counts)==912 and not fail and all(v['removed']==v['noticed'] for v in counts),'rule disagreement')
if __name__=='__main__':study(P(sys.argv[1]).resolve())

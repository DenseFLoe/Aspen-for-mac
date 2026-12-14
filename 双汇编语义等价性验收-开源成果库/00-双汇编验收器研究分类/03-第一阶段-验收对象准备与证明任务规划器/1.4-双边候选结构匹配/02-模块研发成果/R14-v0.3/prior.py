"""Historical controls. Recalculate r3 with its observations. Never manufacture trusted identity from labels."""
import audit14 as r4
from lab import *
import exams, align
from inspect13 import scan
from reference14 import score
from collections import Counter
import gzip
from copy import deepcopy

def prior(out,pilot):
    controls=[]
    for src in [SRC,SRC14]:
        base=src.parents[1]
        manifest=next((base/'01-研究资料').glob('20261214-R1?/SHA256SUMS.tsv'))
        rows=list(csv.DictReader(manifest.open(encoding='utf8'),delimiter='\t'))
        for row in rows:
            file=base/row['module_relative_path']
            check(file.stat().st_size==int(row['bytes']) and digest(file)==row['sha256'],file)
        controls.append(dict(file=rel(manifest),sha256=digest(manifest),verified=len(rows)))
    dump(out/'manifests.json',controls)
    archive=OUT14.with_name('20261214-R14')
    results=[]
    expect={(x['suite'],x['pair']):x for x in csv.DictReader((archive/'考试/per_pair.csv').open(encoding='utf8'))
        if x['method']=='r3'}
    seen=set()
    for suite,a,b,truth in exams.cases(archive/'考试'):
        if suite not in ('main','normal'):break
        if pilot and suite in seen:continue
        seen.add(suite)
        name=a+'_'+b
        sides,traces=zip(*(exams.inputs(suite,n,s,None,None) for s,n in zip('AB',(a,b))))
        pins={s:align.receipt(t) for s,t in zip('AB',sides)}
        old=align.propose(sides,pins,traces)
        check(old['state']=='PENDING','legacy drift')
        row,_=score(old['review'],truth)
        check(all(str(v)==expect[suite,name][k] for k,v in row.items()),'score drift')
        pack=r4.compare(sides,None)
        check(pack['route']=='HOLD','roster cannot be inferred')
        hypothetical=deepcopy(old['review'])
        hypothetical['candidates']=[dict(id=i,A=[a1],B=[b1]) for i,(_,a1,b1) in enumerate(pack['hypotheses'])]
        t=hypothetical['to16']
        inc=align.incidence(hypothetical['units'],hypothetical['candidates'])
        for s in 'AB':
            t['unmatched'][s]=[k for k,v in inc[s].items() if not v]
            t['unmatched_atoms'][s]=[a0 for k in t['unmatched'][s] for a0 in hypothetical['units'][s][k]['atoms']]
            t['ambiguous'][s]={k:v for k,v in inc[s].items() if len(v)>1}
        new,detail=score(hypothetical,truth)
        r=dict(suite=suite,pair=name,expected=row['expected'],units=row['units'],route=pack['route'],
               r3_matrix=len(old['features']),r4_links=len(pack['hypotheses']))
        for method,stats in [('r3',row),('r4',new)]:
            for k in ('correct','wrong','partial','unscored','missing','spurious_on_single','ambiguous','unmatched'):
                r[method+'_'+k]=stats[k]
        r.update(A=sha(sides[0][1]),B=sha(sides[1][1]),old=objid(old),new=objid(pack))
        results.append(r)
        put(out/'details'/(name+'.json.gz'),gzip.compress(canon(dict(scores=detail,
            pairs=pack['hypotheses'],only=pack['unmatched'],unknown=[s['unknown'] for s in pack['sides']],
            original=[s['graph'] for s in pack['sides']],unmatched=t['unmatched'])),mtime=0))
        if len(results)%10==0:
            table(out/'prior.csv',results)
            print(len(results),flush=True)
    table(out/'prior.csv',results)
    if not pilot:check(len(results)==168,'prior size')
if __name__=='__main__':prior(P(sys.argv[1]).resolve(),'pilot' in sys.argv)

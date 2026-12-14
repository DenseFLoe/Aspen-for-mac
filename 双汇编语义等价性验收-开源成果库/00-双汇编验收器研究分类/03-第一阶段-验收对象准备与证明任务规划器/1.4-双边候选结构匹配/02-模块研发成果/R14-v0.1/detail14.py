"""Additional denominators. Distinguish logical redundancy from a wrong candidate.
Do not equate a file or payload digest with the source role.
"""
import paths14
from lab import *
from collections import Counter,defaultdict
from fractions import Fraction
from history13 import csvrows
def case(name,plan,pair,k,rows,tags,truth,sha_pair):
    coverage=set();single={(s,i) for s,items in zip('AB',truth['unpaired']) for i in items}
    ends=lambda c:{(s,i) for s in 'AB' for i in c[s]}
    label=dict(tags['labels'])
    correct=[x for x in rows if label[x['id']]=='correct']
    for x in correct:coverage|=ends(x)
    check(not coverage & single,'gold inconsistency')
    classes=Counter(label.values());more=Counter()
    for x in rows:
        u=ends(x);what=label[x['id']];m=bool(u.intersection(coverage))
        if what=='partial' and u<=coverage:more['partial_already_complete']+=1
        if what=='wrong':
            more['wrong_with_unpaired']+=int(bool(u&single))
            more['wrong_touches_hit']+=int(m)
            more['wrong_covered_fully']+=int(u<=coverage)
        if what=='unscored' and u<=coverage:raise ValueError('withheld span counted as covered by correct')
    total=len(truth['positive']);eligible=len(rows)-classes['unscored']
    check(len(rows)==len(label) and len(correct)+len(tags['missed'])==total,'denominator mismatch')
    return dict(set=name,plan=plan,pair=pair,policy=k,object_pair=sha_pair,expected=total,
             correct=classes['correct'],wrong=classes['wrong'],partial=classes['partial'],unscored=classes['unscored'],
             evaluable=eligible,missing=total-len(correct),proposed=len(rows),
             **{w:more[w] for w in ['partial_already_complete','wrong_with_unpaired','wrong_touches_hit','wrong_covered_fully']})
def aggregate(rows):
    def avg(den):
        q=[Fraction(x['correct'],x[den]) for x in rows if x[den]>0]
        return len(q),('%.6f'%float(sum(q)/len(q))) if q else 'undefined'
    n,p=avg('evaluable');t,r=avg('expected')
    return dict(cases=len(rows),macro_precision=p,macro_recall=r,precision_defined=n,recall_defined=t,
           **{k:sum(v[k] for v in rows) for k,x in rows[0].items() if type(x) is int})
def report(base):
    d=base/'detail';items=[];paths={}
    for label in ['matrix','normal','hidden']:
        matrix=label=='matrix'
        root=base if matrix else base/'holdout'
        hashes={x['build']:x['sha256'] for x in csvrows(root/('build/matrix.csv' if matrix else 'objects.csv'))}
        plans=({u['A']+'_'+u['B']:(u['group'],u['primary']) for u in load(base/'reference/pairs.json')}
            if matrix else {k:('second-source',q) for k,q in load(root/'truth.json').items()})
        check(len(plans)==(120 if matrix else 48),'pair count')
        for name,(group,truth) in plans.items():
            sha_pair='_'.join(hashes[w] for w in name.split('_'))
            if matrix:
                pk=load(base/'joint/pairs'/(name+'.json'));result=load(base/'joint/scores'/(name+'.json'))
                for k in ('names','bytes','shape','union','context','family'):
                    rows=pk['candidates'] if k=='context' else result[k]['proposals']
                    score=result[k]['primary'];items.append(case(label,group,name,k,rows,score,truth,sha_pair))
            else:
                result=load(root/'ratings'/label/(name+'.json'))
                for k in ('names','context','extra'):
                    rows=result[k]['packet']['candidates'] if k!='extra' else result[k]['extension']['hypotheses']
                    items.append(case(label,group,name,k,rows,result[k]['labels'],truth,sha_pair))
        paths[label]=len(set(hashes.values()))
    table(d/'detail.csv',items);summary=[];differences=[]
    for name,policy in sorted({(r['set'],r['policy']) for r in items}):
        rows=[v for v in items if v['set']==name and v['policy']==policy]
        summary.append(dict(set=name,policy=policy,weight='all-directed',unique_objects=paths[name],**aggregate(rows)))
        groups=defaultdict(list)
        for x in rows:groups[x['object_pair']].append(x)
        for key,lst in groups.items():
            compare={tuple(n for k,n in x.items() if type(n)==int) for x in lst}
            if len(compare)!=1:differences.append([name,policy,key,lst])
        summary.append(dict(set=name,policy=policy,weight='first-identical-ordered-pair',unique_objects=paths[name],
                  **aggregate([u[0] for u in groups.values()])))
    dump(d/'repeated-file-score-changes.json',differences)
    table(d/'summary.csv',summary)
    print('rows',len(items),'summary',len(summary),'score changes',len(differences))
    for row in summary:
        if row['policy']=='context' and row['weight']=='all-directed':print(row)
    check(len(items)==1008,'population')
if __name__=='__main__':report(P(sys.argv[1]).resolve())

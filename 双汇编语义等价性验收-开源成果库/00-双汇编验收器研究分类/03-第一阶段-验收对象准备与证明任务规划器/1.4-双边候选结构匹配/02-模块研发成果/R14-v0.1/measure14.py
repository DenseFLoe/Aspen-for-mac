"""Read-only evaluation of a non-destructive secondary search. Uses base candidate receipts."""
import paths14
from lab import *
from collections import Counter
from reaudit14 import restore,rerate
from rank14 import extend
from scoreall import totals
from reference14 import score
def evaluate(p,q,g):
    ext=extend(*q['args'],p,q['delivery'])
    shell=dict(units=p['units'],to16={k:ext[k] for k in ('unmatched','ambiguous','unmatched_atoms')},
               candidates=ext['hypotheses'],to15=[])
    values,labels=score(shell,g)
    check(rerate(shell['candidates'],g)[0]==dict(labels['labels']),'rating disagreement')
    tags=dict(labels['labels'])
    first=Counter({k:0 for k in ('unique_correct','unique_wrong','unique_unscored','tie','without','positive_units',
                   'singletons_with_proposal','newly_correct','newly_wrong','newly_partial','newly_unscored','extra','checked')})
    for c in ext['hypotheses']:
        if c['base'] is None:
            first['extra']+=1;first['newly_'+tags[c['id']]]+=1
    for s,i in zip('AB',[0,1]):
        for a,b in g['positive']:
            if len(a)!=1 or len(b)!=1:continue
            u=(a,b)[i][0];h=ext['top'][s][u]['first'];first['positive_units']+=1
            if not h:first['without']+=1
            elif len(h)>1:first['tie']+=1
            else:first['unique_'+tags[h[0]]]+=1
        first['singletons_with_proposal']+=sum(bool(ext['incidence'][s][u]) for u in g['unpaired'][i])
    first['checked']=ext['checks']
    check(sum(first[k] for k in ('unique_correct','unique_wrong','unique_unscored','tie','without'))==first['positive_units'],'denominator')
    return ext,dict(**values,**first),labels
def run(base):
    d=base/'expansion';rows=[];cases=load(base/'reference/pairs.json')
    for p in cases:
        k=p['A']+'_'+p['B']
        arg=[restore(base,s,p[s]) for s in 'AB']
        pack=load(base/'joint/pairs'/(k+'.json'));delivery=load(base/'second/delivered'/(k+'.json'))
        ext,values,labels=evaluate(pack,dict(args=arg,delivery=delivery),p['primary'])
        put(d/'raw'/(k+'.json'),canon(dict(extension=ext,labels=labels)))
        rows.append(dict(pair=k,group=p['group'],policy='extra',**values))
    table(d/'cases.csv',rows);table(d/'groups.csv',totals(rows,['group']))
    summary=totals(rows,['policy'])[0];dump(d/'summary.json',summary)
    print(summary)
if __name__=='__main__':run(P(sys.argv[1]).resolve())

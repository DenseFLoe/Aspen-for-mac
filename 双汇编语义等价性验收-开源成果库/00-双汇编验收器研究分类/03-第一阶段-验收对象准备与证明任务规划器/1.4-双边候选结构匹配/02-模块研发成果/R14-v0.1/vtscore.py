"""Read exported VT hypotheses, never accept an association. Score only named public entry pairs."""
import paths14
from lab import *
from collections import Counter
def score(base):
    graph=base/'gh-final';ref=load(SRC14/'gold14.json')
    rows=[];scored=[]
    for tag in ['L0','R2','Fold','G3']:
        tsv=graph/'vt'/(tag+'.dll.vt.tsv')
        data=[x.split('\t') for x in tsv.read_text(encoding='utf8').splitlines()]
        src,dst=[load(base/'linked'/(k+'-symbols.json')) for k in (tag,'L2')]
        check(data[0]==['pair',tag+'.dll','L2.dll',src['image']['sha256'],dst['image']['sha256']] and data[-1]==['end',tag+'.dll'],'binding')
        left,right=[{v:k for k,v in f['exports'].items()} for f in (src,dst)]
        # Entry point projection: role-correct exports only. Do not infer group coverage.
        check(len(left)==len(right)==18,'case exports')
        keys=set(left.values())&set(right.values())-{'uncertain_A','uncertain_B'}
        pairs={(k,k) for k in keys}
        if tag=='R2':pairs.add(('new_title','old_title'))
        counts={row[1]:int(row[2]) for row in data if row[0]=='count'}
        check(len(counts)==6,'factory results missing')
        for factory,expected in counts.items():
            matches=[x for x in data if x[0]=='match' and x[1]==factory]
            check(expected==len(matches),'match count')
            labels=[];hits=set();occ=Counter()
            for m in matches:
                check(m[-1]=='AVAILABLE','unexpected application')
                la=left.get(int(m[2],16));lb=right.get(int(m[3],16))
                if None in (la,lb) or la.startswith('uncertain') or lb.startswith('uncertain'):label='unscored'
                elif (la,lb) in pairs:label='correct';hits.add((la,lb))
                else:label='wrong'
                if la and lb:occ[la]+=1
                labels.append(label)
                scored.append(dict(src=tag,dst='L2',correlator=factory,A=m[2],B=m[3],source_name=la,destination_name=lb,similarity=m[6],
                          confidence=m[7],status=m[-1],entry_role=label))
            rows.append(dict(src=tag,dst='L2',correlator=factory.replace('ProgramCorrelatorFactory',''),
              total=len(matches),correct=labels.count('correct'),wrong=labels.count('wrong'),unscored=labels.count('unscored'),
              ambiguous_src=sum(k>1 for k in occ.values()),expected=None if 'DataMatch' in factory else len(pairs),
              missed=None if 'DataMatch' in factory else len(pairs-hits)))
    table(base/'vt_scores/all.csv',scored);table(base/'vt_scores/summary.csv',rows)
    print('factories',len(rows),'associations',len(scored),'pairs with withheld identities counted only as unscored')
if __name__=='__main__':score(P(sys.argv[1]))

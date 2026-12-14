"""Independent summation of saved group sets with the original exact-set rubric. No matcher imports."""
from pathlib import Path as P
import csv,gzip,json,sys,collections
from collections import Counter,defaultdict
def read(p):return json.loads(p.read_bytes())
def rows(p):
    with p.open(encoding='utf8') as f:yield from csv.DictReader(f)
def save(p,items):
    items=list(items)
    with p.open('w',encoding='utf8',newline='') as f:
        w=csv.DictWriter(f,fieldnames=list(items[0]),lineterminator='\n');w.writeheader();w.writerows(items)
def groups(n):return tuple(frozenset(a.split('+')) for a in n.split('='))
def check(d,archive):
    gold={('main',t['A']+'_'+t['B']):t['primary'] for t in read(archive/'reference/pairs.json')}
    for view in ('normal','hidden'):
        for n,v in read(archive/'holdout/truth.json').items():gold[view,n]=v
    for it in read(d/'truth.json' if (d/'truth.json').exists() else d.parent/'programs/truth.json')['papers']:gold[it['suite'],it['A']+'_'+it['B']]=it['primary']
    per={(z['suite'],z['pair'],z['method']):z for z in rows(d/'per_pair.csv')}
    assert len(per)==1392 and len(gold)==232
    counts=defaultdict(Counter);cases=Counter();residual=Counter();orig=read(archive/'holdout/labels.json')
    wrong=Counter()
    for (suite,pair),ans in gold.items():
        rec=json.loads(gzip.decompress((d/'cases'/(suite+'-'+pair+'.json.gz')).read_bytes()))
        assert rec['pair']==pair and rec['suite']==suite
        correct={tuple(map(frozenset,q)) for q in ans['positive']}
        known=[set(ans['unpaired'][idx]).union(*(k[idx] for k in correct)) for idx in [0,1]]
        for policy,detail in rec['detail'].items():
            x=Counter();one=per[suite,pair,policy]
            keys=[groups(key) for key in detail['groups']];assert len(keys)==len(set(keys))
            for key in keys:
                if key in correct:tag='correct'
                elif key[0]-known[0] or key[1]-known[1]:tag='unscored'
                elif any(key[0]<=a and key[1]<=b for a,b in correct):tag='partial'
                else:tag='wrong'
                x[tag]+=1
                if suite=='normal' and policy=='r3' and tag=='wrong':
                    u,v=[next(s for s,i in orig[n].items() if i in side) for n,side in zip(pair.split('_'),key)]
                    wrong[tuple(sorted([u,v]))]+=1
            x.update(missing=len(correct-set(keys)),proposed=len(keys),expected=len(correct))
            for tag in ('correct','wrong','partial','unscored','missing','proposed','expected'):
                assert x[tag]==int(one[tag]),(suite,pair,policy,tag)
            cnt=Counter((s,i) for k in keys for s,side in zip('AB',k) for i in side)
            allids={(s,i) for s in 'AB' for i in rec['inventory']['incidence'][s]}
            assert not set(cnt)-allids
            x.update(units=len(allids),unmatched=len(allids)-len(cnt),ambiguous=sum(v>1 for v in cnt.values()))
            assert all(x[z]==int(one[z]) for z in ('units','unmatched','ambiguous'))
            if policy=='r3':
                for s,i in allids:
                    assert (cnt[s,i]==0)==(i in rec['inventory']['unmatched'][s])
                    assert (cnt[s,i]>1)==(i in rec['inventory']['ambiguous'][s])
                assert rec['inventory']['whole_pair'] and all(t['authority']=='none' for t in rec['selected'])
            cases[suite,policy]+=1;counts[suite,policy]+=x
    for rec in rows(d/'summary.csv'):
        k=rec['suite'],rec['method']
        assert all(int(rec[n])==v for n,v in counts[k].items()) and cases[k]==int(rec['cases'])
    for z in rows(d/'endpoints.csv'):residual[z['suite'],z['method'],z['state'],z['scope']]+=1
    save(d/'endpoint-summary.csv',(dict(suite=k[0],method=k[1],state=k[2],scope=k[3],units=v) for k,v in sorted(residual.items())))
    for suite in ('main','normal'):
        r=Counter((z['type'],z['cause'],z['r3']) for z in rows(d/(suite+'-failures.csv')))
        save(d/(suite+'-causes.csv'),(dict(category=k[0],reason=k[1],selected_in_r3=k[2],count=v) for k,v in sorted(r.items())))
    print('ordered papers',len(gold),'scored records',len(per),'dimensions',len(counts),'wrong-role pairs in normal',wrong)
    print('all exact group sets and endpoint multiplicities independently recomputed')
if __name__=='__main__':check(*map(P,sys.argv[1:3]))

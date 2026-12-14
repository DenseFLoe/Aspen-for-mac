"""Read-only rerating of frozen primary candidates. Does not import reference14 or its scoring logic."""
import paths14
from lab import *
from history13 import csvrows
from collections import Counter,defaultdict
from receiver14 import ticket,receive
def restore(base,side,name):
    w=load(base/'joint/origins'/(side+'-'+name+'.json'))
    check(w['file']=='build/'+name+'/u.obj','origin pointer')
    return w['freeze'],(base/w['file']).read_bytes(),w['table'],objid(w['freeze']),w['graph']
def rerate(candidates,g):
    # A disjoint role index, with negative controls assigned separate single-sided identifiers.
    owner={};capacity={};observed=set();absent=set()
    for i,l in enumerate(g['positive']):
        targets={(s,v) for s,group in zip('AB',l) for v in group}
        check(not targets.intersection(owner),'overlap in reference')
        for tag in targets:owner[tag]=i
        capacity[i]=targets
    for s,group in zip('AB',g['unpaired']):
        absent.update((s,v) for v in group)
    labels={}
    for c in candidates:
        ends={(s,v) for s in 'AB' for v in c[s]}
        group={owner[tag] for tag in ends if tag in owner}
        if ends-owner.keys()-absent:tag='unscored'
        elif absent.intersection(ends) or len(group)!=1:tag='wrong'
        else:
            key=next(iter(group))
            if ends==capacity[key]:
                tag='correct';observed.add(key)
            else:tag='partial'
        labels[c['id']]=tag
    return labels,[g['positive'][i] for i in capacity.keys()-observed]
def run_all(base):
    target=base/'second';index=load(base/'joint/source_receipts.json')
    refs=load(base/'reference/pairs.json');labels=load(base/'reference/labels.json')
    totals=Counter();reason=Counter();missed=[];items=[];details=[];inputs={}
    for trial in refs:
        k=trial['A']+'_'+trial['B']
        raw=(base/'joint/pairs'/(k+'.json')).read_bytes()
        sources={s:index[s+'-'+trial[s]] for s in 'AB'}
        for s in 'AB':
            if (s,trial[s]) not in inputs:inputs[s,trial[s]]=restore(base,s,trial[s])
        args=[inputs[s,trial[s]] for s in 'AB']
        result=receive(*args,ticket(sources),raw)
        check(result['state']=='PENDING',(k,result.get('reason')))
        packet=parse(raw);scores=load(base/'joint/scores'/(k+'.json'))['context']
        check(scores['pack']==sha(raw)==result['canonical'],'origin')
        cc=packet['candidates']
        names={s:{id:name for name,id in labels[trial[s]].items()} for s in 'AB'}
        def decode(group):
            return ['+'.join(names[s].get(z,z) for z in els) for s,els in zip('AB',group)]
        for kind in ['primary','family']:
            classes,miss=rerate(cc,trial[kind])
            check(dict(scores[kind]['labels'])==classes and sorted(scores[kind]['missed'])==sorted(miss),'scorer disagreement')
            if kind=='primary':
                totals.update(classes.values());totals['miss']+=len(miss)
                for p in miss:
                    x,y=decode(p);missed.append(dict(pair=k,group=trial['group'],A=x,B=y))
                fast={x['proposal'] for x in result['to15']}
                for c in cc:
                    x,y=decode((c['A'],c['B']))
                    classification=classes[c['id']];r='+'.join(z['basis'] for z in c['basis'])
                    reason[classification,r]+=1
                    if c['id'] in fast:totals['fast_'+classification]+=1
                    details.append(dict(pair=k,candidate=c['id'],A=x,B=y,basis=r,score=classification,
                         review='|'.join(c['review']),fast=c['id'] in fast))
        items.append(dict(pair=k,packet=sha(raw),receipt=objid(result),**result['stats'],forwarded=len(result['to15']),
             open_exits=sum(len(d['inventory']['open_exits']) for d in result['direct'].values()),
             obligations=sum(len(d['inventory']['issues']) for d in result['direct'].values())))
        put(target/'delivered'/(k+'.json'),canon(result))
        if len(items)%20==0:print(len(items),flush=True)
    table(target/'cross.csv',items);table(target/'missed.csv',missed);table(target/'rated.csv',details)
    table(target/'basis.csv',[dict(score=i,basis=j,count=n) for (i,j),n in sorted(reason.items())])
    dump(target/'summary.json',dict(totals=totals,pairs=len(items),sources=len(inputs),missed_activities=sorted(set((v['A'],v['B']) for v in missed)),
        totals_over_pair_occurrences={k:sum(v[k] for v in items) for k in items[0] if type(items[0][k]) is int}))
    print(totals,Counter((r['A'],r['B']) for r in missed))
if __name__=='__main__':run_all(P(sys.argv[1]).resolve())

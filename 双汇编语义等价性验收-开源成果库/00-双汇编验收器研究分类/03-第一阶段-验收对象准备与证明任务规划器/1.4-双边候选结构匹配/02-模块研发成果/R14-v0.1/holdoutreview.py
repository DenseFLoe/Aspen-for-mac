"""Check hazards that a high recall or a byte-equality suggestion hides."""
import paths14
from lab import *
from history13 import csvrows
from collections import Counter
def review(base):
    d=base/'holdout';roles=load(d/'labels.json')
    rows=[];isolated=[];inverse=[];ranking=[]
    for view in ('normal','hidden'):
        for k,g in load(d/'truth.json').items():
            group=k.split('_')
            a,b=[(d/'build'/n/'u.obj').read_bytes() for n in group]
            r=load(d/'ratings'/view/(k+'.json'))
            role={s:{u:name for name,u in roles[n].items()} for s,n in zip('AB',group)}
            for method in ('names','context'):
                lab=dict(r[method]['labels']['labels'])
                p=r[method]['packet'];dl=r[method]['delivery']
                for req in dl['to15']:
                    h=req['proposal'];c=next(c for c in p['candidates'] if c['id']==h)
                    x,y=[p['units'][s][req[s]] for s in 'AB']
                    aa,bb=[raw[v['file']:v['file']+v['length']] for raw,v in [(a,x),(b,y)]]
                    check(aa==bb and c['authority']=='none' and req['authority']=='none','byte request')
                    for v,s in zip((x,y),'AB'):
                        check(dl['whole_pair'] and dl['direct'][s]['whole_side'] and
                          set(v['atoms'])<=set(dl['direct'][s]['inventory']['atoms']),'lost independent obligation')
                    rows.append(dict(view=view,pair=k,method=method,id=h,score=lab[h],A=role['A'].get(req['A'],'?'),
                         B=role['B'].get(req['B'],'?'),same_raw=True,digest=sha(aa),length=len(aa),
                         start_A=x['file'],start_B=y['file'],direct_A=len(x['atoms']),direct_B=len(y['atoms'])))
            for method in ('names','context','extra'):
                if method=='extra':
                    tasks=r[method]['extension'];cs=tasks['hypotheses']
                else:
                    tasks=r[method]['packet']['to16'];cs=r[method]['packet']['candidates']
                for s,ids in zip('AB',g['unpaired']):
                    for i in ids:
                        check(i in tasks['incidence'][s] and bool(tasks['incidence'][s][i])!=(i in tasks['unmatched'][s]),'single residual')
                        check(set(p['units'][s][i]['atoms'])<=set(tasks['all_atoms'][s]),'single in all atoms')
                        isolated.append(dict(view=view,method=method,pair=k,side=s,role=role[s][i],unit=i,
                            unmatched=int(i in tasks['unmatched'][s]),misleading=len(tasks['incidence'][s][i]),
                            retained=1))
                for left,right in g['positive']:
                    i,j=left[0],right[0]
                    check(role['A'][i]==role['B'][j],'role disagrees')
                    hits=sum(c['A']==left and c['B']==right for c in cs)
                    inverse.append(dict(view=view,method=method,role=role['A'][i],pair=k,correct=hits,
                                      missed=1-hits,nonempty_wrong=int(not hits and bool(tasks['incidence']['A'][i] or tasks['incidence']['B'][j]))))
    table(d/'fast_review.csv',rows);table(d/'singletons.csv',isolated)
    def summary(xs,keys,fields):
        from collections import defaultdict
        counts=defaultdict(Counter)
        for r in xs:
            k=tuple(r[v] for v in keys);counts[k]['n']+=1
            for field in fields:counts[k][field]+=r[field]
        return [dict(zip(keys,k),**v) for k,v in sorted(counts.items())]
    table(d/'by_role.csv',summary(inverse,['view','method','role'],['correct','missed','nonempty_wrong']))
    table(d/'hazards.csv',summary(inverse,['view','method'],['correct','missed','nonempty_wrong']))
    for row in csvrows(d/'rank.csv'):
        ranking.append(dict(view=row['view'],role=row['role'],**{k:int(row['top']==k) for k in ('correct','wrong','none','tie')}))
    table(d/'rank_role.csv',summary(ranking,['view','role'],['correct','wrong','none','tie']))
    print(Counter((r['view'],r['method'],r['score']) for r in rows))
    print(Counter((r['A'],r['B']) for r in rows if r['score']=='wrong'))
    print('all singles',len(isolated),'kept',sum(r['retained'] for r in isolated))
if __name__=='__main__':review(P(sys.argv[1]).resolve())

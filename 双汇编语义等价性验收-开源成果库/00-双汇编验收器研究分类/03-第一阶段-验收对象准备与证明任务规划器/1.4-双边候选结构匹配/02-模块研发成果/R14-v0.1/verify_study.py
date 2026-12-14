"""Independent read-back of frozen results, not a formal proof. No matching/recovery/score implementations imported.
By default compare computation with frozen check reports. --initial only writes new, paired reports once.
"""
from pathlib import Path
import hashlib,csv,json,sys
from collections import Counter
from functools import lru_cache
src=Path(__file__).resolve().parent
stage=src.parents[2]
a=stage/'1.3-程序结构与控制流恢复'/'01-研究资料/20261213-R13'
b=src.parents[1]/'01-研究资料/20261213-R14'
def require(x,n):
    if not x:raise ValueError(str(n))
def digest(blob):return hashlib.sha256(blob).hexdigest()
def idof(x):return digest(json.dumps(x,sort_keys=True,ensure_ascii=False,separators=(',',':')).encode())
def get(path):return json.loads(path.read_bytes())
def rows(path):
    with path.open(encoding='utf-8-sig',newline='') as f:return list(csv.DictReader(f))
def sums(items,keys):return [sum(int(r[t]) for r in items) for t in keys.split()]
def totals13():
    files=rows(a/'history/log_bindings.csv')
    require(len(files)==868 and all(digest((stage.parents[1]/r['file']).read_bytes())==r['sha256']==r['expected'] for r in files),'old logs')
    selected=rows(a/'cozy-ok/summary.csv')
    require(len(selected)==19 and len({r['id'] for r in selected})==12,'trial')
    for k in ('P352','P398','O4'):
        u,=[r for r in selected if r['id']==k and r['switch']=='False']
        require((u['pairs'],u['failures'],u['paired_gap'])==('1','0',str(k!='O4')),k)
    native=get(a/'cpu-ok/checked.json')['counts']
    require(sum(native.values())==272 and [native[k+'-exception'] for k in ('P352','P398','O4')]==[8,3,1],'native')
    m=rows(a/'manual/score.csv');n=rows(a/'manual/mutants.csv')
    scope=sums(m,'bytes nodes blocks edges exits orphan_rows missing extra wrong_boundaries')
    require(len(m)==56 and scope==[232,136,114,242,146,10,0,0,0],'manual')
    require(len(n)==588 and all(v['rejected']=='True' and v['equal_replay']=='False' for v in n),'changes')
    tables=rows(a/'dispatch/positive.csv')
    require(len(tables)==48 and sums(tables,'slots unique')==[360,300] and all(v['unknown_edge']=='True' for v in tables),'dispatch')
    calls=rows(a/'calls/observations.csv')
    require(len(calls)==156 and sums(calls,'naive_more cross_more depth1_limit infinite_growth_no_local_scc')==[44,36,20,20]
         and all(r['model']==r['replay']==r['expected'] for r in calls),'returns')
    pe=rows(a/'pe-scope/cases.csv')
    chosen={r['case']:r for r in pe if r['mode']=='strict'}
    require(len(pe)==88 and len(chosen)==24 and sums(chosen.values(),'bytes image fields open_calls decoder intent dual')==[65536,442368,204,20,32,12,4],'PE')
    pub=rows(a/'P01/images.csv')
    require(len(pub)==7 and sums(pub,'labels sites rows calls jumps unwind conflicts')==[29,24,53,5,5,5,2],'LLVM')
    small=rows(a/'P01/sym/inventory.csv')
    require(len(small)==36 and len({r['object'] for r in small})==1 and len({r['graph'] for r in small})==16,'origin')
    return dict(historical_files=len(files),native=native,manual=scope,mutants=len(n),tables=len(tables),calls=len(calls),
                pe_inputs=len(chosen),llvm=len(pub),ordered_views=len(small))
@lru_cache(maxsize=None)
def origin(s,n):
    f=get(b/'joint/origins'/(s+'-'+n+'.json'))
    require(f['file']=='build/'+n+'/u.obj','location')
    x=f['freeze'];t=f['table'];g=f['graph'];raw=(b/f['file']).read_bytes()
    pins=dict(manifest=idof(x),object=digest(raw),table=idof(t),graph=idof(g))
    require(x['sha256']==digest(raw) and x['side']==g['side']==s and x['case']==g['case']==n and
     t['manifest']==g['manifest']==pins['manifest'] and g['table']==pins['table'],'raw pins')
    require(len(g['rows'])==len(t['rows']) and [r['index'] for r in g['rows']]==list(range(len(t['rows']))),'row list')
    pos=0;units={}
    for r in x['ranges']:
        end=pos+r['size']
        require(pos==r['file'] and end>pos and r['sha256']==digest(raw[pos:end]),'file section')
        units[r['id']]=[pos,end,r['sha256'],r['attr'],[]];pos=end
    require(pos==len(raw),'input size')
    pos=0
    for q in g['atoms']:
        rid=q['rid'];u=units[rid]
        end=u[0]+q['hi']
        require(pos==q['file']==u[0]+q['lo'] and pos<end<=u[1] and
                digest(raw[pos:end])==q['bytes_sha256'],'atom')
        u[-1].append(q['id']);pos=end
    require(pos==len(raw),'atom holes')
    ids=[r['id'] for r in g['atoms']]
    require(len(ids)==len(set(ids)) and ids==g['to16']['atoms'],'atom ID')
    open_exits=[r['id'] for r in g['edges'] if r['state']!='candidate']
    require(open_exits==g['to16']['open_exits'] and [r['id'] for r in g['edges']]==g['to16']['edges']
       and [r['id'] for r in g['issues']]==g['to16']['issues'],'open assignments')
    return pins,units,g['to16']
def packets():
    counts=Counter();classes=Counter();groups=Counter();cases=get(b/'reference/pairs.json')
    require(len(cases)==len({(q['A'],q['B']) for q in cases})==120,'program pairs')
    for item in cases:
        name=item['A']+'_'+item['B']+'.json'
        file=b/'joint/pairs'/name
        pk=get(file);ack=get(b/'second/delivered'/name);plan=pk['to16'];cs=pk['candidates']
        require(ack['state']=='PENDING' and ack['whole_pair'] and plan['whole_pair'] and
                pk['authority']==ack['authority']=='none' and ack['canonical']==idof(pk),'pending')
        index=[c['id'] for c in cs]
        require(len(index)==len(set(index)) and index==plan['proposals'],'candidate IDs')
        counts['fast']+=len(ack['to15'])
        for i,s in enumerate('AB'):
            pins,units,ledger=origin(s,item[s])
            for k,v in pins.items():require(pk['sources'][s][k]==v,'identity')
            require(ledger==ack['direct'][s]['inventory']==pk['sources'][s]['direct16'],'sidecar')
            require(ledger['atoms']==plan['all_atoms'][s] and set(pk['units'][s])==set(units),'universe')
            free=set();many={}
            for k,(start,end,hash_,attrs,atom) in units.items():
                u=pk['units'][s][k]
                require([u['file'],u['length'],u['sha256'],u['attr'],u['atoms']]==[start,end-start,hash_,attrs,atom],'unit')
                found=[h['id'] for h in cs if k in h[s]]
                require(found==plan['incidence'][s][k],'incidence')
                if not found:free.add(k)
                if len(found)>1:many[k]=found
            proposed_leftovers=[k for k in units if k in free]
            chained=[r for k in proposed_leftovers for r in units[k][-1]]
            require(plan['unmatched'][s]==proposed_leftovers and plan['unmatched_atoms'][s]==chained and
                    plan['ambiguous'][s]==many,'residual')
            counts.update(units=len(units),atoms=len(ledger['atoms']),unmatched=len(free),unmatched_atoms=len(chained),
                          ambiguous=len(many),open_exits=len(ledger['open_exits']),issues=len(ledger['issues']))
        ref=item['primary']
        def ends(x,y):return frozenset(('A',z) for z in x)|frozenset(('B',z) for z in y)
        truth=[ends(*r) for r in ref['positive']]
        known=set().union(*truth,ends(*ref['unpaired']))
        observed=set()
        for h in cs:
            x=ends(h['A'],h['B'])
            require(h['A'] and h['B'] and h['authority']=='none' and h['status']=='hypothesis' and x not in observed,'candidate')
            observed.add(x)
            tag=('correct' if x in truth else 'unscored' if x-known else
                       'partial' if any(x<y for y in truth) else 'wrong')
            classes[tag]+=1
        counts.update(missing=len(set(truth)-observed),expected=len(truth))
        groups[item['group']]+=1
    require(list(map(classes.get,['correct','wrong','partial','unscored']))==[2448,642,256,152],'classification')
    require([counts[k] for k in ('units','atoms','unmatched','unmatched_atoms','ambiguous','open_exits','issues','fast','expected','missing')]
           ==[7412,33054,1838,2324,1485,35645,49787,242,2472,24],counts)
    return dict(metrics=counts,classes=classes,pairs=groups,origins=origin.cache_info().currsize)
def others():
    history=rows(b/'history/matrix.csv');changed=[r for r in history if int(r['changed'])]
    require(len(history)==24 and len(changed)==22 and len([r for r in changed if r['full']=='True'])==10,'old COFF')
    n=next(r for r in changed if r['id']=='obj64_readonly')
    require(n['changed']=='1' and n['first']=='0x63' and n['text']==n['data']=='100.0','readonly')
    build=rows(b/'build/matrix.csv')
    require(len(build)==48 and len({r['sha256'] for r in build})==46 and sums(build,'size code_sections')==[210307,980],'builds')
    fast=[r for r in rows(b/'holdout/fast_review.csv') if r['method']=='context' and r['view']=='normal']
    require(len(fast)==48 and sum(v['score']=='wrong' for v in fast)==16 and all(v['same_raw']=='True' for v in fast),'new source')
    require(sums(rows(b/'observe/observations.csv'),'outputs')==[73728],'observations')
    m=rows(b/'corrected/mutations/results.csv')
    require(len(m)==38 and sum(r['ledger']=='accepted' for r in m)==9 and all(r['receiver']=='HOLD_ALL' for r in m),'packet mutants')
    jobs=get(b/'batch/scope.json');tasks=get(b/'batch/records.json');receipt=get(b/'batch/reread.json')
    require(len(jobs['jobs'])==len(tasks)==485 and receipt['expected']==idof(jobs) and receipt['committed']==idof(tasks),'job roots')
    files=0;miss=0;holds=[]
    for r,s in zip(jobs['jobs'],tasks,strict=True):
        require(r['id']==s['job'] and s['expected']==idof(r) and s['whole_pair'] and not s['to15'],'job')
        if s['state']=='HOLD_ALL':holds.append(r['id'])
        miss+=len(s['open_combinations'])
        for k,q in zip(r['payload'],s['inputs'],strict=True):
            require(q['ref']==k and digest((b/k).read_bytes())==q['sha256'],'attachment')
            files+=1
    require(files==605 and miss==132 and holds==receipt['held_pairs'] and len(holds)==3,'batch counts')
    losses=rows(b/'batch/negative.csv')
    require(len(losses)==494 and all(r['result']=='HOLD_ALL' for r in losses),'batch loss')
    check=rows(b/'P01/score/assertions.csv')
    require(len(check)==28 and all(r['declared']==r['observed'] for r in check),'public tests')
    sym=rows(b/'P01/sym/cases.csv');pe=[(b/'P01/sym'/r['order']/'sym.exe').read_bytes() for r in sym]
    require(len(sym)==6 and len(set(pe))==1 and len({r['map'] for r in sym})==6,'symmetry')
    return dict(jobs=len(tasks),holds=holds,untried=miss,attachments=files,mutated_jobs=len(losses),
                context_fast=len(fast),wrong_fast=sum(v['score']=='wrong' for v in fast),
                public_expectations=len(check),same_file=digest(pe[0]))
def repeated(side):
    path=a if side==13 else b
    groups=[rows(b/f'compare-R02/m{side}-checks.csv'),[r for r in rows(b/'P02/comparison.csv') if r['module']==str(side)]]
    ans=[]
    for batch,group in zip(('R02','P02'),groups):
        same=0
        for r in group:
            i,j=(path/r['source'],path/batch/r['replay']) if batch=='R02' else (path/'P01'/r['file'],path/batch/r['file'])
            x=i.read_bytes();y=j.read_bytes()
            require(digest(x)==r['initial'] and digest(y)==r['second'],'comparison index')
            require((x==y)==(r.get('result')=='BYTE_IDENTICAL' or r.get('same')=='True'),'equality flag')
            same+=x==y
        ans.append([batch,len(group),same])
    return ans
def main():
    docs=[dict(core=totals13(),comparisons=repeated(13)),dict(complete=packets(),other=others(),comparisons=repeated(14))]
    for root,value in zip((a,b),docs):
        value['checker_sha256']=digest(Path(__file__).read_bytes())
        dst=root/'原件复算.json'
        if sys.argv[1:]==['--initial']:
            with dst.open('xb') as f:f.write((json.dumps(value,sort_keys=True,indent=2)+'\n').encode())
        require(get(dst)==value,'readback result changed')
        print(root.name,digest(dst.read_bytes()),value['comparisons'])
if __name__=='__main__':main()

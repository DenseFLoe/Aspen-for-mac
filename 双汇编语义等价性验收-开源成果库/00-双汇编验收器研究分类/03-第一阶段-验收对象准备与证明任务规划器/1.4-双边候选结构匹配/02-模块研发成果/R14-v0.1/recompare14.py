"""Regression over archived indicators and full research packets, not a program equivalence checker."""
import paths14
from lab import *
from collections import Counter
from history13 import csvrows
from replay14 import PHASES
from copy import deepcopy
import re
ORIG={'13':OUT,'14':OUT14}
FOLDERS={
'13':'angr-explicit bytes-try calls cfgcontrast-ok chain compat cozy-ok cross-ok dispatch enrich finite history labels limits linkedcheck manual pe pe-scope r12 recut recut-audit return-cert seh symbolic',
'14':'batch blocks bridge build calls chain choice-ok compat core dependencies detail expansion history holdout icf joint limits-ok linked native-ok observe ordinal pe-complete r12 rebuild recut reference second shapes storage-ok storage-review trace vt_scores'}
def root(tag):
    check(re.fullmatch('R[0-9a-zA-Z]{1,7}',tag),'replay identifier')
    return {s:q/tag for s,q in ORIG.items()}
def mapped(side,rel):
    if side=='13' and rel.startswith('bytes-try/'):return rel.replace('bytes-try/','bytes-ok/')
    if side=='14' and rel.startswith('corrected/'):return rel[10:]
    return rel
def inspect_steps(tag):
    out=[];where=root(tag)
    for i,phase in enumerate(PHASES,1):
        for y in where.values():
            check((y/'runs'/('phase%d.ok'%i)).read_text(encoding='utf8').strip()==phase,'phase')
        for k in phase.split():
            side,script=k.split(':');p=where[side]/'runs'
            script=script.rstrip('=+');source=(SRC if side=='13' else SRC14)/(script if script.endswith('.lean') else script+'.py')
            name='%02d-'%i+script.removesuffix('.lean')
            meta=load(p/(name+'.json'))
            check(load(p/(name+'.source.json'))==stamp(source) and meta['rc']==0 and meta['status']=='exit','source, run')
            check(meta['stdout_sha256']==digest(p/(name+'.out')) and meta['stderr_sha256']==digest(p/(name+'.err')),'stdio')
            out.append(dict(module=side,step=name,record=digest(p/(name+'.json')),script=digest(source),rc=meta['rc'],
               ms=meta['elapsed_ms'],stdout=meta['stdout_sha256'],stderr=meta['stderr_sha256']))
    return out
def check_links(tag,d):
    """Normalize only the three path strings in each raw slot record. Check both chains from bytes."""
    import enrich13
    u,v=OUT,OUT/tag
    q=load(u/'labels/slots.json');w=load(v/'labels/slots.json')
    def trim(y):
        t=deepcopy(y)
        for info in t:
            for k in ['compiler_listing','object','witness']:
                r=info[k];src=LIB/r['file']
                check(digest(src)==r['sha256'] and src.stat().st_size==r['size'],'label reference')
                r['file']=r['file'].replace('/'+tag+'/','/')
        return t
    check(canon(trim(w))==canon(q) and trim(q)==q,'unexpected witness change')
    originals=[load(path/'enrich/cases.json') for path in [u,v]]
    rows=[];pointer=0
    for one,two in zip(q,w,strict=True):
        for mode in ['unlisted','full','one_missing','repeat','permuted','added']:
            objects=[];facts=[]
            for i,(path,z) in enumerate([(u,one),(v,two)]):
                a,row,detail=enrich13.enrich(z,(LIB/z['object']['file']).read_bytes(),path,'A',mode)
                check(canon(detail)==canon(originals[i][pointer]),'replay from label records')
                saved=path/'enrich/graphs'/(z['build']+'-'+mode+'.json')
                if saved.exists():
                    old=load(saved)
                    check(old['graph']==a[-1] and old['table']==a[2],'archived graph')
                sides=deepcopy(a[2])
                if sides['hints']:
                    check(sides['hints'][0]['source']=='candidate listing '+objid(z),'bad evidence ID')
                    sides['hints'][0]['source']='same three path-normalized witnesses'
                graph=deepcopy(a[-1]);check(graph['table']==objid(a[2]),'table pin')
                graph['table']=objid(sides)
                objects.append(objid(dict(manifest=a[3],table=sides,graph=graph)));facts.append(row['graph'])
            check(objects[0]==objects[1],'structural discrepancy')
            rows.append(dict(build=one['build'],mode=mode,first=facts[0],next=facts[1],normalized=objects[0]))
            pointer+=1
    check(len(rows)==264 and len(originals[0])==len(originals[1])==264,'graph count')
    table(d/'enriched.csv',rows)
    print('graphs checked',len(rows),'different graph hashes',sum(h['first']!=h['next'] for h in rows),flush=True)
def tabdiff(rel,p,q):
    old=csvrows(p);fresh=csvrows(q)
    if not isinstance(old,list):old=list(old);fresh=list(fresh)
    if len(old)!=len(fresh):return 'COUNT',str((len(old),len(fresh)))
    if Counter(map(canon,old))==Counter(map(canon,fresh)):return 'ROW_ORDER','same rows with multiplicity'
    keys={j for x,y in zip(old,fresh) for j in x.keys()|y.keys() if x.get(j)!=y.get(j)}
    if rel=='corrected/mutations/results.csv' and keys=={'sha256'}:
        edits=[(x,y) for x,y in zip(old,fresh) if x!=y]
        check(len(edits)==1 and edits[0][0]['mutation']=='drop_timeout','unexpected mutated raw message')
        output=[]
        for f,rec in zip((p,q),edits[0]):
            root=f.parent.parent
            trial=root/'controls/actual_timeout'
            old_limit=root/'controls/bounded/limited.json'
            check(load(old_limit)['status']=='timeout' and load(old_limit.with_name('sufficient.json'))['rc']==0,'real time controls')
            event='bounded/limited.json sha256='+digest(old_limit)
            a=load(trial/'A.json');g=a['graph'];t=a['table']
            check(t['events']==[dict(kind='timeout',scope='*',why=event)] and g['table']==objid(t)
                  and g['issues'][0]['kind']=='upstream.timeout' and g['issues'][0]['why']==event,'timeout identity')
            obj=load(f.parent/'packet/drop_timeout.bin')
            nominal=load(trial/'packet.json')
            check(nominal['sources']['A'].pop('events')==t['events'],'timeout input')
            nominal['sources']['A']['events']=[]
            check(objid(obj)==rec['sha256'] and nominal==obj and rec['receiver']=='HOLD_ALL','changed outcome')
            src=obj['sources']['A']
            check(src['graph']==objid(g) and src['table']==objid(t),'modified pins')
            t['events'][0]['why']='same recorded timeout'
            g['issues'][0]['why']='same recorded timeout';g['table']=objid(t)
            src['graph']=objid(g);src['table']=objid(t)
            output.append(objid(obj))
        check(output[0]==output[1],'timeout mutation differs after rebinding')
        return 'TIMEOUT_RECORD','drop_timeout only, normalized='+output[0]
    if rel=='icf/summary.csv' and keys=={'object'}:return 'COFF_TIME','see four raw objects'
    if rel=='enrich/scores.csv' and keys=={'graph'}:return 'WITNESS_PATH','see enriched.csv'
    if rel=='recut/negative.csv' and keys=={'reason'} and all(
        x['reason']==y['reason'] or x['changed']==y['changed']=='drop_previous_event' and
        'lost upstream event' in x['reason'] and 'changed ordered event chain' in y['reason'] for x,y in zip(old,fresh)):
        return 'STRICTER','reason for rejected event chain'
    if rel=='bytes-try/origins.csv' and keys=={'file'}:return 'PATH','same input hashes'
    return 'DIFFERENCE',','.join(sorted(keys))
def compare(tag,d,limit=None):
    fresh=root(tag);items={};dif=[]
    def register(side,name,group):
        index=side,name
        if index in items:return
        p=ORIG[side]/name;q=fresh[side]/mapped(side,name)
        mark='MISSING';why='absent'
        if p.is_file() and q.is_file():
            x,y=digest(p),digest(q)
            if x==y:mark,why='BYTE_IDENTICAL',''
            elif name.endswith('.csv'):mark,why=tabdiff(name,p,q)
            elif name.startswith('icf/') and name.endswith('.obj'):
                u,v=p.read_bytes(),q.read_bytes()
                idx=[i for i,(a,b) in enumerate(zip(u,v)) if a!=b]
                check(len(u)==len(v) and set(idx)<=set(range(4,8)),'ICF non-timestamp')
                mark='COFF_TIME';why=repr(idx)+' '+u[4:8].hex()+' '+v[4:8].hex()
            else:mark,why='DIFFERENCE','byte mismatch'
        else:x=digest(p) if p.is_file() else '';y=digest(q) if q.is_file() else ''
        data=dict(module=side,kind=group,source=name,replay=mapped(side,name),initial=x,second=y,result=mark,detail=why)
        items[index]=data
        if mark!='BYTE_IDENTICAL':dif.append(data)
    for s in ['13','14']:
        base=ORIG[s]
        roots=FOLDERS[s].split()+(['corrected/controls','corrected/mutations','gh-final/aliases'] if s=='14' else [])
        for name in roots:
            for p in sorted((base/name).glob('*.csv')):
                rel=p.relative_to(base).as_posix()
                if rel in ['observe/by_role.csv','observe/recount.csv']:continue
                register(s,rel,'table')
    for name in ('history/summary.json cpu-ok/arithmetic.out manual/summary.json dispatch/summary.json closure/Cases.lean '
          'closure/Dropped.lean bytes-try/verified.lean calls/summary.json return-cert/checked.lean enrich/summary.json '
          'cross-ok/summary.json finite/summary.json pe-scope/pins.json pe-scope/summary.json recut/pins.json chain/pins.json').split():
        register('13',name,'focus')
    for name in ('history/reccmp_results.json core/comparison.json bridge/disagreements.json calls/summary.json '
         'reference/pairs.json joint/source_receipts.json expansion/summary.json census/CensusCases.lean census/CensusBad.lean '
         'holdout/truth.json second/summary.json batch/scope.json batch/records.json batch/receipt.json batch/reread.json '
         'pe-complete/route.json rebuild/sets.json').split():register('14',name,'focus')
    for side,pat,n in [('13','manual/cases/**/graph.json',56),('13','dispatch/cases/*/graph.json',48),
                       ('13','calls/cases/*.json',64),('13','pe-scope/views/*.json',88),
                       ('14','joint/pairs/*.json',120),('14','joint/origins/*.json',92),
                       ('14','second/delivered/*.json',120),('14','joint/scores/*.json',120),
                       ('14','build/*/u.obj',48),('14','holdout/build/*/u.obj',24),
                       ('14','linked/*.dll',5),('14','icf/*.obj',4),('14','icf/*.dll',8),
                       ('14','storage-ok/*/pair.obj',9),('14','storage-ok/*/pair.dll',9),('14','ordinal/*.dll',2),
                       ('14','blocks/pairs/*.json',68),('14','calls/cases/*.json',96),
                       ('14','pe-complete/cases/*.json',40)]:
        population=sorted(ORIG[side].glob(pat));check(len(population)==n,(pat,len(population)))
        if not limit:check(len(list(fresh[side].glob(pat)))==n,'replay population '+pat)
        for p in population:register(side,p.relative_to(ORIG[side]).as_posix(),pat)
    for side in ['13','14']:
        name='m'+side
        table(d/(name+'-checks.csv'),[v for (s,n),v in items.items() if s==side])
        changed=[v for v in dif if v['module']==side]
        if changed:table(d/(name+'-differences.csv'),changed)
        totals=Counter(v['result'] for v in items.values() if v['module']==side)
        print(side,totals,'unexpected',[(u['source'],u['detail']) for u in changed if u['result']=='DIFFERENCE'][:9])
    return list(items.values())
def main():
    tag=sys.argv[1];action=sys.argv[2]
    d=OUT14/('compare-'+tag if action in ('compare','graphs') else 'trial-'+tag)
    if action=='graphs':check_links(tag,d);return
    entries=compare(tag,d,action=='trial')
    if action=='compare':
        steps=inspect_steps(tag);table(d/'commands.csv',steps)
        enriched=csvrows(d/'enriched.csv');check(len(enriched)==264,'replay graphs first')
        x=dict(files=len(entries),steps=len(steps),graph_count=len(enriched),run=tag,
           categories=dict(Counter(v['result'] for v in entries)))
        dump(d/'summary.json',x);print(x)
        check(not set(x['categories'])&{'COUNT','DIFFERENCE','MISSING'},'unexplained differences')
if __name__=='__main__':main()

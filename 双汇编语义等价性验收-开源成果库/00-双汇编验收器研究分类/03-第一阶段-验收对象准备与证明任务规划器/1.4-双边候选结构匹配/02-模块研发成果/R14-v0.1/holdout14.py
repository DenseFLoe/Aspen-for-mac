"""Second source cohort, frozen role labels separated from candidate generation."""
import paths14
from lab import *
from copy import deepcopy
from itertools import product
from collections import Counter
from input13 import validate
from recovery import recover
from coff_fixture import parse_obj
from coff_to13 import fixture
from scoreall import totals
from reference14 import score
from match14 import match
from receiver14 import ticket,receive
from transfer13 import identity
from measure14 import evaluate
from rank14 import extend
from reaudit14 import rerate
def plans():
    for bits in ('32','64'):
        # Six paired settings per architecture plus same-compiler extremes, forward and reverse.
        orders=[('g0','g0'),('g2','g2'),('c0','c0'),('c2','c2'),('g0','c2'),('c0','g2'),
                ('g2','c2'),('c3','g3'),('g0','g3'),('c0','c3'),('g3','c0'),('c3','g0')]
        for x,y in orders:
            a=x+bits+'0';b=y+bits+'1'
            yield a,b
            yield b,a
def build(d,gold):
    plan=list(plans())
    hashes=[stamp(SRC14/x) for x in ('holdout.c','holdout.json','rank14.py','match14.py','holdout14.py','measure14.py')]
    dump(d/'plan.json',dict(time=now(),files=hashes,pairs=plan))
    records=[];labels={};facts=[]
    for n in sorted({k for p in plan for k in p}):
        cc=n[0];level=n[1];bits=int(n[2:4]);side=int(n[-1]);p=d/'build'/n
        tools=GNU if bits==64 else GNU32
        args=([tools/'gcc.exe','-save-temps=obj'] if cc=='g' else
           [LLVM/'clang.exe','--target='+('x86_64' if bits==64 else 'i686')+'-w64-windows-gnu'])
        args+=['-std=c11','-Wall','-Wextra','-Werror','-ffunction-sections','-fdata-sections','-fno-ident',
             '-fno-unwind-tables','-fno-asynchronous-unwind-tables','-DSIDE='+str(side),'-O'+level]
        put(p/'u.c',(SRC14/'holdout.c').read_bytes())
        env={'PATH':str(tools)+os.pathsep+os.environ['PATH'],'SOURCE_DATE_EPOCH':'946684800'}
        run(p,'build',[*args,'-c','u.c','-o','u.obj'],env=env)
        if cc=='c':run(p,'listing',[*args,'-S','u.c','-o','u.s'],env=env)
        run(p,'fields',[LLVM/'llvm-readobj.exe','--sections','--symbols','--relocations','u.obj'])
        run(p,'text',[LLVM/'llvm-objdump.exe','-dr','--x86-asm-syntax=intel','u.obj'])
        b=(p/'u.obj').read_bytes();o=parse_obj(b);check(o['bits']==bits,'COFF machine')
        syntax=(p/'u.s').read_text(encoding='utf8')
        marks={};roles={}
        for role,name in [(r[0],r[1+side]) for r in gold['positive']]+[gold['absent'][side]]:
            key=('_' if bits==32 else '')+name
            found=[x for x in o['symbols'] if x['name']==key and x['storage']==2 and x['section']>0]
            check(len(found)==1 and found[0]['offset']==0 and '\n'+key+':' in syntax,(n,role,key))
            j=found[0]['section'];sec=o['sections'][j-1]
            check(sec['id']==j and sec['stored']>0 and sec['name'].endswith('$'+name),'role scope')
            u='s'+str(j)
            check(u not in marks.values() and role not in marks,'merged objects')
            marks[role]=u;roles[u]=role
            facts.append(dict(build=n,role=role,name=name,symbol=found[0]['index'],unit=u,offset=sec['file'],
                           length=sec['stored'],digest=sec['sha256'],assembly_line=syntax[:syntax.index('\n'+key+':')].count('\n')+2))
        check(len(marks)==14 and len([s for s in o['sections'] if s['execute'] and s['stored']])==12,'population')
        labels[n]=marks
        records.append(dict(build=n,sha256=sha(b),bits=bits,opt=level,side=side,compiler=cc))
    table(d/'objects.csv',records);table(d/'labels.csv',facts);dump(d/'labels.json',labels)
    targets={}
    for a,b in plan:
        ra,rb=labels[a],labels[b]
        g=dict(positive=[[[ra[k[0]]],[rb[k[0]]]] for k in gold['positive']],
             unpaired=[[ra[gold['absent'][int(a[-1])][0]]],[rb[gold['absent'][int(b[-1])][0]]]])
        targets[a+'_'+b]=g
    dump(d/'truth.json',targets)
    print('objects',len(records),'role spans',len(facts),'pairs',len(targets),flush=True)
def hide(args):
    f,b,t,p,g=deepcopy(args)
    # Controlled deletion of label hints only. The original bytes and raw reference records remain.
    # Replace name and grouping information usable by the matcher, preserving the same boundaries.
    for r in f['ranges']:r['name']='no_label'
    for i,e in enumerate(f['entries']):e.update(name=f['side']+str(i),group='entry'+str(i))
    f['basis']+='; label ablation only'
    p=objid(f);t['manifest']=p;validate(f,b,p)
    return f,b,t,p,recover(f,b,t,p)
def sym(candidates,turn):
    return {(tuple(sorted(c[turn[0]])),tuple(sorted(c[turn[1]]))) for c in candidates}
def evaluate_all(d):
    targets=load(d/'truth.json');rows=[];ranks=[];stats=[];previous={};sources={};checks=[]
    for n,(a,b) in enumerate(plans()):
        k=a+'_'+b;g=targets[k]
        for view in ['normal','hidden']:
            q=d/'ratings'/view
            for s,u in zip('AB',(a,b)):
                if (s,u,view) not in sources:
                    args=fixture((d/'build'/u/'u.obj').read_bytes(),s,u,with_graph=True)
                    if view=='hidden':args=hide(args)
                    sources[s,u,view]=args
                    put(q/'origins'/(s+u+'.json'),canon(dict(freeze=args[0],table=args[2],graph=args[4])))
            ab=[sources[s,u,view] for s,u in zip('AB',(a,b))]
            pins={s:identity(v) for s,v in zip('AB',ab)}
            out=dict(pins=pins,truth=objid(g))
            for method in ('names','context','extra'):
                if method!='extra':
                    p=match(*ab,pins,policy=method)
                    deliv=receive(*ab,ticket(pins,policy=method),canon(p))
                    check(deliv['state']=='PENDING',(k,deliv.get('reason')))
                    data,tags=score(p,g)
                    cs=p['candidates'];out[method]=dict(packet=p,delivery=deliv,labels=tags)
                    check(dict(tags['labels'])==rerate(cs,g)[0],'independent scorer')
                    if view=='hidden' and method=='names':check(not cs,'name leakage')
                else:
                    x,data,tags=evaluate(p,dict(args=ab,delivery=deliv),g);cs=x['hypotheses']
                    scores=dict(tags['labels']);out[method]=dict(extension=x,labels=tags)
                    for side,code in zip('AB',(a,b)):
                        ref=load(d/'labels.json')[code]
                        for role,id in ref.items():
                            first=x['top'][side][id]['first']
                            ranks.append(dict(pair=k,view=view,side=side,role=role,unit=id,choices=len(x['incidence'][side][id]),
                                top='none' if not first else 'tie' if len(first)>1 else scores[first[0]],
                                proposals='|'.join(x['incidence'][side][id])))
                    if n==0:
                        y=extend(*ab,p,deliv,budget=0)
                        check(y['events'] and y['checks']==0 and len(y['hypotheses'])==len(p['candidates']),'cutoff lost')
                        put(q/'cutoff.json',canon(y))
                if n%2==0:previous[view,method]=sym(cs,'AB')
                else:
                    back=sym(cs,'BA');before=previous[view,method]
                    checks.append(dict(pair=k,view=view,policy=method,missing=len(before-back),extra=len(back-before)))
                base={v:data[v] for v in ('correct','wrong','partial','unscored','expected','missing','proposed','evaluable','units',
                     'ambiguous','unmatched','missed_units','spurious_on_single','known_unpaired','fast')}
                rows.append(dict(pair=k,view=view,method=method,**base))
                if method=='extra':stats.append(dict(pair=k,view=view,**data))
            put(q/(k+'.json'),canon(out))
        if n%8==7:print('pairs',n+1,flush=True)
    table(d/'scores.csv',rows);summary=totals(rows,['view','method']);table(d/'summary.csv',summary)
    table(d/'rank.csv',ranks);table(d/'first.csv',totals(stats,['view']));table(d/'reversal.csv',checks)
    check(len(rows)==288 and len(ranks)==2688 and not any(x['missing']+x['extra'] for x in checks),'pair reversal or population')
    for r in summary:print(r['view'],r['method'],r['correct'],r['wrong'],r['missing'])
if __name__=='__main__':
    d=P(sys.argv[1]).resolve()/'holdout'
    build(d,load(SRC14/'holdout.json'));evaluate_all(d)

"""Post-hoc, finite behavioural features on 24 own ordinary C objects, with an identical declared 32-bit interface.
Never run unknown user data. No observed behaviour can close a source-matching or proof obligation.
"""
import paths14
from lab import *
from history13 import csvrows
from coff_fixture import parse_obj
import re
from itertools import product
from collections import Counter
from reference14 import score
from reaudit14 import rerate
from scoreall import totals
from match14 import incidence
from rank14 import rankkey
def values():
    u=[0,1,2,7,8,9,10,31,32,42,55,81,0x10001,0x7fffffff,0x80000000,0xffffffff]
    seed=18009
    while len(u)<256:
        seed=(1664525*seed+1013904223)&0xffffffff
        if seed not in u:u.append(seed)
    return u
def generator(names,inputs):
    prototypes=''.join('extern U '+s+'(U);\n' for s in names)
    return ('#include <stdio.h>\ntypedef unsigned int U;\n_Static_assert(sizeof(U)==4,"width");\n'+prototypes+
        'static U (*const funcs[])(U)={'+','.join(names)+'};\n'
        'static const U values[]={' + ','.join(hex(x)+'u' for x in inputs)+'};\n'
        'int main(void){\n  for(U i=0;i<sizeof funcs/sizeof funcs[0];i++){\n'
        '    for(U j=0;j<sizeof values/sizeof values[0];j++){\n'
        '      U x=values[j]; U y=funcs[i](x); printf("%u,%u,%u\\n",i,x,y);\n'
        '    }\n  }\n  return 0;\n}\n')
def build(base):
    hold=base/'holdout';d=base/'observe';check(digest(SRC14/'holdout.c')==load(hold/'plan.json')['files'][0]['sha256'],'specimen')
    inputs=values();dump(d/'inputs.json',dict(source=stamp(SRC14/'holdout.c'),harness=stamp(SRC14/'observe14.py'),values=inputs))
    census=[]
    for r in csvrows(hold/'objects.csv'):
        n=r['build'];p=d/n;bits=int(r['bits']);source=hold/'build'/n/'u.obj';b=source.read_bytes()
        check(sha(b)==r['sha256'] and digest(source.parent/'u.c')==digest(SRC14/'holdout.c'),'only the known cohort may be used')
        o=parse_obj(b)
        units=[]
        for z in o['sections']:
            if z['execute'] and z['stored']:
                sym,=[v for v in o['symbols'] if v['storage']==2 and v['type']==32 and v['section']==z['id'] and v['offset']==0]
                name=sym['name'].removeprefix('_')
                check(re.fullmatch(r'[a-z_]+',name) and ('FUNC '+name+'(W x)') in (SRC14/'holdout.c').read_text(encoding='utf8'),'role declaration')
                units.append(('s'+str(z['id']),name))
        check(len(units)==12,'unexpected user count')
        put(p/'entry.c',generator([name for i,name in units],inputs))
        tools=GNU if bits==64 else GNU32;triple=('x86_64' if bits==64 else 'i686')+'-w64-mingw32'
        env={'PATH':str(tools)+os.pathsep+os.environ['PATH'],'SOURCE_DATE_EPOCH':'946684800'}
        run(p,'harness',[tools/'gcc.exe','-std=c11','-O1','-Wall','-Werror','-save-temps=obj','-c','entry.c','-o','driver.obj'],env=env)
        lib=tools.parent/triple/'lib';gcc=tools.parent/'lib/gcc'/triple/'16.2.0'
        run(p,'link',[LLVM/'lld-link.exe','-flavor','gnu','-m','i386pep' if bits==64 else 'i386pe',
           '--no-insert-timestamp','-o','sample.exe',lib/'crt2.o',gcc/'crtbegin.o','driver.obj',source,'-L'+str(lib),'-L'+str(gcc),
           '-lmingw32','-lgcc','-lgcc_eh','-lmingwex','-lmsvcrt','-ladvapi32','-lshell32','-luser32','-lkernel32',gcc/'crtend.o'],env=env)
        _,raw,_=run(p,'observations',[p/'sample.exe'],timeout=10,env=env)
        received=[list(map(int,v.split(','))) for v in raw.decode('ascii').splitlines()]
        check([(k,x) for k,x,y in received]==list(product(range(12),inputs)) and all(0<=y<2**32 for k,x,y in received),'observation ordering')
        traces={u:[y for k,x,y in received if k==i] for i,(u,_) in enumerate(units)}
        dump(p/'trace.json',dict(source=stamp(source),driver=stamp(p/'entry.c'),exe=stamp(p/'sample.exe'),lookup=units,raw=sha(raw),traces=traces))
        census.append(dict(build=n,outputs=len(received),raw=sha(raw),count=len(set(objid(v) for v in traces.values()))))
    table(d/'observations.csv',census)
    print('native',len(census),sum(x['outputs'] for x in census),flush=True)
def supplement(A,B,trials):
    # A, B map raw section IDs to checked lists. No symbol or role keys are compared.
    return [(i,j) for i,v in A.items() for j,w in B.items() if len(v)==len(w)==256 and v[:trials]==w[:trials]]
def rate(base):
    root=base/'observe';h=base/'holdout';summary=[];sec=[];role=[];labels=load(h/'labels.json')
    check(load(root/'inputs.json')['values']==values(),'domain')
    for pair,gold in load(h/'truth.json').items():
        l,r=pair.split('_')
        bound=[load(root/n/'trace.json') for n in (l,r)]
        profiles=[v['traces'] for v in bound]
        for m,n,obs in zip('AB',(l,r),bound):
            check(digest(h/'build'/n/'u.obj')==obs['source']['sha256'] and digest(root/n/'observations.out')==obs['raw'],'native identity')
        out={}
        for view in ['normal','hidden']:
            v=load(h/'ratings'/view/(pair+'.json'));ext=v['extra']['extension'];p=v['context']['packet']
            keep={rankkey(c) for c in ext['hypotheses']};U=p['units']
            for t in (1,16,256):
                keys=supplement(*profiles,t);observed={((i,),(j,)) for i,j in keys}
                if view=='normal':
                    for n,id in labels[l].items():
                        if id not in profiles[0]:continue
                        target=labels[r].get(n)
                        y=[b for a,b in keys if a==id]
                        role.append(dict(pair=pair,trials=t,role=n,peer_defined=target is not None,hit=int(target in y),
                            choices=len(y),extra=len(y)-int(target in y),ambiguous=int(len(y)>1)))
                for method,ks in [('observations',observed),('supplement',keep|observed)]:
                    cs=[dict(id='o'+str(i),A=list(a),B=list(b),status='hypothesis',authority='none',
                       reason=['base' if (a,b) in keep and method=='supplement' else None,'samples' if (a,b) in observed else None])
                       for i,(a,b) in enumerate(sorted(ks))]
                    who=incidence(U,cs);amb={s:{u:q for u,q in who[s].items() if len(q)>1} for s in 'AB'}
                    absent={s:[u for u,events in who[s].items() if not events] for s in 'AB'}
                    residual={s:[k for u in absent[s] for k in U[s][u]['atoms']] for s in 'AB'}
                    pk=dict(candidates=cs,units=U,to16=dict(ambiguous=amb,unmatched=absent,unmatched_atoms=residual),to15=[])
                    scoreline,detail=score(pk,gold)
                    check(dict(detail['labels'])==rerate(cs,gold)[0],'rating disagreement')
                    summary.append(dict(pair=pair,view=view,samples=str(t),policy=method,**scoreline))
                    link=dict(primary=objid(v),scores=detail,candidates=cs,whole_pair=True,authority='none',trials=t,
                         inputs=objid(values()[:t]),observations=[obs['raw'] for obs in bound],to15=[],
                         all_atoms=p['to16']['all_atoms'],prior_obligations=objid(v['context']['delivery']),
                         context='finite returns of own controlled C functions, compiler ABI, same starting globals',
                         pending=['all original tasks, unmatched, unobserved data and alternatives','all other states and outcomes'],**pk['to16'])
                    if method=='supplement':check(keep<={rankkey(c) for c in cs},'candidate loss')
                    out[view+'-'+str(t)+'-'+method]=link
        put(root/'ratings'/(pair+'.json'),canon(out))
    table(root/'scores.csv',summary);table(root/'roles.csv',role)
    result=totals(summary,['view','samples','policy']);table(root/'summary.csv',result)
    byrole=totals(role,['trials','role'])
    check({x['trials'] for x in byrole}=={1,16,256},'prefix column changed')
    table(root/'by_role_corrected.csv',byrole)
    for v in result:print(v['view'],v['samples'],v['policy'],v['correct'],v['wrong'],v['missing'])
if __name__=='__main__':
    root=P(sys.argv[1]).resolve();build(root);rate(root)

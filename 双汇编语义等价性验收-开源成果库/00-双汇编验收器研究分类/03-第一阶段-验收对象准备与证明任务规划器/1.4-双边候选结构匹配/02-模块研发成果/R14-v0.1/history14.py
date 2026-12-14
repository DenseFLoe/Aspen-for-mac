import paths14
from lab import *
from history13 import audited,csvrows
from coff_fixture import parse_obj,section
def reccmp_probe():
    base=STATIC/'round2'
    sys.path[:0]=[str(base/'code/reccmp'),str(base/'deps')]
    from reccmp.compare.db import EntityDb
    from reccmp.types import EntityType,ImageId
    from reccmp.compare.match_msvc import match_functions,match_symbols
    print('modules',flush=True)
    dump(P('reccmp_files.json'),[stamp(P(m.__file__)) for n,m in sorted(sys.modules.items())
                              if n.startswith('reccmp') and getattr(m,'__file__',None)])
    # Semantic identities (first column) stay out of the matcher.
    fixed=[('alpha','a'),('beta','b')]
    same=[('alpha','f'),('beta','f')]
    marks=[('alpha','p'*255+'a'),('beta','p'*255+'b')]
    runs=[]
    for label,a,b,truncate in [('distinct',fixed,fixed[::-1],False),('renamed',fixed,[('alpha','c'),('beta','d')],False),
             ('duplicate_order',same,same,False),('duplicate_permuted',same,same[::-1],False),('single_to_duplicate',same[:1],same[::-1],False),
             ('lost_peer',same,same[1:],False),('full_names',marks,marks[::-1],False),('truncated_names',marks,marks[::-1],True)]:
        for attr,fun in [('name',match_functions),('symbol',match_symbols)]:
            db=EntityDb();events=[]
            with db.batch() as batch:
                for img,items,origin in [(ImageId.ORIG,a,100),(ImageId.RECOMP,b,200)]:
                    for j,(_,nm) in enumerate(items):
                        batch.set(img,origin+10*j,type=EntityType.FUNCTION,**{attr:nm})
            def report(event,addr,**kv): events.append([event.name,addr,kv])
            fun(db,report,truncate=truncate)
            selected=[]
            for i,(expected,_) in enumerate(a):
                value=db.get(ImageId.ORIG,100+10*i).recomp_addr
                selected.append([expected,None if value is None else b[(value-200)//10][0]])
            runs.append(dict(case=label,field=attr,left=a,right=b,truncate=truncate,results=selected,
                         correct=sum(u==v for u,v in selected),wrong=sum(v is not None and u!=v for u,v in selected),
                         unpaired=sum(v is None for u,v in selected),events=events))
    dump(P('reccmp_results.json'),runs)
    for v in runs:print(v['case'],v['field'],v['results'],[e[0] for e in v['events']])
def history(d):
    audited(14,d)
    records=csvrows(STATIC/'results/matrix.csv')
    originals=[STATIC/p for p in ['调查报告.md','round2/实验记录.md','round2/能力对照.md','results/matrix.csv',
          'round2/runs/reccmp-core/stdout.txt','round2/runs/reccmp-core/run.json','round2/code/reccmp/pyproject.toml',
          'round2/code/reccmp/reccmp/compare/match_msvc.py','round2/code/objdiff/Cargo.toml',
          'round2/code/objdiff/objdiff-core/src/diff/mod.rs','logs/raw/objdiff_obj64_readonly.out',
          'logs/raw/readobj_obj64_readonly_0.out','logs/raw/readobj_obj64_readonly_1.out']]
    rows=[]
    for r in records:
        if r['format'] not in ('obj32','obj64'):continue
        key=r['case']
        left,right=[STATIC/'artifacts'/r[f] for f in ('lhs','rhs')]
        originals.extend((left,right))
        a,b=left.read_bytes(),right.read_bytes()
        check(sha(a)==r['shaA'] and sha(b)==r['shaB'],key)
        x,y=parse_obj(a),parse_obj(b)
        delta=[i for i in range(max(len(a),len(b))) if a[i:i+1]!=b[i:i+1]]
        _,log,_=run(d/'objdiff',key,[LLVM/'objdiff-cli.exe','diff','-1',left,'-2',right,'-o','-','--format','json'])
        scored=json.loads(log)
        scores={s['name']:s.get('match_percent') for s in scored['left']['sections'] if int(s.get('size',0))}
        check(len(scores)==2,key+' nonempty sections')
        full=all(v==100 for v in scores.values())
        check(full==(r['objdiff']=='S'),key+' score disagreement')
        attrs=[(s['name'],s['attributes'],t['attributes']) for s,t in zip(x['sections'],y['sections']) if s['attributes']!=t['attributes']]
        contents=[s['name'] for s,t in zip(x['sections'],y['sections']) if s['sha256']!=t['sha256'] or s['size']!=t['size']]
        relo=[s['name'] for s,t in zip(x['sections'],y['sections']) if s['reloc']!=t['reloc']]
        rows.append(dict(id=key,changed=len(delta),first=hex(delta[0]) if delta else '',text=scores['.text'],data=scores['.data'],
                         full=full,attr_delta=repr(attrs),payload_delta=repr(contents),reloc_record_delta=repr(relo),a=sha(a),b=sha(b)))
        dump(d/'fields'/(key+'.json'),dict(A=x,B=y,byte_deltas=delta))
        if key.endswith('_readonly'):
            check(delta==[99] and full and not contents and not relo and len(attrs)==1,key)
            check(x['sections'][1]['write'] and not y['sections'][1]['write'],key)
            for side,p in [('A',left),('B',right)]:
                run(d/'llvm',key+side,[LLVM/'llvm-readobj.exe','--sections','--symbols','--relocations','--section-data',p])
            if key=='obj64_readonly':
                check(attrs==[('.data','0xC0300040','0x40300040')],attrs)
                check(scored==read(STATIC/'logs/raw/objdiff_obj64_readonly.out'),'original object diff')
    check(len(rows)==24,'history selection')
    table(d/'matrix.csv',rows)
    table(d/'originals.csv',[stamp(p) for p in dict.fromkeys(originals)])
    run(d,'reccmp',[sys.executable,'-B','-X','utf8',P(__file__).resolve(),'entities'])
    print('COFF pairs',len(rows),'different with both sections 100%',sum(bool(x['changed']) and x['full'] for x in rows))
    print((d/'reccmp.out').read_text(encoding='utf8'))
if __name__=='__main__':
    if sys.argv[1]=='entities':reccmp_probe()
    else:history(P(sys.argv[1])/'history')

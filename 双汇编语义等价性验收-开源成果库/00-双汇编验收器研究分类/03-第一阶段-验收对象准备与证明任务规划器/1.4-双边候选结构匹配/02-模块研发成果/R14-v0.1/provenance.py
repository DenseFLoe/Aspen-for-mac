"""Compiler trace and manual-source reference checks. Extra traces are separate builds."""
import re
import paths14
from lab import *
from coff_fixture import parse_obj
from history13 import csvrows
def projection(obj):
    def fact(x):
        return [x['offset'],x['kind'],x['target'],x['target_offset'],
                obj['sections'][x['target_section']-1]['name'] if x['target_section']>0 else x['target_section']]
    result={}
    for s in obj['sections']:
        if s['stored'] and not s['name'].startswith('.debug'):
            check(s['name'] not in result,'repeated section name')
            result[s['name']]=[s['sha256'],s['attributes'],[fact(x) for x in s['reloc']]]
    return result
def clean(s,bits):
    return s[1:] if bits==32 and s.startswith('_') else s
def label(s):
    return s.split('$',1)[-1]
def trace(out):
    records=[];base=out/'build'
    check(digest(SRC14/'gold14.json')==read(base/'plan.json')['reference']['sha256'],'reference updated')
    for rec in csvrows(base/'matrix.csv'):
        name=rec['build'];cc=rec['compiler'];d=out/'trace'/name;orig=base/name
        put(d/'u.c',(orig/'u.c').read_bytes())
        args=read(orig/'compile.json')
        check(digest(d/'u.c')==rec['source']==digest(SRC14/'programs.c'),'input changed')
        opt=(['-fdump-ipa-inline-details=inline.txt','-fdump-ipa-cp-details=cp.txt','-fdump-tree-optimized=final.txt']
             if cc=='g' else ['-fsave-optimization-record','-foptimization-record-file=passes.yaml'])
        run(d,'repeat',[*args['args'],*opt],env={'PATH':args['env_overrides']['PATH'],'SOURCE_DATE_EPOCH':'946684800'})
        b=(orig/'u.obj').read_bytes();a=(d/'u.obj').read_bytes()
        old=parse_obj(b);new=parse_obj(a)
        check(old['sha256']==rec['sha256'],'object changed')
        x,y=projection(old),projection(new)
        diffs=[k for k in set(x)|set(y) if x.get(k)!=y.get(k)]
        hot=['.text$invoice','.text$rebate']
        evidence=[]
        if cc=='c':
            blocks=(d/'passes.yaml').read_text(encoding='utf8').split('--- ')
            for s in blocks:
                if s.startswith('!Passed') and re.search(r'Name:\s+Inlined\b',s) and re.search(r'Callee:\s+fold_digit\b',s):
                    evidence.append(re.search(r'Function:\s+(\w+)',s)[1])
        else:
            for p in (d/'remarks.log',d/'inline.txt'):
                if p.exists():evidence+=re.findall(r'Inlining fold_digit/\d+ (?:into|to) (\w+)/',p.read_text(encoding='utf8',errors='replace'))
        emitted=rec['fold_present']=='True'
        refs={k:[m[2] for m in x[k][2]] for k in hot}
        calls=all(any(s.endswith('fold_digit') for s in row) for row in refs.values())
        inline=not emitted and not calls and set(evidence)=={'invoice','rebate'} and not (set(hot)&set(diffs))
        asm=(orig/'u.s').read_text(encoding='utf8')
        clone='.text$choose_fee.constprop.0' in x
        cause='not observed'
        if clone:
            cp=(d/'cp.txt').read_text(encoding='utf8')
            cause='specialized' if 'Creating a specialized node of choose_fee/' in cp and 'choose_fee.constprop.0' in cp else 'unconfirmed'
            dump(d/'clone.json',dict(cause=cause,stage_calls=[s for s in cp.splitlines() if 'Calls:' in s and 'choose_fee.constprop.0' in s],
                 final_constant_429=[i for i,line in enumerate(asm.splitlines(),1) if '$429,' in line],
                 final_references=[s['name'] for s in old['sections'] if any('constprop' in v['target'] for v in s['reloc'])]))
        dump(d/'compare.json',dict(original=sha(b),trace=sha(a),before=x,after=y,deltas=sorted(diffs),trace_only_debug=
                 [s['name'] for s in new['sections'] if s['name'].startswith('.debug')],calls=refs,inline_sites=sorted(set(evidence))))
        records.append(dict(build=name,whole_equal=a==b,projection_equal=x==y,changed=repr(diffs),
            emitted=emitted,both_refs=calls,inline_sites=repr(sorted(set(evidence))),inlined=inline,
            classified=(emitted and calls and not evidence) or inline,clone=clone,clone_cause=cause))
    table(out/'trace/summary.csv',records)
    for r in records:
        if not r['classified'] or not r['projection_equal']:print(r)
    print('traces',len(records),'inline',sum(r['inlined'] for r in records),'clones',sum(r['clone'] for r in records))
if __name__=='__main__':trace(P(sys.argv[1]))

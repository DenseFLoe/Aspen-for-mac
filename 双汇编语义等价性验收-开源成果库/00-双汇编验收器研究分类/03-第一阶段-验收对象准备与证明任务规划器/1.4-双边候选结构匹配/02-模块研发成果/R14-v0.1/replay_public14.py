"""Run both supplemental controls with a new P-tag. Compare the specified artifacts with the original P01."""
import paths14
from lab import *
from collections import Counter
import re
def main(tag):
    check(re.fullmatch('P[a-zA-Z0-9]{1,5}',tag),'short trial name')
    a=OUT/tag;b=OUT14/tag
    check(not (a.exists() or b.exists()),'fresh paired directories')
    log=[]
    for mod,task,params in [(14,'publicbuild14',[b]),(13,'llvm13',[a,b]),(14,'publicscore14',[b/'score',b,a]),
           (14,'symbuild14',[b/'sym']),(13,'sym13',[a/'sym',b/'sym']),(14,'symscore14',[b/'symscore',b/'sym',a/'sym'])]:
        # llvm13 expects its entire directory to be new, so write its orchestration log after the run.
        script=(SRC if mod==13 else SRC14)/(task+'.py')
        loc=(a if mod==13 else b)/'runs'
        if mod==13 and task=='llvm13':loc=b/'runs'
        record,stdout,stderr=run(loc,task,[sys.executable,'-B','-X','utf8',script,*params],timeout=240,ok=None)
        dump(loc/(task+'.source.json'),stamp(script))
        check(record['rc']==0,(task,record['rc'],(stderr or stdout)[-880:]))
        log.append(dict(module=mod,script=task,sha256=digest(script),record=rel(loc/(task+'.json')),
                    stdout=sha(stdout),stderr=sha(stderr),rc=record['rc']))
        print(task,stdout.decode('utf8','replace').strip(),flush=True)
    table(b/'commands.csv',log)
    matched=[]
    for mod,old,new in [(13,OUT/'P01',a),(14,OUT14/'P01',b)]:
        def relevant(base):
            return {q.relative_to(base).as_posix() for q in base.rglob('*') if q.is_file() and
                  q.relative_to(base).parts[0] not in ['runs','commands.csv'] and
                  (q.suffix in ('.obj','.exe','.dll','.csv','.map','.s','.txt') or
                  (q.suffix=='.json' and not q.with_suffix('.out').is_file()) or
                  q.name.endswith(('-nm.out','-fields.out','-source.out','proof.out','read.out')))}
        before=relevant(old);after=relevant(new)
        check(before==after,('unlike files',sorted(before^after)[:8]))
        for f in sorted(before):
            x=(old/f).read_bytes();y=(new/f).read_bytes()
            matched.append(dict(module=mod,file=f,initial=sha(x),second=sha(y),same=x==y))
    table(b/'comparison.csv',matched)
    diff=[x['file'] for x in matched if not x['same']]
    print('artifact comparison',Counter((r['module'],r['same']) for r in matched),'changed',diff[:10])
    check(not diff,'investigate any changed file')
if __name__=='__main__':main(sys.argv[1])

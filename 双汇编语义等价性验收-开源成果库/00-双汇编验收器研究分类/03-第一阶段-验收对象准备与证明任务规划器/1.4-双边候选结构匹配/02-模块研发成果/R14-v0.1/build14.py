"""Build local freestanding COFF fixtures with native toolchains. No external downloads."""
import paths14
from lab import *
from coff_fixture import parse_obj
from itertools import product
def specs():
    for cc,bits,level,which in product('gc',(64,32),('0','1','2','3','s','N'),(0,1)):
        yield f'{cc}{bits}{level}{which}',cc,bits,level,which
def build_one(base,job):
    name,cc,bits,level,which=job
    d=base/name
    put(d/'u.c',(SRC14/'programs.c').read_bytes())
    gcc=GNU if bits==64 else GNU32
    compiler=gcc/'gcc.exe' if cc=='g' else LLVM/'clang.exe'
    env={'PATH':str(gcc)+os.pathsep+os.environ['PATH'],'SOURCE_DATE_EPOCH':'946684800'}
    flags=['-std=c11','-Wall','-Wextra','-Werror','-ffunction-sections','-fdata-sections',
           '-fno-ident','-fno-unwind-tables','-fno-asynchronous-unwind-tables',
           '-DSHAPE='+str(which),'-O'+('2' if level=='N' else level)]
    if level=='N':flags+=['-fno-inline']
    if cc=='c':
        flags=['--target='+('x86_64' if bits==64 else 'i686')+'-w64-windows-gnu',*flags]
        common=[compiler,*flags,'-Rpass=inline','-Rpass=loop-vectorize','-Rpass=loop-unroll']
        run(d,'asm',[*common,'-S','u.c','-o','u.s'],env=env)
    else:
        common=[compiler,*flags,'-save-temps=obj','-fopt-info-optimized=remarks.log']
    run(d,'compile',[*common,'-c','u.c','-o','u.obj'],env=env)
    run(d,'headers',[LLVM/'llvm-readobj.exe','--file-headers','--sections','--symbols','--relocations','u.obj'])
    run(d,'listing',[LLVM/'llvm-objdump.exe','-dr','--x86-asm-syntax=intel','u.obj'])
    run(d,'second',[gcc/'objdump.exe','-dr','-Mintel','u.obj'],env=env)
    b=(d/'u.obj').read_bytes();obj=parse_obj(b)
    check(obj['bits']==bits,'COFF machine')
    dump(d/'fields.json',obj)
    sections=[s for s in obj['sections'] if s['stored']]
    code=[s for s in sections if s['execute']]
    symbols=[x['name'] for x in obj['symbols'] if x['type']==32 and x['section']>0]
    fold=any(x.lstrip('_')=='fold_digit' for x in symbols)
    lines=(d/('remarks.log' if cc=='g' else 'compile.err')).read_text(encoding='utf8',errors='replace').splitlines() if (d/('remarks.log' if cc=='g' else 'compile.err')).exists() else []
    records=[s for s in lines if 'fold_digit' in s]
    return dict(build=name,compiler=cc,bits=bits,opt=level,shape=which,sha256=sha(b),size=len(b),
        nonempty=len(sections),code_sections=len(code),code_bytes=sum(x['size'] for x in code),
        function_symbols=len(symbols),fold_present=fold,inline_evidence=' | '.join(records),
        source=sha((d/'u.c').read_bytes()),relocations=sum(len(s['reloc']) for s in sections))
def matrix(d):
    d.mkdir(parents=True,exist_ok=True)
    dump(d/'plan.json',dict(program=stamp(SRC14/'programs.c'),reference=stamp(SRC14/'gold14.json'),
                      harness=stamp(SRC14/'build14.py'),specs=list(specs()),time=now()))
    data=[];failed=[]
    for job in specs():
        try:
            rec=build_one(d,job);data.append(rec)
            print(job[0],rec['code_sections'],rec['fold_present'],flush=True)
        except Exception as e:
            print(job[0],str(e)[:160],flush=True)
            failed.append([job[0],str(e)])
            if len(failed)>=4:break
    dump(d/'failed.json',failed)
    if data:table(d/'matrix.csv',data)
    check(len(data)==len(list(specs())) and not failed,'build matrix incomplete')
if __name__=='__main__':matrix(P(sys.argv[1])/'build')

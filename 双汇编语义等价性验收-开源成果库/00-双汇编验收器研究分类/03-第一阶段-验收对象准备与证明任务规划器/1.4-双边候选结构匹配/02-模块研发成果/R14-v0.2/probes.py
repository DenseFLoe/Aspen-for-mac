"""Native finite probes restricted to freshly compiled novel.c. No file from outside the study is run."""
from lab import *
from observe14 import generator,values
from coff_fixture import parse_obj
import re
def observe(root,meta):
    # Compile the local source into a fresh directory. Only the declared extern U(U) fixtures.
    from build import compile_one,src
    for key,item in meta['objects'].items():
        if not re.fullmatch('n(32|64)[01][02]',key):continue
        bits=item['bits'];w=root/key
        source=(src/'novel.c').read_bytes()
        got=compile_one(root,key,source,bits,False,['-ffunction-sections','-fno-ident','-fno-asynchronous-unwind-tables',
                     '-fno-unwind-tables','-O'+key[-1],'-DREV='+key[-2]])
        check(got==item,'unexpected object')
        o=parse_obj((w/'unit.obj').read_bytes())
        symbols=[(s['name'].removeprefix('_'),'s'+str(s['section'])) for s in o['symbols'] if s['type']==32 and s['storage']==2 and s['section']>0]
        check(len(symbols)==10 and all(re.fullmatch('[a-z0-9]+',n) and ('FN '+n+'(U v)') in source.decode() for n,_ in symbols),'fixture ABI')
        inp=values();put(w/'driver.c',generator([n for n,_ in symbols],inp))
        tools=GNU if bits==64 else GNU32
        env={'PATH':str(tools)+os.pathsep+os.environ['PATH'],'SOURCE_DATE_EPOCH':'946684800'}
        run(w,'harness',[tools/'gcc.exe','-O1','-save-temps=obj','-c','driver.c','-o','driver.obj'],env=env)
        triple=('x86_64' if bits==64 else 'i686')+'-w64-mingw32'
        lib=tools.parent/triple/'lib';gcc=tools.parent/'lib/gcc'/triple/'16.2.0'
        run(w,'link',[LLVM/'lld-link.exe','-flavor','gnu','-m','i386pep' if bits==64 else 'i386pe',
             '--no-insert-timestamp','-o','check.exe',lib/'crt2.o',gcc/'crtbegin.o','driver.obj','unit.obj',
             '-L'+str(lib),'-L'+str(gcc),'-lmingw32','-lgcc','-lgcc_eh','-lmingwex','-lmsvcrt',
             '-ladvapi32','-lshell32','-luser32','-lkernel32',gcc/'crtend.o'],env=env)
        _,raw,_=run(w,'observe',[w/'check.exe'],timeout=10,env=env)
        rows=[list(map(int,r.split(','))) for r in raw.decode().splitlines()]
        check([(j,x) for j,x,y in rows]==[(i,v) for i in range(len(symbols)) for v in inp],'probe domain')
        result=dict(source=dict(sha256=item['sha256']),driver=digest(w/'driver.c'),raw=sha(raw),domain=inp,
                    traces={k:[y for j,x,y in rows if j==i] for i,(_,k) in enumerate(symbols)})
        dump(w/'trace.json',result)
if __name__=='__main__':observe(P(sys.argv[1]).resolve(),load(P(sys.argv[2])/'truth.json'))

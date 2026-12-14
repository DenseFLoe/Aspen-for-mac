"""Source arithmetic model vs ordinary student programs built by two native Windows compilers."""
import paths14
from lab import *
from history13 import csvrows
def tiers(a):
    def fold(x):return ((x << 5) | (x >> 27)) ^ 0x42681005
    if a==0:result=fold(8)+17
    elif a==1:result=fold(10+9)-3
    elif a==2:result=12+23
    elif a==3:
        result=1
        for i in range(16):result=result*11+(14^(i*23))
    elif a==4:result=((5^(16+12))*17)^(16>>2)
    elif a==5:result=(18^0x100129)*29+11
    elif a==6:result=20*5+(20>>7)+3
    elif a==7:result=((22+9)*31)^0x105
    else:result=a
    return result&0xffffffff
def harness(base,out):
    allrows=[];kinds={}
    for bits in (64,32):
        for shape in (0,1):
            t=out/('p'+str(bits)+str(shape));put(t/'probe14.c',(SRC14/'probe14.c').read_bytes())
            target=('x86_64' if bits==64 else 'i686')+'-w64-mingw32'
            tools=GNU if bits==64 else GNU32
            env={'PATH':str(tools)+os.pathsep+os.environ['PATH'],'SOURCE_DATE_EPOCH':'946684800'}
            run(t,'driver',[tools/'gcc.exe','-Wall','-Werror','-std=c11','-O1','-save-temps=obj','-DSHAPE='+str(shape),
                  '-c','probe14.c','-o','driver.obj'],env=env)
            kinds[bits,shape]=(t/'driver.obj',target,tools,env)
    for r in csvrows(base/'build/matrix.csv'):
        n=r['build'];d=out/n;bits=int(r['bits']);shape=int(r['shape'])
        driver,target,tools,env=kinds[bits,shape]
        src=base/'build'/n/'u.obj'
        check(digest(src)==r['sha256'] and r['source']==digest(SRC14/'programs.c'),'local specimen hash')
        lib=tools.parent/target/'lib';gcc=tools.parent/'lib/gcc'/target/'16.2.0'
        run(d,'link',[LLVM/'lld-link.exe','-flavor','gnu','-m','i386pep' if bits==64 else 'i386pe',
            '--no-insert-timestamp','-o','test.exe',lib/'crt2.o',gcc/'crtbegin.o',driver,src,'-L'+str(lib),'-L'+str(gcc),
            '-lmingw32','-lgcc','-lgcc_eh','-lmingwex','-lmsvcrt','-ladvapi32','-lshell32',
            '-luser32','-lkernel32',gcc/'crtend.o'],env=env)
        _,raw,_=run(d,'program',[d/'test.exe'],timeout=10,env=env)
        values=list(csv.DictReader(raw.decode('ascii').splitlines()))
        seen=set()
        for item in values:
            k=item['check'];x=int(item['x']);obs=int(item['observed'])
            pred=tiers(x) if k=='tiers' else dict(zone_initial=31,zone_distinct=(79 if shape else 41),
                base_initial=13,base_written=109,tax_preserved=7)[k]
            check((k,x) not in seen,'duplicate observation')
            seen.add((k,x))
            allrows.append(dict(build=n,shape=shape,operation=k,x=x,expected=pred,observed=obs,agreement=obs==pred))
        check(len(seen)==18 and all(('tiers',i) in seen for i in [*range(10),31,4294967295,2147483648]),'observations')
        dump(d/'binding.json',dict(object=stamp(src),driver=stamp(driver),program=stamp(d/'test.exe'),source=stamp(SRC14/'probe14.c')))
        print(n,len(values),sum(not z['agreement'] for z in allrows),flush=True)
    table(out/'observed.csv',allrows)
    check(len(allrows)==864 and all(v['agreement'] for v in allrows),'source discrepancy')
    print('native observations',len(allrows))
if __name__=='__main__':harness(P(sys.argv[1]).resolve(),P(sys.argv[2]).resolve()/'native-ok')

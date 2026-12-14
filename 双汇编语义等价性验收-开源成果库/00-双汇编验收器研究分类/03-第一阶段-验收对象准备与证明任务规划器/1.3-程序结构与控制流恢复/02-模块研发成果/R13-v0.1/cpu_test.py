from lab import *
from collections import Counter
def build(out):
    d=out/'cpu-ok';d.mkdir(parents=True,exist_ok=True)
    for f in ['cpu.c','cpu.s']:put(d/f,(SRC/f).read_bytes())
    opts=dict(env={'PATH':str(GNU)+os.pathsep+os.environ['PATH']})
    run(d,'driver',[LLVM/'clang.exe','--target=x86_64-w64-windows-gnu','-fms-extensions','-fexceptions',
          '-isystem',GNU.parent/'x86_64-w64-mingw32/include','-c','cpu.c','-o','driver.obj'],**opts)
    run(d,'asm',[GNU/'as.exe','--64','cpu.s','-o','arith.obj'],**opts)
    lib=GNU.parent/'x86_64-w64-mingw32/lib'
    gcc=GNU.parent/'lib/gcc/x86_64-w64-mingw32/16.2.0'
    run(d,'link',[LLVM/'lld-link.exe','-flavor','gnu','-m','i386pep','--no-insert-timestamp',
        '-o','sample.exe',lib/'crt2.o',gcc/'crtbegin.o','driver.obj','arith.obj','-L'+str(lib),'-L'+str(gcc),
        '-lmingw32','-lgcc','-lgcc_eh','-lmingwex','-lmsvcrt','-ladvapi32','-lshell32',
        '-luser32','-lkernel32',gcc/'crtend.o'],**opts)
    run(d,'disasm',[LLVM/'llvm-objdump.exe','-d','--x86-asm-syntax=intel','arith.obj'])
    run(d,'extract',[GNU/'objcopy.exe','-j','.text','-O','binary','arith.obj','arith.bin'],**opts)
    bits=(d/'arith.bin').read_bytes()
    bindings=[]
    for name,old in [('P352',H2/'inputs/352/A.bin'),('P398',H2/'inputs/398/A.bin'),('O4',H3/'cases/O4/A.bin')]:
        b=old.read_bytes().rstrip(b'\x90')
        check(b[-1]==195,'ret')
        core=b[:-1]
        check(bits.count(core)==1 and (d/'sample.exe').read_bytes().count(core)==1,'core byte mismatch '+name)
        bindings.append(dict(id=name,archive=stamp(old),core_hex=core.hex(),offset=bits.index(core),exec_offset=(d/'sample.exe').read_bytes().index(core)))
    dump(d/'bindings.json',bindings)
    _,stdout,_=run(d,'arithmetic',[d.resolve()/'sample.exe'],timeout=10,**opts)
    rows=list(csv.DictReader(stdout.decode('ascii').splitlines()))
    groups=Counter()
    for r in rows:
        x=int(r['x'],16);n=r['id']
        val=1 if n=='P352' else 0 if n=='P398' else -x & 0xffffffff
        zero=(n=='P352' and (x&255)<8) or (n=='P398' and (x&0xffffffff)==0)
        overflow=n=='O4' and x==0x80000000
        key='exception' if zero or overflow else 'normal'
        expect=0xc0000094 if zero else 0xc0000095 if overflow else val
        groups[n+'-'+key]+=1
        check(r['tag']==key and int(r['value'],16)==expect,r)
    check(len(rows)==272 and len({(r['id'],r['x']) for r in rows})==272,'cases')
    dump(d/'checked.json',dict(total=len(rows),counts=dict(groups),sources=[stamp(d/f) for f in ['cpu.c','cpu.s','arith.obj','sample.exe']]))
    print(groups)
if __name__=='__main__':build(P(sys.argv[1]))

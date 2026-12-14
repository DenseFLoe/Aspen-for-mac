"""Contrast section/symbol names and observed fold under two compiler targets."""
import paths14
from lab import *
from coff_fixture import parse_obj,section
import re
def test(out):
    d=out/'icf';d.mkdir(parents=True,exist_ok=True)
    put(d/'spec.c',(SRC14/'programs.c').read_bytes())
    records=[]
    for tag,abi in [('ms','x86_64-pc-windows-msvc'),('gnu','x86_64-w64-windows-gnu')]:
        for unique in (True,False):
            objname=tag+('U' if unique else 'S')
            args=[LLVM/'clang.exe','--target='+abi,'-ffunction-sections','-fdata-sections','-DSHAPE=0','-O2','-fno-ident','-fno-asynchronous-unwind-tables','-fno-unwind-tables']
            if not unique:args+=['-fno-unique-section-names']
            r,_,_=run(d,objname,[*args,'-c','spec.c','-o',objname+'.obj'],ok=None)
            if r['rc']!=0:
                records.append(dict(config=objname,object='failed',blue='',amber='',same_bytes='',icf='',folded='',image=''))
                continue
            raw=(d/(objname+'.obj')).read_bytes();obj=parse_obj(raw)
            symbols=[s for s in obj['symbols'] if s['name'] in ('blue','amber') and s['type']==32]
            check(len(symbols)==2 and symbols[0]['section']!=symbols[1]['section'],'two bodies in source object')
            data=[section(raw,obj,s['section']) for s in symbols]
            check(data[0]==data[1] and data[0],'expected same function bytes')
            dump(d/(objname+'-sections.json'),[obj['sections'][s['section']-1] for s in symbols])
            for fold in (False,True):
                k=objname+('F' if fold else 'N')
                args=[LLVM/'lld-link.exe','/dll','/noentry','/nodefaultlib','/timestamp:0','/verbose',
                      '/out:'+k+'.dll','/map:'+k+'.map','/opt:ref,'+('icf' if fold else 'noicf'),'/export:amber','/export:blue',objname+'.obj']
                run(d,k+'-link',args)
                _,ex,_=run(d,k+'-read',[LLVM/'llvm-readobj.exe','--coff-exports','--sections',k+'.dll'])
                _,bn,_=run(d,k+'-gnu',[GNU/'objdump.exe','-p',k+'.dll'])
                addresses={s:int(x,16) for s,x in re.findall(r'Name:\s*(\w+)\s+RVA:\s*(0x[0-9A-Fa-f]+)',ex.decode())}
                check(set(addresses)=={'amber','blue'},addresses)
                maptext=(d/(k+'.map')).read_text(encoding='utf8')
                base=int(re.search(r'Preferred load address is ([\da-fA-F]+)',maptext)[1],16)
                mapped={s:int(x,16)-base for s,x in re.findall(r'\s+(amber|blue)\s+([a-f0-9A-F]{16})',maptext)}
                check(addresses==mapped,'named addresses mismatch')
                records.append(dict(config=k,object=sha(raw),blue=hex(addresses['blue']),amber=hex(addresses['amber']),
                    same_bytes=sha(data[0]),icf=fold,folded=addresses['blue']==addresses['amber'],image=digest(d/(k+'.dll'))))
    table(d/'summary.csv',records)
    print([(x['config'],x['blue'],x['amber'],x['folded']) for x in records])
if __name__=='__main__':test(P(sys.argv[1]))

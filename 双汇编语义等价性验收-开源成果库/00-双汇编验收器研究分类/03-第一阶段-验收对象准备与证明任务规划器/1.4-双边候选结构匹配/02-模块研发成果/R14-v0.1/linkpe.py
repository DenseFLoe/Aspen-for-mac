"""Link only own c64*.obj fixtures to inspect fold/no-fold and independent tool reports. Do not load the DLLs."""
import re
import paths14
from lab import *
def link(out):
    out=out.resolve()
    d=out/'linked';d.mkdir(parents=True,exist_ok=True)
    summary=[]
    for case,name,icf in [('L0','c6400',False),('L2','c6420',False),('R2','c6421',False),('Fold','c6420',True),('G3','g6430',False)]:
        root=out/'build'/name;obj=read(root/'fields.json')
        exports=[x['name'] for x in obj['symbols'] if x['section']>0 and x['storage']==2 and x['type']==32]
        check(len(exports)>10 and all(re.fullmatch(r'\w+',z) for z in exports),'export selection')
        suffix=case+'.dll'
        args=[LLVM/'lld-link.exe','/dll','/noentry','/nodefaultlib','/machine:x64','/timestamp:0','/out:'+suffix,
              '/map:'+case+'.map','/opt:ref,icf' if icf else '/opt:noref,noicf',*[('/export:'+n) for n in exports],root/'u.obj']
        run(d,case+'-link',args)
        run(d,case+'-exports',[LLVM/'llvm-readobj.exe','--coff-exports','--file-headers','--sections',suffix])
        run(d,case+'-asm',[LLVM/'llvm-objdump.exe','-dr','--x86-asm-syntax=intel',suffix])
        run(d,case+'-binutils',[GNU/'objdump.exe','-p',suffix])
        text=(d/(case+'-exports.out')).read_text(encoding='utf8')
        rvas={k:int(p,16) for k,p in re.findall(r'Name:\s*(\w+)\s+RVA:\s*(0x[\dA-Fa-f]+)',text)}
        check(set(rvas)==set(exports),'missing exports')
        mapfile=(d/(case+'.map')).read_text(encoding='utf8',errors='replace')
        base=int(re.search(r'Preferred load address is ([0-9a-fA-F]+)',mapfile)[1],16)
        symbols={k:int(p,16)-base for k,p in re.findall(r'^\s+0001:[\da-fA-F]+\s+(\S+)\s+([\da-fA-F]{16})\s+(?:f\s+)?u\.obj',mapfile,re.M)}
        check(all(symbols.get(n)==addr for n,addr in rvas.items()),'map and exports disagree')
        dump(d/(case+'-symbols.json'),dict(source=stamp(root/'u.obj'),image=stamp(d/suffix),base=hex(base),
                                   exports=rvas,functions=symbols,icf=icf))
        summary.append(dict(case=case,name=name,icf=icf,exports=len(rvas),distinct_exports=len(set(rvas.values())),
          blue=hex(rvas['blue']),amber=hex(rvas['amber']),folded=rvas['blue']==rvas['amber'],
          symbols=len(symbols),digest=digest(d/suffix)))
    table(d/'summary.csv',summary)
    print([(r['case'],r['exports'],r['distinct_exports'],r['folded']) for r in summary])
if __name__=='__main__':link(P(sys.argv[1]))

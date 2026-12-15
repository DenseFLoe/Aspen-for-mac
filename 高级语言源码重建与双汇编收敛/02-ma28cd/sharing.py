"""Test the second COMMON declaration only with our own observer."""
import sys, ctypes as ct, time
from pathlib import Path
from compare import HERE, write, dump, sha, parse
import link
from observe import observe, U

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    root,link.zig=map(lambda x:Path(x).resolve(),sys.argv[1:])
    assert sha(link.zig.read_bytes())=='2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84'
    src=(HERE/'owner.c').read_bytes()
    write(root/'owner.c',src)
    cc=link.invoke(root,['cc','-target','x86_64-windows-gnu','-ffreestanding','-fcommon','-c','owner.c','-o','owner.obj'])
    assert cc['exit']==0
    sym,=[s for s in parse((root/'owner.obj').read_bytes())['syms'] if s['name']=='MA28GD']
    print(sym)
    assert sym['sec']==0 and sym['value']==32
    out=dict(compile=cc,common=sym,source=sha(src),object=sha((root/'owner.obj').read_bytes()))
    for rid in ['04','06']:
        directory=root/('share'+rid)
        directory.mkdir()
        cmd=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MA28CD','/export:canonical',
             '/out:study.dll','/map:study.map']
        cmd+=['/export:'+k+',DATA' for k in ['observed','calls','payload','MA30HD','MA28FD','MA28GD']]
        cmd+=['../peer'+rid+'/caller.obj','../observer.obj','../marker.obj','../owner.obj']
        log=link.invoke(directory,cmd)
        assert log['exit']==0,log
        log['map']=(directory/'study.map').read_text()
        dll=directory/'study.dll'
        log['sha256']=sha(dll.read_bytes())
        t=time.perf_counter()
        log['test']=observe(dll)
        lib=ct.WinDLL(str(dll))
        lib.canonical.restype=ct.c_void_p
        assert lib.canonical()==ct.addressof((U*4).in_dll(lib,'MA28GD'))
        log['arg8_minus_canonical']=(U*13).in_dll(lib,'observed')[7]-lib.canonical()
        log['test_seconds']=time.perf_counter()-t
        out[rid]=log
        print(rid,log['test'],log['arg8_minus_canonical'])
    dump(root/'sharing.json',out)

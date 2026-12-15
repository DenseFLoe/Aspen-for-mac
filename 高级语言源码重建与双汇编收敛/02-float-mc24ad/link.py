"""Keep all test-only link inputs and outputs in the local experiment."""
from run import sha, short, BASE, write, dump
import json, subprocess, sys, time
from pathlib import Path

if __name__=='__main__':
    if not __debug__: raise SystemExit('Assertions required')
    root,zig=map(lambda x:Path(x).resolve(),sys.argv[1:])
    assert sha(zig.read_bytes())=='2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84'
    cc=['cc','-target','x86_64-windows-gnu','-ffreestanding','-fno-stack-protector','-c','harness.c','-o','harness.obj']
    link=['lld-link','/dll','/noentry','/nodefaultlib','/noimplib','/export:MC24AD',
          '/out:probe.dll','mc24ad.obj','../harness.obj']
    write(root/'harness.c',(BASE/'support.c').read_bytes())
    t=time.perf_counter()
    subprocess.run([zig,*cc],cwd=short(root),check=True,timeout=60)
    logs=dict(zig=sha(zig.read_bytes()),cc=cc,link=link,support=sha((root/'harness.obj').read_bytes()),
              cc_seconds=time.perf_counter()-t,builds={})
    for i in range(1,22):
        rid='%02d'%i
        folder=root/rid
        obj=(folder/'mc24ad.obj').read_bytes()
        assert sha(obj)==json.loads((root/'records'/rid/'coff.json').read_bytes())['sha']
        assert not (folder/'probe.dll').exists()
        t=time.perf_counter()
        subprocess.run([zig,*link],cwd=short(folder),check=True,timeout=30)
        logs['builds'][rid]=dict(seconds=time.perf_counter()-t,object=sha(obj),
                                  dll=sha((folder/'probe.dll').read_bytes()))
    dump(root/'links.json',logs)

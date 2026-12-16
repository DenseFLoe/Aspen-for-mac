"""Run from 04-mc21ad-logic. No assembler, linker or object input."""
import sys,subprocess,json,hashlib
from pathlib import Path as P
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def compile_one(folder,src):
    folder=P(folder)
    folder.mkdir(parents=True)
    f=folder/'mc21ad.f90'
    f.write_bytes(src)
    root=P('../../.local').resolve()
    fc=root/'ifort-ab-20261213/tools/2024.2.1/bin/ifort.exe'
    shared=root/'ifx-ab-20261213/tools/shared'
    origin=json.loads(P('compiler.json').read_bytes())
    for key,p in [('compiler',fc.parent),('shared',shared)]:
        for filename,h in origin[key].items():
            if sha(p/filename)!=h: raise ValueError(filename)
    env={k:v.replace('<build>',str(folder.resolve())).replace('<shared>',str(shared)) for k,v in origin['env'].items()}
    cmd=[str(fc),'/nologo','/S','/MD','/O2','/winapp',f.name]
    res=subprocess.run(cmd,cwd=folder,env=env,capture_output=True)
    (folder/'compiler.log').write_bytes(res.stdout+res.stderr)
    if res.returncode: print(res.stdout+res.stderr)
    res.check_returncode()
    print(folder,sha(f),sha(folder/'mc21ad.asm'))
if __name__=='__main__':
    compile_one(sys.argv[1],P(sys.argv[2]).read_bytes())

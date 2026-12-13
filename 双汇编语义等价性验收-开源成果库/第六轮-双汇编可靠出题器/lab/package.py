from common import *
from receipt import validate
import shutil
src=ROOT/'out/user-1797130252928387900'
if not validate(src,ROOT/'example.json'):raise RuntimeError()
files={p.name:p for p in src.iterdir() if p.is_file()}
files.update({p.relative_to(ROOT).as_posix():p for p in LIB.rglob('*') if p.is_file() and (p.suffix=='.lean' and p.name!='AxiomGate.lean' or p.name=='bundle.json' or 'upstream' in p.parts)})
for n in ['阅读说明.md','replay.py']:files[n]=ROOT/'example'/n
files['freeze.json']=ROOT/'freeze.json'
z=ROOT/'example/双汇编条件题.zip'
with zipfile.ZipFile(z,'x',zipfile.ZIP_DEFLATED) as out:
 for n,p in sorted(files.items()):out.write(p,n)
 out.writestr('CONTENTS.sha256',''.join(sha(p)+'  '+n+'\n' for n,p in sorted(files.items())))
dst=ROOT/'checks/source-build';dst.mkdir(exist_ok=False)
with zipfile.ZipFile(z) as ar:
 if ar.testzip() is not None:raise RuntimeError()
 ar.extractall(dst)
print(len(files),sha(z),flush=True)
print(run([sys.executable,'-B','-X','utf8','replay.py',LEAN,'--source'],dst,dst/'source.log',220))

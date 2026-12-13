"""Read back all active proof and frontend dependencies, independent of assertions made by the experiments."""
import csv,zipfile,json,hashlib,sys
from pathlib import Path as P
from guard import host
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def member(z,k):
 with z.open(k) as f:return hashlib.file_digest(f,'sha256').hexdigest()
root=P('archive')
p=next(root.glob('lean-*.zip'))
release=next(x for x in json.loads((root/'lean-release.json').read_bytes())['assets'] if x['name']==p.name)
assert 'sha256:'+sha(p)==release['digest']
with zipfile.ZipFile(p) as z,P('refs/lean-runtime.sha256').open('w',encoding='utf8') as w:
 n=0;sz=0
 for file in sorted((root/'lean').rglob('*')):
  if not file.is_file():continue
  if n%200==0 and host()[0]<8192:sys.exit(125)
  h=sha(file);assert member(z,p.stem+'/'+file.relative_to(root/'lean').as_posix())==h
  w.write(h+'  '+file.as_posix()+'\n');n+=1;sz+=file.stat().st_size
 print('Official zip and runtime',n,sz)
old=P('../第四轮-cozy可信语义与独立证明审查/archive/sources/x86lean.zip')
with zipfile.ZipFile(old) as z:
 files=list(P('runs/model/X86').glob('*.lean'))+[P('runs/model',x) for x in ['X86.lean','AxiomGate.lean']]
 for f in files:assert sha(f)==member(z,z.filelist[0].filename+f.relative_to('runs/model').as_posix())
 for f in P('runs/front').glob('*.py'):assert sha(f)==member(z,z.filelist[0].filename+'scripts/'+f.name)
 print('x86lean unmodified model and gate',len(files),'plus asm_front and portable')
with zipfile.ZipFile('../01-项目/validating-binary-decompilation.zip') as z:
 for p in P('runs/siv').glob('*/summary.json'):
  r=json.loads(p.read_bytes());assert r['hash']==member(z,r['member'])==sha(p.parent/'test-z3.py')
 print('unchanged original solver scripts',len(list(P('runs/siv').glob('*/summary.json'))))
for n in ['x86','x86-64']:
 f=P('runs',n+'.sla')
 assert sha(f)==sha(P('runs/modules/pypcode/processors/x86/data/languages',f.name))
 print('SLA',n,sha(f))
v=P('../第二轮-验收器独立考试/env/venv/Lib/site-packages')
with P('refs/runtime-reuse.sha256').open('w',encoding='utf8') as out:
 for pkg in ('angr','claripy','z3','pyvex','archinfo','capstone','cffi'):
  for f in sorted((v/pkg).rglob('*')):
   if f.is_file() and f.suffix in ('.dll','.py','.pyd'):out.write(sha(f)+'  '+f.as_posix()+'\n')
 for f in [v.parent.parent/'Scripts/python.exe',P('../../tool/编译工具链/MinGW/x64/m64/bin/objdump.exe')]:
  out.write(sha(f)+'  '+f.as_posix()+'\n')
print('previous environment selected runtime hashes',len(P('refs/runtime-reuse.sha256').read_text('utf8').splitlines()))
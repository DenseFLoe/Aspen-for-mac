from pathlib import Path as P
import zipfile,os,sys,subprocess as sp,hashlib,json
from guard import host
d=P('runs/modules');d.mkdir(exist_ok=True,parents=True)
env=dict(os.environ,TMP=str(P('work').resolve()),TEMP=str(P('work').resolve()))
if not (d/'pypcode').is_dir():
 sp.run([sys.executable,'-B','-m','pip','install','--target',str(d),'--no-index','--no-deps','--no-compile','--no-cache-dir',*map(str,P('archive').glob('*.whl'))],timeout=125,check=True,env=env)
with zipfile.ZipFile('archive/miasm.zip') as z:
 for n in z.namelist():
  rel=n.split('/',1)[1]
  if not rel.startswith('miasm/') or not rel.endswith('.py'):continue
  p=d/rel;assert p.resolve().is_relative_to(d.resolve())
  p.parent.mkdir(exist_ok=True,parents=True);p.write_bytes(z.read(n))
print('miasm pure Python files',len(list((d/'miasm').rglob('*.py'))))
tool=(d/'pypcode/bin/sleigh.exe').resolve()
lang=(d/'pypcode/processors/x86/data/languages').resolve()
for n in ('x86','x86-64'):
 assert host()[0]>8192
 p=(P('runs')/(n+'.sla')).resolve()
 # Relative paths to avoid non-ASCII path issues in the bundled compiler
 cmd=[str(tool),n+'.slaspec',os.path.relpath(p,lang)]
 a=sp.run(cmd,cwd=lang,capture_output=True,timeout=90,env=env)
 P('raw',n+'-sleigh.log').write_bytes(a.stdout+a.stderr)
 print(n,'rc',a.returncode,'compiler',str(a.stderr[:160]))
 if p.exists():
  print(n,p.stat().st_size,'identical to bundled SLA?',p.read_bytes()==(lang/(n+'.sla')).read_bytes())
sys.path.insert(0,str(d.resolve()))
import pypcode
pypcode.SPECFILES_DIR='runs/modules/pypcode/processors'
print('pcode',pypcode.__version__,pypcode.Context('x86:LE:64:default').translate(bytes.fromhex('01c8')))
from miasm.analysis.machine import Machine
from miasm.core.locationdb import LocationDB
m=Machine('x86_64');l=m.lifter(LocationDB());inst=m.mn.dis(bytes.fromhex('01c8'),64)
print(inst, list(map(str,l.get_ir(inst)[0]))[:3])
import triton
print('triton',triton.VERSION.MAJOR,triton.VERSION.MINOR)

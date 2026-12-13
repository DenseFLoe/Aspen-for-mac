"""Build the transitive source closure of upstream X86.Semantics. Do not edit upstream."""
from pathlib import Path as P
import os,hashlib,zipfile,subprocess as sp,re,sys,json,time
from guard import host
root=P.cwd()
dest=P('runs/model');dest.mkdir(parents=True,exist_ok=True)
z=zipfile.ZipFile('../第四轮-cozy可信语义与独立证明审查/archive/sources/x86lean.zip')
prefix=z.namelist()[0]
assert 'ed3a24fe13053bbaf331d5bd4932071a38a16654' in prefix
for n in z.namelist():
 rel=n[len(prefix):]
 if (rel.startswith('X86/') and rel.endswith('.lean')) or rel in ('X86.lean','AxiomGate.lean','lean-toolchain','LICENSE','TRUSTBASE.md'):
  p=dest/rel;assert p.resolve().is_relative_to(dest.resolve())
  p.parent.mkdir(parents=True,exist_ok=True);p.write_bytes(z.read(n))
os.chdir(dest)
lean=root/'archive/lean/bin/lean.exe'
env=os.environ.copy()
env.update(LEAN_PATH='.',LEAN_NUM_THREADS='1',TMP=str(root/'work'),TEMP=str(root/'work'))
v=sp.check_output([lean,'--version'],env=env).decode()
print(v);assert '4.32.0-rc1' in v
done=set()
def build(n):
 if n in done:return
 p=P(n.replace('.','/')+'.lean');q=p.with_suffix('.olean')
 for dep in re.findall(r'^import (X86\.\w+)',p.read_text('utf8'),re.M):build(dep)
 done.add(n)
 if q.exists() and P(n+'.ok').exists():return
 if host()[0]<8192:sys.exit(125)
 t=time.monotonic()
 print('building',n,flush=True)
 proc=sp.run([lean,'-j1','-o',str(q),str(p)],env=env,capture_output=True,timeout=780)
 P(n+'.log').write_bytes(proc.stdout+proc.stderr)
 if proc.returncode:
  print((proc.stdout+proc.stderr).decode('utf8','replace')[:590]);sys.exit(1)
 P(n+'.ok').write_text(json.dumps(dict(wall=round(time.monotonic()-t,4),source=hashlib.sha256(p.read_bytes()).hexdigest(),olean=hashlib.sha256(q.read_bytes()).hexdigest())))
build('X86' if 'full' in sys.argv else 'X86.Semantics')
print('closure',len(done),sorted(done))
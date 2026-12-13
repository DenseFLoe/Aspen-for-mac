from pathlib import Path as P
import subprocess as sp, os,sys,hashlib
old=P('../第五轮-x86与x64可信指令语义提升研究').resolve()
model=old/'runs/model';lean=old/'archive/lean/bin/lean.exe'
out=P('run/lean').resolve();out.mkdir(exist_ok=True)
def run(args,timeout=120):
 env=dict(os.environ,LEAN_PATH=str(out)+';'+str(model),LEAN_NUM_THREADS='1')
 r=sp.run([lean,'-j1',*args],cwd=out,env=env,capture_output=True,timeout=timeout)
 s=(r.stdout+r.stderr).decode('utf8','replace')
 print(' '.join(map(str,args)),r.returncode,s,flush=True)
 return r.returncode,s
if __name__=='__main__':
 print(lean,hashlib.sha256(lean.read_bytes()).hexdigest())
 run(['--version'])
 for n in sys.argv[1:]:
  if n.startswith('Bad'):
   c,s=run([n+'.lean']);assert c and 'error' in s and 'unknown module' not in s
  else:
   c,s=run(['-o',n+'.olean',n+'.lean'])
   if c or 'sorry' in s:sys.exit(1)
   c,s=run(['--run',str(model/'AxiomGate.lean'),n])
   if c or 'CLEAN' not in s:sys.exit(2)

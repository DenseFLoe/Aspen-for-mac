"""Run the upstream declaration checker on the actual named modules and separately on our probe variants."""
import subprocess as sp,os,sys,json
from pathlib import Path as P
d=P('runs/model')
lean=P('archive/lean/bin/lean.exe').resolve()
env=dict(os.environ,LEAN_PATH='.',LEAN_NUM_THREADS='1',TMP=str(P('work').resolve()),TEMP=str(P('work').resolve()))
mods=sorted(f.stem for f in d.glob('X86*.ok'))
assert 'X86.Theorems' in mods and 'X86' in mods
def invoke(args):
 print('CMD',args,flush=True)
 p=sp.run([lean,'-j1',*args],cwd=d,env=env,timeout=165,capture_output=True)
 print((p.stdout+p.stderr).decode('utf8','replace'),flush=True)
 if p.returncode:sys.exit(1)
for n in ['Probe','Core']:invoke(['-o',n+'.olean',n+'.lean'])
gate=['--run','AxiomGate.lean']
invoke(gate+['--expect-violation','Probe'])
invoke(gate+['Core'])
invoke(gate+mods)

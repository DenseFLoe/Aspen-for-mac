from pathlib import Path as P
import os,sys,subprocess as sp
env=dict(os.environ,LEAN_PATH='.',LEAN_NUM_THREADS='1',TMP=str(P('work').resolve()),TEMP=str(P('work').resolve()))
for args in [['-o','Bridge.olean','Bridge.lean'],['--run','AxiomGate.lean','Core','Frontend','Bridge']]:
 r=sp.run([P('archive/lean/bin/lean.exe').resolve(),'-j1',*args],cwd='runs/model',env=env,capture_output=True,timeout=140)
 print((r.stdout+r.stderr).decode('utf8','replace'),flush=True)
 if r.returncode:sys.exit(r.returncode)

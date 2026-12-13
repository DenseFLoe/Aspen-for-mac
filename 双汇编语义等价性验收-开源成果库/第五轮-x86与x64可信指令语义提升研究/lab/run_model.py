from pathlib import Path as P
import subprocess as sp,os,sys
env=dict(os.environ,LEAN_PATH='.',LEAN_NUM_THREADS='1',TEMP=str(P('work').resolve()),TMP=str(P('work').resolve()))
sys.exit(sp.call([str(P('archive/lean/bin/lean.exe').resolve()),'-j1','./'+sys.argv[1]+'.lean'],cwd='runs/model',env=env))
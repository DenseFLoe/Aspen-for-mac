from pathlib import Path as P
import hashlib,sys,time,subprocess as sp
r=P(__file__).resolve().parent
lock='fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'
if hashlib.sha256((r/'freeze.json').read_bytes()).hexdigest()!=lock:sys.exit('unexpected freeze')
if len(sys.argv)>2:sys.exit('one request file at a time')
src=P(sys.argv[1]).resolve() if len(sys.argv)>1 else r/'example.json'
fresh=r/'out'/('local-'+str(time.time_ns()))
print('request:',src,'\noutput:',fresh,flush=True)
rc=sp.run([sys.executable,'-B','-X','utf8',r/'core/issue.py',src,fresh],cwd=r).returncode
if rc==0:
 print('Task.obligation only. No solution or Windows verdict.',flush=True)
sys.exit(rc)

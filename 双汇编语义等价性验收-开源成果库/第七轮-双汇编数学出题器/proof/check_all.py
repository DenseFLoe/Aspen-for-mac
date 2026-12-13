from pathlib import Path as P
import shutil,sys,os,hashlib,json,subprocess
r=P(__file__).resolve().parents[1]
d=P(sys.argv[1]).resolve();d.mkdir(exist_ok=False,parents=True)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
key='fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'
if sha(r/'freeze.json')!=key:raise ValueError('freeze')
obj=json.loads((r/'freeze.json').read_bytes())
for n,h in obj['files'].items():
 if sha(r/n)!=h:raise ValueError(n)
lean=r.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
if sha(lean)!=obj['lean']: raise ValueError('lean')
env=dict(os.environ,LEAN_PATH=os.pathsep.join(map(str,[d,r/'core',r/'model'])))
def run(args,log):
 p=subprocess.run([lean,'-j1',*args],cwd=d,env=env,capture_output=True,timeout=120)
 s=(p.stdout+p.stderr).decode('utf8');(d/log).write_text(s,'utf8')
 if p.returncode or any(k in s for k in ['warning','sorryAx','error:']): raise ValueError(log)
 return s
modules=['After','Exit7','Slot','Chain','End7','ABI','Live','Screen','Task']
for mod in modules:
 src=(r/('cpu' if mod in ['Live','Screen'] else ('out/example' if mod=='Task' else 'proof'))/(mod+'.lean'))
 shutil.copy2(src,d)
 print(mod,sha(src),flush=True)
 run(['-o',mod+'.olean',mod+'.lean'],mod+'.log')
s=run(['--run',r/'model/Gate.lean',*modules],'axioms.log')
if 'CLEAN' not in s:raise ValueError('axioms')
print(s)


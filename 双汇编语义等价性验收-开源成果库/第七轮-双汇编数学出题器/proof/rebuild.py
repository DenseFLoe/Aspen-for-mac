"""Recompile R7 from sources in a NEW directory. No earlier artifact is changed."""
from pathlib import Path as P
import os,sys,subprocess,json,shutil
r=P(__file__).resolve().parents[1]; dst=P(sys.argv[1]).resolve()
lean=r.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
model=(P(sys.argv[2]).resolve() if len(sys.argv)>2 else r/'model')
mods=[*json.loads((model/'bundle.json').read_bytes())['modules'],'Question']
dst.mkdir(parents=True)
env=dict(os.environ,LEAN_PATH=str(dst)+';'+str(model),LEAN_NUM_THREADS='1')
def call(cmd):
 p=subprocess.run([lean,'-j1',*cmd],env=env,cwd=dst,capture_output=True)
 s=(p.stdout+p.stderr).decode('utf8'); print(s,flush=True)
 if p.returncode or 'sorryAx' in s or 'warning:' in s:raise RuntimeError(str(cmd))
 return s
for name in ['ALU','Sem','Bits','Sheet7']:
 shutil.copy2(r/'core'/(name+'.lean'),dst)
 call(['-o',name+'.olean',name+'.lean'])
 mods.append(name)
if 'CLEAN' not in call(['--run',model/'Gate.lean',*mods]):raise RuntimeError('gate')
(dst/'Red.lean').write_text('axiom forbidden : False\n','utf8')
call(['-o','Red.olean','Red.lean'])
if 'SELFTEST PASSED' not in call(['--run',model/'Gate.lean','--expect-violation','Red']):raise RuntimeError('self-test')
print('rebuild checked')

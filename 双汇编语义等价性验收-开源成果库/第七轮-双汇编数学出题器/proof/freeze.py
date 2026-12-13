from pathlib import Path as P
import sys,json,hashlib,datetime
r=P(__file__).resolve().parents[1]
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
files=sorted(p for d in ('model','core') for p in (r/d).rglob('*') if p.is_file())
files+=[r/x for x in ('runs/rebuild.log','runs/cold6.txt','proof/rebuild.py','refs/model.py','refs/build.py','refs/headers.py','refs/fetch.py','refs/capstone-5.0.6.tar.gz','proof/freeze.py')]
for p in (r/'core').glob('*.olean'):
 if sha(p)!=sha(r/'proof/cold'/p.name):raise ValueError(p)
log=(r/'runs/rebuild.log').read_text('utf8')
if 'rebuild checked' not in log or 'CLEAN' not in log:raise ValueError('axioms')
obj=dict(version='R7.1',frozen=datetime.datetime.now().astimezone().isoformat(),
 baseline=sha(r/'model/freeze6.json'),lean=sha(r.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'),files={p.relative_to(r).as_posix():sha(p) for p in files})
if obj['lean']!=json.loads((r/'model/freeze6.json').read_bytes())['lean']:raise ValueError('lean')
out=r/'freeze.json'
with out.open('x',encoding='utf8') as f:json.dump(obj,f,ensure_ascii=False,indent=1)
print(obj['frozen'],len(files),sha(out))

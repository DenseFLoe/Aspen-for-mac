"""Post-exam diagnostics only, without modification of the frozen issuer or scoring."""
from pathlib import Path as P
import os,sys,subprocess,json,hashlib,csv
r=P(__file__).resolve().parents[1]
lean=r.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
d=P(sys.argv[1]);d.mkdir(exist_ok=False)
base=r/'mutations/models-1797135056636573400'
rows=[]
for x in [{'id':'base','module':'Sem','kernel':'OK'},*csv.DictReader((base/'scores.csv').open(encoding='utf-8-sig'))]:
 if x['module']!='Sem' or x['kernel']!='OK':continue
 name=x['id']
 src=base/name/'lean' if name!='base' else r/'core'
 if name!='base' and hashlib.sha256((src/'Sem.lean').read_bytes()).hexdigest()!=x['sha256']:raise ValueError(name)
 env=dict(os.environ,LEAN_PATH=os.pathsep.join(map(str,[src,r/'core',r/'model'])))
 p=subprocess.run([lean,'-j1','ABI.lean'],cwd=r/'proof',env=env,capture_output=True,timeout=30)
 txt=(p.stdout+p.stderr).decode('utf8')
 (d/(name+'.log')).write_text(txt,'utf8')
 rows.append(dict(id=name,rc=p.returncode,diagnostics=[s for s in txt.splitlines() if 'error' in s][:2]))
 print(rows[-1],flush=True)
(d/'scores.json').write_text(json.dumps(rows,ensure_ascii=False,indent=1),'utf8')

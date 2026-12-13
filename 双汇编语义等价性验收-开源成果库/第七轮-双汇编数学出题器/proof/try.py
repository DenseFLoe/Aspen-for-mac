import sys,json,os,subprocess,time
from pathlib import Path as P
r=P(__file__).resolve().parents[1];sys.path.insert(0,str(r/'core'))
import issue,bind
for n in sys.argv[1:]:
 d=r/'runs'/('try'+n)
 d.mkdir()
 q=dict(mode='x64',kind='leaf',contract=issue.CON['x64'])
 for k,w in [('A',64),('B',32)]:
  raw=json.loads((r/f'cpu/pages/cpu{w}.json').read_bytes())['leaves']
  q[k]={key:next(v for v in raw if len(v['asm'])==int(n))[key] for key in ('asm','hex')}
  q[k]['asm']='\n'.join(q[k]['asm']).replace(',',', ')
 issue.dump(d/'request.json',q)
 t={k:issue.checkside(q,k,d) for k in 'AB'}
 issue.dump(d/'task.json',dict(**{n:q[n] for n in ('mode','kind','contract')},**t,goal='Task.obligation',answer=None))
 (d/'Task.lean').write_text(issue.lean(q,t),'utf8')
 bind.review(d)
 st=time.perf_counter()
 p=subprocess.run([issue.L,'-j1','Task.lean'],capture_output=True,cwd=d,env=dict(os.environ,LEAN_PATH=str(issue.C)+';'+str(r/'model')),timeout=90)
 (d/'log.txt').write_bytes(p.stdout+p.stderr)
 print(n,time.perf_counter()-st,p.returncode,(p.stdout+p.stderr).decode('utf8')[:550],flush=True)

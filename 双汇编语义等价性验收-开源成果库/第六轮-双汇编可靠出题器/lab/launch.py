from pathlib import Path as P
import os,sys,json,time
from guard import run
root=P(__file__).resolve().parent.parent
os.chdir(root)
if not __debug__:sys.exit('optimized Python not supported')
if len(sys.argv)>2:sys.exit('Run.cmd [request.json | --exam]')
if len(sys.argv)==2 and sys.argv[1]=='--exam':
 from examrun import execute
 sys.exit(execute('replay-'+time.strftime('%Y%m%d-%H%M%S')))
name='user-'+str(time.time_ns())
out=root/'out'/name
req=P(sys.argv[1]).resolve() if len(sys.argv)==2 else root/'example.json'
if not req.is_file():sys.exit('request not found')
j=run(name,[sys.executable,'-B','-X','utf8','lab/make.py',req,out],110,2200)
print('Files:',out)
if (out/'result.json').exists():
 v=json.loads((out/'result.json').read_bytes())
 print(v['status'],v.get('code',''),v.get('detail','')[:170])
 if j['rc']==0 and v['status']=='CONDITIONAL':sys.exit(0)
print('REFUSE - no deliverable, see',j['output'])
sys.exit(2)

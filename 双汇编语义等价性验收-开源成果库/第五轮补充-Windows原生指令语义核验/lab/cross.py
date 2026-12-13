"""Reuse frozen native probes. For compound samples, lift each instruction separately."""
from leanjob import *
from guard import host
import json,shutil,csv,time,collections,traceback
root=P.cwd()
if len(sys.argv)==1:
 for t in ['pcode','miasm','triton','vex']:
  if host()[0]<8192:sys.exit(125)
  print(t,flush=True)
  sp.run([sys.executable,'-B','-u',__file__,t],check=True,timeout=80)
 sys.exit(0)
tool=sys.argv[1]
sys.path[:0]=[str(old/'runs/modules'),str(old/'lab')]
if tool=='vex':sys.path.insert(0,str(old/'runs/latest'))
os.chdir('work')
if tool=='pcode':shutil.copytree(old/'runs/modules/pypcode/processors/x86','runs/modules/pypcode/processors/x86',dirs_exist_ok=True)
import observe as obj
if tool=='vex':
 import pyvex
 assert pyvex.__version__=='10.0.8'
d=root/'run/independent';d.mkdir(exist_ok=True)
counts=collections.Counter()
with (d/(tool+'.jsonl')).open('w',encoding='utf8') as f:
 for b in (64,32):
  lift=obj.init(tool,b)
  for src in sorted((root/'run/cpu').glob(str(b)+'_*.json')):
   x=json.loads(src.read_bytes())['src']
   md=obj.cs.Cs(obj.cs.CS_ARCH_X86,obj.cs.CS_MODE_64 if b==64 else obj.cs.CS_MODE_32)
   ins=list(md.disasm(bytes.fromhex(x['hex']),x['va']))
   assert len(ins)==x['count'] and sum(i.size for i in ins)==len(x['hex'])//2
   for i in ins:
    t=time.monotonic();obj.addr=i.address
    try:
     r=lift(bytes(i.bytes))
     if not r.get('ok',True):status='status'+str(r.get('code'))
     elif r.get('jumpkind')=='Ijk_NoDecode' or r.get('consumed',i.size)!=i.size:status='decode'
     elif not r.get('ops') or tool=='pcode' and r['ops']==1:status='empty'
     elif r.get('userop'):status='userop'
     else:status='IR'
    except Exception:
     r=dict(error=traceback.format_exc());status='error'
    print(json.dumps(dict(key=src.stem,va=i.address,hex=i.bytes.hex(),time=round(time.monotonic()-t,5),status=status,result=r)),file=f,flush=True)
    counts[status]+=1
print(tool,counts)

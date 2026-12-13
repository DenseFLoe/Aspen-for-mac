from pathlib import Path as P
import zipfile,hashlib,json,z3,sys,time,csv,re
from guard import host
z=zipfile.ZipFile('archive/sail-x86.zip')
d=P('run/sail');d.mkdir(exist_ok=True)
z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
print(z3.get_version_string())
out=[]
keys=[i.filename for i in z.filelist if i.filename.endswith('.smt2')]
for idx,key in enumerate(keys):
 if host()[0]<8192:sys.exit(125)
 b=z.read(key);p=d/(P(key).stem+'.json')
 if p.exists():out.append(json.loads(p.read_bytes()));continue
 if sys.argv[1]=='smoke' and idx>=3:break
 t=time.monotonic()
 try:
  s=b.decode()
  assert s.count('(check-sat)')==1 and not re.search(r'\((include|push|pop|reset|set-option)\b',s)
  a=z3.parse_smt2_string(s)
  assert len(a)>0
  q=z3.Solver();q.set(timeout=12000);q.add(*a)
  v=q.check()
  r=[key,hashlib.sha256(b).hexdigest(),len(a),str(v),round(time.monotonic()-t,5),q.reason_unknown() if v==z3.unknown else str(q.model())[:1000] if v==z3.sat else '']
 except Exception as e:r=[key,hashlib.sha256(b).hexdigest(),0,'error',round(time.monotonic()-t,5),str(e)[:180]]
 print(P(key).stem,r[3:5],r[-1][:65],flush=True)
 p.write_text(json.dumps(r),encoding='utf8');out.append(r)
if sys.argv[1]!='smoke':
 with P('reports/Sail原有义务.csv').open('w',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow('归档成员 SHA256 断言数 Z3结果 秒 备注'.split());w.writerows(out)

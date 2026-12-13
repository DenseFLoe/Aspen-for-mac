from leanjob import *
import re,zipfile,json
from guard import host
z=zipfile.ZipFile('archive/x86-formal-verification-research.zip')
base=z.filelist[0].filename;dst=P('work/zellic').resolve();dst.mkdir(parents=True,exist_ok=True)
env=dict(os.environ,LEAN_PATH=str(dst),LEAN_NUM_THREADS='1')
seen=set()
def build(m):
 if m in seen:return
 assert re.fullmatch('ZellicX86[.A-Za-z0-9_]+',m)
 rel=m.replace('.','/')+'.lean';p=dst/rel;target=p.with_suffix('.olean')
 data=z.read(base+rel)
 for dep in re.findall(r'^import (ZellicX86\S+)',data.decode(),re.M):build(dep)
 seen.add(m)
 if target.exists() and p.read_bytes()==data:print(m,'cached');return
 if host()[0]<8192:sys.exit(125)
 p.parent.mkdir(exist_ok=True,parents=True);p.write_bytes(data)
 print(m,hashlib.sha256(data).hexdigest())
 r=sp.run([lean,'-j1','-o',rel[:-5]+'.olean',rel],cwd=dst,env=env,timeout=70,capture_output=True)
 s=(r.stdout+r.stderr).decode('utf8','replace');print(s[:850])
 if r.returncode or 'declaration uses `sorry`' in s:sys.exit(1)
for m in sys.argv[1:]:
 if m.startswith('ZellicX86.'):build(m);continue
 args=['-o',m+'.olean',m+'.lean'] if m not in ['ZGate','FGate'] else ['--run',str(model/'AxiomGate.lean'),'ZBind' if m=='ZGate' else 'FRound']
 r=sp.run([lean,'-j1',*args],cwd=out,env=dict(env,LEAN_PATH=str(out)+';'+str(dst)+';'+str(model)),capture_output=True,timeout=110)
 print((r.stdout+r.stderr).decode('utf8','replace'))
 if r.returncode:sys.exit(1)
print('built',len(seen))

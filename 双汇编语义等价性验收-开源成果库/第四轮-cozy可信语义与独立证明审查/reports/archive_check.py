"""Check frozen content and all delivered files. Run from the fourth-round directory."""
from pathlib import Path as P
import sys,ctypes,time,hashlib,re,json,csv
sys.path.insert(0,'lab')
from guard import host
K=ctypes.windll.kernel32
if not K.SetProcessAffinityMask(ctypes.c_void_p(-1),0xc0):raise OSError('affinity')
def ready():
 while host()[0]<8192:time.sleep(10)
 if host()[1]<6144:raise RuntimeError('disk')
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
ready()
manifest=P('SHA256SUMS.txt')
paths=sorted(p for p in P('.').rglob('*') if p.is_file() and p!=manifest)
if sys.argv[1:] == ['make']:
 approved={p:h for h,p in [s.split('  ',1) for s in P('reports/lean-runtime.sha256').read_text('utf8').splitlines()]}
 approved['archive/lean-4.24.0-windows.zip']=json.loads(P('freeze.json').read_text('utf8'))['lean_asset']
 with manifest.open('x',encoding='utf-8',newline='\n') as f:
  for p in paths:
   name=p.as_posix()
   print((approved.get(name) or sha(p))+'  '+name,file=f)
records={p:h for h,p in [s.split('  ',1) for s in manifest.read_text('utf8').splitlines()]}
if len(paths)!=len(records):raise ValueError('inventory')
total=0
for i,p in enumerate(paths):
 if i%200==0:ready()
 if sha(p)!=records[p.as_posix()]:raise ValueError(p)
 total+=p.stat().st_size
print('manifest',len(paths),total,sha(manifest))
links=0
for f in sorted(P('.').glob('*.md')):
 for a in re.findall(r'\]\(([^)]+)\)',f.read_text('utf8')):
  if a.startswith('https://'):continue
  if not P(a).exists():raise ValueError((f,a))
  links+=1
for csvfile in P('reports').glob('*.csv'):
 rows=list(csv.reader(csvfile.read_text('utf-8-sig').splitlines()))
 if len(set(map(len,rows)))!=1:raise ValueError(csvfile)
print('links',links,'reports CSV checked')
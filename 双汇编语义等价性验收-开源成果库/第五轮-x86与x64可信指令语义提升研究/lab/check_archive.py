"""Read back the round-five manifest; all paths are relative to the round-five directory."""
import hashlib,sys,time,re,csv,ctypes,os,json
from pathlib import Path as P
from guard import host
def req(test,where):
 if not test:raise ValueError(where)
def sha(f):
 with f.open('rb') as h:return hashlib.file_digest(h,'sha256').hexdigest()
def ready():
 while host()[0]<8192:time.sleep(9)
 req(host()[1]>6144,'disk reserve')
k=ctypes.windll.kernel32
req(k.SetProcessAffinityMask(ctypes.c_void_p(-1),0xc0),'affinity')
ready()
f=P('SHA256SUMS.txt')
links=0
for doc in P('.').glob('*.md'):
 for ref in re.findall(r'\]\(([^)]+)\)',doc.read_text('utf8')):
  if ref.startswith('https://'):continue
  if ref!=f.name:req(P(ref).exists(),(doc,ref))
  links+=1
for d in ('reports','refs'):
 for t in P(d).glob('*.csv'):
  with t.open(encoding='utf-8-sig',newline='') as h:
   req(len(set(len(a) for a in csv.reader(h)))==1,t)
for name in ('bridge','axioms'):
 data=P('raw/'+name+'.txt').read_text('utf8')
 req('axiom-gate: CLEAN' in data and 'sorryAx' not in data,name)
for target in ['observed/vex','observed/triton','observed/miasm','observed/pcode','new-vex/vex']:
 req(len(list(P('runs',target).glob('*.json')))==46,target)
print('links checked',links,'structural checks OK',flush=True)
paths=sorted(p for p in P('.').rglob('*') if p.is_file() and p!=f)
if sys.argv[1:]==['make']:
 cached={p:h for h,p in [l.split('  ',1) for l in P('refs/lean-runtime.sha256').read_text('utf8').splitlines()]}
 with P('refs/新增来源.csv').open(encoding='utf-8-sig') as g:
  for r in list(csv.reader(g))[1:]:cached['archive/'+r[0]]=r[-1]
 with f.open('x',encoding='utf8',newline='\n') as out:
  for i,p in enumerate(paths):
   if i%300==0:ready()
   n=p.as_posix()
   print((cached.get(n) or sha(p))+'  '+n,file=out)
entries={p:h for h,p in [l.split('  ',1) for l in f.read_text('utf8').splitlines()]}
req(len(entries)==len(paths),'count')
total=0
for i,p in enumerate(paths):
 if i%300==0:ready()
 req(sha(p)==entries[p.as_posix()],p)
 total+=p.stat().st_size
print('checked files',len(paths),'bytes',total,'manifest digest',sha(f))

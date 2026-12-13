"""Read-only cross-check against external archived hashes and the pinned release container."""
from pathlib import Path as P
import json,hashlib,csv,zipfile
def sha(f):
 with f.open('rb') as src:return hashlib.file_digest(src,'sha256').hexdigest()
def req(cond,tag):
 if not cond:raise ValueError(tag)
old=P('../第二轮-验收器独立考试')
prev=P('../第三轮-cozy专项可行性研究')
def idx(p):
 return {b:a for a,b in [l.strip().split('  ',1) for l in (p/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines() if '  ' in l]}
a=idx(old);b=idx(prev);total=0
for r in csv.DictReader(P('reports/旧题指纹.csv').read_text('utf-8-sig').splitlines()):
 k=r['编号'];p='cases/'+k+'/'
 for col,path in [('答案','gold.json'),('契约','task.json'),('A','A.bin'),('B','B.bin')]:
  v=a['inputs/'+k[1:]+'/'+path] if k.startswith('P') and k[1:].isdigit() and len(k)==4 and col in ('A','B') else b[p+path]
  req(v==r[col],k+col);total+=1
print('old manifests matched',total,flush=True)
zf=P('archive/lean-4.24.0-windows.zip');base=P('archive/lean')
req(sha(zf)==json.loads(P('freeze.json').read_text('utf8'))['lean_asset'],'release')
with zipfile.ZipFile(zf) as z, P('reports/lean-runtime.sha256').open('w',encoding='utf8') as out:
 names={i.filename.split('/',1)[1]:i for i in z.infolist() if not i.is_dir()}
 n=0;size=0
 for p in sorted(base.rglob('*')):
  if not p.is_file():continue
  rel=p.relative_to(base).as_posix();h=sha(p)
  with z.open(names[rel]) as reader:req(hashlib.file_digest(reader,'sha256').hexdigest()==h,rel)
  print(h+'  '+p.as_posix(),file=out);size+=p.stat().st_size;n+=1
print('runtime checked against ZIP',n,size)

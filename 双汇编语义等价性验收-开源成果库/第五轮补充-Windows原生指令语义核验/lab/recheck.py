from pathlib import Path as P
import csv,hashlib,os,sys,json,collections,time
from guard import host
old=P('../第五轮-x86与x64可信指令语义提升研究');two=P('../第二轮-验收器独立考试')
rows=[];seen={}
def verify(src,f,v):
 if not len(rows)%150:
  while host()[0]<8192:time.sleep(5)
  if host()[1]<6144:sys.exit(125)
 key=f.resolve()
 if key not in seen:
  try:
   with f.open('rb') as h:seen[key]=hashlib.file_digest(h,'sha256').hexdigest()
  except OSError:seen[key]='missing'
 d=seen[key];rows.append([src,f.as_posix(),v,d,'OK' if v==d else 'FAIL'])
def index(src,p,root,cond):
 for s in p.read_text('utf-8-sig').splitlines():
  if not s.strip():continue
  h,n=s.split('  ',1)
  if cond(n):verify(src,root/n,h)
index('既有第五轮',old/'SHA256SUMS.txt',old,lambda n: True)
index('运行库',old/'refs/runtime-reuse.sha256',old,lambda n: True)
index('第二轮Cozy',two/'SHA256SUMS.txt',two,lambda n:n.startswith('env/cozy/'))
index('第一轮',P('../SHA256SUMS.txt'),P('..'),lambda n:n in ['03-论文/sail-x86.pdf','03-论文/Alive2.pdf','01-项目/cozy.zip'])
for r in list(csv.reader((old/'refs/reuse.csv').open(encoding='utf-8-sig')))[1:]:verify('历轮源码及论文',old/r[0],r[1])
for m in P('archive/meta').glob('*.json'):
 obj=json.loads(m.read_bytes())
 if obj.get('name') and obj.get('sha256'):verify('新增快照',P('archive')/obj['name'],obj['sha256'])
with P('checks/引用指纹复核.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('清单来源 路径 预期SHA256 回读SHA256 结果'.split());w.writerows(rows)
print(collections.Counter((r[0],r[-1]) for r in rows));print('unique',len(seen))
print([q[1] for q in rows if q[-1]=='FAIL'][:6])
if any(q[-1]!='OK' for q in rows):sys.exit(1)

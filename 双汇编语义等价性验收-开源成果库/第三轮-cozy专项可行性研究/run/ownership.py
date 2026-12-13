"""Exact, hash-locked ownership manifest. No deletion unless invoked explicitly."""
from pathlib import Path as P
import sys,hashlib,zipfile,csv,io,json,os,shutil,ctypes as C,stat
root=P('..').resolve();cur=P.cwd().resolve();old='第二轮-验收器独立考试'
assert root.name=='双汇编语义等价性验收-开源成果库' and cur==root/'第三轮-cozy专项可行性研究' and '.local' not in root.parts
owned=('stoke','pldi19-equivalence-checker','sail-x86')
top=(*owned,'cbat_tools','SPA-v1.0.1-GitHub')
deps=['cpputil-9c9bc','cpputil-f44bf','x64asm-505ab','z3-7f6ef','isla-e9b5d','sail-7b949','sail-x86-blocks-bd400']
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def digest(b):return hashlib.sha256(b).hexdigest()
def table(p):
 return {s.split('  ',1)[1]:s[:64] for s in (p/'SHA256SUMS.txt').read_text(encoding='utf-8-sig').splitlines()}
def size(p):
 if p.stat().st_size<600:return 0
 f=C.windll.kernel32.GetCompressedFileSizeW;f.restype=C.c_uint32
 high=C.c_uint32();lo=f(str(p),C.byref(high));assert lo!=0xffffffff
 return lo+high.value*2**32
def valid(p):
 assert p.is_relative_to(root) and p.resolve()==p and '..' not in p.parts
 for q in [p,*p.parents]:
  if q==root:break
  assert not q.lstat().st_file_attributes & stat.FILE_ATTRIBUTE_REPARSE_POINT
def choose(n,s):
 if s.endswith('.pdf') or s.split('/')[-1].lower().startswith(('license','copying')):return True
 if n=='cbat_tools':return s.startswith('wp/resources/') or '/tests/' in s or 'unit_tests/' in s
 if n=='sail-x86':return s.startswith('test/') or s.startswith('verify/') and (s.endswith(('.json','.csv','.out','.log','_tests.sail','.s','.asm')) or '/proposals/' in s)
 return s.startswith(('tests/','examples/','pldi19/','pldi19-traces','bin/strata-programs/'))
a=table(root);b=table(root/old)
archives=['01-项目/'+n+'.zip' for n in top]
for pref in deps:
 match=[f for f in a if f.startswith('01-项目/依赖/'+pref) and f.endswith('.zip')]
 assert len(match)==1;archives+=match
planned={file:a[file] for file in archives}
folders=[]
for n in owned:
 wd=root/old/'env'/n;valid(wd);folders.append(wd)
 for f in wd.rglob('*'):
  valid(f)
  if f.is_dir():folders.append(f);continue
  planned[f.relative_to(root).as_posix()]=b[f.relative_to(root/old).as_posix()]
rows=[]
for rel,h in planned.items():
 p=root/rel;valid(p);assert p.is_file() and p.stat().st_nlink==1 and sha(p)==h,rel
 rows.append([rel,h,p.stat().st_size,size(p),'原调查专用快照' if rel in archives else '第二轮独立环境副本'])
manifest=P('cleanup/待清理.csv');vault=P('public/内嵌样例及记录.zip');index=P('cleanup/保留成员.csv')
if sys.argv[1]=='prepare':
 with manifest.open('x',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(['路径','SHA256','逻辑B','大文件分配估计B','归属']);w.writerows(rows)
 refs=[];known={}
 with zipfile.ZipFile(vault,'x',compression=zipfile.ZIP_DEFLATED,compresslevel=2) as out:
  for n in top:
   path='01-项目/'+n+'.zip'
   with zipfile.ZipFile(root/path) as z:
    for i in z.infolist():
     s=i.filename.split('/',1)[1]
     if i.is_dir() or not choose(n,s):continue
     v=z.read(i);h=digest(v)
     if h not in known:
      known[h]=n+'/'+s;out.writestr(known[h],v)
     refs.append([path,a[path],i.filename,h,known[h]])
 with index.open('x',encoding='utf-8-sig',newline='') as f:
  w=csv.writer(f);w.writerow(['原件','压缩包SHA256','成员','成员SHA256','保留位置']);w.writerows(refs)
 print('target',len(rows),sum(r[2] for r in rows),'refs',len(refs),len(known),'vault',vault.stat().st_size)
else:
 assert sys.argv[1]=='remove'
 assert list(csv.reader(manifest.open(encoding='utf-8-sig')))[1:]==[list(map(str,r)) for r in rows]
 with zipfile.ZipFile(vault) as z:
  saved={i.filename:digest(z.read(i)) for i in z.infolist()}
  for path,outer,member,h,key in list(csv.reader(index.open(encoding='utf-8-sig')))[1:]:assert saved[key]==h and a[path]==outer
 before=shutil.disk_usage(root).free
 with P('cleanup/已清理.jsonl').open('x',encoding='utf8') as f:
  for rel,h,logical,physical,cat in rows:
   p=root/rel;valid(p);assert p.stat().st_nlink==1 and sha(p)==h
   p.unlink();assert not p.exists()
   print(json.dumps([rel,h,logical,physical],ensure_ascii=False),file=f,flush=True)
  for wd in sorted(folders,key=lambda x:-len(x.parts)):
   valid(wd);wd.rmdir()
 after=shutil.disk_usage(root).free
 result=dict(before=before,after=after,delta=after-before,count=len(rows),logical=sum(r[2] for r in rows),nonresident_est=sum(r[3] for r in rows),vault=vault.stat().st_size,vault_sha=sha(vault),index=index.stat().st_size,retained=len(saved))
 P('cleanup/释放.json').write_text(json.dumps(result,indent=1));print(result)

from pathlib import Path as P
import hashlib,os,csv,json,stat,ast,zipfile,shutil
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
root=P('..').resolve();old=root/'第二轮-验收器独立考试'
def manifest(folder):
 return {l.split('  ',1)[1]:l[:64] for l in (folder/'SHA256SUMS.txt').read_text(encoding='utf-8-sig').splitlines()}
removed={json.loads(l)[0] for l in P('cleanup/已清理.jsonl').read_text(encoding='utf8').splitlines()}
a=manifest(root);b=manifest(old)
assert len(removed)==621 and all(not (root/r).exists() for r in removed)
kept=0
for r,h in b.items():
 p=old/r
 if p.relative_to(root).as_posix() in removed:continue
 assert sha(p)==h,p
 kept+=1
print('round2 retained',kept,'removed',len(b)-kept,flush=True)
for n,h in a.items():
 if n in removed:continue
 p=root/n;assert p.is_file(),p
 if n.startswith(('03-论文/','04-文档/','06-公开实验/','02-题库/HF-EquiBench/','01-项目/cozy.zip')) or '/' not in n:assert sha(p)==h,p
print('round1 remaining paths present, papers docs results HF questions top-level and cozy hash checked',flush=True)
site=old/'env/venv/Lib/site-packages';co=old/'env/cozy/cozy'
with open('evidence/源码定位.csv','x',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['路径','字节','SHA256','定义与行号'])
 for p in [*sorted(co.rglob('*.py')),*(site/k for k in ['angr/sim_options.py','angr/engines/successors.py','angr/engines/vex/heavy/heavy.py','angr/engines/vex/lifter.py','angr/engines/failure.py','angr/engines/vex/claripy/irop.py','angr/sim_manager.py','claripy/backends/backend_z3.py','pyvex/lifting/lift_function.py'])]:
  src=p.read_text(encoding='utf8')
  defs=[str(v.lineno)+' '+v.name for v in ast.walk(ast.parse(src)) if isinstance(v,(ast.FunctionDef,ast.ClassDef))]
  w.writerow([p.relative_to(old).as_posix(),p.stat().st_size,sha(p),' | '.join(defs)])
with open('evidence/编译与输入指纹.csv','x',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow(['文件','SHA256'])
 for wd in sorted(P('cases').iterdir()):
  q=json.loads((wd/'task.json').read_text(encoding='utf8'))
  for l in 'AB':
   p=P(q['dir'])/(l+'.bin')
   rec=json.loads((P('records')/(wd.name+'.json')).read_text(encoding='utf8'))
   if rec['answers']:assert sha(p) in P(rec['raw']).read_text(encoding='utf8')
   w.writerow([str(p),sha(p)])
 for s in ('MinGW/x64/m64/bin/gcc.exe','MinGW/x64/m64/bin/as.exe','MinGW/x86/m32/bin/as.exe','Zig-0.13.0/zig.exe'):
  p=P('../../tool/编译工具链')/s;w.writerow([str(p),sha(p)])
print('compiled and question inputs checked',flush=True)
for wd in P('cases').glob('CC*'):
 for s in ('A.s','B.s','A.obj','B.obj','A.bin','B.bin'):
  assert (wd/s).stat().st_size>0;sha(wd/s)
assert 'CC4' in P('raw/prep-cc2.txt').read_text(encoding='utf8')
base=P.cwd().resolve();assert base==root/'第三轮-cozy专项可行性研究'
for d in ['ZigGlobal','ZigLocal']:
 t=base/'scratch'/d;assert t.resolve()==t and t.is_relative_to(base/'scratch')
 files=list(t.rglob('*'));assert all(p.resolve()==p and not p.lstat().st_file_attributes & stat.FILE_ATTRIBUTE_REPARSE_POINT for p in files)
 for p in sorted(files,key=lambda a:-len(a.parts)):
  if p.is_file():
   assert p.stat().st_nlink==1
   print('Zig cache',p.relative_to(base),p.stat().st_size)
   p.unlink()
  else:p.rmdir()
 t.rmdir()
print('done')

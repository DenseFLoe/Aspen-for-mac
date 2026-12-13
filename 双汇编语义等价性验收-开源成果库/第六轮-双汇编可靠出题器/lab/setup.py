from common import *
import shutil
def checkfrom(root,rel):
 p=root/rel
 ref={t[66:]:t[:64] for t in (root/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines()}
 if sha(p)!=ref[rel]:raise ValueError(rel)
 return p
def stage(p,b):
 if p.exists() and p.read_bytes()!=b:raise ValueError(str(p))
 if not p.exists():p.parent.mkdir(exist_ok=True,parents=True);p.write_bytes(b)
if not (LIB/'bundle.json').exists():
 z=zipfile.ZipFile(checkfrom(PRIOR,'archive/x86-formal-verification-research.zip'))
 base=z.filelist[0].filename
 mods={}
 def visit(m):
  if m in mods:return
  assert re.fullmatch('ZellicX86[.A-Za-z0-9_]+',m)
  rel=m.replace('.','/')+'.lean';b=z.read(base+rel)
  for dep in re.findall(r'^import (ZellicX86\S+)',b.decode(),re.M):visit(dep)
  stage(LIB/rel,b);mods[m]=sha(LIB/rel)
 for m in ['ZellicX86.Spec.Decode.Decode','ZellicX86.Spec.Semantics']:visit(m)
 for n in ['README.md','LICENSE-MIT','LICENSE-APACHE','MODEL-LIMITATIONS.md','THIRD-PARTY-NOTICES.md','lean-toolchain']:stage(LIB/'upstream'/n,z.read(base+n))
 stage(GATE,checkfrom(OLD,'runs/model/AxiomGate.lean').read_bytes())
 stage(LIB/'X86LEAN-LICENSE',checkfrom(OLD,'runs/model/LICENSE').read_bytes())
 stage(ROOT/'deps/zydis64.exe',checkfrom(PRIOR,'run/zydis64.exe').read_bytes())
 with zipfile.ZipFile(checkfrom(PRIOR,'archive/iced_x86-1.22.0-cp311-abi3-win_amd64.whl')) as w:
  for it in w.filelist:
   if it.is_dir() or not(it.filename.startswith('iced_x86/') or it.filename.endswith('LICENSE.txt')):continue
   dest=ROOT/'deps'/it.filename
   assert dest.resolve().is_relative_to(ROOT/'deps')
   stage(dest,w.read(it))
 for kind in ['zydis','zycore-c']:
  with zipfile.ZipFile(checkfrom(PRIOR,'archive/'+kind+'.zip')) as w:stage(ROOT/'deps'/(kind+'.LICENSE'),w.read(w.filelist[0].filename+'LICENSE'))
 checkfrom(OLD,'archive/lean/bin/lean.exe')
 dump(LIB/'bundle.json',dict(commit=base.rstrip('/').split('-')[-1],modules=mods,lean=sha(LEAN),zig=sha(ZIG)))
meta=read(LIB/'bundle.json')
if meta['lean']!=sha(LEAN) or meta['zig']!=sha(ZIG):raise RuntimeError('tool version')
for m,h in meta['modules'].items():
 p=LIB/(m.replace('.','/')+'.lean');target=p.with_suffix('.olean')
 if sha(p)!=h:raise ValueError(m)
 if not target.exists() or '--rebuild' in sys.argv:
  print('compile',m,flush=True)
  s=run([LEAN,'-j1','-o',target.relative_to(LIB),p.relative_to(LIB)],LIB,ROOT/'raw'/(m+'.log'))
  if 'sorry' in s:raise ValueError(s[:120])
print('ready',len(meta['modules']))

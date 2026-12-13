"""R12 lab. All writes are relative to a fresh batch directory supplied by the operator."""
from pathlib import Path
import sys, subprocess as sp, hashlib, os, json, csv, platform, struct, re, zipfile
SRC=Path(__file__).resolve().parent
ROOT=SRC.parents[4]
ARC=ROOT.parent/'第一阶段机器码静态一致性验收器研究'
F=ROOT/'第五轮补充-Windows原生指令语义核验'
T=ROOT/'第七轮-双汇编数学出题器'
R=ROOT/'00-双汇编验收器研究分类'
TOOLS=ROOT.parent/'tool/编译工具链'
WIN=Path('C:/Program Files/7-Zip/7z.exe')
BIN=ARC/'bin'
CAP=ROOT/'第二轮-验收器独立考试/env/venv/Lib/site-packages'
def mingw(b):return TOOLS/'MinGW'/('x64/m64' if b==64 else 'x86/m32')/'bin'
def sha(d):return hashlib.sha256(d).hexdigest()
def fp(p):
 with Path(p).open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def load(p):return json.loads(Path(p).read_bytes())
def dump(p,v):Path(p).write_text(json.dumps(v,ensure_ascii=False,indent=1,allow_nan=False)+'\n',encoding='utf8')
def append(p,v):
 with Path(p).open('a',encoding='utf8') as f:f.write(json.dumps(v,ensure_ascii=False,allow_nan=False)+'\n')
def command(argv,stdin=b'',ok=True,timeout=60):
 cmd=list(map(str,argv))
 r=sp.run(cmd,input=stdin,capture_output=True,timeout=timeout)
 append('commands.jsonl',dict(cmd=cmd,stdin_sha256=sha(stdin),rc=r.returncode,stdout_sha256=sha(r.stdout),stderr=r.stderr.decode('utf8','replace'),stdout=r.stdout.decode('utf8','replace') if len(r.stdout)<3000 else None))
 if ok and r.returncode:raise RuntimeError((cmd,r.returncode,r.stderr[:800],r.stdout[:250]))
 return r
def engines():
 sys.path[:0]=[str(Path('deps').resolve()),str(CAP)]
 import iced_x86 as x,capstone as c
 if Path(x.__file__).resolve().parent!=Path('deps/iced_x86').resolve() or c.__version__!='5.0.3' or c.cs_version()[:2]!=(5,0):raise RuntimeError('version')
 return x,c
def manifest(folder):return {k:val for val,k in (s.split('  ',1) for s in (folder/'SHA256SUMS.txt').read_text('utf-8-sig').splitlines() if s)}
def prepare():
 d=Path('deps')
 d.mkdir()
 expected=manifest(F)
 for name in ('zycore-c.zip','zydis.zip','iced_x86-1.22.0-cp311-abi3-win_amd64.whl'):
  src=F/'archive'/name
  assert fp(src)==expected['archive/'+name]
  with zipfile.ZipFile(src) as z:
   for n in z.namelist():
    if n.endswith('/'):continue
    if name.endswith('.whl'):
     if not n.startswith('iced_x86/'):continue
     dst=d/n
    else:
     r=n.partition('/')[2]
     if not r.startswith(('include/','src/')):continue
     dst=d/src.stem/r
    assert dst.resolve().is_relative_to(d.resolve())
    dst.parent.mkdir(parents=True,exist_ok=True)
    dst.write_bytes(z.read(n))
 installer=ARC/'packages/LLVM-20.1.8-win64.exe'
 assert fp(installer)=='3197846a2b19063687dd56e93e34cd941e3548d907f23a6131571321bdf9fe7b'
 command([WIN,'e','-odeps',installer,'bin/llvm-ml.exe'],timeout=150)
 x,c=engines()
 items=[(BIN/'clang.exe','--version'),(BIN/'llvm-objdump.exe','--version'),(BIN/'llvm-readobj.exe','--version'),(BIN/'lld-link.exe','--version'),(d/'llvm-ml.exe','/?'),(WIN,'i')]
 for b in (32,64):
  items.extend((mingw(b)/n,'--version') for n in ('as.exe','gcc.exe','ld.exe','objdump.exe','nasm.exe'))
 evidence=dict(python=sys.version,system=platform.platform(),arch=platform.machine(),cpu=os.getenv('PROCESSOR_IDENTIFIER'),paths={},capstone=[c.__version__,c.cs_version()],iced='1.22.0 wheel',masm='not located via PATH, VS directories, vswhere, tool tree')
 for p,a in items:
  v=command([p,a],ok=False)
  evidence['paths'][str(p)]=[fp(p),(v.stdout+v.stderr).decode('utf8','replace').splitlines()[:3]]
 for p in [Path(sys.executable),installer,*d.glob('iced_x86/*.pyd'),*CAP.glob('capstone/**/*.dll'),CAP/'capstone/__init__.py',CAP/'capstone/x86.py']:
  evidence['paths'][str(p)]=[fp(p)]
 dump('environment.json',evidence)
if __name__=='__main__':
 if not __debug__:raise RuntimeError('run without -O')
 prepare()

from pathlib import Path as P
import sys,json,hashlib,os,time,subprocess as sp,re,zipfile
ROOT=P(__file__).resolve().parent.parent
OLD=ROOT.parent/'第五轮-x86与x64可信指令语义提升研究'
PRIOR=ROOT.parent/'第五轮补充-Windows原生指令语义核验'
LEAN=OLD/'archive/lean/bin/lean.exe'
ZIG=ROOT.parent.parent/'tool/编译工具链/Zig-0.13.0/zig.exe'
LIB=ROOT/'lib'
GATE=LIB/'AxiomGate.lean'
def sha(p):
 with P(p).open('rb') as h:return hashlib.file_digest(h,'sha256').hexdigest()
def dump(p,o):
 P(p).write_text(json.dumps(o,ensure_ascii=False,indent=1,allow_nan=False)+'\n',encoding='utf8')
def read(p):return json.loads(P(p).read_bytes())
def run(args,cwd,log,timeout=100,stdin=None):
 from guard import host
 if host()[0]<8192 or host()[1]<6144:raise RuntimeError('resource floor')
 env=dict(os.environ,LEAN_PATH=str(cwd.resolve())+';'+str(LIB)+';'+str(OLD/'runs/model'),LEAN_NUM_THREADS='1',ZIG_LOCAL_CACHE_DIR=str(ROOT/'work/zlocal'),ZIG_GLOBAL_CACHE_DIR=str(ROOT/'work/zglobal'))
 r=sp.run(list(map(str,args)),cwd=cwd,input=stdin,capture_output=True,timeout=timeout,env=env)
 txt=(r.stdout+r.stderr).decode('utf8','replace');P(log).write_text(txt,encoding='utf8')
 if r.returncode:raise RuntimeError(f'{P(log).name} rc={r.returncode} {txt[:190]}')
 return txt

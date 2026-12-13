from pathlib import Path as P
import hashlib,platform,sys,os,json,subprocess
r=P(__file__).resolve().parents[1]
old=r.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean'
def sha(p):
 with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
paths=[P(sys.executable),*sorted((old/'bin').glob('*')),r.parents[1]/'tool/编译工具链/Zig-0.13.0/zig.exe']
print(json.dumps(dict(platform=platform.platform(),python=sys.version,lean=subprocess.check_output([old/'bin/lean.exe','--version']).decode().strip(),nodeQA=subprocess.check_output(['node','--version']).decode().strip(),external={os.path.relpath(p,r):sha(p) for p in paths if p.is_file()},limits='external executable hashes and bin DLLs only, not a full verification of OS or toolchain libraries'),ensure_ascii=False,indent=1))

from leanjob import *
import platform,shutil,importlib.metadata as im
from mingw import tool
root=P.cwd()
sys.path.insert(0,str(P('../第二轮-验收器独立考试/env/cozy').resolve()))
print('OS',platform.platform(),sys.version,'exe',sys.executable)
for n in ['sbcl','acl2','sail','opam','dune','cmake','ninja','clang-cl','llvm-config','cl','lean','lake','rustc','cargo','git']:
 print('PATH',n,shutil.which(n))
for d in ['LLVM/bin/clang-cl.exe','CMake/bin/cmake.exe','Steel Bank Common Lisp/2.5.0/sbcl.exe','Microsoft Visual Studio/Installer/vswhere.exe']:
 for parent in ['ProgramFiles','ProgramFiles(x86)']:
  p=P(os.environ[parent])/d
  if p.exists():print('extra',p)
for p in [lean,P('../../tool/编译工具链/Zig-0.13.0/zig.exe'),P(sys.executable)]+[tool(b)/n for b in (32,64) for n in ('as.exe','gcc.exe','ld.exe','objdump.exe','nm.exe')]:
 print('tool',p,hashlib.sha256(p.read_bytes()).hexdigest())
for n in ('angr','pyvex','claripy','z3-solver','archinfo','capstone','bitstring'):print(n,im.version(n))
os.chdir('work')
import cozy
print('import',cozy.__file__,cozy.analysis.Comparison,cozy.project.Project)

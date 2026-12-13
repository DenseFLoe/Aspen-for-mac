"""Preflight only. No global installation, no network, no unbounded make."""
from prepare import *
name=sys.argv[1]
print('probe',name,flush=True)
def invoke(cmd,wd='.'):
 print('cwd',wd,list(map(str,cmd)),flush=True)
 try:
  s=sp.run(cmd,cwd=wd,timeout=20)
  print('rc',s.returncode,flush=True)
 except OSError as e:print('unavailable',repr(e),flush=True)
if name in ['stoke','pldi19-equivalence-checker']:
 wd=P('env')/name
 with zipfile.ZipFile(root/'01-项目'/(name+'.zip')) as z:
  for member in z.namelist():
   fn=member.split('/',1)[-1]
   if fn in ['configure.sh','Makefile','.gitmodules','README.md','src/validator/bounded.cc','src/validator/ddec.cc']:
    put(wd/fn,z.read(member))
 shell='C:/Program Files/Git/bin/bash.exe'
 invoke([shell,'--noprofile','--norc','configure.sh','--help'],wd)
 invoke([shell,'--noprofile','--norc','configure.sh'],wd)
 if (wd/'.stoke_config').exists():print((wd/'.stoke_config').read_text())
 for prog in ['make','g++','gcc-4.9','docker',str(asm.with_name('g++.exe')),str(asm.with_name('mingw32-make.exe'))]:print(prog,shutil.which(prog))
 invoke([asm.with_name('g++.exe'),'-dumpmachine'],wd)
 invoke([asm.with_name('g++.exe'),'-E','-x','c++','-include','sys/mman.h','-o',os.devnull,'-'],wd)
elif name=='cbat':
 for prog in ['bap','opam','ocaml','dune','docker']:invoke([prog,'--version'])
 invoke(['bap','wp','--help'])
elif name=='sail':
 wd=P('env/sail-x86/verify').resolve()
 invoke([sys.executable,'-B','blocks/prove_blocks.py','--help'],wd)
 sys.path.insert(0,str(wd))
 import prove_candidates as pc
 for p in [pc.SAIL_EXE,pc.ISLA_EXE,pc.ISLA_PLUGIN,pc.ISLA_CONFIG]:
  print('prerequisite',p,p.is_file(),flush=True)
 for cmd in ['sail','isla-execute-function','z3','opam','dune','cargo','docker']:print(cmd,shutil.which(cmd))
 invoke([pc.SAIL_EXE,'--version']);invoke([pc.ISLA_EXE,'--help'])

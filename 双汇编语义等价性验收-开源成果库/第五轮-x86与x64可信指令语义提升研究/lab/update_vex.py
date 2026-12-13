from acquire import *
import subprocess as sp
dest=P('runs/latest');dest.mkdir(exist_ok=True)
env=dict(os.environ,TMP=str(P('work').resolve()),TEMP=str(P('work').resolve()))
deps=[]
for name in ('pyvex','archinfo'):
 pypi(name)
 a=json.loads((meta/(name+'-pypi.json')).read_bytes())
 print(name,a['info']['requires_dist'])
 files=[i['filename'] for i in a['urls'] if i['filename'].endswith('none-any.whl') or ('cp312' in i['filename'] and i['filename'].endswith('win_amd64.whl'))]
 if not files:print('No compatible wheel');sys.exit(1)
 deps.append(str(d/files[0]))
sp.run([sys.executable,'-B','-m','pip','install','--target',dest,'--no-compile','--no-index','--no-cache-dir','--no-deps',*deps],check=True,env=env,timeout=100)
sys.path.insert(0,str(dest.resolve()));import pyvex,archinfo
print(pyvex.__version__,pyvex.__file__,archinfo.__version__,archinfo.__file__)
assert dest.resolve() in P(pyvex.__file__).parents and dest.resolve() in P(archinfo.__file__).parents
from observe import run
run('vex','new-vex')
for ar in [archinfo.ArchAMD64(),archinfo.ArchX86()]:
 for h in ('0f0b','0f0b90','668d448b10','f7f9'):
  for opt in [0,1]:
   for n in [1,None]:
    r=pyvex.IRSB(bytes.fromhex(h),0x400000,ar,max_inst=n,opt_level=opt)
    print(ar.bits,h,opt,n,r.jumpkind,r.size,[i.jumpkind for i in r.statements if isinstance(i,pyvex.stmt.Exit)])

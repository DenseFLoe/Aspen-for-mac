from prepare import *
import io
s=sys.argv[1];wd=P('env')/s
def unpack(p,folder,choose):
 print('archive',p,flush=True)
 with zipfile.ZipFile(io.BytesIO(audit(p))) as z:
  for item in z.infolist():
   if item.is_dir():continue
   rel=item.filename.split('/',1)[-1]
   if not choose(rel):continue
   dst=folder/rel;assert dst.resolve().is_relative_to(folder.resolve())
   put(dst,z.read(item))
def go(cmd):
 print('cwd',wd,'args',list(map(str,cmd)),flush=True)
 sys.exit(sp.run(cmd,cwd=wd,timeout=45).returncode)
p=root/'01-项目'/(s+'.zip')
if s=='sail-x86':
 unpack(p,wd,lambda x:x.startswith('model/') and x.endswith(('.sail','.sail_project')) or x in ('verify/splice_ours.sail','verify/blocks/blocks.json'))
 os.environ.update(BLOCKS_WORK=str((wd/'work').resolve()),PYTHONUTF8='1')
 bid=json.loads((wd/'verify/blocks/blocks.json').read_text()) [0]['id']
 go([sys.executable,'-B','verify/blocks/prove_blocks.py','--originals','--only',bid,'--stage','ir','--jobs','1','--ir-jobs','1'])
else:
 unpack(p,wd,lambda x:x.startswith('src/') and not x.startswith('src/ext/') and x.endswith(('.h','.hpp','.inc','.tcc','.def','.hcc','.inl')))
 for dep,rev in [('x64asm','505ab'),('cpputil','9c9bc' if s=='stoke' else 'f44bf')]:
  unpack(next((root/'01-项目/依赖').glob(dep+'-'+rev+'*.zip')),wd/'src/ext'/dep,lambda x:x.endswith(('.h','.inc','.hpp','.def','.tcc','.hcc','.inl')))
 go([asm.with_name('g++.exe'),'-fsyntax-only','-std=c++11','-fmax-errors=3','-I.','-Isrc/ext','-Isrc/ext/x64asm','-Isrc/ext/cpputil','src/validator/bounded.cc'])

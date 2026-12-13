from lab import *
import shutil
def link(b,objs,out):
 base=mingw(b)
 target=command([base/'gcc.exe','-dumpmachine']).stdout.decode().strip()
 g=next((base.parent/'lib/gcc'/target).glob('*/crtbegin.o')).parent
 t=base.parent/target/'lib'
 folder=Path(f'deps/link{b}')
 folder.mkdir(exist_ok=True)
 for n in 'crt2.o crtbegin.o crtend.o libmingw32.a libgcc.a libgcc_eh.a libmingwex.a libmsvcrt.a libkernel32.a libuser32.a libadvapi32.a libshell32.a libpthread.a libmoldname.a libucrt.a libucrtbase.a'.split():
  for d in (g,t):
   if (d/n).exists():
    shutil.copyfile(d/n,folder/n);break
 libs=['-l'+n for n in 'mingw32 gcc gcc_eh moldname mingwex msvcrt kernel32 user32 advapi32 shell32'.split()]
 command([base/'ld.exe','--no-insert-timestamp','-o',out,'-L'+str(folder),folder/'crt2.o',folder/'crtbegin.o',*objs,'--start-group',*libs,'--end-group',folder/'crtend.o'])
def compile_c(b,src,out,extra=()):
 command([mingw(b)/'gcc.exe','-O2','-save-temps=obj',*extra,'-c',src,'-o',out])
if __name__=='__main__':
 shutil.copyfile(SRC/'zd.c','deps/zd.c')
 for b in (64,32):
  objs=[]
  for n in 'zd Decoder DecoderData Mnemonic SharedData Register MetaInfo Utils Segment Zydis'.split():
   obj=f'deps/d{b}_{n}.o'
   compile_c(b,'deps/zd.c' if n=='zd' else f'deps/zydis/src/{n}.c',obj,'-Ideps/zycore-c/include -Ideps/zydis/include -Ideps/zydis/src -DZYCORE_STATIC_BUILD -DZYDIS_STATIC_BUILD -DZYDIS_DISABLE_ENCODER -DZYDIS_DISABLE_FORMATTER'.split())
   objs.append(obj)
  link(b,objs,f'zd{b}.exe')
  print(command([f'zd{b}.exe'],b'32 c1e020\n64 488b440b10\n').stdout)

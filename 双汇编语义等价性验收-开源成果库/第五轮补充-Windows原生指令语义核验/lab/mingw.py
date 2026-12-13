from pathlib import Path as P
import subprocess as sp
def tool(bits):
 return P('../../tool/编译工具链/MinGW')/('x64/m64' if str(bits)=='64' else 'x86/m32')/'bin'
def link(bits,dest,objs):
 bits=str(bits);base=tool(bits)
 target=sp.check_output([base/'gcc.exe','-dumpmachine']).decode().strip()
 g=next((base.parent/'lib/gcc'/target).glob('*/crtbegin.o')).parent;t=base.parent/target/'lib'
 folder=P('work')/('link'+bits);folder.mkdir(exist_ok=True)
 for n in ('crt2.o crtbegin.o crtend.o libmingw32.a libgcc.a libgcc_eh.a libmingwex.a libmsvcrt.a libkernel32.a libuser32.a libadvapi32.a libshell32.a libpthread.a libmoldname.a libucrt.a libucrtbase.a').split():
  for d in (g,t):
   if (d/n).exists():
    (folder/n).write_bytes((d/n).read_bytes());break
 libs=['-lmingw32','-lgcc','-lgcc_eh','-lmoldname','-lmingwex','-lmsvcrt','-lkernel32','-luser32','-ladvapi32','-lshell32']
 sp.run([base/'ld.exe','-o',dest+'.exe','-L'+str(folder),folder/'crt2.o',folder/'crtbegin.o',*objs,'--start-group',*libs,'--end-group',folder/'crtend.o'],check=True,timeout=25)

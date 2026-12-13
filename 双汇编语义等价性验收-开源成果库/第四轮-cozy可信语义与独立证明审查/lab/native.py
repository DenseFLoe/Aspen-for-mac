from pathlib import Path as P
import csv,json,subprocess as sp,os,hashlib

M=2**32-1
def sx(x):return x if x<2**31 else x-2**32
def check(k,x,y):
 if k=='float':
  if x in [0x7fc01234,0x7f800000]:return [2**31,1]
  return [[2,2,3,2][y] if x==0x40200000 else ([-2,-3,-2,-2][y]&M),32]
 if k in ['same','distinct','cdecl','stdcall']:return [dict(same=y,distinct=y,cdecl=(x+y)&M,stdcall=(x-y)&M)[k]]
 if k.startswith('j'):
  return [int(dict(je=x==y,jne=x!=y,jb=x<y,jae=x>=y,ja=x>y,jbe=x<=y)[k]),int(x<y),int(x==y)]
 if k in ['shr','sar','shl']:
  r=dict(shr=x>>y,sar=sx(x)>>y,shl=x<<y)[k]&M
  return [r,(x>>(32-y if k=='shl' else y-1))&1,int(r==0)]
 r={'add':x+y,'sub':x-y,'cmp':x,'not':~x,'neg':-x,'and':x&y,'test':x,'xor':x^y,'or':x|y,'mov':y,'nop':x,'inc':x+1,'dec':x-1}[k]&M
 cf={'add':x+y>M,'sub':x<y,'cmp':x<y,'inc':1,'dec':1,'neg':x!=0}.get(k,0)
 z={'test':(x&y)==0,'cmp':x==y,'not':x==0,'mov':x==0}.get(k,r==0)
 return [r,int(cf),int(z)]
for bits,name in [('64','x64/m64'),('32','x86/m32')]:
 base=P('../../tool/编译工具链/MinGW')/name/'bin';dest='lab/host'+bits
 flags=['-save-temps=obj','-msse2','-O1','-fno-lto','-fno-ipa-cp','-static']
 sp.run([base/'gcc.exe',*flags,'-c','lab/cpu.c','-o',dest+'.o'],check=True,timeout=40)
 target=sp.check_output([base/'gcc.exe','-dumpmachine']).decode().strip()
 g=next((base.parent/'lib/gcc'/target).glob('*/crtbegin.o')).parent;t=base.parent/target/'lib'
 folder=P('work')/('link'+bits);folder.mkdir(exist_ok=True)
 for n in ('crt2.o crtbegin.o crtend.o libmingw32.a libgcc.a libgcc_eh.a libmingwex.a libmsvcrt.a libkernel32.a libuser32.a libadvapi32.a libshell32.a libpthread.a libmoldname.a libucrt.a libucrtbase.a').split():
  for d in (g,t):
   if (d/n).exists():
    (folder/n).write_bytes((d/n).read_bytes());break
 libs=['-lmingw32','-lgcc','-lgcc_eh','-lmoldname','-lmingwex','-lmsvcrt','-lkernel32','-luser32','-ladvapi32','-lshell32']
 sp.run([base/'ld.exe','-o',dest+'.exe','-L'+str(folder),folder/'crt2.o',folder/'crtbegin.o',dest+'.o','--start-group',*libs,'--end-group',folder/'crtend.o'],check=True,timeout=25)
 P(dest+'.dis').write_bytes(sp.check_output([base/'objdump.exe','-d','-Mintel',dest+'.exe'],timeout=10))
 path=P('data/cpu'+bits+'.csv')
 path.write_bytes(sp.check_output([dest+'.exe'],timeout=12));diff=[]
 rows=list(csv.reader(path.open()))[1:]
 for i,row in enumerate(rows,2):
  k,x,y,*res=row;r=[int(a) for a in res if a];v=check(k,int(x),int(y))
  if v!=r:diff.append([i,row,v])
 print(bits,len(rows),'diff',len(diff),diff[:3],flush=True)
 exceptions={}
 for n in ['zero','overflow']:
  a=sp.run([dest+'.exe',n],timeout=8,capture_output=True)
  exceptions[n]=hex(a.returncode&0xffffffff)
 info=dict(rows=len(rows),differences=diff,exceptions=exceptions,flags=flags,compiler=sp.check_output([base/'gcc.exe','--version']).decode(errors='replace').splitlines()[0],target=sp.check_output([base/'gcc.exe','-dumpmachine']).decode().strip())
 print(exceptions);P(dest+'.json').write_text(json.dumps(info,indent=1))

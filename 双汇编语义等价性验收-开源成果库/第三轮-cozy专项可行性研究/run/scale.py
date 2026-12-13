from pathlib import Path as P
import subprocess as sp,json,sys,os,hashlib,re
from guard import host
root=P('../../tool/编译工具链').resolve()
gnu=lambda x:root/'MinGW'/('x64/m64/bin' if x==64 else 'x86/m32/bin')
zig=root/'Zig-0.13.0/zig.exe'
cache=P('scratch').resolve()
os.environ.update(TEMP=str(cache),TMP=str(cache),ZIG_GLOBAL_CACHE_DIR=str(cache/'ZigGlobal'),ZIG_LOCAL_CACHE_DIR=str(cache/'ZigLocal'))
def save(p,d):
 b=d if isinstance(d,bytes) else d.encode()
 if p.exists():assert p.read_bytes()==b,p
 else:p.write_bytes(b)
def invoke(cmd,wd):
 print('cmd',list(map(str,cmd)),flush=True)
 r=sp.run(cmd,cwd=wd,timeout=25,capture_output=True);print(r.stderr.decode(errors='replace')[:650]);r.check_returncode();return r.stdout
def add(name,cat,gold,why,a,b,**opt):
 if host()[0]<8192:sys.exit(125)
 wd=P('cases')/name;wd.mkdir(exist_ok=True)
 if (wd/'task.json').exists():return
 print(name,flush=True)
 compiler=opt.pop('compiler',None)
 task=dict(dir=wd.as_posix(),out=opt.pop('out',['eax']),**opt)
 arch=32 if task.get('arch')=='x86' else 64
 tool=gnu(arch)
 for i,(letter,src) in enumerate(zip('AB',[a,b])):
  obj=letter+'.obj';fn=letter+'.s'
  if compiler:
   save(wd/(letter+'.c'),src+'\n')
   cc=[tool/'gcc.exe'] if compiler[i][0]=='g' else [zig,'cc','-fno-addrsig','-target','x86_64-windows-gnu']
   invoke([*cc,'-S','-O'+compiler[i][1],'-fno-asynchronous-unwind-tables','-fno-stack-protector','-fno-ident','-g0','-o',fn,letter+'.c'],wd)
  else:
   save(wd/fn,'.intel_syntax noprefix\n.text\nstart:\n'+src.replace(';','\n')+'\n')
  invoke([tool/'as.exe','--'+str(arch),'--fatal-warnings','-o',obj,fn],wd)
  dis=invoke([tool/'objdump.exe','-dr','-Mintel',obj],wd);save(wd/(letter+'.dis'),dis)
  assert not re.search(rb'(IMAGE_REL_|DISP32|dir32|secrel32)',dis)
  invoke([tool/'objcopy.exe','-j','.text','-O','binary',obj,letter+'.bin'],wd)
  assert 0<(wd/(letter+'.bin')).stat().st_size<2048
 save(wd/'gold.json',json.dumps(dict(category=cat,label=gold,why=why,source='自编 '+str(compiler or 'GNU as')),ensure_ascii=False))
 save(wd/'task.json',json.dumps(task,ensure_ascii=False))
E,N,U='E','N','U'
ret='mov eax,ecx;ret';inc='lea eax,[rcx+1];ret';inc2='mov eax,ecx;add eax,1;ret';zero='xor eax,eax;ret'
def trio(prefix,cat,a,b,bad,unknown,okwhy,badwhy,unwhy,**kw):
 add(prefix+'1',cat,E,okwhy,a,b,**kw)
 add(prefix+'2',cat,N,badwhy,a,bad,**kw)
 add(prefix+'3',cat,U,unwhy,a,unknown,**kw)
for n in [2,4,6,7]:
 code='xor eax,eax;'+''.join('test ecx,%d;jz bit%d;or eax,%d;bit%d:;'%(1<<i,i,1<<i,i) for i in range(n))+'ret'
 add('Z'+str(n),'分支与控制流','E','每个置位分支分别复制一位，合成低 '+str(n)+' 位',code,'mov eax,ecx;and eax,%d;ret'%((1<<n)-1))
 if n==4:add('Z5','分支与控制流','N','输入 8 时 A 保留第 3 位，B 丢失',code,'mov eax,ecx;and eax,7;ret')

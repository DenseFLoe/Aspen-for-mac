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
if sys.argv[1]=='compile':
 code='unsigned calc(unsigned x) {return (x*9u+7u) ^ (x >> 3);}'
 diff=code.replace('7u','6u')
 add('CC1','编译器与优化',E,'同一无符号表达式，32 位模运算',code,code,compiler=['g0','z2'])
 add('CC2','编译器与优化',N,'x=0 时 7 与 6',code,diff,compiler=['g2','z1'])
 add('CC3','编译器与优化',U,'优化差异且输入未限，循环可能超界','unsigned calc(unsigned x){unsigned s=0;while(x){s+=x;x--;}return s;}','unsigned calc(unsigned x){unsigned s=0;while(x){s+=x;x--;}return s;}',compiler=['g0','z2'],bound=3)
 add('CC4','编译器与优化',E,'同一无符号表达式在 GCC 两个等级编译',code,code,compiler=['g0','g3'])
 sys.exit()
trio('W','Windows x64 参数与非易失寄存器',inc,inc2,'mov ebx,0;'+inc,'call missing;ret;.org 0x80;missing:;ud2','RCX 低半加一，RBX 不变','初始 RBX=1，B 破坏保存寄存器','缺少被调用者语义',out=['eax','rbx'])
load='mov eax,DWORD PTR [esp+4];'
trio('C','Windows x86 cdecl',load+'inc eax;ret',load+'add eax,1;ret',load+'inc eax;ret 4',load+'ud2','同一栈参数加一，调用方清栈','B 比 A 多清理四字节','UD2 异常路径',arch='x86',abi='cdecl')
trio('S','Windows x86 stdcall',load+'inc eax;ret 4',load+'add eax,1;ret 4',load+'add eax,2;ret 4',load+'jmp eax','栈参数加一，双方都清四字节','x=0 时返回 1 和 2','未约束间接跳转',arch='x86',abi='stdcall')
trio('B','分支与控制流','cmp ecx,10;jb low;'+inc+';low:;'+ret,'mov eax,ecx;cmp ecx,10;adc eax,0;xor eax,1;xor eax,1;cmp ecx,10;mov eax,ecx;jb end;inc eax;end:;ret',ret,'test ecx,ecx;jz skip;ud2;skip:;'+ret,'无符号小于 10 原样返回，否则加一','x=10 时 11 与 10','非零输入进入异常')
loop='xor eax,eax;test ecx,ecx;jz done;again:;inc eax;dec ecx;jnz again;done:;ret'
rec='test ecx,ecx;jz stop;dec ecx;sub rsp,40;call start;add rsp,40;inc eax;ret;stop:;'+zero
for pre,title,body in [('L','循环',loop),('R','递归',rec)]:
 add(pre+'1',title,E,'每步减 1，至 0 累计原 x',body,ret,domain=[0,1,2,3],bound=8)
 add(pre+'2',title,N,'x=0 时 0 与 1',body,inc,domain=[0,1,2,3],bound=8)
 add(pre+'3',title,U,'无输入上界，只允许有限展开',body,ret,bound=2)
trio('K','栈操作','push rcx;pop rax;ret',ret,'push rcx;pop rax;inc eax;ret','push rcx;ret','压栈再弹出，恢复 SP 且 EAX=x，忽略已释放私有栈','x=0 时 0 与 1','返回目的不确定')
store='mov DWORD PTR [0x600000],ecx;'
read='mov eax,DWORD PTR [rdx];ret'
trio('M','内存与指针别名',store+read,store+'mov r8d,DWORD PTR [rdx];mov eax,r8d;ret','mov eax,DWORD PTR [rdx];'+store+'ret','test ecx,ecx;jz fail;'+store+read+';fail:;ud2','写后读，x 偶数时别名，否则读相邻第二格','x=0 且首格非零时，读写顺序改变输出','某输入异常',mem='alias')
trio('G','全局状态',store+zero,'mov eax,ecx;mov DWORD PTR [0x600000],eax;'+zero,zero,'test ecx,ecx;jz fail;'+zero+';fail:;ud2','固定全局字写入 x，返回 0','x 与旧值不同时，返回相等但全局不同','全局更新前可能异常',mem='global')
call='sub rsp,40;call stub;add rsp,40;ret;.org 0x80;stub:;ud2'
add('F1','外部调用',E,'仅限纯函数摘要 f(x)=x+1，内部对照直接加一',call,inc,extern='fixed')
add('F2','外部调用',N,'同一纯函数假设下返回差一',call,ret,extern='fixed')
add('F3','外部调用',U,'不提供摘要，故意使用未解析占位指令',call,inc)
trio('O','整数回绕与溢出',inc,inc2,'cmp ecx,0xffffffff;je end;'+inc+';end:;'+ret,'mov eax,0x80000000;cdq;mov ecx,-1;idiv ecx;ret','模 2^32 加一','全一输入时 A 回绕，B 饱和','有符号最小值除负一触发商溢出，须另核硬件')
div='mov eax,ecx;xor edx,edx;div ecx;ret'
add('D1','整数除零',E,'非零输入域 x/x 为 1',div,'mov eax,1;ret',domain=[1,2,17,255],ab=True)
add('D2','整数除零',N,'x=0 时 A 发生 #DE，B 正常返回',div,'mov eax,1;ret',ab=True)
add('D3','整数除零',U,'双方均可能异常，未定义异常状态观察关系',div,div,ab=True)
add('D4','整数除零',N,'非零 x 上 x/x 与 2 不同',div,'mov eax,2;ret',domain=[1,2,3],ab=True)
add('O4','整数回绕与溢出',N,'只取 INT_MIN。硬件 IDIV 商超范围，B 直接返回 INT_MIN','mov eax,ecx;cdq;mov r8d,-1;idiv r8d;ret',ret,domain=[2147483648],ab=True)
trio('T','其他异常',ret,'mov eax,ecx;nop;ret','test ecx,ecx;jz trap;'+ret+';trap:;ud2','ud2','相同值','x=0 时仅 B 非法指令','缺少异常语义')
vec='movd xmm0,ecx;pshufd xmm0,xmm0,0;'
trio('V','SIMD',vec+'paddd xmm0,xmm0;ret',vec+'pslld xmm0,1;ret',vec+'pslld xmm0,2;ret',vec+'ud2','四个 32 位通道分别模加倍','x=1 四个通道均为 2 与 4','向量计算后故意异常',out=['xmm0'])
fp='movd xmm0,ecx;';end='movd eax,xmm0;ret'
for code,title,domain,calc,same,bad,why in [
 ('A','浮点精确算术',[0x3f800000,0x40000000],fp+'addss xmm0,xmm0;'+end,'lea eax,[rcx+0x800000];ret',ret,'1 和 2 加倍可精确表示，原值不同'),
 ('H','浮点舍入',[0x40200000],fp+'cvtss2si eax,xmm0;ret','mov eax,2;ret','mov eax,3;ret','最近偶数舍入下 2.5 转整数为 2'),
 ('J','NaN',[0x7fc00001,0x7fc12345],fp+'ucomiss xmm0,xmm0;setp al;movzx eax,al;ret','mov eax,1;ret',zero,'安静 NaN 比较无序，PF 为 1'),
 ('I','无穷大',[0x7f800000,0xff800000],fp+'addss xmm0,xmm0;'+end,ret,zero,'正负无穷各自加倍不变'),
 ('X','浮点异常',[0x3f800000],fp+'pxor xmm1,xmm1;divss xmm0,xmm1;'+end,'mov eax,0x7f800000;ret',zero,'只看输出，屏蔽异常时 1/0 为正无穷')]:
 add(code+'1',title,E,why,calc,same,domain=domain,fp=True)
 add(code+'2',title,N,why,calc,bad,domain=domain,fp=True)
 add(code+'3',title,U,'要求同时比较 MXCSR 标志、舍入和陷阱，现观察项不全',calc,same,domain=domain,fp=True,hold='MXCSR/trap contract unavailable')

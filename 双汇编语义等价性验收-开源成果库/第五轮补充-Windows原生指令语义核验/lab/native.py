from mingw import *
import json,sys,os,re,struct,time,hashlib
from guard import host
zig=P('../../tool/编译工具链/Zig-0.13.0/zig.exe')
os.environ.update(ZIG_GLOBAL_CACHE_DIR=str(P('work/zig-global').resolve()),ZIG_LOCAL_CACHE_DIR=str(P('work/zig-local').resolve()))
def run(*cmd):
 print(*cmd);sp.run(cmd,check=True,timeout=60)
def programs(b):
 base='rbx' if b==64 else 'ebx';idx='rcx' if b==64 else 'ecx'
 return dict(add='add eax,ecx',word='add ax,cx',low='add al,cl',hbyte='add ah,cl',inc='inc eax',adc='adc eax,ecx',sub='sub eax,ecx',cmp='cmp eax,ecx',neg='neg eax',btest='bt eax,ecx',logic='xor eax,ecx',mask='and eax,ecx',bor='or eax,ecx',shift='shl eax,32',sar='sar eax,31',shr='shr eax,cl',rot='rol eax,cl',movzx='movzx eax,cl',lea=f'lea eax,[{base}+{idx}*4+16]',mode='.byte 0x48,0x01,0xc8',load=f'mov eax,[{base}+{idx}]',store=f'mov [{base}],eax',alias=f'mov [{base}],eax\nmov eax,[{base}+{idx}]',div='idiv ecx',sse='addss xmm0,xmm1',mul='mulss xmm0,xmm1',cvt='cvtss2si eax,xmm0',simd='paddd xmm0,xmm1',vadd='vaddps xmm0,xmm0,xmm1',x87=f'fld dword ptr [{base}]\nfadd dword ptr [{base}+4]\nfstp dword ptr [{base}]')
def build(b):
 g=str(b);r='r' if b==64 else 'e';u='' if b==64 else '_';di=r+'di';bx=r+'bx';q='q' if b==64 else 'd';w=q+'word ptr';args='rcx' if b==64 else '[esp+12]'
 prog=programs(b)
 asm=['.intel_syntax noprefix','.text'];decl=[];cases=[]
 for n,code in prog.items():
  decl.append('extern void p_'+n+'(Data*);');cases.append('{"'+n+'",p_'+n+'},')
  vector=n in ('mul','sse','cvt','simd','vadd')
  prep=f'ldmxcsr [{di}+64]\nmovd xmm0,eax\nmovd xmm1,ecx' if vector else 'fninit' if n=='x87' else ''
  post=(f'stmxcsr [{di}+72]\nmovdqu [{di}+104],xmm0\n'+('movd eax,xmm0' if n!='cvt' else '')+f'\nmov dword ptr [{di}+64],0x1f80\nldmxcsr [{di}+64]') if vector else f'fnstsw word ptr [{di}+96]\nfninit' if n=='x87' else ''
  asm.append(f"""
.globl {u}p_{n}
{u}p_{n}:
 push {di}
 push {bx}
 mov {di},{args}
 mov {r}ax,[{di}]
 mov {r}cx,[{di}+8]
 mov {r}dx,[{di}+16]
 xor ebx,ebx
 lea {bx},[{di}+32]
 mov [{di}+80],{bx}
 bt dword ptr [{di}+24],0
 {prep}
 pushf{q}
 pop {w} [{di}+88]
.globl mark_{n}
mark_{n}:
 {code}
.globl done_{n}
done_{n}:
 pushf{q}
 pop {w} [{di}+56]
 {post}
 mov [{di}+40],{r}ax
 mov [{di}+48],{r}dx
 pop {bx}
 pop {di}
 ret""")
 a=P('run/probe'+g+'.s');a.write_text('\n'.join(asm)+'\n',encoding='ascii')
 P('run/cases.inc').write_text('\n'.join(decl+['static Probe cases[]={']+cases+['{0,0}};']),encoding='ascii')
 base=tool(b);o='work/probe'+g+'.o';c='work/driver'+g+'.o'
 run(base/'gcc.exe','--version')
 run(base/'gcc.exe','-O1','-save-temps=obj','-Irun','-c','lab/fixed.c','-o',c)
 triple=('x86_64' if b==64 else 'i386')+'-w64-windows-gnu'
 run(zig,'clang','-cc1as','-triple',triple,'-filetype','obj','-o',o,a)
 file='run/probe'+g;link(b,file,[c,o]);exe=file+'.exe'
 symbols=sp.check_output([base/'nm.exe','-n',exe]).decode('ascii','replace')
 syms={s.split()[2]:int(s.split()[0],16) for s in symbols.splitlines() if len(s.split())==3 and re.search(' (mark|done)_',s)}
 sections=sp.check_output([base/'objdump.exe','-h',exe]).decode('ascii','replace')
 t=next(x for x in sections.splitlines() if ' .text ' in x).split();offset=int(t[5],16)-int(t[3],16)
 image=P(exe).read_bytes();print('sha256',hashlib.sha256(image).hexdigest())
 src={}
 for n,k in prog.items():
  v0=syms['mark_'+n];v1=syms['done_'+n];code=image[v0+offset:v1+offset]
  assert 0<len(code)<=16
  src[n]=dict(asm=k,va=v0,file_offset=v0+offset,hex=code.hex(),count=k.count('\n')+1+int(n=='mode' and b==32))
 P(file+'.json').write_text(json.dumps(src,indent=2))
 P(file+'.dis').write_bytes(sp.check_output([base/'objdump.exe','-d','-Mintel','--start-address='+str(min(syms.values())-50),'--stop-address='+str(max(syms.values())+40),exe]))
 print(g,len(src),src['mode'])
if __name__=='__main__':
 run(zig,'version')
 for b in [64,32]:
  if host()[0]<8192:sys.exit(125)
  build(b)

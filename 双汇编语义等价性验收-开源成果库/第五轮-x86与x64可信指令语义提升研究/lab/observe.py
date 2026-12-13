"""Individual instruction probes only. No two-program validator and no native execution of subject bytes."""
import sys,json,traceback,time,hashlib,os
from pathlib import Path as P
from guard import host
sys.path.insert(0,str(P('runs/modules').resolve()))
import capstone as cs
common=[
 ('add','01c8','add eax, ecx'),('sub','29c8','sub eax, ecx'),('cmp','39c8','cmp eax, ecx'),
 ('adc','11c8','adc eax, ecx'),('inc','ffc0','inc eax'),('neg','f7d8','neg eax'),
 ('low8','00cc','add ah, cl'),('word','6601c8','add ax, cx'),('sar','c1f81f','sar eax, 31'),
 ('shl32','c1e020','shl eax, 32'),('var','d3e8','shr eax, cl'),
 ('ja','7705','ja +5'),('lea','668d448b10','lea ax, [base+index*4+16]'),
 ('read','8b448b10','mov eax, [base+index*4+16]'),('store','8903','mov [base], eax'),
 ('div','f7f1','div ecx'),('idiv','f7f9','idiv ecx'),('cvt','f30f2dc0','cvtss2si eax,xmm0'),
 ('sse','660ffec1','paddd xmm0,xmm1'),('x87','d8c1','fadd st(1)'),('ud2','0f0b','ud2')]
extra=[('addq','4801c8','add rax,rcx'),('rip','8b0508000000','mov eax,[rip+8]'),('movzx','0fb6c4','movzx eax,ah'),('avx','c5f058c2','vaddps xmm0,xmm1,xmm2')]
addr=0x400000
def init(tool,bits):
 if tool=='pcode':
  import pypcode as pc
  pc.SPECFILES_DIR='runs/modules/pypcode/processors'
  context=pc.Context(f'x86:LE:{bits}:default')
  def lift(b):
   r=context.translate(b,base_address=addr,max_instructions=1)
   lines=list(map(str,r.ops))
   return dict(semantic='\n'.join(lines),ops=len(lines),userop=any(x.opcode==pc.OpCode.CALLOTHER for x in r.ops),markers=[str(x.opcode) for x in r.ops])
 elif tool=='miasm':
  from miasm.analysis.machine import Machine
  from miasm.core.locationdb import LocationDB
  m=Machine('x86_'+str(bits));loc=LocationDB();l=m.lifter(loc)
  def lift(b):
   i=m.mn.dis(b,bits);i.offset=addr
   if i.l!=len(b):raise ValueError('length')
   a,ex=l.get_ir(i);lines=[str(t) for t in a]+[str(t) for t in ex]
   return dict(decoded=str(i),semantic='\n'.join(lines),ops=len(lines),blocks=len(ex))
 elif tool=='vex':
  import pyvex,archinfo
  arch=archinfo.ArchAMD64() if bits==64 else archinfo.ArchX86()
  def lift(b):
   q=pyvex.IRSB(b,addr,arch,max_inst=1,opt_level=0)
   return dict(semantic=str(q),ops=len(q.statements),jumpkind=q.jumpkind,consumed=q.size,exits=[str(x) for x in q.statements if isinstance(x,pyvex.stmt.Exit)])
 elif tool=='triton':
  import triton as tr
  def lift(b):
   t=tr.TritonContext(tr.ARCH.X86_64 if bits==64 else tr.ARCH.X86)
   ast=t.getAstContext()
   regs=['rax','rcx','rdx','rbx'] if bits==64 else ['eax','ecx','edx','ebx']
   for n in [*regs,'cf','zf','xmm0','xmm1','xmm2']:
    t.symbolizeRegister(getattr(t.registers,n),n)
   i=tr.Instruction(addr,b)
   code=t.processing(i)
   ops=i.getSymbolicExpressions()
   ret=dict(decoded=i.getDisassembly(),semantic='\n'.join(map(str,ops)),ops=len(ops),code=int(code),ok=(code==tr.EXCEPTION.NO_FAULT))
   ret['expr']={k:str(ast.unroll(t.getRegisterAst(getattr(t.registers,k)))) for k in [regs[0],regs[2],'cf','zf','of','sf','pf']}
   return ret
 return lift
def run(tool,mode):
 for bits in [64,32]:
  lift=init(tool,bits)
  md=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64 if bits==64 else cs.CS_MODE_32)
  for key,h,asm in common+(extra if bits==64 else []):
   if mode=='smoke' and key not in ('add','idiv','lea','cvt'):continue
   n=str(bits)+'_'+key;dest=P('runs',mode,tool,n+'.json')
   if dest.exists():continue
   dest.parent.mkdir(parents=True,exist_ok=True)
   if host()[0]<8192:sys.exit(125)
   b=bytes.fromhex(h);ins=list(md.disasm(b,addr))
   assert len(ins)==1 and ins[0].size==len(b)
   info=dict(id=n,tool=tool,bits=bits,hex=h,asm=ins[0].mnemonic+' '+ins[0].op_str,description=asm,hash=hashlib.sha256(b).hexdigest())
   start=time.monotonic()
   try:
    r=lift(b);info.update(r)
    if not r.get('ok',True):status='status'
    elif r.get('jumpkind')=='Ijk_NoDecode' or r.get('consumed',len(b))!=len(b):status='decode'
    elif not r.get('ops') or tool=='pcode' and r['ops']==1:status='empty'
    elif r.get('userop'):status='userop'
    else:status='IR'
   except Exception as e:
    info['error']=traceback.format_exc();status='error'
   info.update(status=status,wall=round(time.monotonic()-start,6))
   dest.write_text(json.dumps(info,ensure_ascii=False,indent=1),encoding='utf8')
   print(tool,n,status,info.get('code',''),flush=True)
if __name__=='__main__':
 import subprocess as sp
 if sys.argv[1]=='suite':
  for name in ['vex','pcode','miasm','triton']:
   try:print('exit',name,sp.run([sys.executable,'-B','-u',__file__,name,sys.argv[2]],timeout=110).returncode,flush=True)
   except sp.TimeoutExpired:print('timeout',name)
 else:run(*sys.argv[1:])
"""Boundary semantics, not subject execution. Reuse the archived IDIV operands."""
import sys,json
from pathlib import Path as P
sys.path.insert(0,str(P('runs/modules').resolve()))
import triton as tr
print('exception names',[(k,getattr(tr.EXCEPTION,k)) for k in dir(tr.EXCEPTION) if k.isupper()])
a=0x400000
for arch in (tr.ARCH.X86_64,tr.ARCH.X86):
 for label,x,d,y in [('fit',12,0,3),('zero',12,0,0),('overflow',0x80000000,0xffffffff,0xffffffff)]:
  ctx=tr.TritonContext(arch)
  regs=[ctx.registers.eax,ctx.registers.edx,ctx.registers.ecx]
  for reg,val in zip(regs,[x,d,y]):ctx.setConcreteRegisterValue(reg,val)
  i=tr.Instruction(a,bytes.fromhex('f7f9'));status=ctx.processing(i)
  print('Triton',(64 if arch==tr.ARCH.X86_64 else 32),label,status,'EAX',hex(ctx.getConcreteRegisterValue(ctx.registers.eax)),'EDX',hex(ctx.getConcreteRegisterValue(ctx.registers.edx)))
import pyvex,archinfo
for ar in (archinfo.ArchAMD64(),archinfo.ArchX86()):
 for h in ['0f0b','0f0b90','668d448b10','f7f9']:
  for opt in [0,1]:
   for limit in [1,None]:
    b=pyvex.IRSB(bytes.fromhex(h),a,ar,max_inst=limit,opt_level=opt)
    file=f'{ar.bits}_{h}_{opt}_{limit}'
    d=P('runs/faults');d.mkdir(exist_ok=True)
    (d/(file+'.txt')).write_text(str(b),encoding='utf8')
    print('VEX',file,b.jumpkind,b.size,b.instructions,str(b.next),[x.jumpkind for x in b.statements if isinstance(x,pyvex.stmt.Exit)])

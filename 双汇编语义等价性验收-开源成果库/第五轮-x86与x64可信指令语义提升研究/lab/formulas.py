"""Differential checks of existing instruction IRs on matched operands. No ISA rules implemented here."""
import time,sys,json,traceback
from pathlib import Path as P
import z3,claripy as cl,angr
from guard import host
z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
addr=0x400000
def compare(n,tool_dir):
 sample=json.loads((tool_dir/(n+'.json')).read_bytes())
 assert sample['ok']
 b=bytes.fromhex(sample['hex']);bits=sample['bits']
 arch='AMD64' if bits==64 else 'X86'
 pr=angr.load_shellcode(b,arch=arch,load_address=addr)
 names=['rax','rcx','rdx','rbx'] if bits==64 else ['eax','ecx','edx','ebx']
 a=names[0]
 s=pr.factory.blank_state(addr=addr)
 sm={k:cl.BVS(k,bits if k in names else 1,explicit_name=True) for k in names+['cf','zf']}
 for k in names:setattr(s.regs,k,sm[k])
 s.regs.cc_op=0;s.regs.cc_dep1=cl.ZeroExt(bits-1,sm['cf'])|(cl.ZeroExt(bits-1,sm['zf'])<<6);s.regs.cc_dep2=0;s.regs.cc_ndep=0
 succ=pr.factory.successors(s,num_inst=1,opt_level=0)
 assert len(succ.flat_successors)==len(succ.all_successors)==1
 st=succ.flat_successors[0]
 assert not st.solver.constraints and st.addr==addr+len(b)
 f=st.regs.eflags;out={a:getattr(st.regs,a),'cf':f[0:0],'zf':f[6:6]}
 decls={k:z3.BitVec(k,len(x)) for k,x in sm.items()}
 res={}
 for k in out:
  x=cl.backends.z3.convert(out[k]);t=sample['expr'][k]
  check=z3.parse_smt2_string(f'(assert (= {t} (_ bv0 {x.size()})))',decls=decls)
  y=check[0].arg(0);assert x.size()==y.size() and out[k].variables<=set(decls)
  q=z3.Solver();q.set(timeout=4000);q.add(x!=y)
  status=q.check()
  smt=q.to_smt2();(d/(n+'_'+k+'.smt2')).write_text(smt,encoding='utf8')
  res[k]=dict(observation=k,vex=x.sexpr(),triton=y.sexpr(),result=str(status),counterexample=str(q.model()) if status==z3.sat else None)
 return dict(id=n,hex=sample['hex'],fields=res)
d=P('runs/formulas');d.mkdir(exist_ok=True)
for bits in ['64','32']:
 for key in ['add','sub','cmp','adc','inc','neg','low8','word','sar','shl32','var']+(['addq','movzx'] if bits=='64' else []):
  if host()[0]<8192:sys.exit(125)
  n=bits+'_'+key;p=d/(n+'.json')
  if p.exists():continue
  t=time.monotonic()
  try:r=compare(n,P('runs/observed/triton'))
  except Exception as e:r=dict(id=n,error=traceback.format_exc())
  r['wall']=time.monotonic()-t;p.write_text(json.dumps(r,indent=1),encoding='utf8')
  print(n,[v['result'] for v in r.get('fields',{}).values()],r.get('error','')[-105:],flush=True)

"""Replay only native fixed probes using the unmodified round-two venv."""
from pathlib import Path as P
import json,time,sys,traceback,os
from guard import host
root=P.cwd();os.chdir('work')
import angr,claripy as cl,z3,pyvex
z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
print(angr.__version__,pyvex.__version__,z3.get_version_string())
def flags(n,count):
 full=0x8d5
 if n=='div':return 0
 if n=='btest':return 1
 if n in ('logic','mask','bor'):return full&~16
 if n in ('shr','sar'):
  return full if not count else full&~16 if count==1 else full&~2064
 if n=='rot' and count>1:return full&~2048
 return full
def case(k,x,p,r):
 b=x['bits'];n=x['name'];a,c,d,cf,cell,mx=r['seed'];obs=r['observed']
 if r['rc']=='0x2a':return dict(status='OS-skip')
 s=p.factory.blank_state(addr=x['src']['va'])
 s.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
 ax,cx,dx,bx=['rax','rcx','rdx','rbx'] if b==64 else ['eax','ecx','edx','ebx']
 for reg,val in zip([ax,cx,dx,bx],[a,c,d,obs['ptr'] if obs else 0]):setattr(s.regs,reg,val)
 s.regs.cc_op=0;s.regs.cc_dep1=obs['pre']&0x8d5 if obs else cf;s.regs.cc_dep2=0;s.regs.cc_ndep=0
 if obs:s.memory.store(obs['ptr'],cl.BVV(cell,64),endness='Iend_LE')
 vec=n in ['mul','sse','cvt','simd','vadd']
 if vec:
  s.regs.xmm0=a&0xffffffff;s.regs.xmm1=c&0xffffffff;s.regs.sseround=(mx>>13)&3
 if n=='x87':
  s.regs.ftop=0;s.regs.fpround=0;s.regs.fptag=0
 m=flags(n,c&31 if n in ('shr','rot') else 31)
 result=dict(mask=hex(m))
 try:succ=p.factory.successors(s,num_inst=x['src']['count'],opt_level=0)
 except Exception as e:
  result.update(status='engine-exception',error=repr(e)[:250]);return result
 result['jumpkinds']=[u.history.jumpkind for u in succ.all_successors]
 if len(succ.flat_successors)!=1:result.update(status='no-unique-end');return result
 st=succ.flat_successors[0];result['jump']=st.history.jumpkind
 if st.history.jumpkind!='Ijk_Boring' or st.addr!=x['src']['va']+len(bytes.fromhex(x['src']['hex'])):
  result.update(status='alternate-end');return result
 if obs is None:
  result.update(status='fault-vs-normal',value=str(getattr(st.regs,ax)));return result
 if st.solver.constraints:
  result.update(status='constrained',detail=str(st.solver.constraints)[:220]);return result
 z={'out':getattr(st.regs,ax),'high':getattr(st.regs,dx),'cell':st.memory.load(obs['ptr'],8,endness='Iend_LE')}
 o={key:obs[key] for key in z}
 if m:
  z['flags']=st.regs.eflags&m;o['flags']=obs['flags']&m
 if vec:
  z['xmm']=st.regs.xmm0;o['xmm']=obs['x1']|(obs['x2']<<64)
  if n!='cvt':z['out']=st.regs.xmm0[31:0]
 result['machine']=o
 if any(v.symbolic for v in z.values()):
  result.update(status='unresolved',variables={key:str(val.variables)[:110] for key,val in z.items() if val.symbolic});return result
 result['vex']={key:st.solver.eval(v) for key,v in z.items()}
 result['diff']=[key for key in z if o[key]!=result['vex'][key]]
 result['status']='different' if result['diff'] else 'agree'
 return result
def go(mode):
 dest=root/'run/aligned';dest.mkdir(exist_ok=True)
 for f in sorted((root/'run/cpu').glob('*.json')):
  k=f.stem
  if mode=='smoke' and k not in ['64_add','64_div','32_x87','32_sse','64_alias','32_mode','64_vadd','64_cvt']:continue
  out=dest/f.name
  if out.exists():continue
  if host()[0]<8192:sys.exit(125)
  x=json.loads(f.read_bytes());src=x['src'];b=bytes.fromhex(src['hex']);p=angr.load_shellcode(b,arch='AMD64' if x['bits']==64 else 'X86',load_address=src['va'])
  block=p.factory.block(src['va'],size=len(b),opt_level=0).vex
  (dest/(k+'.ir')).write_text(str(block))
  results=[]
  for j,r in enumerate(x['rows']):
   t=time.monotonic()
   try:row=case(k,x,p,r)
   except Exception as e:row=dict(status='adapter-error',error=traceback.format_exc()[-480:])
   row.update(idx=j,rc=r['rc'],elapsed=round(time.monotonic()-t,6))
   results.append(row)
  print(k,dict(__import__('collections').Counter(i['status'] for i in results)),results[0].get('error','')[-110:])
  out.write_text(json.dumps(dict(bits=x['bits'],src=src,size=block.size,ir_exit=block.jumpkind,ir_instructions=block.instructions,rows=results),indent=1))
if __name__=='__main__':go(sys.argv[1])

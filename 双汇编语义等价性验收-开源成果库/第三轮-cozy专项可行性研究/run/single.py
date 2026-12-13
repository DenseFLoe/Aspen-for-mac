"""Experimental instruction precondition probe, isolated from the equivalence run."""
from trial import *
from capstone.x86_const import X86_OP_REG
for wd in sorted(P('cases').iterdir()):
 q=json.loads((wd/'task.json').read_text(encoding='utf8'))
 if q.get('arch')=='x86':continue
 md=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64);md.detail=True
 for side in 'AB':
  f=P(q['dir'])/(side+'.bin')
  mapping={i.address:i for i in md.disasm(f.read_bytes(),BASE) if i.mnemonic in ('div','idiv')}
  if not mapping:continue
  print(wd.name,side,[(hex(k),v.mnemonic,v.op_str) for k,v in mapping.items()],flush=True)
  dest=P('evidence/single')/(wd.name+side+'.json');dest.parent.mkdir(exist_ok=True)
  if dest.exists():continue
  assert host()[0]>8192
  pr=Project(str(f),fun_prototypes={BASE:'void probe(void)'},auto_load_libs=False,main_opts={'backend':'blob','arch':'amd64','base_addr':BASE,'entry_point':BASE})
  ss=pr.session(BASE);s=ss.state;s.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
  for reg in 'rax rbx rcx rdx rsi rdi rbp r8 r9 r10 r11 r12 r13 r14 r15'.split():setattr(s.regs,reg,cl.BVS('in_'+reg,64,explicit_name=True))
  if not q.get('original'):
   x=cl.BVS('x',32,explicit_name=True);s.regs.rcx=cl.ZeroExt(32,x)
   if q.get('domain'):s.solver.add(cl.Or(*[x==n for n in q['domain']]))
  report=[]
  def inspect(st):
   at=st.addr
   if at not in mapping:return
   i=mapping[at];op=i.operands[0];w=op.size*8
   if op.type!=X86_OP_REG or w not in (32,64):
    report.append(dict(at=hex(at),status='unsupported'));return
   denom=getattr(st.regs,i.reg_name(op.reg))
   hi,lo=('edx','eax') if w==32 else ('rdx','rax')
   num=cl.Concat(getattr(st.regs,hi),getattr(st.regs,lo))
   if i.mnemonic=='idiv':
    quot=num.sign_extend(1).SDiv(denom.sign_extend(w+1))
    bad=quot!=quot[w-1:0].sign_extend(w+1)
   else:
    quot=num.zero_extend(1)//denom.zero_extend(w+1)
    bad=quot!=quot[w-1:0].zero_extend(w+1)
   info=dict(at=hex(at),op=i.mnemonic,operand=i.op_str,width=w,numerator=str(num),denominator=str(denom))
   for k,e in [('zero',denom==0),('overflow',cl.And(denom!=0,bad))]:
    sol=cl.Solver(timeout=5000);sol.add([*st.solver.constraints,e])
    info[k]=sol.satisfiable()
    if info[k]:
     info[k+'Values']=[hex(b) for b in sol.batch_eval([num,denom],1)[0]]
   report.append(info)
  assert len(mapping)==1
  target=next(iter(mapping))
  st=s.copy();st.regs.rip=BASE
  for ins in md.disasm(f.read_bytes(),BASE):
   assert st.addr==ins.address
   if ins.address==target:
    inspect(st);break
   assert not ins.group(cs.CS_GRP_CALL) and not ins.group(cs.CS_GRP_JUMP)
   nxt=pr.angr_proj.factory.successors(st,num_inst=1)
   assert len(nxt.flat_successors)==1 and not nxt.unconstrained_successors
   st=nxt.flat_successors[0]
  assert report
  res=ss.run([],cache_intermediate_info=False,loop_bound=5)
  out=dict(name=wd.name,side=side,expected=len(mapping),observed=report,normal=len(res.deadended),errors=len(res.errored))
  print(out,flush=True);dest.write_text(json.dumps(out,indent=1))

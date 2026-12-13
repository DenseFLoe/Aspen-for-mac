from aligned import *
import csv,collections
d=root/'run/symbolic2';d.mkdir(exist_ok=True)
def check(expr):
 q=z3.Solver();q.set(timeout=900);q.add(expr);return str(q.check())
out=[]
for n in ['sse','mul','vadd','cvt','div']:
 if host()[0]<8192:sys.exit(125)
 x=json.loads((root/'run/cpu'/('64_'+n+'.json')).read_bytes());src=x['src']
 v=json.loads((root/'run/aligned'/('64_'+n+'.json')).read_bytes())
 p=angr.load_shellcode(bytes.fromhex(src['hex']),arch='AMD64',load_address=src['va'])
 for mode in range(1 if n=='div' else 4):
  s=p.factory.blank_state(addr=src['va']);s.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
  if n=='cvt':s.options.discard(angr.options.SIMPLIFY_REGISTER_WRITES)
  vars=[cl.BVS(k,32,explicit_name=True) for k in ['x','y','h']]
  a,c,h=[cl.ZeroExt(32,f) for f in vars]
  s.regs.rax=a;s.regs.rcx=c;s.regs.rdx=h
  if n!='div':s.regs.xmm0=cl.ZeroExt(64,a);s.regs.xmm1=cl.ZeroExt(64,c);s.regs.sseround=mode
  try:succ=p.factory.successors(s,num_inst=1,opt_level=0)
  except Exception as e:
   print(n,mode,repr(e))
   for idx,r in enumerate(x['rows']):
    if (r['seed'][5]>>13)&3==mode:out.append([n,idx,mode,r['rc'],v['rows'][idx]['status'],'-','-','-','运行失败',0])
   continue
  path=[];key=n+str(mode)
  for st in succ.flat_successors:
   cond=cl.backends.z3.convert(cl.And(*st.solver.constraints))
   normal=st.history.jumpkind=='Ijk_Boring' and st.addr==src['va']+len(bytes.fromhex(src['hex']))
   expr=cl.backends.z3.convert(st.regs.eax if n in ['cvt','div'] else st.regs.xmm0[31:0])
   path.append((normal,cond,expr,st.history.jumpkind))
  (d/(key+'.json')).write_text(json.dumps([dict(normal=normal,cond=cond.sexpr(),expr=expr.sexpr(),jump=j) for normal,cond,expr,j in path],indent=1))
  for idx,r in enumerate(x['rows']):
   if (r['seed'][5]>>13)&3!=mode:continue
   t=time.monotonic();o=r['observed']
   sub=[(cl.backends.z3.convert(f),z3.BitVecVal(u,32)) for f,u in zip(vars,r['seed'])]
   def fixed(expr):return z3.substitute(expr,*sub)
   expected=o['out'] if o else 0
   def alt(same):
    return z3.Or(*[fixed(z3.And(cond,ex==expected if same else ex!=expected)) for normal,cond,ex,j in path if normal])
   other=z3.Or(*[fixed(cond) for normal,cond,ex,j in path if not normal])
   yes,no,err=[check(i) for i in [alt(True),alt(False),other]]
   actual=v['rows'][idx]['status']
   if not o:status='正常出口可达' if 'sat' in (yes,no) else '仅异常候选' if err=='sat' else '待查'
   elif err!='unsat':status='待查'
   else:status={('sat','sat'):'两者可满足',('sat','unsat'):'定值符合',('unsat','sat'):'定值冲突'}.get((yes,no),'待查')
   out.append([n,idx,mode,r['rc'],actual,yes,no,err,status,round(time.monotonic()-t,5)])
   if (n,idx) in [('sse',2),('cvt',12),('div',3)]:
    for typ,goal in zip(['eq','neq','fault'],[alt(True),alt(False),other]):
     q=z3.Solver();q.add(goal);(d/(n+str(idx)+'_'+typ+'.smt2')).write_text(q.to_smt2())
 print(n,collections.Counter(i[-2] for i in out if i[0]==n))
with (root/'reports/符号对照.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('x64样本 下标 舍入模式 CPU退出码 具体重放 正常且相等或异常样本占位0 正常且不等或异常样本非0 非正常路径 符号对照 秒'.split());w.writerows(out)

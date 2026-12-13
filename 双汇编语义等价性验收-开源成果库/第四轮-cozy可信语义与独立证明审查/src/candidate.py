"""cozy is an untrusted candidate producer, never an acceptance oracle."""
from spec import *
import sys
sys.path.insert(0,str(OLD/'env/cozy'))
import cozy,angr,claripy as cl,z3
from cozy.project import Project
from cozy.analysis import Comparison,ComparisonOptions
z3.set_param('parallel.enable',False);z3.set_param('smt.threads',1)
def sat(cond):
 s=cl.Solver(timeout=5000);s.add([cond]);return s.satisfiable()
def compare(wd,images,routes):
 base=0x400000
 xs=[cl.BVS(n,32,explicit_name=True) for n in REG]
 runs=[];sides={}
 for letter in 'AB':
  image=images[letter];offsets=image['offsets']
  pr=Project(str(wd/(letter+'.bin')),fun_prototypes={base:'void f(void)'},auto_load_libs=False,main_opts={'backend':'blob','arch':'amd64','base_addr':base,'entry_point':base})
  ss=pr.session(base);s=ss.state
  s.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
  for reg,t in zip(('rax','rcx','rdx'),xs):setattr(s.regs,reg,cl.ZeroExt(32,t))
  s.regs.cc_op=0;s.regs.cc_dep1=cl.BVS('unobserved_flags',64,explicit_name=True)&0x8d5;s.regs.cc_dep2=0;s.regs.cc_ndep=0
  signals=[];snap={}
  def instr(st):
   n=st.inspect.instruction-base
   need(n in offsets,'unbound pc')
   st.globals['route']=st.globals.get('route',())+(offsets.index(n),)
  def observe(st):
   if str(st.inspect.exit_jumpkind).startswith('Ijk_Sig'):signals.append(str(st.inspect.exit_guard))
  s.inspect.b('instruction',when=angr.BP_BEFORE,action=instr)
  s.inspect.b('exit',when=angr.BP_BEFORE,action=observe)
  def trace(f,event,arg):
   if event=='call' and f.f_code.co_name=='_run_result' and f.f_locals.get('self') is ss:
    sm=f.f_locals['simgr'];snap.update({k:len(x) for k,x in sm.stashes.items() if x})
  sys.setprofile(trace)
  try:r=ss.run([],cache_intermediate_info=False,loop_bound=32)
  finally:sys.setprofile(None)
  c={k:len(getattr(r,k)) for k in ('deadended','errored','spinning','asserts_failed','assume_warnings','postconditions_failed')}
  print('states',letter,c,snap,signals)
  need(not signals and c['deadended']>0 and sum(c.values())==c['deadended'] and snap.get('deadended')==c['deadended'] and not set(snap)-{'deadended','unsat'},'incomplete session')
  guards=[];terms=[]
  for t in r.deadended:
   st=t.state;route=list(st.globals.get('route',()))
   need(route in routes[letter],'non-return path')
   guard=cl.And(*st.solver.constraints);val=st.regs.eax
   need((guard.variables|val.variables)<=set(REG),'unexpected symbol')
   guards.append(guard);terms.append(dict(route=route,when=str(guard),output=str(val)))
  need(not sat(cl.Not(cl.Or(*guards))),'uncovered side')
  sides[letter]=dict(states=c,stashes=snap,signals=signals,terms=terms)
  runs.append(r)
 cp=Comparison(*runs,comparisons=ComparisonOptions(0))
 need(cp.pairs and not cp.orphans_left and not cp.orphans_right,'incomplete pairs')
 def goal(p):return p.state_left.state.regs.eax==p.state_right.state.regs.eax
 def joint(p):return cl.And(*(p.state_left.state.solver.constraints+p.state_right.state.solver.constraints))
 need(not sat(cl.Not(cl.Or(*(joint(p) for p in cp.pairs.values())))),'joint gap')
 fails=cp.verify(goal);w=None
 if fails:
  p=fails[0];solver=cl.Solver(timeout=5000);solver.add([joint(p),cl.Not(goal(p))])
  need(solver.satisfiable(),'inconclusive failure')
  vals=solver.batch_eval([*xs,p.state_left.state.regs.eax,p.state_right.state.regs.eax],1)[0]
  need(vals[-1]!=vals[-2],'witness mismatch');w=list(vals[:3])
  print('witness',w,'values',vals[-2:])
 print('pairs',len(cp.pairs),'failures',len(fails))
 return ('N' if fails else 'E'),w,dict(sides=sides,pairs=len(cp.pairs),failures=len(fails),missing=False)

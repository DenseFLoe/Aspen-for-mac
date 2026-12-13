from pathlib import Path as P
import json,sys,os,traceback,re,time,hashlib,threading,gc
old=P('../第二轮-验收器独立考试')
sys.path.insert(0,str((old/'env/cozy').resolve()))
from guard import host,stamp,log
import psutil,angr,cozy,claripy as cl,capstone as cs
from cozy.project import Project
from cozy.analysis import Comparison,ComparisonOptions
from cozy.claripy_ext import model
import z3
z3.set_param('parallel.enable',False)
z3.set_param('smt.threads',1)
BASE=0x400000; BUF=0x600000
def solve(formula):
 s=cl.Solver(timeout=5000);s.add([formula]);return s.satisfiable()
def case(q):
 arch=q.get('arch','amd64');wide=arch=='amd64';bits=64 if wide else 32
 pc='rip' if wide else 'eip';sp='rsp' if wide else 'esp'
 root=P(q['dir']);orig=q.get('original',False)
 gpr=('rax rbx rcx rdx rsi rdi rbp r8 r9 r10 r11 r12 r13 r14 r15' if wide else 'eax ebx ecx edx esi edi ebp').split()
 inp={r:cl.BVS('in_'+r,bits,explicit_name=True) for r in gpr};status=cl.BVS('status',bits,explicit_name=True)
 x=cl.BVS('x',32,explicit_name=True);m=cl.BVS('m',32,explicit_name=True)
 d=q.get('domain')
 pre=cl.Or(*[x==t for t in d]) if d else cl.BoolV(True)
 print('case',q,pre,flush=True)
 answers=[]
 for enhanced in ([False,True] if q.get('ab') else [True]):
  rr=[];fs=[];invalid=[];details=[];allobs=[]
  for a in 'AB':
   path=root/(a+'.bin');data=path.read_bytes();print(a,data.hex(),hashlib.sha256(data).hexdigest(),flush=True)
   vs=q.get('abi')=='cdecl' or q.get('abi')=='stdcall'
   pr=Project(str(path),fun_prototypes={BASE:'int probe(int)' if vs else 'void probe(void)'},auto_load_libs=False,main_opts={'backend':'blob','arch':arch,'base_addr':BASE,'entry_point':BASE})
   ss=pr.session(BASE);s=ss.state
   if enhanced:s.options.add(angr.options.PRODUCE_ZERODIV_SUCCESSORS)
   print('flag',enhanced,angr.options.PRODUCE_ZERODIV_SUCCESSORS in s.options,'lazy',angr.options.LAZY_SOLVES in s.options)
   for reg,val in inp.items():setattr(s.regs,reg,val)
   s.regs.cc_op=0;s.regs.cc_dep1=status & 0x8d5;s.regs.cc_dep2=0;s.regs.cc_ndep=0
   if not orig and not vs:
    if wide:s.regs.rcx=cl.ZeroExt(32,x)
    else:s.regs.ecx=x
   s.solver.add(pre)
   if q.get('mem'):
    s.memory.store(BUF,m,endness='Iend_LE');s.memory.store(BUF+4,cl.BVV(17,32),endness='Iend_LE')
    if q['mem']=='alias':s.regs.rdx=cl.If((x&1)==0,cl.BVV(BUF,64),cl.BVV(BUF+4,64))
   if q.get('extern')=='fixed':
    class Pure(angr.SimProcedure):
     def run(self):return self.state.regs.rcx+1
    pr.angr_proj.hook(BASE+0x80,Pure())
   trace=[];capture={};writes=[]
   def watch(st):
    if str(st.inspect.exit_jumpkind).startswith('Ijk_Sig'):trace.append([str(st.inspect.exit_jumpkind),str(st.inspect.exit_guard)])
   s.inspect.b('exit',when=angr.BP_BEFORE,action=watch)
   def watch_write(st):
    if len(writes)<24:writes.append([str(st.inspect.mem_write_address),str(st.inspect.mem_write_expr)[:130]])
   s.inspect.b('mem_write',when=angr.BP_BEFORE,action=watch_write)
   if q.get('ab'):print('VEX',pr.angr_proj.factory.block(BASE).vex)
   def profile(frame,event,arg):
    if event=='call' and frame.f_code.co_name=='_run_result' and frame.f_locals.get('self') is ss:
     sm=frame.f_locals['simgr'];capture.update({k:len(t) for k,t in sm.stashes.items() if t})
   sys.setprofile(profile)
   try:r=ss.run([x] if vs else [],cache_intermediate_info=False,loop_bound=q.get('bound',8) if not orig else None)
   finally:sys.setprofile(None)
   rr.append(r);counts={k:len(getattr(r,k)) for k in ['deadended','errored','spinning','asserts_failed','assume_warnings','postconditions_failed']}
   errs=[repr(e.error) for e in r.errored];paths=[]
   for t in r.deadended:
    st=t.state;paths.append(cl.And(*st.solver.constraints))
    print('normal',paths[-1],[(z,getattr(st.regs,z)) for z in q['out']],getattr(st.regs,sp))
   print('terminal',counts,'stashes',capture,'errors',errs,'exits',trace,'writes',writes,flush=True)
   missing=cl.And(pre,cl.Not(cl.Or(*paths))) if paths else pre
   gap=solve(missing)
   wit=''
   if gap:
    try:wit=str(model([missing],n=1))
    except Exception:pass
   print('uncovered SAT',gap,missing,wit)
   if gap:invalid.append(a+' uncovered')
   if counts['deadended']==0 or sum(counts.values())!=counts['deadended'] or set(capture)-{'deadended','unsat'}:invalid.append(a+' terminal')
   details.append(dict(gap=gap,missing=wit,paths=list(map(str,paths)),terminal=counts,stashes=capture,errors=errs,exits=trace))
  native='incomplete';pairs=0;orphan=None;w=None;outputs=[]
  def obs(t):
   st=t.state;vals=[getattr(st.regs,r) for r in q['out']]
   if not orig:vals.append(getattr(st.regs,sp))
   if q.get('mem'):vals.extend(st.memory.load(BUF+i,4,endness='Iend_LE') for i in [0,4])
   return vals
  def equal(pair):return cl.And(*[u==v for u,v in zip(obs(pair.state_left),obs(pair.state_right))])
  if all(len(r.deadended) and sum(len(getattr(r,k)) for k in ('errored','spinning','asserts_failed','assume_warnings','postconditions_failed'))==0 for r in rr):
   cp=Comparison(*rr,comparisons=ComparisonOptions(0));pairs=len(cp.pairs);orphan=len(cp.orphans_left)+len(cp.orphans_right)
   joint=[];declared={z.args[0] for z in [*inp.values(),status,x,m]}
   for pair in cp.pairs.values():
    a,b=pair.state_left,pair.state_right
    joint.append(cl.And(*(a.state.solver.constraints+b.state.solver.constraints)))
    if any(t.variables-declared for t in [*obs(a),*obs(b),joint[-1]]):invalid.append('unbound')
   if orphan or not pairs or solve(cl.And(pre,cl.Not(cl.Or(*joint)))):invalid.append('joint gap or orphan')
   failures=cp.verify(equal);native='failure' if failures else 'pass'
   print('pairs',pairs,orphan,'failures',len(failures))
   if failures:
    pair=failures[0];a,b=pair.state_left,pair.state_right
    cons=a.state.solver.constraints+b.state.solver.constraints+[cl.Not(equal(pair))]
    solver=cl.Solver(timeout=5000);solver.add(cons)
    if solver.satisfiable():
     terms=[x,m,*inp.values(),status];vs=obs(a)+obs(b)
     vals=solver.batch_eval(terms+vs,1)[0]
     w={t.args[0]:hex(u) for t,u in zip(terms,vals) if t.args[0] in set().union(*(t.variables for t in cons+vs)) or t is x or t is m}
     outputs=[hex(u) for u in vals[len(terms):]]
     print('joint model',w,'left/right',outputs)
    else:invalid.append('no SAT')
  if q.get('hold'):invalid.append(q['hold'])
  answers.append(dict(option=enhanced,raw=native,sides=details,pairs=pairs,orphans=orphan,issues=invalid,model=w,outputs=outputs))
 return answers
def main():
 key=sys.argv[1];proc=psutil.Process()
 print('angr',angr.__version__,'z3',z3.get_version_string(),'cozy',cozy.__file__,flush=True)
 for name in sys.argv[2:]:
  record=P('records')/(name+'.json')
  if record.exists():continue
  q=json.loads((P('cases')/name/'task.json').read_text(encoding='utf8'))
  gc.collect();ram,disk,_=host()
  if ram<8192 or disk<6144:sys.exit(125)
  raw=P('raw')/(key+'_'+name+'.txt');t=time.monotonic();cpu=time.process_time();mem=[];stop=threading.Event()
  def poll():
   while not stop.wait(.05):
    u=proc.memory_info();mem.append([round(time.monotonic()-t,4),u.rss,u.vms])
    if time.monotonic()-t>60:
     log('resources/timeout.jsonl',[key,name,stamp(),mem[-1]]);os._exit(124)
  with raw.open('xb') as fd:
   sys.stdout.flush();sys.stderr.flush();back=[os.dup(i) for i in [1,2]]
   for i in [1,2]:os.dup2(fd.fileno(),i)
   th=threading.Thread(target=poll,daemon=True);th.start()
   try:ans=case(q)
   except Exception:traceback.print_exc();ans=[]
   finally:
    stop.set();th.join();sys.stdout.flush();sys.stderr.flush()
    for i,h in enumerate(back,1):os.dup2(h,i);os.close(h)
  wall=time.monotonic()-t;u=proc.memory_info();mem.append([round(wall,4),u.rss,u.vms])
  tx=raw.read_bytes();alerts=[l[:220] for l in tx.decode('utf8',errors='replace').splitlines() if re.match(r'^(ERROR|CRITICAL|WARNING)',l)]
  result=dict(name=name,key=key,raw=raw.as_posix(),sha=hashlib.sha256(tx).hexdigest(),answers=ans,alerts=alerts,free=ram,disk=disk,wall=round(wall,4),cpu=round(time.process_time()-cpu,4),rss=max(x[1] for x in mem),commit=max(x[2] for x in mem))
  log('resources/rows.jsonl',[name,mem])
  with record.open('x',encoding='utf8') as f:json.dump(result,f,ensure_ascii=False,indent=1)
  print(name,round(wall,2),[(i['raw'],i['issues']) for i in ans],len(alerts),flush=True)
  if not ans and "TypeError: unsupported operand type(s)" not in tx.decode('utf8',errors='replace'):sys.exit(1)
if __name__=='__main__':main()

"""Independent BitVec proof generator and certificate checker. No VEX, Claripy, cozy or Z3."""
from spec import *
from pathlib import Path
LEAN=ROOT/'archive/lean/bin/lean.exe'
HEAD='''import Std.Tactic.BVDecide
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
'''
def translate(ops):
 # Structural expansion of both successors. No SMT feasibility pruning; let bindings avoid expression blow-up.
 n=0
 def go(pc,regs,z,c):
  nonlocal n
  need(pc<len(ops),'control falls off')
  ins=ops[pc];op=ins[0];n+=1;need(n<=1024,'expansion cap')
  if op=='ret':return regs['eax']
  if op=='nop':return go(pc+1,regs,z,c)
  if op=='jmp':return go(ins[1],regs,z,c)
  if op.startswith('j'):
   if op in ('je','jne','ja','jbe'):need(z is not None,'ZF undef')
   if op in ('jb','jae','ja','jbe'):need(c is not None,'CF undef')
   pred={'je':z,'jne':'!'+str(z),'jb':c,'jae':'!'+str(c),'ja':f'(!{c} && !{z})','jbe':f'({c} || {z})'}[op]
   return f'(if {pred} then {go(ins[1],regs,z,c)} else {go(pc+1,regs,z,c)})'
  r=ins[1];a=regs[r];arg=ins[2] if len(ins)==3 else 1
  b=regs[arg] if isinstance(arg,str) else str(arg)+'#32'
  var='v'+str(n)
  expr={'mov':b,'add':a+' + '+b,'sub':a+' - '+b,'cmp':a+' - '+b,'test':a+' &&& '+b,'and':a+' &&& '+b,'or':a+' ||| '+b,'xor':a+' ^^^ '+b,'not':'~~~'+a,'neg':'-'+a,'inc':a+' + 1#32','dec':a+' - 1#32','shr':f'{a} >>> ({arg} : Nat)','shl':f'{a} <<< ({arg} : Nat)','sar':f'BitVec.sshiftRight {a} {arg}'}[op]
  if op not in ('mov','not'):
   z=f'({var} == 0#32)'
   if op=='add':c=f'(decide ({var} < {a}))'
   elif op in ('cmp','sub'):c=f'(decide ({a} < {b}))'
   elif op=='neg':c=f'(!({a} == 0#32))'
   elif op in ('or','xor','test','and'):c='false'
   elif op in ('shl','shr','sar'):c=f'({a}.getLsbD {32-arg if op=="shl" else arg-1})'
   else:need(op in ('inc','dec'),'flag rule')
  regs=regs.copy()
  if op not in ('test','cmp'):regs[r]=var
  return f'(let {var} : BitVec 32 := {expr}; '+go(pc+1,regs,z,c)+')'
 return go(0,dict(zip(REG,'acd')),None,None)
def theorem(ops,result,witness):
 l,r=map(translate,ops)
 if result=='N':
  need(type(witness)==list and len(witness)==3 and all(type(t)==int and 0<=t<2**32 for t in witness),'no input witness')
  let=''.join(f'let {u} := {v}#32; ' for u,v in zip('acd',witness))
  return f'theorem result : ({let}{l} ≠ {r}) := by\n  ','decide'
 need(result=='E' and witness is None,'bad claim')
 return f'theorem result (a c d : BitVec 32) : {l} = {r} := by\n  ',('rfl' if l==r else 'bv_decide?')
def script(head,tactic):return HEAD+head+tactic+'\n#print axioms result\n'
def lean(wd,f,log):
 env=os.environ.copy();tmp=str(ROOT/'work')
 env.update(TEMP=tmp,TMP=tmp,TMPDIR=tmp,LEAN_NUM_THREADS='1')
 for k in ('LEAN_PATH','LEAN_SRC_PATH','LEAN_SYSROOT'):env.pop(k,None)
 r=sp.run([LEAN,'-j1','./'+f],cwd=wd,env=env,stdout=sp.PIPE,stderr=sp.STDOUT,timeout=18)
 out=r.stdout.decode('utf8',errors='replace')
 (wd/log).write_bytes(r.stdout)
 need(r.returncode==0 and "'result'" in out and 'sorryAx' not in out and 'error:' not in out and 'declaration uses' not in out and 'warning:' not in out,'Lean rejected '+log)
 return out
def produce(wd,ops,result,w):
 head,t=theorem(ops,result,w);lr=None
 if t=='bv_decide?':
  (wd/'Search.lean').write_text(script(head,t),encoding='utf8')
  response=lean(wd,'Search.lean','search.log')
  found=re.search(r'bv_check "(Search\.lean-result-\d+-\d+\.lrat)"',response)
  if found:
   p=wd/found[1];data=p.read_bytes();need(0<len(data)<=10_000_000,'LRAT size')
   (wd/'cert.lrat').write_bytes(data);lr=sha(data);t='bv_check "cert.lrat"'
  elif re.search(r'\bbv_normalize\b',response):t='bv_normalize'
  else:raise ValueError('no replay method')
 text=script(head,t)
 (wd/'Check.lean').write_bytes(text.encode('utf8'))
 return dict(tactic=t,proof=lr,statement=sha(text.encode('utf8')))
def verify(wd,pair,claim,log='check.log'):
 need(claim['input']==sha(dumps(pair).encode()) and claim['contract']==sha((ROOT/'src/scope.json').read_bytes()),'binding')
 ops=[parse(s) for s in pair]
 for side,code in zip('AB',ops):
  need(paths(code)==claim['routes'][side],'routes')
  need(decode((wd/(side+'.bin')).read_bytes(),code)==claim['image'][side],'code')
  need(native_text(code)==(wd/(side+'.s')).read_text('ascii'),'assembly')
 head,method=theorem(ops,claim['claim'],claim['witness'])
 evidence=claim['evidence'];t=evidence['tactic']
 if method=='bv_decide?':
  need(t in ('bv_normalize','bv_check "cert.lrat"'),'certificate method')
  if t.startswith('bv_check'):
   b=(wd/'cert.lrat').read_bytes();need(len(b)>0 and sha(b)==evidence['proof'],'proof fingerprint')
 else:need(t==method,'wrong proof method')
 # Never compile an arbitrary submitted proof. Only the reconstructed theorem and whitelisted tactics.
 text=script(head,t).encode()
 need(sha(text)==evidence['statement']==sha((wd/'Check.lean').read_bytes()),'changed theorem')
 # Recreate the input to the checker, with a nonexistent SAT program in replay mode.
 (wd/'Replay.lean').write_bytes(text.replace(b'set_option autoImplicit',b'set_option sat.solver "NO_SOLVER_ALLOWED.exe"\nset_option autoImplicit'))
 lean(wd,'Replay.lean',log)
 return claim['claim']

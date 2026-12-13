"""Evaluation client for the unmodified cozy comparison API. Never reads gold labels."""
import sys,time,json,hashlib,re,traceback,os
from pathlib import Path as P
sys.path.insert(0,str(P('env/cozy').resolve()))
import cozy,claripy,angr
from cozy.analysis import Comparison, ComparisonOptions
from cozy.project import Project
from cozy.claripy_ext import model
assert str(P(cozy.__file__).resolve()).lower().startswith(str(P('env/cozy').resolve()).lower())
def one(idx):
 t=time.monotonic()
 addr=0x400000;d=P('inputs')/idx;ct=json.loads((d/'contract.json').read_text())
 out=ct['out'].split('%')[1].split()[0];assert re.fullmatch(r'[a-z0-9]+',out)
 print('cozy',cozy.__file__,'angr',angr.__version__,'id',idx,'contract',ct)
 # Both sides start with the very same symbolic GPR values; do not set unlisted bits to zero.
 regs='rax rbx rcx rdx rsi rdi rbp r8 r9 r10 r11 r12 r13 r14 r15'.split()
 inputs={r:claripy.BVS('input_'+r,64) for r in regs}
 flags=claripy.BVS('input_status',64)
 results=[];terminal=[]
 for letter in 'AB':
  f=d/(letter+'.bin');b=f.read_bytes();print(letter,hashlib.sha256(b).hexdigest(),b.hex())
  project=Project(str(f),fun_prototypes={addr:'void probe(void)'},auto_load_libs=False,main_opts={'backend':'blob','arch':'amd64','base_addr':addr,'entry_point':addr})
  sess=project.session(addr)
  for r,x in inputs.items():setattr(sess.state.regs,r,x)
  sess.state.regs.cc_op=0;sess.state.regs.cc_dep1=flags & 0x8d5
  sess.state.regs.cc_dep2=0;sess.state.regs.cc_ndep=0
  rr=sess.run([],cache_intermediate_info=False);results.append(rr)
  counts={r:len(getattr(rr,r)) for r in ['deadended','errored','spinning','asserts_failed','assume_warnings','postconditions_failed']}
  print(letter,counts)
  for err in rr.errored:print('error',str(err),repr(getattr(err,'error',None)))
  terminal.append(counts)
 def snapshot(verdict,**extra):
  print('EXAM_JSON',json.dumps(dict(id=idx,observed=out,terminal=terminal,native=verdict,seconds=round(time.monotonic()-t,5),**extra)),flush=True)
 if any(a['deadended']!=1 or sum(a.values())!=1 for a in terminal):return snapshot('incomplete_state')
 cp=Comparison(*results,comparisons=ComparisonOptions(0))
 print('compatible terminals',len(cp.pairs),'orphans',len(cp.orphans_left),len(cp.orphans_right))
 if len(cp.pairs)!=1 or cp.orphans_left or cp.orphans_right:return snapshot('incomplete_pair')
 pair=next(iter(cp.pairs.values()))
 def output(x):return getattr(x.state.regs,out)
 left,right=output(pair.state_left),output(pair.state_right)
 cons=pair.state_left.state.solver.constraints+pair.state_right.state.solver.constraints
 print('terminal paths',cons);print('left',repr(left));print('right',repr(right))
 failures=cp.verify(lambda p:output(p.state_left)==output(p.state_right))
 print('Comparison.verify failures',len(failures))
 data=dict(failures=len(failures),constraints=len(cons),symbols=sorted(left.variables|right.variables))
 if failures:
  # Request a concrete model only for a failure already returned by cozy.
  try:
   w=model([*cons,left!=right],n=1)
   print('cozy.claripy_ext.model',repr(w))
   if w:data['model']={str(k.args[0]):hex(int(v.concrete_value)) for k,v in w[0].items()}
  except Exception as e:print('no model exported',repr(e))
 snapshot('verify_failure' if failures else 'verify_pass',**data)
if __name__=='__main__':one(sys.argv[1])

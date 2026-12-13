"""Reification of concrete tool output. No x86 lifting rules."""
from leanjob import *
from mingw import tool
import json,csv,re
root=P.cwd();sys.path.insert(0,str(old/'runs/front'))
import asm_front as front
os.chdir('work')
import angr,claripy as cl,z3
z3.set_param('parallel.enable',False)
# Do not interpolate arbitrary identifiers or SMT syntax into Lean.
def term(x):
 k=x.decl().kind()
 if z3.is_bv_value(x):return f'{x.as_long()}#{x.size()}'
 if k==z3.Z3_OP_UNINTERPRETED:
  return {('rax',64):'a',('rcx',64):'c',('cf',1):'(if b then 1#1 else 0#1)'}[(str(x),x.size())]
 if k==z3.Z3_OP_EXTRACT:
  h,l=x.params();assert h>=l and h-l+1==x.size()
  return f"({term(x.arg(0))}.extractLsb' {l} {x.size()})"
 if k==z3.Z3_OP_ITE:
  return f'(if {term(x.arg(0))} then {term(x.arg(1))} else {term(x.arg(2))})'
 op={z3.Z3_OP_BADD:' + ',z3.Z3_OP_CONCAT:' ++ ',z3.Z3_OP_ULEQ:' ≤ ',z3.Z3_OP_EQ:' = ',z3.Z3_OP_BMUL:' * '}[k]
 assert x.num_args()==2
 return '('+op.join(term(y) for y in x.children())+')'
def sym(src,reg):
 a=src['va'];code=bytes.fromhex(src['hex'])
 p=angr.load_shellcode(code,arch='AMD64',load_address=a)
 s=p.factory.blank_state(addr=a)
 s.regs.rax=cl.BVS('rax',64,explicit_name=True);s.regs.rcx=cl.BVS('rcx',64,explicit_name=True)
 s.regs.cc_op=0;s.regs.cc_dep1=cl.ZeroExt(63,cl.BVS('cf',1,explicit_name=True));s.regs.cc_dep2=0;s.regs.cc_ndep=0
 succ=p.factory.successors(s,num_inst=1,opt_level=0)
 assert len(succ.flat_successors)==len(succ.all_successors)==1
 u=succ.flat_successors[0];assert not u.solver.constraints and u.addr==a+len(code) and u.history.jumpkind=='Ijk_Boring'
 v=cl.backends.z3.convert(u.regs.rax if reg=='rax' else u.regs.eflags[0:0])
 assert v.size()==(64 if reg=='rax' else 1)
 return dict(sort=str(v.sort()),smt=v.sexpr(),lean=term(v))
def main():
 cases=json.loads((root/'run/probe64.json').read_bytes());bytes_pe=(root/'run/probe64.exe').read_bytes()
 rows={};obj=root/tool(64)/'objdump.exe'
 for n,src in cases.items():
  bs=bytes.fromhex(src['hex']);addr=src['va']
  assert bytes_pe[src['file_offset']:].startswith(bs)
  P('lift.bin').write_bytes(bs)
  listing=sp.check_output([obj,'-D','-b','binary','-m','i386:x86-64','--adjust-vma='+hex(addr),'lift.bin'],timeout=8).decode('ascii','replace')
  row=dict(listing=listing,**src)
  try:
   ins=[j for _,insts in front.parse_listing(listing) for j in insts]
   pos=addr;terms=[]
   for a,l,t in ins:
    assert a==pos
    terms.append(front.translate(a,l,t));pos+=l
   assert pos==addr+len(bs) and len(ins)==src['count']
   row['terms']=terms
  except Exception as e:row['refused']=repr(e)
  rows[n]=row
 (out/'model-input.json').write_text(json.dumps(rows,indent=1,ensure_ascii=False),encoding='utf8')
 print('front',[(n,'terms' in x) for n,x in rows.items()])
 rules=[('add','rax'),('word','rax'),('cmp','rax'),('inc','cf'),('mode','rax'),('cmp','cf')]
 lines=['import Bridge','open X86','set_option maxHeartbeats 4000000','set_option maxRecDepth 4096']
 syms={}
 for n in sorted(set(n for n,r in rules)):
  tr,=rows[n]['terms'];lines.append(f'def input_{n} : Instr := {tr}')
 for n,r in rules:
  k=n+'_'+r
  syms[k]=v=sym(cases[n],r);print(k,v)
  pars='(a c : BitVec 64)' + (' (b : Bool)' if n=='inc' else '')
  lhs=f'(step input_{n} (initial a c'+(' b' if n=='inc' else '')+'))'
  lhs+=('.regs.rax' if r=='rax' else '.flags.cf')
  if r=='cf':lhs=f'(if {lhs} then 1#1 else 0#1)'
  lines.append(f'theorem audit_{k} {pars} :\n    {lhs} = {v["lean"]} := by')
  lines.extend((root/'lab/proofs'/ (k+'.txt')).read_text('utf8').splitlines())
  lines.append('#print axioms audit_'+k)
 (out/'symbolic.json').write_text(json.dumps(syms,indent=2,ensure_ascii=False),encoding='utf8')
 intro=(root/'lab/proofs/helpers.txt').read_text('utf8')
 lines.insert(4,intro)
 body='\n'.join(lines)+'\n'
 (out/'Actual.lean').write_text(body,encoding='utf8')
 assert body.count("((a.extractLsb' 0 32) + (c.extractLsb' 0 32))")==1
 (out/'BadTerm.lean').write_text(body.replace("((a.extractLsb' 0 32) + (c.extractLsb' 0 32))","((a.extractLsb' 0 32) - (c.extractLsb' 0 32))"),encoding='utf8')
 (out/'BadInput.lean').write_text(body.replace('input_add : Instr := ⟨.bin .add','input_add : Instr := ⟨.bin .sub'),encoding='utf8')
 try:term(z3.BitVec('rax',64)>>1)
 except KeyError:print('unsupported AST refusal OK')
 else:raise AssertionError
if __name__=='__main__':main()

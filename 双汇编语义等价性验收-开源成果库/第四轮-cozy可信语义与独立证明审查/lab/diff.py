"""Native data vs symbolic VEX (only fixed, trusted snippets)."""
import csv,sys,os,subprocess as sp,json
from pathlib import Path as P
sys.path.insert(0,'src')
from spec import GNU
from guard import host
import angr,claripy as cl,z3
for bits in ['64','32']:
 tool=GNU if bits=='64' else GNU.parents[2]/'x86/m32/bin'
 print(tool)
 rows=list(csv.reader(P('data/cpu'+bits+'.csv').open()))[1:]
 keys=sorted(set((k,int(y) if k in ['sar','shr','shl'] else 0) for k,x,y,*_ in rows if k not in ['same','distinct','cdecl','stdcall','float']))
 lines=['.text','.intel_syntax noprefix']
 for k,i in keys:
  ins='stc\n'
  if k in ('mov','not','nop'):ins+='test eax,eax\n'
  if k.startswith('j'):ins+='cmp eax,ecx\n'+k+' 1f\nmov eax,0\njmp 2f\n1: mov eax,1\n2: nop'
  else:ins+=k+('' if k=='nop' else ' eax' if k in ('inc','dec','neg','not') else ' eax,'+(str(i) if i else 'ecx'))
  lines+=['.balign 32,0x90',ins,'ret']
 name='lab/ref'+bits
 P(name+'.s').write_text('\n'.join(lines)+'\n',encoding='ascii')
 sp.run([tool/'as.exe','--'+bits,'-o',name+'.obj',name+'.s'],check=True,timeout=8)
 sp.run([tool/'objcopy.exe','-O','binary','-j','.text',name+'.obj',name+'.bin'],check=True,timeout=8)
 buf=P(name+'.bin').read_bytes()
 pr=angr.load_shellcode(buf,arch='AMD64' if bits=='64' else 'X86',load_address=0x400000)
 x=cl.BVS('x',32,explicit_name=True);y=cl.BVS('y',32,explicit_name=True)
 diffs=[];tests=0
 with open('data/vex'+bits+'.csv','w',encoding='utf-8-sig',newline='') as f:
  out=csv.writer(f);out.writerow(['op','x','y','eax','cf','zf','一致'])
  for j,(k,i) in enumerate(keys):
   if host()[0]<8192:sys.exit(125)
   st=pr.factory.call_state(0x400000+32*j,prototype='void f(void)',add_options={angr.options.ZERO_FILL_UNCONSTRAINED_REGISTERS})
   st.regs.eax=x;st.regs.ecx=y
   sim=pr.factory.simgr(st);sim.run(n=8)
   assert sim.deadended and not sim.errored and not sim.active
   terms=[]
   for t in sim.deadended:
    flags=t.regs.eflags
    terms.append([cl.backends.z3.convert(q) for q in [cl.And(*t.solver.constraints),t.regs.eax,flags[0:0],flags[6:6]]])
   cache={}
   for m,s,u,*target in rows:
    if m!=k or (i and i!=int(u)):continue
    if (s,u) not in cache:
     sub=[(z3.BitVec(a,32),z3.BitVecVal(int(b),32)) for a,b in [('x',s),('y',u)]]
     vs=[[z3.simplify(z3.substitute(a,*sub)).as_long() for a in values] for pred,*values in terms if z3.is_true(z3.simplify(z3.substitute(pred,*sub)))]
     assert len(vs)==1,(k,s,u,vs)
     cache[s,u]=vs[0]
    v=cache[s,u];ok=v==list(map(int,target));out.writerow([m,s,u,*v,ok])
    if not ok:diffs.append([m,s,u,v,target])
    tests+=1
   if j%20==0:print(bits,j,tests,len(diffs))
 print(bits,tests,len(diffs),diffs[:2])

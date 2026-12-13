from prepare import *
from capstone import *
md=Cs(CS_ARCH_X86,CS_MODE_64);md.detail=True
for p in sorted(P('inputs').glob('*/*.build.json')):
 if json.loads(p.read_text())['ok']:continue
 d=p.parent;side=p.name[0];raw=d/(side+'.bin');cert=d/(side+'.norm.json')
 if cert.exists():continue
 q=d/(side+'.norm.s');obj=q.with_suffix('.obj');temp=q.with_suffix('.bin')
 lines=(d/(side+'.s')).read_text().splitlines()
 changed=[]
 for n,x in enumerate(lines):
  m=re.match(r'^(andq|orq|xorq|adcq|addq|subq|cmpq|imulq)\s+\$(0x[fF]{4}[0-9a-fA-F]{4}),',x)
  if m:
   v=int(m[2],16)-(1<<32)
   assert -128<=v<0
   lines[n]=x.replace(m[2],str(v),1);changed.append([n-1,x,lines[n],v])
 if not changed:print('SKIP',p);continue
 put(q,'\n'.join(lines)+'\n')
 for cmd in [[asm,'--64','--fatal-warnings','-o',obj,q],[copy,'-j','.text','-O','binary',obj,temp]]:
  print(' '.join(map(str,cmd)),flush=True);sp.run(cmd,timeout=12,check=True)
 data=temp.read_bytes();inst=list(md.disasm(data,0));check=[]
 for n,x,y,v in changed:
  ins=inst[n]
  assert ins.mnemonic==x.split()[0][:-1] and ins.operands[-1].type==CS_OP_IMM and ins.operands[-1].imm==v,(x,ins.op_str)
  check.append([ins.mnemonic,ins.op_str,ins.bytes.hex()])
 js(cert,dict(changes=changed,decoded=check,sha=digest(data)))
 put(raw,data)

"""Closed, versioned assembly language. It has no directives, macros or implicit imports."""
from pathlib import Path as P
import json,re,hashlib,subprocess as sp,os
ROOT=P(__file__).resolve().parent.parent
OLD=ROOT.parent/'第二轮-验收器独立考试'
CFG=json.loads((ROOT/'src/scope.json').read_text(encoding='utf8'))
GNU=ROOT.parent.parent/'tool/编译工具链/MinGW/x64/m64/bin'
REG=['eax','ecx','edx']
BIN='mov add sub xor and or cmp test'.split()
UNARY='inc dec neg not'.split()
SH='shl shr sar'.split()
J='jmp je jne jb jae ja jbe'.split()
def need(ok,reason):
 if not ok:raise ValueError(reason)
def sha(b):return hashlib.sha256(b).hexdigest()
def dumps(x):return json.dumps(x,sort_keys=True,separators=(',',':'),ensure_ascii=False)
def read(p):return json.loads(P(p).read_text(encoding='utf8'))
def write(p,d):P(p).write_text(dumps(d),encoding='utf8')
def parse(src):
 need(type(src)==str and 0<len(src)<=4096 and re.fullmatch(r'[\x20-\x7e\t\r\n]+',src),'text format')
 labs={};ops=[]
 for line in src.replace('\r\n','\n').split('\n'):
  need('\r' not in line,'line ending')
  line=line.strip().lower()
  if not line:continue
  if re.fullmatch('[a-z_][a-z_0-9]*:',line):
   tag=line[:-1];need(tag not in labs and tag not in REG+J+BIN+UNARY+SH+['nop','ret'],'ambiguous label')
   labs[tag]=len(ops);continue
  words=line.split(None,1); op={'jz':'je','jnz':'jne'}.get(words[0],words[0])
  x=[p.strip() for p in words[1].split(',')] if len(words)>1 else []
  need(op in CFG['accepted'],'unconfirmed instruction or syntax '+op[:32])
  if op in J:need(len(x)==1 and re.fullmatch('[a-z_][a-z0-9_]*',x[0]),'direct branch required')
  elif op in ['nop','ret']:need(not x,'unexpected operand')
  else:
   need(len(x)==(1 if op in UNARY else 2) and x[0] in REG,'destination or arity')
   if len(x)==2:
    if x[1] not in REG:
     need(re.fullmatch('0x[0-9a-f]{1,8}|0|[1-9][0-9]{0,9}',x[1]),'bad literal or register')
     x[1]=int(x[1],0);need(x[1]<2**32,'literal range')
    if op in SH:need(type(x[1])==int and 1<=x[1]<=31,'shift count')
  ops.append([op,*x])
 need(0<len(ops)<=32 and ops[-1]==['ret'],'length or return')
 need(all(t<len(ops) for t in labs.values()),'label at end')
 for i,z in enumerate(ops):
  if z[0] in J:
   t=labs.get(z[1],-1);need(i<t<len(ops),'unresolved/backward branch');z[1]=t
 return ops
def paths(ops):
 # Both successors are checked, including infeasible branches. No implicit CF/ZF inputs.
 todo=[(0,False,False,[])];end=[]
 while todo:
  i,cf,zf,route=todo.pop();need(i<len(ops),'fallthrough');a=ops[i];op=a[0]
  route=route+[i]
  if op=='ret':end.append(route);need(len(end)<=32,'path limit');continue
  if op in ['je','jne','ja','jbe']:need(zf,'undefined entry ZF')
  if op in ['jb','jae','ja','jbe']:need(cf,'undefined entry CF')
  if op in J:todo.append((a[1],cf,zf,route))
  if op=='jmp':continue
  if op in ['add','sub','and','or','xor','neg','cmp','test',*SH]:cf=zf=True
  if op in ['inc','dec']:zf=True
  todo.append((i+1,cf,zf,route))
 need(end,'no returns');return end
def native_text(ops):
 s=['.intel_syntax noprefix','.text']
 for i,z in enumerate(ops):
  op=z[0];a=['.L'+str(z[1])] if op in J else list(map(str,z[1:]))
  s+=['.L'+str(i)+':',op+' '+', '.join(a)]
 return '\n'.join(s)+'\n'
def assemble(ops,wd,side):
 wd=P(wd);(wd/(side+'.s')).write_text(native_text(ops),encoding='ascii')
 for exe,args in [('as',['--64','--fatal-warnings','-o',side+'.obj',side+'.s']),('objcopy',['-j','.text','-O','binary',side+'.obj',side+'.bin'])]:
  a=sp.run([GNU/(exe+'.exe'),*args],cwd=wd,capture_output=True,timeout=6)
  need(a.returncode==0 and not a.stderr,'assembler error')
 b=(wd/(side+'.bin')).read_bytes()
 return decode(b,ops)
def decode(b,ops):
 import capstone as cs
 md=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64);md.detail=True
 ins=list(md.disasm(b,0x400000));need(len(ins)>=len(ops) and sum(x.size for x in ins)==len(b),'decode length')
 addr={x.address:i for i,x in enumerate(ins)}
 for i,x in enumerate(ins):
  if i>=len(ops):need(x.mnemonic=='nop' and x.bytes==b'\x90','trailer');continue
  z=[{'sal':'shl'}.get(x.mnemonic,x.mnemonic)]
  for a in x.operands:
   if a.type==cs.CS_OP_REG:z.append(x.reg_name(a.reg))
   elif a.type==cs.CS_OP_IMM:z.append(addr.get(a.imm,-1) if z[0] in J else a.imm & 0xffffffff)
   else:raise ValueError('unexpected memory')
  if z[0]=='test' and z!=ops[i] and z[1:]==ops[i][1:][::-1]:z=ops[i]
  need(z==ops[i],f'decode mismatch {z} vs {ops[i]}')
 return {'sha':sha(b),'bytes':b.hex(),'offsets':[x.address-0x400000 for x in ins[:len(ops)]]}

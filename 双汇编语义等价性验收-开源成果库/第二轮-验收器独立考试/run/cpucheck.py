"""Concrete checks of official rows and of tool witnesses, never a positive oracle."""
from prepare import *
from capstone import *
import unicorn as U
from unicorn import x86_const as X
md=Cs(CS_ARCH_X86,CS_MODE_64);md.detail=True
c=U.Uc(U.UC_ARCH_X86,U.UC_MODE_64);c.ctl_set_cpu_model(X.UC_CPU_X86_HASWELL);c.mem_map(0x400000,4096*1024);ini=c.context_save()
reg=lambda r:getattr(X,'UC_X86_REG_'+r.upper())
def side(path,n):
 base=0x400000+4096*(int(path.parent.name)*2+int(path.stem=="B"))
 b=path.read_bytes();asm=list(md.disasm(b,base));last=next(i for i,x in enumerate(asm) if x.mnemonic=='ret')
 assert last==n-1 and all(x.mnemonic=='nop' for x in asm[last+1:]),path
 assert sum(x.size for x in asm)==len(b)
 a=asm[:last]
 assert all(x.mnemonic=='lea' or all(y.type!=CS_OP_MEM for y in x.operands) for x in a)
 assert not any(x.group(CS_GRP_CALL) or x.group(CS_GRP_JUMP) or re.search(r'\b[er]?sp\b',x.op_str) for x in a)
 c.mem_write(base,b)
 def fetch(values,out):
  c.context_restore(ini)
  for r,v in values.items():
   if r!='status':c.reg_write(reg(r),v&((1<<64)-1))
  c.reg_write(reg('eflags'),2|(values.get('status',0)&0x8d5))
  c.emu_start(base,asm[last].address,count=len(asm))
  return hex(c.reg_read(reg(out)))
 return fetch,dict(sha=digest(b),body=b[:asm[last].address-base].hex(),ins=[x.mnemonic+' '+x.op_str for x in a])
mode=sys.argv[1];assert mode in ['gold','replay']
for row in json.load(open('evidence/items.json')):
 idx=row['id'];d=P('inputs')/idx;f=P('evidence')/(mode+'HW')/(idx+'.json')
 if f.exists():continue
 if __import__('guard').host()[0]<8192:sys.exit(125)
 if mode=='replay':
  data=json.loads((P('records')/(idx+'.json')).read_text())['result']
  if 'model' not in data:continue
 start=time.monotonic()
 (a,sa),(b,sb)=[side(d/(letter+'.bin'),src['count']) for letter,src in zip('AB',row['sources'])]
 r=re.findall(r'%(\w+)',row['def_in'])[-1];out=row['live_out'].split('%')[1].split()[0]
 issue=sorted(set(i.split()[0] for i in sa['ins']+sb['ins'] if i.split()[0] in ['bsf','div','idiv','shld','shrd']))
 if any("spl" in s for s in sa['ins']+sb['ins']):issue.append('spl')
 result=dict(id=idx,mode=mode,A=sa,B=sb,out=out,review=issue,attempts=0,exceptions=[],witness=None)
 if mode=='gold':
  nums=[0,1,2,3,4,7,8,15,16,31,32,63,127,128,255,256,0xaaaaaaaaaaaaaaaa,0x5555555555555555,0xffffffffffffffff]
  nums+=[(1<<i)+j for i in range(1,64) for j in (0,-1,1)]
  nums+=[int(k,16)+j for inst in sa['ins']+sb['ins'] for k in re.findall('0x[0-9a-f]+',inst) for j in (0,-1,1)]
  nums += [(-0x3e3)&0xffffffff,0x8e00]
  vals=[{r:x} for x in dict.fromkeys(nums)]
  if row['label']:vals=vals[:8]+vals[16:19]
 else:
  vals=[{re.fullmatch(r'input_(\w+)_\d+_\d+',k)[1]:int(v,16) for k,v in data['model'].items()}]
 for values in vals:
  assert time.monotonic()-start<55
  result['attempts']+=1
  def call(fn):
   try:return fn(values,out)
   except U.UcError as err:return str(err)
  one=call(a);two=call(b)
  if not one.startswith('0x') or not two.startswith('0x'):
   if not result['exceptions']:result['exceptions'].append([values,one,two])
   continue
  w={'input':{k:hex(v) for k,v in values.items()},'A':one,'B':two}
  if mode=='replay':result['observation']=w
  if one!=two:result['witness']=w;break
 result['time']=round(time.monotonic()-start,6)
 js(f,result);print(idx,result['attempts'],bool(result['witness']),issue,flush=True)

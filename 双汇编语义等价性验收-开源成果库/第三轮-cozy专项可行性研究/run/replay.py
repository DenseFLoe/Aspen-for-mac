"""Post-test concrete CPU replay of symbolic witnesses. No success inferred from a finite match."""
from pathlib import Path as P
import sys,unicorn as U,unicorn.x86_const as X,json
from guard import host
def get(p):return json.loads(p.read_text(encoding='utf8'))
bits=int(sys.argv[1]);wide=bits==64;width=bits//8
u=U.Uc(U.UC_ARCH_X86,U.UC_MODE_64 if wide else U.UC_MODE_32)
u.ctl_set_cpu_model(X.UC_CPU_X86_HASWELL)
space=0x1200000;buf=0x600000;stack=0x900000-width;end=0x700000
u.mem_map(space,1024*4096);u.mem_map(buf,4096);u.mem_map(stack+width-65536,131072);u.mem_map(end,4096)
initial=u.context_save()
def reg(n):return getattr(X,'UC_X86_REG_'+n.upper())
def check(q,side,model,addr):
 u.context_restore(initial)
 for r,v in model.items():
  if r.startswith('in_'):u.reg_write(reg(r[3:]),v)
 u.reg_write(reg('eflags'),2|model.get('status',0)&0x8d5)
 u.reg_write(reg('mxcsr'),0x1f80)
 sp='rsp' if wide else 'esp';ip='rip' if wide else 'eip'
 x=model.get('x',0);u.reg_write(reg(sp),stack)
 u.mem_write(stack-4096,bytes(8192))
 u.mem_write(stack,end.to_bytes(width,'little')+x.to_bytes(4,'little'))
 u.mem_write(buf,model.get('m',0).to_bytes(4,'little')+(17).to_bytes(4,'little'))
 if not q.get('original') and wide:u.reg_write(reg('rcx'),x)
 if q.get('mem')=='alias':u.reg_write(reg('rdx'),buf+4*(x&1))
 data=(P(q['dir'])/(side+'.bin')).read_bytes()
 u.mem_write(addr,data)
 try:
  u.emu_start(addr,end,count=512)
  if u.reg_read(reg(ip))!=end:return 'bound'
  out=[u.reg_read(reg(z)) for z in q['out']]
  if not q.get('original'):out.append(u.reg_read(reg(sp))-stack)
  if q.get('mem'):out.extend(int.from_bytes(u.mem_read(buf+i,4),'little') for i in [0,4])
  return [hex(v) for v in out]
 except U.UcError as e:return str(e)
for i,p in enumerate(sorted(P('records').glob('*.json'))):
 if host()[0]<8192:sys.exit(125)
 k=p.stem;q=get(P('cases')/k/'task.json')
 if (q.get('arch')=='x86')==wide:continue
 r=get(p);a=r['answers'][-1] if r['answers'] else {}
 model=a.get('model')
 if not model and not (q.get('ab') or q.get('fp') or a.get('raw')=='pass' or k=='T2'):continue
 target=P('evidence/replay')/(k+'.json');target.parent.mkdir(exist_ok=True)
 if target.exists():continue
 if q.get('extern'):continue
 seed={k:int(v,16) for k,v in (model or {}).items()}
 if not model:seed['x']=(q.get('domain') or [0])[0]
 result=[check(q,s,seed,space+(2*i+j)*4096) for j,s in enumerate('AB')]
 valid=all(isinstance(v,list) for v in result)
 flag='different' if valid and result[0]!=result[1] else 'match' if valid else 'cpu-stop'
 evidence=dict(test=k,source='model' if model else 'control',seed=seed,A=result[0],B=result[1],flag=flag)
 target.write_text(json.dumps(evidence,indent=1))
 print(k,flag,result,flush=True)

"""No normalization by rendering. Per-source projections, plus explicit comparison predicates."""
from lab import *
x,c=engines()
def enum(e):return {v:k.lower() for k,v in vars(e).items() if k.isupper() and type(v)==int}
REG,MN,CODE,KIND,ACC=map(enum,[x.Register,x.Mnemonic,x.Code,x.OpKind,x.OpAccess])
FLAGS=[('CF',0),('PF',2),('AF',4),('ZF',6),('SF',7),('OF',11)]
def project(f):return sum(1<<bit for nm,bit in FLAGS if f&getattr(x.RflagsBits,nm))
INFO=x.InstructionInfoFactory()
CS={b:c.Cs(c.CS_ARCH_X86,c.CS_MODE_64 if b==64 else c.CS_MODE_32) for b in (32,64)}
for cs in CS.values():cs.detail=True;cs.skipdata=False
def zbatch(seq):
 data=''.join(f'{b} {h[:30]}\n' for b,h in seq).encode('ascii')
 a=command(['zd64.exe'],data,timeout=120).stdout
 b=command(['zd32.exe'],data,timeout=120).stdout
 if a!=b:raise ValueError('ZYDIS_HOST_DIVERGENCE')
 rows=[json.loads(s) for s in a.splitlines()]
 if len(rows)!=len(seq):raise ValueError('ZYDIS_MISSING')
 return rows
def ice(bits,buf,ip):
 dec=x.Decoder(bits,buf,ip=ip)
 i=dec.decode()
 if i.is_invalid:return {'error':dec.last_error,'consumed':i.len}
 info=INFO.info(i)
 off=dec.get_constant_offsets(i)
 ops=[]
 for j in range(i.op_count):
  k=i.op_kind(j)
  a={'access':ACC[info.op_access(j)],'kind':KIND[k]}
  if k==0:
   r=i.op_register(j);a.update(reg=REG[r],bits=x.RegisterExt.size(r)*8)
  elif 1<=k<=3:a.update(target=hex(i.near_branch_target))
  elif 6<=k<=14:a.update(imm=hex(i.immediate(j)))
  elif k==24:a.update(mem=[REG[i.memory_segment],REG[i.memory_base],REG[i.memory_index],i.memory_index_scale,hex(i.memory_displacement)],bits=x.MemorySizeExt.size(i.memory_size)*8,ip_rel=i.is_ip_rel_memory_operand)
  else:a.update(unknown=True)
  ops.append(a)
 rawflags=[i.rflags_read,i.rflags_written,i.rflags_cleared,i.rflags_set,i.rflags_undefined]
 return dict(n=i.len,m=MN[i.mnemonic],code=CODE[i.code],ops=ops,flags=list(map(project,rawflags)),iced_masks=rawflags,
  fields=dict(disp=[off.displacement_offset,8*off.displacement_size],imm=[off.immediate_offset,8*off.immediate_size],imm2=[off.immediate_offset2,8*off.immediate_size2]),
  regs=[[REG[r.register],ACC[r.access]] for r in info.used_registers()],
  memory=[[REG[v.segment],REG[v.base],REG[v.index],v.scale,hex(v.displacement),v.address_size,v.memory_size,ACC[v.access]] for v in info.used_memory()])
def cap(bits,buf,ip):
 i=next(CS[bits].disasm(buf,ip,count=1),None)
 if not i:return {'error':'NO_INSTRUCTION'}
 reg=lambda r:i.reg_name(r) or 'none'
 ops=[]
 for p in i.operands:
  a=dict(bits=p.size*8,access=p.access)
  if p.type==c.x86.X86_OP_REG:a.update(reg=reg(p.reg))
  elif p.type==c.x86.X86_OP_IMM:a.update(imm=hex(p.imm))
  elif p.type==c.x86.X86_OP_MEM:a.update(mem=[reg(p.mem.segment),reg(p.mem.base),reg(p.mem.index),p.mem.scale,p.mem.disp])
  else:a.update(unknown=True)
  ops.append(a)
 rd,wr=i.regs_access()
 return dict(m=i.mnemonic,n=i.size,text=i.op_str,ops=ops,implicit=[list(map(reg,i.regs_read)),list(map(reg,i.regs_write))],regs=[list(map(reg,rd)),list(map(reg,wr))],eflags_or_fpu=hex(i.eflags),aw=i.addr_size*8,
  fields=dict(disp=[i.disp_offset,8*i.disp_size],imm=[i.imm_offset,8*i.imm_size],modrm=i.modrm_offset or -1))
def compare(z,i,c0,b,ip,buf):
 """Three-way selected fields only. Address arithmetic uses supplied IP, never infers VA."""
 if any('error' in q for q in (z,i,c0)):return ['DECODE']
 bad=[]
 for k in ('m','n'):
  if not z[k]==i[k]==c0[k]:bad.append(k)
 if z['aw']!=c0['aw']:bad.append('aw')
 for k in ('disp','imm','imm2','modrm'):
  vals=[u['fields'][k] for u in (z,i,c0) if k in u['fields']]
  if not all(v==vals[0] for v in vals):bad.append(k+'_field')
 if z['visible']!=len(i['ops']) or z['visible']!=len(c0['ops']):return bad+['arity']
 for idx,(a,d,f) in enumerate(zip(z['ops'][:z['visible']],i['ops'],c0['ops'])):
  if 'reg' in a:
   if not a['reg']==d.get('reg')==f.get('reg'):bad.append(f'reg{idx}')
   if not a['bits']==d.get('bits')==f.get('bits'):bad.append(f'width{idx}')
  elif 'imm' in a:
   if a['relative']:
    v=int(a['imm'],16);v-=1<<64 if v>>63 else 0
    mask=(1<<b)-1
    if 'target' not in d or 'imm' not in f or not (ip+z['n']+v)&mask==int(d['target'],16)==int(f['imm'],16)&mask:bad.append('relative')
   else:
    mask=(1<<a['bits'])-1
    if 'imm' not in f or 'imm' not in d or len({int(q['imm'],16)&mask for q in (a,d,f)})!=1:bad.append('imm')
  elif 'mem' in a and 'mem' in d and 'mem' in f:
   seg,base,index,scale,disp,mt=a['mem']
   im,cm=d['mem'],f['mem']
   if not [base,index]==im[1:3]==cm[1:3]:bad.append('base_index')
   if index!='none' and not scale==im[3]==cm[3]:bad.append('scale')
   if seg!=im[0] or cm[0] not in ('none',seg):bad.append('segment')
   mask=(1<<z['aw'])-1
   if not disp&mask==cm[4]&mask==(int(im[4],16)-(ip+z['n'] if d['ip_rel'] else 0))&mask:bad.append('disp')
   if not a['bits']==d['bits']==f['bits']:bad.append('memory_width')
  else:bad.append(f'operand_unknown{idx}')
 return bad
def measure(b,buf,ip,z):
 i=ice(b,buf,ip);cs=cap(b,buf,ip)
 return dict(zydis=z,iced=i,capstone=cs,diff=compare(z,i,cs,b,ip,buf),six_flags_equal=None if not z.get('flags') or 'error' in i else [v&0x8d5 for v in z['flags']]==i['flags'])
def stream(b,buf,ip=0):
 if not buf:raise ValueError('EMPTY')
 # Ask Zydis about each byte independently. Only offsets reached by all three may advance.
 zs=zbatch([(b,buf[t:t+15].hex()) for t in range(len(buf))])
 t=0;rows=[]
 while t<len(buf):
  r=measure(b,buf[t:t+15],ip+t,zs[t])
  ns=[r[k].get('n') for k in ('zydis','iced','capstone')]
  n=ns[0] if len(set(ns))==1 else None
  if not n or n>len(buf)-t:rows.append(dict(offset=t,unresolved=buf[t:].hex(),**r));break
  rows.append(dict(offset=t,hex=buf[t:t+n].hex(),**r));t+=n
 return rows

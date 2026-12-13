"""Closed Intel subset. Parse source to explicit operands independently of Lean.
No untrusted text, filenames or directives are spliced into proof source."""
from common import *
import struct,collections
sys.path.insert(0,str(ROOT/'deps'))
import iced_x86 as ice
class Reject(Exception):pass
def ensure(b,why):
 if not b:raise Reject(why)
CONTRACT='Z64-RX-v1'
G={}
for i,s in enumerate('ax cx dx bx sp bp si di'.split()):
 for name,b in [('r'+s,64),('e'+s,32),(s,16),(s[0]+'l' if i<4 else s+'l',8)]:G[name]=(b,i,False)
 if i<4:G[s[0]+'h']=(8,i,True)
for i in range(8,16):
 for suffix,b in [('',64),('d',32),('w',16),('b',8)]:G['r'+str(i)+suffix]=(b,i,False)
V={k+'mm'+str(i):(w,i) for k,w in [('x',128),('y',256)] for i in range(16)}
J={'j'+s:i for i,s in enumerate('o no b ae e ne be a s ns p np l ge le g'.split())}
branches=set(J)|{'jmp','call'}
simple=set('add adc sub sbb and or xor cmp test mov movzx movsx movsxd lea neg not inc dec mul imul div idiv rol ror shl shr sar push pop ret nop ud2 leave'.split())
x87={'fld','fstp','fadd','fmul','fsub','fdiv'}
packed=set('pxor pand por paddb paddw paddd paddq psubb psubw psubd psubq'.split())
floats={p+k+s for p in ['','v'] for k in ['add','sub','mul','div'] for s in ['ss','sd','ps','pd']}
conv={'cvtss2si','cvtsd2si','cvttss2si','cvttsd2si'}
sized={'byte':8,'word':16,'dword':32,'qword':64}
allowed=branches|simple|x87|packed|floats|conv
MAX=40
RMAP={v:(k.lower()[:-1]+'b' if re.fullmatch(r'R(?:8|9|1[0-5])L',k) else k.lower()) for k,v in vars(ice.Register).items() if k.isupper()}
MMAP={v:k.lower() for k,v in vars(ice.Mnemonic).items() if k.isupper()}
def alias(m):
 return {'jz':'je','jnz':'jne','jnbe':'ja','jnb':'jae','jnle':'jg','jnl':'jge','jpe':'jp','jpo':'jnp','sal':'shl','retn':'ret'}.get(m,m)
def number(x):
 ensure(re.fullmatch(r'-?(?:0|[1-9][0-9]{0,19}|0x[0-9a-f]{1,16})',x),'NUMBER')
 return int(x,0)
def operand(s):
 s=s.strip()
 if s in G:
  b,i,h=G[s];return dict(t='reg',b=b,i=i,h=h,text=s)
 if s in V:
  b,i=V[s];return dict(t='vec',b=b,i=i,text=s)
 m=re.fullmatch(r'(?:(byte|word|dword|qword)\s+ptr\s+)?\[\s*([a-z0-9]+)\s*(?:\+\s*([a-z][a-z0-9]*)\s*\*\s*([1248])\s*)?(?:([+-])\s*(0x[0-9a-f]+|[0-9]+)\s*)?\]',s)
 if m:
  w,bs,idx,scale,sgn,mag=m.groups()
  ensure(bs in G and G[bs][0]==64 and (idx is None or idx in G and G[idx][0]==64 and idx!='rsp'),'ADDRESS')
  d=(number(mag) if mag else 0)*(-1 if sgn=='-' else 1)
  ensure(-(1<<31)<=d<1<<31,'DISPLACEMENT')
  return dict(t='mem',b=sized.get(w,0),base=bs,index=idx,scale=int(scale or '1'),disp=d,text=s)
 return dict(t='imm',v=number(s),text=s)
def parse(src,kind):
 ensure(type(src) is str and 0<len(src)<5500 and re.fullmatch(r'[a-zA-Z0-9 \t\r\n,:+\[\]*-]+',src),'TEXT')
 labels={};rows=[];lines=[]
 for line in src.replace('\r\n','\n').split('\n'):
  ensure('\r' not in line,'TEXT')
  line=' '.join(line.lower().split())
  if not line:continue
  if re.fullmatch('l[0-9]{1,4}:',line):
   name=line[:-1];ensure(name not in labels,'DUPLICATE_LABEL')
   labels[name]=len(rows);lines.append(line);continue
  m,_,tail=line.partition(' ');m=alias(m)
  ensure(m in allowed,'UNSUPPORTED_OPCODE')
  args=tail.split(',') if tail else []
  ensure(len(args)<=3,'ARITY')
  if m in branches:
   ensure(len(args)==1 and re.fullmatch('l[0-9]{1,4}',tail),'INDIRECT_OR_EXTERNAL')
   ops=[dict(t='label',text=tail)]
  else:ops=[operand(a) for a in args]
  ensure(kind=='routine' or m not in ('ret','call'),'FRAGMENT_CONTROL')
  if m in ('nop','ret','ud2','leave'):ensure(not ops,'ARITY')
  elif m in x87:ensure(len(ops)==1 and ops[0]['t']=='mem' and ops[0]['b'] in [32,64],'X87_FORM')
  elif m in branches:pass
  elif m in floats|conv|packed:
   ensure(len(ops)==(3 if m.startswith('v') else 2),'ARITY')
   ensure(all(o['t']=='vec' for o in ops[int(m in conv):]),'VECTOR_FORM')
   if m in conv:ensure(ops[0]['t']=='reg' and ops[0]['b'] in (32,64),'CONVERT_FORM')
  else:
   ensure(ops and ops[0]['t'] in ['reg','mem'] and all(o['t']!='vec' for o in ops),'GPR_FORM')
   for i,o in enumerate(ops):
    if o['t']=='mem':
     if m=='lea':ensure(i==1 and not o['b'],'LEA_FORM')
     else:ensure(o['b']>0,'MEMORY_SIZE')
    if o['t']=='imm':
     width=8 if m in ['shl','shr','sar','rol','ror'] else ops[0]['b']
     ensure(-(1<<(width-1))<=o['v']<1<<width,'IMMEDIATE_RANGE')
     o['b']=width
   if m in ('push','pop'):ensure(ops[0]['b']==64,'STACK_WIDTH')
  lines.append(m+(' '+', '.join(x['text'] for x in ops) if ops else ''));rows.append(dict(m=m,args=ops))
 ensure(0<len(rows)<=MAX,'LENGTH')
 ensure(all(i<len(rows) for i in labels.values()),'LABEL_END')
 for r in rows:
  if r['m'] in branches:ensure(r['args'][0]['text'] in labels,'EXTERNAL_LABEL')
 if kind=='routine':ensure(rows[-1]['m'] in ('jmp','ret','ud2'),'OPEN_FUNCTION')
 return rows,labels,'\n'.join(lines)+'\n'
def term(r,raw):
 m=r['m'];ops=r['args'];fop=0
 if m in J:mn=f'(.jcc {J[m]})'
 elif m in packed:mn='(.sse .'+m+')'
 elif m in floats:mn='(.fp (.'+m.lstrip('v')[:-2]+' .'+m[-2:]+'))'
 elif m in conv:mn='(.fp (.'+('cvtt2si' if m.startswith('cvtt') else 'cvt2si')+' .'+m[-5:-3]+'))'
 elif m in x87:
  mn='(.x87 .'+m+')' if m in ('fld','fstp') else '(.x87 (.arith .'+m[1:]+' false))'
  ensure(raw[0] in range(0xd8,0xe0),'X87_PREFIX')
  fop=256*(raw[0]%8)+raw[1]
 else:mn='.'+m
 w=r['size'];pieces=[]
 for nr,a in enumerate(ops):
  t=a['t'];b=a.get('b',0)
  if t=='reg':u=f".reg ⟨{b},{a['i']},{str(a['h']).lower()}⟩"
  if t=='vec' and m.startswith('v') and nr==2 and m[-2:] in ('ss','sd'):b={'ss':32,'sd':64}[m[-2:]]
  if t=='vec':u=(f".vreg {a['i']} {b}" if m.startswith('v') else f".xmm {a['i']}")
  if t=='mem':
   ix='none' if not a['index'] else f"some {G[a['index']][1]}"
   u=f".mem ⟨none,some {G[a['base']][1]},{ix},{a['scale']},{a['disp']%(1<<64)},false,false,{b}⟩"
  if t=='imm':u=f".imm {b} {a['v']%(1<<b)}"
  if t=='label':u=f".rel {r['delta']%(1<<64)}"
  pieces.append(u)
 return f"⟨{mn},{w},[{','.join(pieces)}],{len(raw)},none,false,none,false,{fop}⟩"
def assemble(spec,kind,d,side):
 ensure(type(spec)==dict and set(spec) in ({'asm'},{'asm','hex'}),'SIDE_SCHEMA')
 rows,labels,lines=parse(spec['asm'],kind)
 asm=d/(side+'.s');obj=d/(side+'.obj')
 asm.write_bytes(('.intel_syntax noprefix\n.text\n'+lines).encode('ascii'))
 run([ZIG,'clang','-cc1as','-triple','x86_64-w64-windows-gnu','-filetype','obj','-o',obj.name,asm.name],d,d/(side+'-llvm.log'),15)
 file=obj.read_bytes();machine,num=struct.unpack_from('<HH',file);ensure(machine==0x8664 and struct.unpack_from('<H',file,16)[0]==0,'COFF')
 chunks=[]
 for j in range(num):
  off=20+40*j
  if file[off:off+8].rstrip(b'\0')==b'.text':
   size,start,rel,lin,nr=struct.unpack_from('<IIIIH',file,off+16)
   ensure(nr==0 and start+size<=len(file),'RELOCATION')
   chunks.append(file[start:start+size])
 ensure(len(chunks)==1 and 0<len(chunks[0])<=600,'SECTION')
 data=chunks[0]
 if 'hex' in spec:
  h=spec['hex'];ensure(type(h)==str and re.fullmatch('[a-fA-F0-9 ]{2,1800}',h) and bytes.fromhex(h)==data,'BYTE_ANCHOR')
 ins=list(ice.Decoder(64,data,ip=0));ensure(len(ins)==len(rows) and sum(i.len for i in ins)==len(data),'BOUNDARY')
 code=[data[i.ip:i.next_ip] for i in ins]
 stdin=''.join(f'{j} 64 {raw.hex()}\n' for j,raw in enumerate(code)).encode()
 zs=run([ROOT/'deps/zydis64.exe'],d,d/(side+'-zydis.log'),10,stdin).splitlines()
 ensure(len(zs)==len(rows),'ZYDIS_COUNT')
 for j,(r,i,z,raw) in enumerate(zip(rows,ins,zs,code,strict=True)):
  m=r['m'];ops=r['args'];q=z.split('|')
  ensure(not i.is_invalid and q[:2]==[str(j),'0'] and len(q)>=11 and int(q[3])==i.len and int(q[5])==64,'DECODE')
  ensure(alias(q[2])==alias(MMAP[i.mnemonic])==m,'MNEMONIC')
  ensure(i.op_count==len(q[11:])==len(ops),'OPERAND_COUNT')
  for n,(o,zt) in enumerate(zip(ops,q[11:])):
   t=o['t']
   if t in ('reg','vec'):ensure(i.op_kind(n)==ice.OpKind.REGISTER and RMAP[i.op_register(n)]==o['text']==zt,'REGISTER')
   elif t=='mem':
    ensure(i.op_kind(n)==ice.OpKind.MEMORY and RMAP[i.memory_base]==o['base'] and RMAP[i.memory_index]==(o['index'] or 'none') and i.memory_index_scale==o['scale'] and i.memory_displacement==o['disp']%(1<<64),'MEMORY')
    ensure(zt==f"mem({o['base']},{o['index'] or 'none'},{o['scale'] if o['index'] else 0},{o['disp']})",'MEMORY_Z')
   elif t=='label':
    target=ins[labels[o['text']]].ip
    r['delta']=target-i.next_ip
    ensure(i.near_branch_target==target and int(zt)%(1<<64)==r['delta']%(1<<64),'TARGET')
   elif t=='imm':
    mod=1<<o['b'];ensure(i.immediate(n)%mod==o['v']%mod==int(zt)%mod,'IMMEDIATE')
  size=64 if m in branches|{'push','pop','ret','leave'} else 32 if m in x87|(floats-{'addpd','subpd','divpd','mulpd'})|{'ud2','nop'} else 16 if m in packed|{'addpd','subpd','divpd','mulpd'} else ops[0]['b']
  r.update(offset=i.ip,size=size,hex=raw.hex(),len=i.len)
  r['term']=term(r,raw)
 return dict(source=spec['asm'],source_sha256=hashlib.sha256(spec['asm'].encode()).hexdigest(),binding='anchored' if 'hex' in spec else 'llvm-only',hex=data.hex(),machine_sha256=hashlib.sha256(data).hexdigest(),rows=rows)

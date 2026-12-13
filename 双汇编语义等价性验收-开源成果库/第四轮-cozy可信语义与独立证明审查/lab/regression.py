import sys,collections
sys.path.insert(0,'src')
from batch import *
import capstone as cs
prev=OLD.parent/'第三轮-cozy专项可行性研究'
def adapt(k,q):
 need(q.get('arch','amd64')=='amd64','x86 not in fixed ABI')
 need(not q.get('mem') and not q.get('extern') and not q.get('hold'),'extra observable')
 need(not q.get('domain') and not q.get('fp'),'different input domain')
 need(q.get('out')==['eax'],'different live-out')
 pair=[]
 for a in 'AB':
  p=prev/q['dir']/(a+'.bin');b=p.read_bytes()
  md=cs.Cs(cs.CS_ARCH_X86,cs.CS_MODE_64);md.detail=True
  seq=list(md.disasm(b,0x400000));need(sum(i.size for i in seq)==len(b),'undecoded bytes')
  while seq and seq[-1].mnemonic=='nop':seq.pop()
  addr={i.address:j for j,i in enumerate(seq)}
  lines=[]
  for j,i in enumerate(seq):
   op={'sal':'shl'}.get(i.mnemonic,i.mnemonic)
   need(op in CFG['accepted'],'scope '+op)
   args=[]
   for x in i.operands:
    if x.type==cs.CS_OP_REG:args.append(i.reg_name(x.reg))
    elif x.type==cs.CS_OP_IMM:args.append('line'+str(addr.get(x.imm,-1)) if op in J else hex(x.imm&0xffffffff))
    else:raise ValueError('memory')
   lines+=['line'+str(j)+':',op+' '+', '.join(args)]
  source='\n'.join(lines);ops=parse(source);paths(ops);decode(b,ops);pair.append(source)
 return pair
items=[];gates=[]
for folder in sorted((prev/'cases').iterdir()):
 if not folder.is_dir():continue
 k=folder.name;q=read(folder/'task.json')
 try:
  pair=adapt(k,q);reason='admitted';items.append(dict(id=k,A=pair[0],B=pair[1]))
 except ValueError as e:reason=str(e)
 gates.append([k,reason])
need(len(gates)==468,'unexpected corpus')
write(ROOT/'data/regression-gates.json',gates)
P('data/regression.jsonl').write_text(''.join(dumps(q)+'\n' for q in items),encoding='utf8')
print('admit',len(items),collections.Counter(a[1] for a in gates).most_common(12))

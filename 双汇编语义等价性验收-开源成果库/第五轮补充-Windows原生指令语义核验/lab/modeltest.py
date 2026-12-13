from leanjob import *
import json,csv
rows=json.loads((out/'model-input.json').read_bytes())
src="""import Core
open X86
set_option maxHeartbeats 4000000
set_option maxRecDepth 4096
def observe (key : String) (ops : List Instr) (va a c d ptr mem : BitVec 64) (f : Nat) : IO Unit := do
  let st : Cpu := { regs := {rax := a, rcx := c, rdx := d, rbx := ptr}, rip := va, mem := Mem.empty.writeN ptr mem 8, flags := { cf := f.testBit 0, pf := f.testBit 2, af := f.testBit 4, zf := f.testBit 6, sf := f.testBit 7, of := f.testBit 11 } }
  let x := ops.foldl (fun s i => step i s) st
  let fl := x.flags.cf.toNat + x.flags.pf.toNat*4 + x.flags.af.toNat*16 + x.flags.zf.toNat*64 + x.flags.sf.toNat*128 + x.flags.of.toNat*2048
  IO.println s!"{key}|{x.regs.rax.toNat}|{x.regs.rdx.toNat}|{fl}|{(x.mem.readN ptr 8).toNat}|{x.rip.toNat}|{repr x.ms}"
"""
body=['def main : IO Unit := do'];expect={}
for n,row in rows.items():
 if 'terms' not in row and n!='div':continue
 ops=row.get('terms',['divide'])
 src+='def ops_'+n+' : List Instr := ['+', '.join(ops)+']\n'
 cpu=json.loads(P('run/cpu/64_'+n+'.json').read_bytes())
 vex=json.loads(P('run/aligned/64_'+n+'.json').read_bytes())
 for j,(x,y) in enumerate(zip(cpu['rows'],vex['rows'],strict=True)):
  a,c,d,cf,cell,mx=x['seed'];o=x['observed']
  ptr,pre=(o['ptr'],o['pre']) if o else (0,cf)
  k=n+'_'+str(j);mask=int(y['mask'],16)
  body.append(f"  observe \"{k}\" ops_{n} {row['va']} {a} {c} {d} {ptr} {cell} {pre}")
  expect[k]=[o,mask,row['va']+len(bytes.fromhex(row['hex'])),x['rc']]
(out/'ModelTest.lean').write_text(src+'\n'.join(body)+'\n',encoding='utf8')
c,s=run(['--run','ModelTest.lean'])
if c:sys.exit(c)
data=[]
for line in s.splitlines():
 k,a,d,fl,mem,ip,ms=line.split('|');o,mask,nxt,rc=expect.pop(k)
 vals=list(map(int,[a,d,fl,mem,ip]));res='stop' if ms!='none' else 'running'
 if o:
  targets=[o['out'],o['high'],o['flags']&mask,o['cell'],nxt];got=vals.copy();got[2]&=mask
  res='agree' if got==targets and ms=='none' else 'different'
 elif ms!='none':res='stop-only'
 data.append([k,'手工项' if k.startswith('div') else '上游前端',rc,hex(mask),*vals,ms,res])
assert not expect
with P('reports/模型对照.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('编号 来源 CPU码 标志位掩码 RAX RDX 原始六标志 内存8字节 RIP 模型终态 比较'.split());w.writerows(data)
import collections
print(collections.Counter(i[-1] for i in data))

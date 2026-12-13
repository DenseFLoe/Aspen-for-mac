from leanjob import *
import json,csv,collections
p=out/'ZFloat.lean'
src="""import ZellicX86.Spec.Semantics.SseFloat
open ZellicX86
def fpElement (kind : Nat) (x y : Nat) (mx : BitVec 32) : Nat × Nat :=
  let c := mxcsrCtl mx
  let z := if kind == 0 then fpBinElem binary32 c FFormat.add x y
           else if kind == 1 then fpBinElem binary32 c FFormat.mul x y
           else (binary32.operand c x).1.toInt 32 c.rc
  (z.1, z.2.bits)
def logFP (k : String) (kind x y : Nat) (mx : BitVec 32) : IO Unit := do
  let v := fpElement kind x y mx
  IO.println s!"{k}|{v.1}|{v.2}"
"""
lines=[];expect={}
for n,op in [('sse',0),('mul',1),('cvt',2),('vadd',0)]:
 cpu=json.loads(P('run/cpu/64_'+n+'.json').read_bytes())
 vex=json.loads(P('run/aligned/64_'+n+'.json').read_bytes())
 for j,(r,d) in enumerate(zip(cpu['rows'],vex['rows'],strict=True)):
  a,b,_,_,_,mx=r['seed'];o=r['observed'];k=n+'_'+str(j)
  lines.append(f'  logFP "{k}" {op} {a} {b} {mx}')
  expect[k]=[hex(a),hex(b),hex(mx),o['out'],o['after']&63,d['vex']['out']]
p.write_text(src+'def main : IO Unit := do\n'+'\n'.join(lines)+'\n',encoding='utf8')
env=dict(os.environ,LEAN_NUM_THREADS='1',LEAN_PATH=str(P('work/zellic').resolve()))
r=sp.run([lean,'-j1','--run',p.name],cwd=out,env=env,capture_output=True,timeout=90)
s=(r.stdout+r.stderr).decode('utf8','replace');print(s)
if r.returncode:sys.exit(1)
rows=[]
for l in s.splitlines():
 k,v,fl=l.split('|');a,b,m,x,f,z=expect.pop(k)
 v,fl=map(int,[v,fl])
 rows.append([k,a,b,m,hex(x),hex(f),hex(z),hex(v),hex(fl),v==x,fl==f,x==z])
assert not expect
with P('reports/浮点独立对照.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('x64编号 X Y MXCSR CPU低32 CPU状态 VEX低32 Zellic低32 Zellic状态 模型值一致 模型状态一致 VEX值一致'.split());w.writerows(rows)
print(collections.Counter(tuple(x[-3:]) for x in rows))

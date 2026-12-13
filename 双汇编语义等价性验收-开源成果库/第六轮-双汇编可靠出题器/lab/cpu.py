"""Only fixed, archived arithmetic probes with new inputs. No subject execution."""
from common import *
import csv
d=ROOT/'checks/native-final';d.mkdir(exist_ok=True)
archive={s[66:]:s[:64] for s in (PRIOR/'SHA256SUMS.txt').read_text('utf8').splitlines()}
for name in ['run/probe64.exe','run/probe64.json','lab/fixed.c','run/probe64.s']:
 if sha(PRIOR/name)!=archive[name]:raise RuntimeError('probe drift')
exe=PRIOR/'run/probe64.exe';codes=read(PRIOR/'run/probe64.json')
program="""import Question
open ZellicX86 ZellicX86.Decode Sheet
set_option maxHeartbeats 6000000
set_option maxRecDepth 8192
def div32 : Inst := ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩
theorem division_bytes : Sheet.parse 1 0 [0xf7,0xf9] = some [(0,div32)] := by rfl
def setInputs (s : State) (a c d : BitVec 64) : State :=
  s.modCpu fun x => { x with gpr := ⟨a,c,d,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ }
def divide (s : State) (p : Profile) (a c d : BitVec 64) :=
  (exec p div32).run p.feat p.linux.splitLock (advance (setInputs s a c d) 2)

def onlyDE (g : Gprs) : Prog Ctl → Bool
  | .op (.getReg r) k => onlyDE g (k (g.get r))
  | .op (.raise .de) _ => true
  | _ => false

theorem onlySound (p : Profile) (s : State) (m : Prog Ctl)
    (ok : onlyDE s.cpu.gpr m = true) :
    m.run p.feat p.linux.splitLock s = .pure (.exception .de) := by
  induction m with
  | pure => simp [onlyDE] at ok
  | op op k ih =>
    cases op <;> try simp [onlyDE] at ok
    case getReg r => exact ih (s.cpu.gpr.get r) ok
    case raise e =>
      cases e <;> simp [onlyDE] at ok
      rfl

def checkFP (k : String) (op : Nat) (x y : Nat) (mx : BitVec 32) : IO Unit := do
  let c := mxcsrCtl mx
  let v := if op == 0 then fpBinElem binary32 c FFormat.add x y
    else if op == 1 then fpBinElem binary32 c FFormat.mul x y
    else (binary32.operand c x).1.toInt 32 c.rc
  IO.println s!"{k}|{v.1}|{v.2.bits}"
"""
def native(name,args):
 raw=(' '.join(format(x,'x') for x in args)+'\n').encode()
 r=sp.run([exe,name],input=raw,capture_output=True,timeout=6)
 rc=r.returncode&0xffffffff
 vals=[int(u,16) for u in r.stdout.decode().split()]
 return dict(name=name,hex=codes[name]['hex'],seed=args,code=hex(rc),cpu=vals)
obs={};lines=[]
for j,(a,c,h) in enumerate([(0x77001123,0,1),(0,2,1),(0,1,0xffffffff),(0x80000002,0xffffffff,0),(0xffee1133,0x80000001,0x70000001),(123,5,0)]):
 k='div'+str(j);x=native('div',[a,c,h,0,0,0x1f80]);obs[k]=x
 # Decode-sensitive check for zero and overflow; no demand that valid division faults.
 q=(((h<<32)+a)^(1<<63))-(1<<63);den=(c^(1<<31))-(1<<31)
 if den:q=(abs(q)//abs(den))*(-1 if (q<0)^(den<0) else 1)
 fail=not den or not -(1<<31)<=q<1<<31
 if fail:
  program+=f"theorem de_{j} (p : Profile) (s : State) : divide s p {a} {c} {h} = .pure (.exception .de) := by\n  apply onlySound\n  change onlyDE ⟨{a},{c},{h},0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true\n  rfl\n#print axioms de_{j}\n"
 x['expect_fault']=fail
for op,name in enumerate(['sse','mul','cvt','vadd']):
 for j,(a,c) in enumerate([(0x40000000,0x34000000),(0x7fa04567,0x40400000),(0xff800000,0x7f800000),(0x80000001,0x3fc00000),(0x4f000000,0x40400000),(0x7f7ffffe,0x40400000),(0xbe800000,0x80000000)]):
  for mode in range(4):
   mx=0x1f80+(mode<<13);k=name+str(j)+'_'+str(mode)
   obs[k]=native(name,[a,c,0,0,0,mx])
   lines.append(f'  checkFP "{k}" {op%3} {a} {c} {mx}')
dump(d/'cpu.json',obs)
(d/'Hardware.lean').write_text(program+'def main : IO Unit := do\n'+'\n'.join(lines)+'\n',encoding='utf8')
out=run([LEAN,'-j1','--run','Hardware.lean'],d,d/'model.log',120)
if 'sorry' in out:raise RuntimeError('axiom')
rows=[]
for k,x in obs.items():
 if k.startswith('div'):
  ok=x['code']==('0xc0000094' if not x['seed'][1] else '0xc0000095') if x['expect_fault'] else x['code']=='0x0'
  rows.append([k,x['hex'],x['code'],x['expect_fault'],'#DE' if x['expect_fault'] else 'ordinary exit only','',ok])
for l in out.splitlines():
 if '|' not in l:continue
 k,v,st=l.split('|');x=obs[k];got=x['cpu']
 ok=len(got)==11 and got[0]==int(v) and (got[4]&63)==int(st)
 rows.append([k,x['hex'],x['code'],str((got[0],got[4]&63)) if got else '-',v,st,ok])
with (d/'comparison.csv').open('w',encoding='utf-8-sig',newline='') as f:
 w=csv.writer(f);w.writerow('ID hex exception CPU_or_expected_fault Model Flags Match'.split());w.writerows(rows)
print(len(rows),sum(x[-1] for x in rows),[x[0] for x in rows if not x[-1]])
if len(rows)!=len(obs) or not all(x[-1] for x in rows):sys.exit(1)

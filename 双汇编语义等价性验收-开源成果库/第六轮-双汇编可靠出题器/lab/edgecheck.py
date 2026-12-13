from common import *
import csv,random
d=ROOT/'checks'/sys.argv[1];d.mkdir(exist_ok=False)
h={r[66:]:r[:64] for r in (PRIOR/'SHA256SUMS.txt').read_text('utf8').splitlines()}
exe=PRIOR/'run/probe64.exe'
assert sha(exe)==h['run/probe64.exe']
program="""import Question
open ZellicX86 ZellicX86.Decode
def evalExtended (key : String) (x y : Nat) : IO Unit := do
  let cw : BitVec 16 := 0x37f
  let (v,f) := extOfFormat binary32 x
  match extNum v, x87MemOperand false 32 y with
  | some a,(some (some b),d) =>
    match x87ResultPc cw (FArith.add.out (x87Rc cw) a b) (extIsDenormal v.toNat || d) with
    | .pure (r,g,_) =>
      let (z,h,_) := extStore binary32 cw (extNum r)
      IO.println s!"{key}|{z}|{f.bits ||| g.bits ||| h.bits}"
    | _ => IO.println "choice"
  | _,_ => IO.println "gap"
def emptyF : Rflags :=
  ⟨false,false,false,false,false,false,true,false,false,0,false,false,false,false,false,false,false⟩
def ints (key : String) (w x y : Nat) (carry : Bool) : IO Unit := do
  match addOp carry (BitVec.ofNat w x) (BitVec.ofNat w y) emptyF with
  | .pure (v,f) => IO.println s!"{key}|{v.toNat}|{f.toBits.toNat &&& 0x8d5}"
  | _ => IO.println "gap"
def main : IO Unit := do
"""
rng=random.Random(613)
data={};pred={}
def probe(name,key,x,y,c,cell):
 a=[x,y,0,c,cell,0x1f80]
 r=sp.run([exe,name],input=(' '.join(format(u,'x') for u in a)+'\n').encode(),capture_output=True,timeout=6,check=True)
 val=[int(x,16) for x in r.stdout.split()];assert len(val)==11
 data[key]=[a,val];return val
for j,(x,y) in enumerate([(0x7f800000,0xff800000),(0xff800000,0x7f800000),(0x7fa01234,0x3f800000),(0x7fc01234,0x3f800000),(0x80000000,0),(1,2),(0x7f7fffff,0x7f7fffff),(0x3f800001,0x33800000),(0x3f800000,0x33800000)]):
 k='x87-'+str(j);cpu=probe('x87',k,0,0,0,x+(y<<32));pred[k]=(cpu[3]&0xffffffff,cpu[7]&63,True)
 program+=f'  evalExtended "{k}" {x} {y}\n'
for name,w,b in [('add',32,0),('adc',32,0),('word',16,0),('low',8,0),('hbyte',8,8)]:
 m=(1<<w)-1
 for j,(x,y) in enumerate([(m,1),(m//2,1),(0,0),(15,1),(m,0),(m,m)]+[(rng.randint(0,m),rng.randint(0,m)) for _ in range(10)]):
  c=int(name=='adc' and j%2==0)
  reg=(rng.getrandbits(64)&~(m<<b))+(x<<b);k=name+'-'+str(j)
  cpu=probe(name,k,reg,y,c,0)
  pred[k]=(cpu[0]>>b&m,cpu[2]&0x8d5,cpu[0]&~(m<<b)==(0 if w==32 else reg&~(m<<b)))
  program+=f'  ints "{k}" {w} {x} {y} {str(bool(c)).lower()}\n'
dump(d/'cpu.json',data)
(d/'Edge.lean').write_text(program,encoding='utf8')
txt=run([LEAN,'-j1','--run','Edge.lean'],d,d/'model.log',60)
vs={k:(int(a),int(b)) for k,a,b in (l.split('|') for l in txt.splitlines() if '|' in l)}
rows=[[k,*v,*vs.get(k,('gap','gap')),v[:2]==vs.get(k) and v[2]] for k,v in pred.items()]
with (d/'scores.csv').open('w',newline='',encoding='utf-8-sig') as f:
 w=csv.writer(f);w.writerow('ID CPU值 CPU位 寄存器其余部分符合预期 模型值 模型位 符合'.split());w.writerows(rows)
print(len(rows),[x for x in rows if not x[-1]][:12])

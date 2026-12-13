from leanjob import *
import json,csv
rows=json.loads((out/'model-input.json').read_bytes())
forms=json.loads((out/'symbolic.json').read_bytes())
probe=P('run/probe64.exe').read_bytes()
def literal(row):
 bb=bytes.fromhex(row['hex'])
 assert probe[row['file_offset']:].startswith(bb)
 return '['+', '.join(hex(b) for b in bb)+']'
head="""import ZellicX86.Spec.Decode.Decode
open ZellicX86 ZellicX86.Decode
def featureSet : Features := { (default : Features) with avx := true }
def decoded (xs : List (BitVec 8)) : Decoded := decode featureSet (fun i => xs[i]?)
"""
test=head+"""
def inspectBytes (k : String) (xs : List (BitVec 8)) : IO Unit := do
  let mut count := 0
  while count < xs.length do
    match decoded (xs.drop count) with
    | .ok i =>
      IO.println s!"{k}|{count}|ok|{i.len}|{repr i.mn}|{i.opsz}|{(repr i.ops).pretty 4096}"
      if i.len == 0 then break
      count := count + i.len
    | v =>
      IO.println s!"{k}|{count}|{repr v}|0"
      break
"""
for n,x in rows.items():test+=f'#eval inspectBytes "{n}" {literal(x)}\n'
test+='#eval inspectBytes "short" [0x01]\n#eval inspectBytes "ud2" [0x0f,0x0b]\n'
(out/'ZTest.lean').write_text(test,encoding='utf8')
body='import Actual\n'+head+"""
set_option maxHeartbeats 7000000
set_option maxRecDepth 8192
-- Deliberately partial adapter for the exact register forms under review.
-- No fallback instruction when a field fails to match.
def toX : Decoded → Option X86.Instr
  | .ok ⟨.add, 32, [.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩ =>
      some ⟨.bin .add .d (.reg .rax) (.reg .rcx), 2⟩
  | .ok ⟨.add, 16, [.reg ⟨16,0,false⟩,.reg ⟨16,1,false⟩],3,none,false,none,false,0⟩ =>
      some ⟨.bin .add .w (.reg .rax) (.reg .rcx), 3⟩
  | .ok ⟨.add, 64, [.reg ⟨64,0,false⟩,.reg ⟨64,1,false⟩],3,none,false,none,false,0⟩ =>
      some ⟨.bin .add .q (.reg .rax) (.reg .rcx), 3⟩
  | .ok ⟨.inc, 32, [.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩ =>
      some ⟨.un .inc .d (.reg .rax), 2⟩
  | .ok ⟨.cmp, 32, [.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩ =>
      some ⟨.bin .cmp .d (.reg .rax) (.reg .rcx), 2⟩
  | _ => none
"""
for n in ['add','word','cmp','inc','mode']:
 body+=f'theorem bytes_{n} : toX (decoded {literal(rows[n])}) = some input_{n} := by rfl\n'
for k,v in forms.items():
 n,r=k.split('_')
 if n=='inc':args=' (b : Bool)';par=' b'
 else:args=par=''
 fn=f'(X86.step i (initial a c{par}))'
 proj=fn+'.regs.rax' if r=='rax' else f'(if {fn}.flags.cf then 1#1 else 0#1)'
 body+=f"""theorem chain_{k} (a c : BitVec 64){args} :
    (toX (decoded {literal(rows[n])})).map (fun i => {proj}) =
    some {v['lean']} := by
  rw [bytes_{n}]
  exact congrArg some (audit_{k} a c{par})
#print axioms chain_{k}
"""
body+="""
theorem truncated_rejected : decoded [0x01] = .pf 1 := by rfl
theorem unrelated_rejected : toX (decoded [0x29,0xc8]) = none := by rfl
"""
(out/'ZBind.lean').write_text(body,encoding='utf8')
(out/'ZWrong.lean').write_text('import ZBind\nexample : toX (decoded [0x29,0xc8]) = some input_add := by rfl\n',encoding='utf8')

import Question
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
theorem de_0 (p : Profile) (s : State) : divide s p 1996493091 0 1 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨1996493091,0,1,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
#print axioms de_0
theorem de_1 (p : Profile) (s : State) : divide s p 0 2 1 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨0,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
#print axioms de_1
theorem de_2 (p : Profile) (s : State) : divide s p 0 1 4294967295 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨0,1,4294967295,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
#print axioms de_2
theorem de_3 (p : Profile) (s : State) : divide s p 2147483650 4294967295 0 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨2147483650,4294967295,0,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
#print axioms de_3
theorem de_4 (p : Profile) (s : State) : divide s p 4293792051 2147483649 1879048193 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨4293792051,2147483649,1879048193,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
#print axioms de_4
def main : IO Unit := do
  checkFP "sse0_0" 0 1073741824 872415232 8064
  checkFP "sse0_1" 0 1073741824 872415232 16256
  checkFP "sse0_2" 0 1073741824 872415232 24448
  checkFP "sse0_3" 0 1073741824 872415232 32640
  checkFP "sse1_0" 0 2141209959 1077936128 8064
  checkFP "sse1_1" 0 2141209959 1077936128 16256
  checkFP "sse1_2" 0 2141209959 1077936128 24448
  checkFP "sse1_3" 0 2141209959 1077936128 32640
  checkFP "sse2_0" 0 4286578688 2139095040 8064
  checkFP "sse2_1" 0 4286578688 2139095040 16256
  checkFP "sse2_2" 0 4286578688 2139095040 24448
  checkFP "sse2_3" 0 4286578688 2139095040 32640
  checkFP "sse3_0" 0 2147483649 1069547520 8064
  checkFP "sse3_1" 0 2147483649 1069547520 16256
  checkFP "sse3_2" 0 2147483649 1069547520 24448
  checkFP "sse3_3" 0 2147483649 1069547520 32640
  checkFP "sse4_0" 0 1325400064 1077936128 8064
  checkFP "sse4_1" 0 1325400064 1077936128 16256
  checkFP "sse4_2" 0 1325400064 1077936128 24448
  checkFP "sse4_3" 0 1325400064 1077936128 32640
  checkFP "sse5_0" 0 2139095038 1077936128 8064
  checkFP "sse5_1" 0 2139095038 1077936128 16256
  checkFP "sse5_2" 0 2139095038 1077936128 24448
  checkFP "sse5_3" 0 2139095038 1077936128 32640
  checkFP "sse6_0" 0 3196059648 2147483648 8064
  checkFP "sse6_1" 0 3196059648 2147483648 16256
  checkFP "sse6_2" 0 3196059648 2147483648 24448
  checkFP "sse6_3" 0 3196059648 2147483648 32640
  checkFP "mul0_0" 1 1073741824 872415232 8064
  checkFP "mul0_1" 1 1073741824 872415232 16256
  checkFP "mul0_2" 1 1073741824 872415232 24448
  checkFP "mul0_3" 1 1073741824 872415232 32640
  checkFP "mul1_0" 1 2141209959 1077936128 8064
  checkFP "mul1_1" 1 2141209959 1077936128 16256
  checkFP "mul1_2" 1 2141209959 1077936128 24448
  checkFP "mul1_3" 1 2141209959 1077936128 32640
  checkFP "mul2_0" 1 4286578688 2139095040 8064
  checkFP "mul2_1" 1 4286578688 2139095040 16256
  checkFP "mul2_2" 1 4286578688 2139095040 24448
  checkFP "mul2_3" 1 4286578688 2139095040 32640
  checkFP "mul3_0" 1 2147483649 1069547520 8064
  checkFP "mul3_1" 1 2147483649 1069547520 16256
  checkFP "mul3_2" 1 2147483649 1069547520 24448
  checkFP "mul3_3" 1 2147483649 1069547520 32640
  checkFP "mul4_0" 1 1325400064 1077936128 8064
  checkFP "mul4_1" 1 1325400064 1077936128 16256
  checkFP "mul4_2" 1 1325400064 1077936128 24448
  checkFP "mul4_3" 1 1325400064 1077936128 32640
  checkFP "mul5_0" 1 2139095038 1077936128 8064
  checkFP "mul5_1" 1 2139095038 1077936128 16256
  checkFP "mul5_2" 1 2139095038 1077936128 24448
  checkFP "mul5_3" 1 2139095038 1077936128 32640
  checkFP "mul6_0" 1 3196059648 2147483648 8064
  checkFP "mul6_1" 1 3196059648 2147483648 16256
  checkFP "mul6_2" 1 3196059648 2147483648 24448
  checkFP "mul6_3" 1 3196059648 2147483648 32640
  checkFP "cvt0_0" 2 1073741824 872415232 8064
  checkFP "cvt0_1" 2 1073741824 872415232 16256
  checkFP "cvt0_2" 2 1073741824 872415232 24448
  checkFP "cvt0_3" 2 1073741824 872415232 32640
  checkFP "cvt1_0" 2 2141209959 1077936128 8064
  checkFP "cvt1_1" 2 2141209959 1077936128 16256
  checkFP "cvt1_2" 2 2141209959 1077936128 24448
  checkFP "cvt1_3" 2 2141209959 1077936128 32640
  checkFP "cvt2_0" 2 4286578688 2139095040 8064
  checkFP "cvt2_1" 2 4286578688 2139095040 16256
  checkFP "cvt2_2" 2 4286578688 2139095040 24448
  checkFP "cvt2_3" 2 4286578688 2139095040 32640
  checkFP "cvt3_0" 2 2147483649 1069547520 8064
  checkFP "cvt3_1" 2 2147483649 1069547520 16256
  checkFP "cvt3_2" 2 2147483649 1069547520 24448
  checkFP "cvt3_3" 2 2147483649 1069547520 32640
  checkFP "cvt4_0" 2 1325400064 1077936128 8064
  checkFP "cvt4_1" 2 1325400064 1077936128 16256
  checkFP "cvt4_2" 2 1325400064 1077936128 24448
  checkFP "cvt4_3" 2 1325400064 1077936128 32640
  checkFP "cvt5_0" 2 2139095038 1077936128 8064
  checkFP "cvt5_1" 2 2139095038 1077936128 16256
  checkFP "cvt5_2" 2 2139095038 1077936128 24448
  checkFP "cvt5_3" 2 2139095038 1077936128 32640
  checkFP "cvt6_0" 2 3196059648 2147483648 8064
  checkFP "cvt6_1" 2 3196059648 2147483648 16256
  checkFP "cvt6_2" 2 3196059648 2147483648 24448
  checkFP "cvt6_3" 2 3196059648 2147483648 32640
  checkFP "vadd0_0" 0 1073741824 872415232 8064
  checkFP "vadd0_1" 0 1073741824 872415232 16256
  checkFP "vadd0_2" 0 1073741824 872415232 24448
  checkFP "vadd0_3" 0 1073741824 872415232 32640
  checkFP "vadd1_0" 0 2141209959 1077936128 8064
  checkFP "vadd1_1" 0 2141209959 1077936128 16256
  checkFP "vadd1_2" 0 2141209959 1077936128 24448
  checkFP "vadd1_3" 0 2141209959 1077936128 32640
  checkFP "vadd2_0" 0 4286578688 2139095040 8064
  checkFP "vadd2_1" 0 4286578688 2139095040 16256
  checkFP "vadd2_2" 0 4286578688 2139095040 24448
  checkFP "vadd2_3" 0 4286578688 2139095040 32640
  checkFP "vadd3_0" 0 2147483649 1069547520 8064
  checkFP "vadd3_1" 0 2147483649 1069547520 16256
  checkFP "vadd3_2" 0 2147483649 1069547520 24448
  checkFP "vadd3_3" 0 2147483649 1069547520 32640
  checkFP "vadd4_0" 0 1325400064 1077936128 8064
  checkFP "vadd4_1" 0 1325400064 1077936128 16256
  checkFP "vadd4_2" 0 1325400064 1077936128 24448
  checkFP "vadd4_3" 0 1325400064 1077936128 32640
  checkFP "vadd5_0" 0 2139095038 1077936128 8064
  checkFP "vadd5_1" 0 2139095038 1077936128 16256
  checkFP "vadd5_2" 0 2139095038 1077936128 24448
  checkFP "vadd5_3" 0 2139095038 1077936128 32640
  checkFP "vadd6_0" 0 3196059648 2147483648 8064
  checkFP "vadd6_1" 0 3196059648 2147483648 16256
  checkFP "vadd6_2" 0 3196059648 2147483648 24448
  checkFP "vadd6_3" 0 3196059648 2147483648 32640

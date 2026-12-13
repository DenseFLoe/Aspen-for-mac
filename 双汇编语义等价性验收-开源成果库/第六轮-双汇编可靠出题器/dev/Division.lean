import Question
open ZellicX86 ZellicX86.Decode Sheet
set_option maxRecDepth 8000
set_option maxHeartbeats 3000000
def i : Inst := ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩
def sample (a c d : BitVec 64) : Prog Ctl → Nat
  | .op (.getReg r) k => sample a c d (k (if r.val = 0 then a else if r.val = 1 then c else d))
  | .op (.raise .de) _ => 1
  | .op .getFlags _ => 2
  | _ => 3
#eval sample 0 2 1 (Sem.idiv i)
#eval sample 0 1 0xffffffff (Sem.idiv i)
#eval sample 123 5 0 (Sem.idiv i)
#reduce ((4294967296 : Int).tdiv 2)
#reduce decide ((4294967296 : Int).tdiv 2 ≥ 2^31)
#reduce sample 0 2 1 (Sem.idiv i)

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := -v1; (if !(!(v1 == 0#32)) then v2 else (let v5 : BitVec 32 := 11#32; v5)))) = (let v1 : BitVec 32 := a ^^^ a; (let v2 : BitVec 32 := d - 0#32; (if (v2 == 0#32) then v1 else (let v5 : BitVec 32 := 11#32; v5)))) := by
  bv_check "cert.lrat"
#print axioms result

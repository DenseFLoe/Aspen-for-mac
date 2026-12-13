import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a + c; (let v2 : BitVec 32 := d + 1#32; (if !(decide (v1 < a)) then v1 else (let v5 : BitVec 32 := v1 + 1#32; v5)))) = (let v1 : BitVec 32 := a + c; (let v2 : BitVec 32 := v1 - c; (if !(decide (v1 < c)) then v1 else (let v5 : BitVec 32 := v1 + 1#32; v5)))) := by
  bv_check "cert.lrat"
#print axioms result

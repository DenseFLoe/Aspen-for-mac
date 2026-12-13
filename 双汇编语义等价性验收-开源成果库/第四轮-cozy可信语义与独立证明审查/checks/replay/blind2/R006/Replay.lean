import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a + d; (let v2 : BitVec 32 := c + d; (let v3 : BitVec 32 := v1 - v2; (if !(decide (v1 < v2)) then v1 else (let v6 : BitVec 32 := v2; v6))))) = (let v1 : BitVec 32 := c + d; (let v2 : BitVec 32 := a + d; (let v3 : BitVec 32 := v2 - v1; (if (decide (v2 < v1)) then (let v5 : BitVec 32 := v1; v5) else (let v7 : BitVec 32 := v3 + v1; v7))))) := by
  bv_check "cert.lrat"
#print axioms result

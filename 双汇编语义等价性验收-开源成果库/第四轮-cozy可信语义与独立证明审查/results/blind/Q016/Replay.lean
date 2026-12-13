import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 <<< (4 : Nat); (let v3 : BitVec 32 := v2 - c; v3))) = (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 <<< (2 : Nat); (let v3 : BitVec 32 := v2 - c; (let v4 : BitVec 32 := v3; (let v5 : BitVec 32 := v4 <<< (2 : Nat); (let v6 : BitVec 32 := v5 + v3; v6)))))) := by
  bv_check "cert.lrat"
#print axioms result

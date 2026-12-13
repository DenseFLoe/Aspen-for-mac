import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a + 2147483648#32; (let v3 : BitVec 32 := v2 ^^^ 2147483648#32; v3))) = (let v1 : BitVec 32 := c; a) := by
  bv_check "cert.lrat"
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
set_option sat.timeout 8
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; v1) = (let v1 : BitVec 32 := c; v1) := by
  rfl
#print axioms result

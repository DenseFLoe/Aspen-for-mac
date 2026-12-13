import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 &&& d; (let v3 : BitVec 32 := ~~~v2; v3))) = (let v1 : BitVec 32 := ~~~c; (let v2 : BitVec 32 := ~~~d; (let v3 : BitVec 32 := v1; (let v4 : BitVec 32 := v3 ||| v2; v4)))) := by
  bv_normalize
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a &&& 0#32; (if !(v1 == 0#32) then (let v3 : BitVec 32 := a - 1#32; v3) else (let v5 : BitVec 32 := a + d; v5))) = (let v1 : BitVec 32 := d + a; (let v2 : BitVec 32 := v1; v2)) := by
  bv_normalize
#print axioms result

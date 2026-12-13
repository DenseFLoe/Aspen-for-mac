import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := -a; (if (!(a == 0#32)) then (let v3 : BitVec 32 := d; v3) else (let v5 : BitVec 32 := c; v5))) = (let v1 : BitVec 32 := a &&& a; (let v2 : BitVec 32 := d; (if !(v1 == 0#32) then v2 else (let v5 : BitVec 32 := c; v5)))) := by
  bv_normalize
#print axioms result

import Std.Tactic.BVDecide
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
set_option sat.timeout 8
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 <<< (1 : Nat); v2)) = (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 + c; v2)) := by
  bv_decide?
#print axioms result

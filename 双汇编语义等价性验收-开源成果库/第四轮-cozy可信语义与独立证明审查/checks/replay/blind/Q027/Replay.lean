import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 + d; (if !(decide (v2 < v1)) then v2 else (let v5 : BitVec 32 := 4294967295#32; v5)))) = (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 + d; (let v3 : BitVec 32 := v2 - c; (if (decide (v2 < c)) then (let v5 : BitVec 32 := 4294967295#32; v5) else v2)))) := by
  bv_normalize
#print axioms result

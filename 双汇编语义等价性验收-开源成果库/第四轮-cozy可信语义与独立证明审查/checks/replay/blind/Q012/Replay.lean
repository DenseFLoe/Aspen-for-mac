import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 + d; (if ((decide (v2 < v1)) || (v2 == 0#32)) then (let v4 : BitVec 32 := 8#32; v4) else v2))) ≠ (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 + d; (if (decide (v2 < v1)) then (let v4 : BitVec 32 := 8#32; v4) else v2)))) := by
  decide
#print axioms result

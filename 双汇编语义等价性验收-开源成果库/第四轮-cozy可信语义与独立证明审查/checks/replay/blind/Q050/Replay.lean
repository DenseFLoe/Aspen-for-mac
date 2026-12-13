import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 2#32; let c := 0#32; let d := 1#32; (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := a - 1#32; (if (decide (c < d)) then v2 else (let v5 : BitVec 32 := v2 ^^^ v2; v5)))) ≠ (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := a - 1#32; (if (decide (a < 1#32)) then v2 else (let v5 : BitVec 32 := v2 ^^^ v2; v5))))) := by
  decide
#print axioms result

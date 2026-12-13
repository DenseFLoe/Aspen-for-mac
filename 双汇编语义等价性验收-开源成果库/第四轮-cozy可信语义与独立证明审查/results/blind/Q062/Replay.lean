import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 1#32; (let v1 : BitVec 32 := 0#32; (let v2 : BitVec 32 := c - d; (if !(decide (c < d)) then v1 else (let v5 : BitVec 32 := 1#32; v5)))) ≠ (let v1 : BitVec 32 := 0#32; (let v2 : BitVec 32 := c - d; (let v3 : BitVec 32 := v1 &&& v1; (if !false then v1 else (let v6 : BitVec 32 := 1#32; v6)))))) := by
  decide
#print axioms result

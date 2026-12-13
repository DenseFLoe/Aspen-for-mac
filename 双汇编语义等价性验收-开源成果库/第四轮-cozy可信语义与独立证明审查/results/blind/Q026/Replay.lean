import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 4026531840#32; let d := 268435455#32; (let v1 : BitVec 32 := d - c; (if ((decide (d < c)) || (v1 == 0#32)) then (let v3 : BitVec 32 := c - d; (let v4 : BitVec 32 := v3; v4)) else (let v6 : BitVec 32 := 0#32; v6))) ≠ (let v1 : BitVec 32 := c - d; (if (decide (c < d)) then (let v3 : BitVec 32 := c - d; (let v4 : BitVec 32 := v3; v4)) else (let v6 : BitVec 32 := 0#32; v6)))) := by
  decide
#print axioms result

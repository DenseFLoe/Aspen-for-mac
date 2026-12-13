import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 1#32; let c := 4294967295#32; let d := 1837896703#32; (let v1 : BitVec 32 := a + c; (let v2 : BitVec 32 := d + 1#32; (if (decide (v1 < a)) then (let v4 : BitVec 32 := 1#32; v4) else (let v6 : BitVec 32 := 0#32; v6)))) ≠ (let v1 : BitVec 32 := a + c; (let v2 : BitVec 32 := d + 1#32; (if (decide (v2 < d)) then (let v4 : BitVec 32 := 1#32; v4) else (let v6 : BitVec 32 := 0#32; v6))))) := by
  decide
#print axioms result

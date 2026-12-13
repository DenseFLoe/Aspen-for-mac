import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 4294967295#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := c - d; (let v3 : BitVec 32 := v1 + 1#32; (if (v3 == 0#32) then (let v5 : BitVec 32 := 7#32; v5) else v3)))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := c - d; (if (v2 == 0#32) then (let v4 : BitVec 32 := 7#32; v4) else (let v6 : BitVec 32 := v1 + 1#32; v6))))) := by
  decide
#print axioms result

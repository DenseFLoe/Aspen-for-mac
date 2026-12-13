import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 4294967295#32; let d := 4294967294#32; (let v1 : BitVec 32 := c - 4294967295#32; (if (v1 == 0#32) then (let v3 : BitVec 32 := 1#32; v3) else (let v5 : BitVec 32 := d; v5))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := c - 4294967294#32; (if (v2 == 0#32) then (let v4 : BitVec 32 := 1#32; v4) else v1)))) := by
  decide
#print axioms result

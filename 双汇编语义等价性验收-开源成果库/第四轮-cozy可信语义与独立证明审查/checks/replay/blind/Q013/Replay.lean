import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 2147483648#32; let d := 2147483647#32; (let v1 : BitVec 32 := d - 2147483647#32; (if !(v1 == 0#32) then (let v3 : BitVec 32 := 91#32; v3) else (let v5 : BitVec 32 := c - 2147483648#32; (if (v5 == 0#32) then (let v7 : BitVec 32 := d; v7) else (let v9 : BitVec 32 := 91#32; v9))))) ≠ (let v1 : BitVec 32 := 91#32; v1)) := by
  decide
#print axioms result

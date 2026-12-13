import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 2882400001#32; let c := 2271560481#32; let d := 305419896#32; (let v1 : BitVec 32 := d - 305419896#32; (if !(v1 == 0#32) then a else (let v4 : BitVec 32 := c - 2271560481#32; (if !(v4 == 0#32) then a else (let v7 : BitVec 32 := a - 2882400001#32; (if !(v7 == 0#32) then a else (let v10 : BitVec 32 := a ^^^ 1#32; v10))))))) ≠ a) := by
  decide
#print axioms result

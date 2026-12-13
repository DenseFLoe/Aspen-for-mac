import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 4294967286#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := 9#32; (if (v1 == 0#32) then v2 else (let v5 : BitVec 32 := 6#32; v5)))) ≠ (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := 9#32; (if (v1 == 0#32) then a else (let v5 : BitVec 32 := 6#32; v5))))) := by
  decide
#print axioms result

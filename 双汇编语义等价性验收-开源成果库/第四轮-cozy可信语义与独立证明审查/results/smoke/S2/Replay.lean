import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
set_option sat.timeout 8
theorem result : (let a := 0#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := a ^^^ a; v1) ≠ (let v1 : BitVec 32 := 1#32; v1)) := by
  decide
#print axioms result

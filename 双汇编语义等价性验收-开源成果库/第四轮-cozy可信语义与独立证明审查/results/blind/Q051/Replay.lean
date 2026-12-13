import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 4294901760#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 ||| 65536#32; (let v3 : BitVec 32 := v2 - 1#32; v3))) ≠ (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 - 1#32; (let v3 : BitVec 32 := v2 ||| 65536#32; v3)))) := by
  decide
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 138642571#32; let d := 4156324725#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 &&& 4294967294#32; (let v3 : BitVec 32 := v2 + c; v3))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 + c; (let v3 : BitVec 32 := v2 &&& 4294967294#32; v3)))) := by
  decide
#print axioms result

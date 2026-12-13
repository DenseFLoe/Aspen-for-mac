import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 1073741824#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 &&& 1073741824#32; (let v3 : BitVec 32 := v2 >>> (30 : Nat); v3))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := BitVec.sshiftRight v1 31; (let v3 : BitVec 32 := v2 &&& 1#32; v3)))) := by
  decide
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 2147483648#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := BitVec.sshiftRight v1 1; v2)) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 >>> (1 : Nat); v2))) := by
  decide
#print axioms result

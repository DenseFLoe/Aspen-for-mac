import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 >>> (31 : Nat); (let v3 : BitVec 32 := -v2; v3))) = (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := BitVec.sshiftRight v1 31; v2)) := by
  bv_check "cert.lrat"
#print axioms result

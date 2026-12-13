import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := BitVec.sshiftRight v1 31; (let v3 : BitVec 32 := a ^^^ v2; (let v4 : BitVec 32 := v3 - v2; v4)))) = (let v1 : BitVec 32 := a &&& 2147483648#32; (if (v1 == 0#32) then a else (let v4 : BitVec 32 := -a; v4))) := by
  bv_check "cert.lrat"
#print axioms result

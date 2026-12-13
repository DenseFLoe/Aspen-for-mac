import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a - 2147483648#32; (if (decide (a < 2147483648#32)) then (let v3 : BitVec 32 := 0#32; v3) else (let v5 : BitVec 32 := 4294967295#32; v5))) = (let v1 : BitVec 32 := BitVec.sshiftRight a 31; v1) := by
  bv_check "cert.lrat"
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := BitVec.sshiftRight v1 31; (if !(v1.getLsbD 30) then (let v4 : BitVec 32 := 3#32; v4) else (let v6 : BitVec 32 := 8#32; v6)))) = (let v1 : BitVec 32 := c &&& 1073741824#32; (if (v1 == 0#32) then (let v3 : BitVec 32 := 3#32; v3) else (let v5 : BitVec 32 := 8#32; v5))) := by
  bv_check "cert.lrat"
#print axioms result

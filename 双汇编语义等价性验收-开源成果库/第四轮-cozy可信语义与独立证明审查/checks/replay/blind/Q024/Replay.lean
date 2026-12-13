import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c - 2147483648#32; (if (decide (c < 2147483648#32)) then (let v3 : BitVec 32 := 2#32; v3) else (let v5 : BitVec 32 := 9#32; v5))) = (let v1 : BitVec 32 := c &&& 2147483648#32; (let v2 : BitVec 32 := 9#32; (if !(v1 == 0#32) then v2 else (let v5 : BitVec 32 := 2#32; v5)))) := by
  bv_check "cert.lrat"
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := d - c; (if (decide (d < c)) then (let v3 : BitVec 32 := a + d; v3) else (if (!(decide (d < c)) && !(v1 == 0#32)) then (let v7 : BitVec 32 := a + c; v7) else (let v9 : BitVec 32 := a &&& 1#32; (if (v9 == 0#32) then (let v11 : BitVec 32 := a + c; v11) else (let v13 : BitVec 32 := a + d; v13)))))) = (let v1 : BitVec 32 := c - d; (if ((decide (c < d)) || (v1 == 0#32)) then (let v3 : BitVec 32 := a + c; v3) else (let v5 : BitVec 32 := a + d; v5))) := by
  bv_check "cert.lrat"
#print axioms result

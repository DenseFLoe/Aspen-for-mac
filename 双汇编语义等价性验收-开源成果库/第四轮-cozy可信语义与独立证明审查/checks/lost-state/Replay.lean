import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c - d; (if (decide (c < d)) then (let v3 : BitVec 32 := 1#32; v3) else (let v5 : BitVec 32 := 0#32; v5))) = (let v1 : BitVec 32 := 0#32; (let v2 : BitVec 32 := d - c; (if ((decide (d < c)) || (v2 == 0#32)) then v1 else (let v5 : BitVec 32 := v1 + 1#32; v5)))) := by
  bv_check "cert.lrat"
#print axioms result

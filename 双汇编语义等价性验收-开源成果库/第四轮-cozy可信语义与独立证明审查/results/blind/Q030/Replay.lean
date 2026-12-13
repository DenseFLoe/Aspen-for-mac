import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c - d; (if ((decide (c < d)) || (v1 == 0#32)) then (let v3 : BitVec 32 := c; v3) else (let v5 : BitVec 32 := d; v5))) = (let v1 : BitVec 32 := d - c; (if (!(decide (d < c)) && !(v1 == 0#32)) then (let v3 : BitVec 32 := c; v3) else (let v5 : BitVec 32 := d; v5))) := by
  bv_check "cert.lrat"
#print axioms result

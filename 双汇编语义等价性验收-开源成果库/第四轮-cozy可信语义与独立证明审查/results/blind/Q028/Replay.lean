import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := a + 1#32; (if (decide (c < d)) then (let v4 : BitVec 32 := 1#32; v4) else (let v6 : BitVec 32 := 0#32; v6)))) = (let v1 : BitVec 32 := d - c; (if (!(decide (d < c)) && !(v1 == 0#32)) then (let v3 : BitVec 32 := 1#32; v3) else (let v5 : BitVec 32 := a ^^^ a; v5))) := by
  bv_check "cert.lrat"
#print axioms result

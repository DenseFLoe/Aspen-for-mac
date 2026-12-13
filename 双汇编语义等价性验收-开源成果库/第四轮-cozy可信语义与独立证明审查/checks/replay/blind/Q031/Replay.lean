import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a - c; (if (decide (a < c)) then (let v3 : BitVec 32 := c; v3) else (let v5 : BitVec 32 := a - d; (if (!(decide (a < d)) && !(v5 == 0#32)) then (let v7 : BitVec 32 := d; v7) else a)))) = (let v1 : BitVec 32 := c - a; (if (!(decide (c < a)) && !(v1 == 0#32)) then (let v3 : BitVec 32 := c; v3) else (let v5 : BitVec 32 := d - a; (if !(decide (d < a)) then a else (let v8 : BitVec 32 := d; v8))))) := by
  bv_check "cert.lrat"
#print axioms result

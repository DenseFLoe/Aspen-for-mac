import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 - 10#32; (let v3 : BitVec 32 := v2 - 5#32; (if (!(decide (v2 < 5#32)) && !(v3 == 0#32)) then (let v5 : BitVec 32 := v2 ^^^ v2; v5) else (let v7 : BitVec 32 := 1#32; v7))))) = (let v1 : BitVec 32 := a ^^^ a; (let v2 : BitVec 32 := c - 10#32; (if (decide (c < 10#32)) then v1 else (let v5 : BitVec 32 := c - 15#32; (if (!(decide (c < 15#32)) && !(v5 == 0#32)) then v1 else (let v8 : BitVec 32 := v1 + 1#32; v8)))))) := by
  bv_check "cert.lrat"
#print axioms result

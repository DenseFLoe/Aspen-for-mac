import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a ^^^ a; (let v2 : BitVec 32 := c &&& 1#32; (if (v2 == 0#32) then (let v4 : BitVec 32 := c &&& 2#32; (if (v4 == 0#32) then v1 else (let v7 : BitVec 32 := v1 ||| 2#32; v7))) else (let v9 : BitVec 32 := v1 ||| 1#32; (let v10 : BitVec 32 := c &&& 2#32; (if (v10 == 0#32) then v9 else (let v13 : BitVec 32 := v9 ||| 2#32; v13))))))) = (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 &&& 3#32; v2)) := by
  bv_check "cert.lrat"
#print axioms result

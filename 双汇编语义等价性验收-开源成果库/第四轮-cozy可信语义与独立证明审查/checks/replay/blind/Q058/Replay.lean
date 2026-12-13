import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := 7#32; (let v3 : BitVec 32 := ~~~v2; (if !(v1 == 0#32) then v3 else (let v6 : BitVec 32 := 0#32; v6))))) = (let v1 : BitVec 32 := c ^^^ d; (if (v1 == 0#32) then (let v3 : BitVec 32 := a ^^^ a; v3) else (let v5 : BitVec 32 := 4294967288#32; v5))) := by
  bv_normalize
#print axioms result

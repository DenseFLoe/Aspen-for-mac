import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 1073741824#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 >>> (31 : Nat); (if !(v1.getLsbD 30) then (let v4 : BitVec 32 := 0#32; v4) else (let v6 : BitVec 32 := 17#32; v6)))) ≠ (let v1 : BitVec 32 := c &&& 2147483648#32; (if (v1 == 0#32) then (let v3 : BitVec 32 := a ^^^ a; v3) else (let v5 : BitVec 32 := 17#32; v5)))) := by
  decide
#print axioms result

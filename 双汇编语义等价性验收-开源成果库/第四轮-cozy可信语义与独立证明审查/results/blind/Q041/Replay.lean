import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 - 4294967280#32; (let v3 : BitVec 32 := v2 - 16#32; (if (!(decide (v2 < 16#32)) && !(v3 == 0#32)) then (let v5 : BitVec 32 := v2 ^^^ v2; v5) else (let v7 : BitVec 32 := 1#32; v7))))) ≠ (let v1 : BitVec 32 := a ^^^ a; (let v2 : BitVec 32 := d - 4294967280#32; (if (decide (d < 4294967280#32)) then v1 else (let v5 : BitVec 32 := v1 + 1#32; v5))))) := by
  decide
#print axioms result

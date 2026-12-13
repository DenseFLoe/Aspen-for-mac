import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 - 1#32; (let v3 : BitVec 32 := v2 &&& c; (if !(v3 == 0#32) then (let v5 : BitVec 32 := v3 ^^^ v3; v5) else (let v7 : BitVec 32 := 1#32; v7))))) ≠ (let v1 : BitVec 32 := c &&& c; (if (v1 == 0#32) then (let v3 : BitVec 32 := a ^^^ a; v3) else (let v5 : BitVec 32 := c; (let v6 : BitVec 32 := v5 - 1#32; (let v7 : BitVec 32 := v6 &&& c; (if !(v7 == 0#32) then (let v9 : BitVec 32 := v7 ^^^ v7; v9) else (let v11 : BitVec 32 := 1#32; v11)))))))) := by
  decide
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 8#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := d &&& 4#32; (if (v2 == 0#32) then (let v4 : BitVec 32 := d &&& 4#32; (if (v4 == 0#32) then v1 else (let v7 : BitVec 32 := v1 - 1#32; v7))) else (let v9 : BitVec 32 := v1 + 1#32; (let v10 : BitVec 32 := d &&& 4#32; (if (v10 == 0#32) then v9 else (let v13 : BitVec 32 := v9 - 1#32; v13))))))) ≠ (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := d &&& 4#32; (if (v2 == 0#32) then (let v4 : BitVec 32 := d &&& 8#32; (if (v4 == 0#32) then v1 else (let v7 : BitVec 32 := v1 - 1#32; v7))) else (let v9 : BitVec 32 := v1 + 1#32; (let v10 : BitVec 32 := d &&& 8#32; (if (v10 == 0#32) then v9 else (let v13 : BitVec 32 := v9 - 1#32; v13)))))))) := by
  decide
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 0#32; let d := 2#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 <<< (31 : Nat); (if (v1.getLsbD 1) then (let v4 : BitVec 32 := 1#32; v4) else (let v6 : BitVec 32 := v2 ^^^ v2; v6)))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 &&& 1#32; v2))) := by
  decide
#print axioms result

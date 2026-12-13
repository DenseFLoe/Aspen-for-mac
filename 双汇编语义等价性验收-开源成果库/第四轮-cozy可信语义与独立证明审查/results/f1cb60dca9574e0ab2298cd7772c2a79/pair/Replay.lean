import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 2863311531#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a <<< (1 : Nat); (let v3 : BitVec 32 := v2 + v1; (let v4 : BitVec 32 := v3 - 1#32; (if !(v4 == 0#32) then v3 else (let v7 : BitVec 32 := v3 + 1#32; v7)))))) ≠ (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a + a; (let v3 : BitVec 32 := v2 + v1; v3)))) := by
  decide
#print axioms result

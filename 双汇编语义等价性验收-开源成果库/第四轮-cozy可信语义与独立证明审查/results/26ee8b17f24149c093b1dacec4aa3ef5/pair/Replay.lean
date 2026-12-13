import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 197132223#32; let c := 0#32; let d := 2147483648#32; (let v1 : BitVec 32 := a <<< (5 : Nat); (if ((a.getLsbD 27) || (v1 == 0#32)) then v1 else (let v4 : BitVec 32 := v1 ^^^ d; v4))) ≠ (let v1 : BitVec 32 := a &&& 2147483648#32; (if !(v1 == 0#32) then (let v3 : BitVec 32 := a <<< (5 : Nat); v3) else (let v5 : BitVec 32 := a <<< (5 : Nat); (if (v5 == 0#32) then v5 else (let v8 : BitVec 32 := v5 ^^^ d; v8)))))) := by
  decide
#print axioms result

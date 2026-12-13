import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 2147483648#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := -v1; (let v3 : BitVec 32 := a - v2; (if !(v3 == 0#32) then a else (let v6 : BitVec 32 := a ^^^ a; v6))))) ≠ (let v1 : BitVec 32 := a &&& a; (if !(v1 == 0#32) then a else (let v4 : BitVec 32 := 0#32; v4)))) := by
  decide
#print axioms result

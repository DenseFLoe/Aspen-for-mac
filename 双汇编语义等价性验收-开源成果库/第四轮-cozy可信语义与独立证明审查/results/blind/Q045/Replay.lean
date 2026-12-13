import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 3#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := ~~~a; (if !(v1 == 0#32) then v2 else (let v5 : BitVec 32 := 3#32; v5)))) ≠ (let v1 : BitVec 32 := c - d; (let v2 : BitVec 32 := a ^^^ 4294967295#32; (if !(v2 == 0#32) then v2 else (let v5 : BitVec 32 := 3#32; v5))))) := by
  decide
#print axioms result

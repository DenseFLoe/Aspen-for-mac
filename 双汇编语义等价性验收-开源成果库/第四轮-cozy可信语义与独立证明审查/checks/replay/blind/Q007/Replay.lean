import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 2147483648#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 - 2147483648#32; (if !(decide (v1 < 2147483648#32)) then v1 else (let v5 : BitVec 32 := ~~~v1; v5)))) ≠ (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 - 2147483648#32; (if (!(decide (v1 < 2147483648#32)) && !(v2 == 0#32)) then v1 else (let v5 : BitVec 32 := ~~~v1; v5))))) := by
  decide
#print axioms result

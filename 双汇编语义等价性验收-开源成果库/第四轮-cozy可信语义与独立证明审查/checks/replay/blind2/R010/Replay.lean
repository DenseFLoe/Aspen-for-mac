import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 1062600479#32; let c := 1062600479#32; let d := 11010048#32; (let v1 : BitVec 32 := a - c; (if ((decide (a < c)) || (v1 == 0#32)) then (let v3 : BitVec 32 := d; v3) else (let v5 : BitVec 32 := d - a; (if (decide (d < a)) then a else (let v8 : BitVec 32 := d; v8))))) ≠ (let v1 : BitVec 32 := a - c; (if (decide (a < c)) then (let v3 : BitVec 32 := d; v3) else (let v5 : BitVec 32 := a - d; (if (!(decide (a < d)) && !(v5 == 0#32)) then a else (let v8 : BitVec 32 := d; v8)))))) := by
  decide
#print axioms result

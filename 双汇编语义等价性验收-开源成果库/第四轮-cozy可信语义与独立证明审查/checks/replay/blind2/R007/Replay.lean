import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 4294967295#32; let c := 4294967295#32; let d := 4294967295#32; (let v1 : BitVec 32 := a - c; (let v2 : BitVec 32 := d &&& d; (if (!false && !(v2 == 0#32)) then a else (let v5 : BitVec 32 := a ^^^ a; v5)))) ≠ (let v1 : BitVec 32 := a - c; (if ((decide (a < c)) || (v1 == 0#32)) then (let v3 : BitVec 32 := 0#32; v3) else (let v5 : BitVec 32 := d &&& d; (if !(v5 == 0#32) then a else (let v8 : BitVec 32 := 0#32; v8)))))) := by
  decide
#print axioms result

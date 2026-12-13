import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 2155905152#32; let d := 4278124286#32; (let v1 : BitVec 32 := d - 4278124286#32; (if !(v1 == 0#32) then a else (let v4 : BitVec 32 := c - 2155905152#32; (if (decide (c < 2155905152#32)) then a else (let v7 : BitVec 32 := ~~~a; v7))))) ≠ (let v1 : BitVec 32 := c - 2155905152#32; (if ((decide (c < 2155905152#32)) || (v1 == 0#32)) then a else (let v4 : BitVec 32 := d ^^^ 4278124286#32; (if !(v4 == 0#32) then a else (let v7 : BitVec 32 := a ^^^ 4294967295#32; v7)))))) := by
  decide
#print axioms result

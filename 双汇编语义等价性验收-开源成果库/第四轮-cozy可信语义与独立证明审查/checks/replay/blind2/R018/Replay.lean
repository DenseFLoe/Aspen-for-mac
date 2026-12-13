import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 2147483648#32; let d := 4294967295#32; (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 &&& 2147483647#32; (let v3 : BitVec 32 := v2 - 2147483647#32; (if !(v3 == 0#32) then v2 else (let v6 : BitVec 32 := v2 ^^^ c; v6))))) ≠ (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 <<< (1 : Nat); (let v3 : BitVec 32 := v2 >>> (1 : Nat); (let v4 : BitVec 32 := d - 2147483647#32; (if !(v4 == 0#32) then v3 else (let v7 : BitVec 32 := v3 ^^^ c; v7))))))) := by
  decide
#print axioms result

import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 295399888#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := v1 >>> (16 : Nat); (let v3 : BitVec 32 := a &&& 65535#32; (let v4 : BitVec 32 := v3 + v2; v4)))) ≠ (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := v1 >>> (16 : Nat); (let v3 : BitVec 32 := a &&& 65535#32; (let v4 : BitVec 32 := v3 ^^^ v2; v4))))) := by
  decide
#print axioms result

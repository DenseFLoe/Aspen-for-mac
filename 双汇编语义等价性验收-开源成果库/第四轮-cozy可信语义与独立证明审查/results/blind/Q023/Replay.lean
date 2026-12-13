import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a >>> (3 : Nat); (let v3 : BitVec 32 := v1 <<< (29 : Nat); (let v4 : BitVec 32 := v2 ||| v3; v4)))) = (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := v1 &&& 7#32; (let v3 : BitVec 32 := v2 <<< (29 : Nat); (let v4 : BitVec 32 := a >>> (3 : Nat); (let v5 : BitVec 32 := v4 ^^^ v3; v5))))) := by
  bv_check "cert.lrat"
#print axioms result

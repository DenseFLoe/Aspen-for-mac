import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a <<< (13 : Nat); (let v3 : BitVec 32 := v1 >>> (19 : Nat); (let v4 : BitVec 32 := v2 ||| v3; v4)))) = (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := a >>> (19 : Nat); (let v3 : BitVec 32 := v1 <<< (13 : Nat); (let v4 : BitVec 32 := v2 ^^^ v3; v4)))) := by
  bv_check "cert.lrat"
#print axioms result

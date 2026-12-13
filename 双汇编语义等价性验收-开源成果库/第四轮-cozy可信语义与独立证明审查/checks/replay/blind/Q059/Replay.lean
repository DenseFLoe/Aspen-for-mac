import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := v1 ^^^ c; (let v3 : BitVec 32 := ~~~a; (let v4 : BitVec 32 := v3 &&& c; (let v5 : BitVec 32 := v4 <<< (1 : Nat); (let v6 : BitVec 32 := v2 - v5; (let v7 : BitVec 32 := v6; v7))))))) = (let v1 : BitVec 32 := a - c; v1) := by
  bv_check "cert.lrat"
#print axioms result

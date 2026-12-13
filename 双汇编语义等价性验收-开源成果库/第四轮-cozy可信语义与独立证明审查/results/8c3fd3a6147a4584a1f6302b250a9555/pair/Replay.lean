import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 2147483647#32; let c := 0#32; let d := 0#32; (let v1 : BitVec 32 := a; (let v2 : BitVec 32 := v1 &&& 1#32; (let v3 : BitVec 32 := BitVec.sshiftRight a 1; (let v4 : BitVec 32 := v3 + v2; v4)))) ≠ (let v1 : BitVec 32 := a + 1#32; (let v2 : BitVec 32 := BitVec.sshiftRight v1 1; v2))) := by
  decide
#print axioms result

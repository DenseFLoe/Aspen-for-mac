import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result : (let a := 0#32; let c := 2147483648#32; let d := 0#32; (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := v1 >>> (1 : Nat); (let v3 : BitVec 32 := c <<< (31 : Nat); (let v4 : BitVec 32 := v2 ||| v3; v4)))) ≠ (let v1 : BitVec 32 := c; (let v2 : BitVec 32 := BitVec.sshiftRight v1 1; (let v3 : BitVec 32 := c <<< (31 : Nat); (let v4 : BitVec 32 := v2 ||| v3; v4))))) := by
  decide
#print axioms result

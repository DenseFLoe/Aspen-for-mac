import Std.Tactic.BVDecide
set_option sat.solver "NO_SOLVER_ALLOWED.exe"
set_option autoImplicit false
set_option linter.unusedVariables false
set_option maxHeartbeats 2400000
theorem result (a c d : BitVec 32) : (let v1 : BitVec 32 := d; (let v2 : BitVec 32 := v1 ^^^ c; (let v3 : BitVec 32 := v2 &&& 65535#32; (let v4 : BitVec 32 := v3 ^^^ c; v4)))) = (let v1 : BitVec 32 := c &&& 4294901760#32; (let v2 : BitVec 32 := d; (let v3 : BitVec 32 := v2 &&& 65535#32; (let v4 : BitVec 32 := v3 ||| v1; v4)))) := by
  bv_check "cert.lrat"
#print axioms result

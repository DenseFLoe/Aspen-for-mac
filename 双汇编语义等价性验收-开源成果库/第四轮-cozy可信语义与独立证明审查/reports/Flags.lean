import Std.Tactic.BVDecide
set_option autoImplicit false
set_option maxHeartbeats 2400000
-- Standalone correspondence obligations. No import of cozy or code from an exam.
theorem result (x y : BitVec 32) :
  decide ((x + y) < x) = (x.zeroExtend 33 + y.zeroExtend 33).getLsbD 32 := by
  bv_decide
theorem borrow (x y : BitVec 32) :
  decide (x < y) = (x.zeroExtend 33 - y.zeroExtend 33).getLsbD 32 := by
  bv_decide
theorem zfcmp (x y : BitVec 32) : ((x - y) == 0#32) = (x == y) := by
  bv_decide
theorem ja (x y : BitVec 32) :
  (!(decide (x < y)) && !((x - y) == 0#32)) = decide (y < x) := by
  bv_decide
theorem jbe (x y : BitVec 32) :
  (decide (x < y) || ((x - y) == 0#32)) = decide (x ≤ y) := by
  bv_decide
theorem negCF (x : BitVec 32) :
  (!(x == 0#32)) = (0#33 - x.zeroExtend 33).getLsbD 32 := by
  bv_decide
#print axioms result
#print axioms borrow
#print axioms zfcmp
#print axioms ja
#print axioms jbe
#print axioms negCF

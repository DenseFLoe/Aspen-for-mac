import Std.Tactic.BVDecide
set_option autoImplicit false
theorem result (a c d : BitVec 32) :
   (let x := c + d; if (decide (x < c)) then 1#32 else 0#32) = (if (decide ((~~~c) < d)) then 1#32 else 0#32) := by
  bv_decide?
#print axioms result

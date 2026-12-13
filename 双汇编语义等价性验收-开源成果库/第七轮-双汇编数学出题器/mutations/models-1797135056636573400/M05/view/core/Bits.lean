import Sem
namespace R7
open ZellicX86
-- Compare the R6 status functions with independent width/signedness tests.
theorem carry (x y : W) : carryAdd x y false = decide (x + y < x) := by
  simp [carryAdd,BitVec.lt_def,BitVec.toNat_add]
  omega
theorem borrow (x y : W) : borrowSub x y false = decide (x - y > x) := by
  simp [borrowSub,BitVec.lt_def,BitVec.toNat_sub]
  omega
theorem halfCarry (x y : W) : auxAdd x y false =
    decide ((x+y).toNat % 16 < x.toNat % 16) := by
  simp [auxAdd,BitVec.toNat_add]
  omega
theorem halfBorrow (x y : W) : auxSub x y false =
    decide ((x-y).toNat % 16 > x.toNat % 16) := by
  simp [auxSub,BitVec.toNat_sub]
  omega
theorem ofAdd (x y : W) : overflowAdd x y (x+y) =
    decide (x.toInt + y.toInt < -(2^31) ∨ x.toInt + y.toInt ≥ 2^31) := by
  apply Bool.eq_iff_iff.mpr
  simp [overflowAdd,BitVec.msb_eq_decide,BitVec.toInt,BitVec.toNat_add]
  omega
theorem ofSub (x y : W) : overflowSub x y (x-y) =
    decide (x.toInt - y.toInt < -(2^31) ∨ x.toInt - y.toInt ≥ 2^31) := by
  apply Bool.eq_iff_iff.mpr
  simp [overflowSub,BitVec.msb_eq_decide,BitVec.toInt,BitVec.toNat_sub]
  omega
-- No accepted body reads AF or uses any flag as a register input.
theorem gprIndependent (l : List I) (b e : Bank) (u v : Nat → Bool) (h : b.g = e.g) :
    (run l b u).g = (run l e v).g := by
  induction l generalizing b e u v with
  | nil => exact h
  | cons i is ih =>
    simp only [run]
    apply ih
    rcases i with ⟨o,dst,src⟩
    cases o <;> simp only [step,h,arithmetic,logic]
#print axioms carry
#print axioms borrow
#print axioms halfCarry
#print axioms halfBorrow
#print axioms ofAdd
#print axioms ofSub
#print axioms gprIndependent
end R7

import Std
/- Conditional closure for a finite dispatch model. No x86 decode theorem is assumed proved here. -/
namespace R13
def slot (k x : Nat) : Fin (2^k) :=
  ⟨x &&& (2^k - 1), by
    rw [Nat.and_two_pow_sub_one_eq_mod]
    exact Nat.mod_lt _ (Nat.pow_pos (by decide))⟩

theorem allSlots (k : Nat) (i : Fin (2^k)) : slot k i.val = i := by
  apply Fin.ext
  exact (Nat.and_two_pow_sub_one_eq_mod i.val k).trans (Nat.mod_eq_of_lt i.isLt)

theorem maskExact (k : Nat) (small : 2^k ≤ 2^32)
    (table : Fin (2^k) → Nat) (target : Nat) :
    (∃ x : Nat, x < 2^32 ∧ table (slot k x) = target) ↔
    ∃ i : Fin (2^k), table i = target := by
  constructor
  · rintro ⟨x,_,hx⟩
    exact ⟨slot k x,hx⟩
  · rintro ⟨i,hi⟩
    exact ⟨i.val, Nat.lt_of_lt_of_le i.isLt small, by rw [allSlots]; exact hi⟩

theorem guardExact (n : Nat) (small : n ≤ 2^32) (table : Fin n → Nat) (target : Nat) :
    (∃ x : Nat, x < 2^32 ∧ ∃ h : x < n, table ⟨x,h⟩ = target) ↔
    ∃ i : Fin n, table i = target := by
  constructor
  · rintro ⟨x,_,h,hx⟩
    exact ⟨⟨x,h⟩,hx⟩
  · rintro ⟨i,hi⟩
    exact ⟨i.val, Nat.lt_of_lt_of_le i.isLt small, i.isLt, hi⟩

variable {State Point : Type}
inductive Reaches (step : State → State → Prop) (root : State → Prop) : State → Prop
  | entry {x} : root x → Reaches step root x
  | next {x y} : Reaches step root x → step x y → Reaches step root y

-- Even an infinite run has only reachable finite-prefix endpoints.
-- "listed" can include exceptional states; proving the premises is a separate task.
theorem allPrefixes (step : State → State → Prop) (root : State → Prop)
    (atPC : State → Point) (listed : Point → Prop)
    (starts : ∀ s, root s → listed (atPC s))
    (closed : ∀ s t, listed (atPC s) → step s t → listed (atPC t))
    (s : State) (hs : Reaches step root s) : listed (atPC s) := by
  induction hs with
  | entry h => exact starts _ h
  | next _ trans ih => exact closed _ _ ih trans

#print axioms maskExact
#print axioms guardExact
#print axioms allPrefixes
end R13

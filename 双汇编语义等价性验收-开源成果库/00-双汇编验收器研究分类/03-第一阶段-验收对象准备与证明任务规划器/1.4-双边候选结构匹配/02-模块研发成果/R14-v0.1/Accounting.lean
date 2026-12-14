import Std
/- A relational handoff contract. No assumption about the accuracy of a candidate.
   This is an abstract proof, not a theorem about the Python implementation or an ISA. -/
namespace R14
variable {U C X : Type}
def proposed (enabled : C → Prop) (member : C → U → Prop) (u : U) : Prop :=
  ∃ c, enabled c ∧ member c u
def unmatched (domain : U → Prop) (enabled : C → Prop) (member : C → U → Prop) (u : U) : Prop :=
  domain u ∧ ¬proposed enabled member u
def handoff (domain : U → Prop) (enabled : C → Prop) (member : C → U → Prop) (u : U) : Prop :=
  (domain u ∧ proposed enabled member u) ∨ unmatched domain enabled member u

theorem exactlyDomain (d : U → Prop) (a : C → Prop) (m : C → U → Prop) (u : U) :
    handoff d a m u ↔ d u := by
  constructor
  · rintro (⟨h,_⟩ | ⟨h,_⟩) <;> exact h
  · intro h
    by_cases hp : proposed a m u
    · exact Or.inl ⟨h,hp⟩
    · exact Or.inr ⟨h,hp⟩

theorem separate (d : U → Prop) (a : C → Prop) (m : C → U → Prop) (u : U)
    (h : unmatched d a m u) : ¬proposed a m u := h.2

theorem unchanged (d : U → Prop) (a b : C → Prop) (m n : C → U → Prop) (u : U) :
    handoff d a m u ↔ handoff d b n u :=
  (exactlyDomain d a m u).trans (exactlyDomain d b n u).symm

-- If all raw obligations had been independently assigned to units, restricting the
-- candidate relation alone cannot remove their owners from this exact handoff.
theorem allOwners (d : U → Prop) (a : C → Prop) (m : C → U → Prop)
    (pending : X → Prop) (owns : U → X → Prop)
    (prior : ∀ x, pending x → ∃ u, d u ∧ owns u x)
    (x : X) (h : pending x) : ∃ u, handoff d a m u ∧ owns u x := by
  obtain ⟨u,hu,ho⟩ := prior x h
  exact ⟨u,(exactlyDomain d a m u).mpr hu,ho⟩

-- One input, two possible observations on A. Equality on the shared normal
-- observation covers the whole input set while missing A's second outcome.
def left (_ : Unit) (_ : Bool) : Prop := True
def right (_ : Unit) (o : Bool) : Prop := o = false
theorem inputCoverInsufficient :
    (∀ i : Unit, ∃ k, left i k ∧ right i k) ∧
    ¬(∀ i k, left i k → right i k) := by
  constructor
  · intro i
    exact ⟨false,True.intro,rfl⟩
  · intro h
    have bad : true = false := h () true True.intro
    cases bad

#print axioms exactlyDomain
#print axioms separate
#print axioms unchanged
#print axioms allOwners
#print axioms inputCoverInsufficient
end R14

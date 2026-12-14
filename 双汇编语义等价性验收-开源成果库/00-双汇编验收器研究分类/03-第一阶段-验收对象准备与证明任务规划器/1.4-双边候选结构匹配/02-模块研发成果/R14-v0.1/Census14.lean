import Std
namespace Census14

def packed (scope allUnits members unmatched : List Nat) : Bool :=
  decide (scope = allUnits) &&
  members.all (fun u => decide (u ∈ scope)) &&
  decide (unmatched = scope.filter (fun u => decide (u ∉ members)))

theorem remains {scope sent members unmatched : List Nat}
    (good : packed scope sent members unmatched = true) {u : Nat} (hu : u ∈ scope) :
    u ∈ sent ∧ (u ∈ unmatched ↔ u ∉ members) := by
  unfold packed at good
  obtain ⟨l,r⟩ := Bool.and_eq_true_iff.mp good
  have he : scope = sent := of_decide_eq_true (Bool.and_eq_true_iff.mp l).1
  have hf : unmatched = scope.filter (fun x => decide (x ∉ members)) := of_decide_eq_true r
  exact ⟨by rw [← he]; exact hu, by rw [hf]; simp [hu]⟩

theorem wellFormed {scope sent members unmatched : List Nat}
    (good : packed scope sent members unmatched = true) {u : Nat} (hu : u ∈ members) :
    u ∈ scope := by
  unfold packed at good
  obtain ⟨l,_⟩ := Bool.and_eq_true_iff.mp good
  exact of_decide_eq_true (List.all_eq_true.mp (Bool.and_eq_true_iff.mp l).2 _ hu)

#print axioms remains
#print axioms wellFormed
end Census14

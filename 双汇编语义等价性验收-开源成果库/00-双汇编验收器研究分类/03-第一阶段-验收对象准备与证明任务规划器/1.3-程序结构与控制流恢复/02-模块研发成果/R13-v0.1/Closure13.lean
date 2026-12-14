import Std

/- Finite control inventory and conditional reachability.  The abstract edge IDs
   must be supplied from separately checked entry / instruction data. -/
namespace Closure13
structure Edge where
  src : Nat
  tag : Nat
  dst : Nat
  deriving DecidableEq, Repr

def checked (roots nodes : List Nat) (required offered pending : List Edge) : Bool :=
  roots.all (fun r => decide (r ∈ nodes)) &&
  required.all (fun e => decide (e ∈ offered) && decide (e.dst ∈ nodes ∨ e ∈ pending))

inductive Prefix (roots : List Nat) (required pending : List Edge) : Nat → Prop
  | start {p} : p ∈ roots → Prefix roots required pending p
  | step {e} : Prefix roots required pending e.src → e ∈ required → e ∉ pending →
      Prefix roots required pending e.dst

theorem usable {rs ns : List Nat} {es shown openEdges : List Edge}
    (valid : checked rs ns es shown openEdges = true) (e : Edge) (he : e ∈ es) :
    e ∈ shown ∧ (e.dst ∈ ns ∨ e ∈ openEdges) := by
  unfold checked at valid
  have h := List.all_eq_true.mp (Bool.and_eq_true_iff.mp valid).2 e he
  obtain ⟨l,r⟩ := Bool.and_eq_true_iff.mp h
  exact ⟨of_decide_eq_true l,of_decide_eq_true r⟩

theorem beforePending {rs ns : List Nat} {es shown openEdges : List Edge}
    (valid : checked rs ns es shown openEdges = true) {p : Nat}
    (h : Prefix rs es openEdges p) : p ∈ ns := by
  induction h with
  | start hr =>
    unfold checked at valid
    exact of_decide_eq_true (List.all_eq_true.mp (Bool.and_eq_true_iff.mp valid).1 _ hr)
  | step _ he hp _ =>
    exact Or.resolve_right (usable valid _ he).2 hp

-- Stronger property for the tiny supplied instances only. A listed open edge
-- is real work still to do, even when a guessed destination exists.
def exactInventory (roots nodes : List Nat) (required offered pending expectedPending : List Edge) : Bool :=
  checked roots nodes required offered pending &&
  decide (offered = required) && decide (pending = expectedPending)

#print axioms usable
#print axioms beforePending
end Closure13

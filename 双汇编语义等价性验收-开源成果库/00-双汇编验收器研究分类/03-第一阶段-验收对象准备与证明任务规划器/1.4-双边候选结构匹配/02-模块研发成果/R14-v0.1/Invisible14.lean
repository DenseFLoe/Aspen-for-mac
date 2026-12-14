import Std
/- Theorems about the evidence available to a matcher. Concrete input construction,
   the choice of visible fields and source roles are external assumptions. -/
namespace Invisible14
variable {World Evidence L R : Type}
theorem notUnique (observe : World → Evidence) (role : World → L → R)
    (x y : World) (a : L) (same : observe x = observe y)
    (diff : role x a ≠ role y a) :
    ¬ ∃ choose : Evidence → L → R, ∀ w l, choose (observe w) l = role w l := by
  rintro ⟨choose, correct⟩
  apply diff
  exact (correct x a).symm.trans ((congrArg (fun z => choose z a) same).trans (correct y a))

theorem keepAlternatives (observe : World → Evidence) (role : World → L → R)
    (possible : Evidence → L → R → Prop)
    (all : ∀ w a, possible (observe w) a (role w a))
    (v : Evidence) (a : L) (b : R)
    (witness : ∃ w, observe w = v ∧ role w a = b) : possible v a b := by
  obtain ⟨w, rfl, rfl⟩ := witness
  exact all w a

-- Abstract the three source positions other than A by 0,1,2.
-- Each choice lists the destination *position* of each source in B,C,D order.
def placements : List (List Nat) :=
  [[0,1,2], [0,2,1], [1,0,2], [2,0,1], [1,2,0], [2,1,0]]

def occupies (x : List Nat) (a b : Nat) : Bool := x[a]? == some b

theorem allNine : [0,1,2].all (fun a => [0,1,2].all (fun b =>
         (placements.filter (fun f => occupies f a b)).length == 2)) = true := by decide

def hits (guess actual : List Nat) : Nat :=
  (([0,1,2] : List Nat).filter (fun i => guess[i]? == actual[i]?)).length

theorem sixChoices : placements.all (fun guess =>
    (placements.map (hits guess)).sum == 6 &&
    (placements.filter (fun actual => hits guess actual == 3)).length == 1) = true := by decide

#print axioms notUnique
#print axioms keepAlternatives
#print axioms allNine
#print axioms sixChoices
end Invisible14

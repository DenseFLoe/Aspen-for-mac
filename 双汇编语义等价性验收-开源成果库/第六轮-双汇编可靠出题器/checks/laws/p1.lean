import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Partition
-- Positions partition the original byte string into exactly n positive slices.
inductive Covers : Nat → Nat → Nat → Tape → Prop where
  | empty (p) : Covers p p 0 []
  | step {p e n t} (i : Inst) (h : i.len > 0) (r : Covers (p+i.len) e n t) :
    Covers p e (n+1) ((p,i)::t)

theorem consumed (n p : Nat) (bs : Bytes) (t : Tape)
    (h : Sheet.parse n p bs = some t) : Covers p (p+bs.length) n t := by
  induction n generalizing p bs t with
  | zero =>
    cases bs <;> simp [Sheet.parse] at h
    subst t
    exact .empty p
  | succ n ih =>
    rw [Sheet.parse] at h
    cases hd : decode features (fun j => bs[j]?) with
    | ok i =>
      rw [hd] at h
      by_cases bad : i.len = 0 ∨ bs.length < i.len
      · simp [bad] at h
      simp only [if_neg bad] at h
      cases hn : Sheet.parse n (p+i.len) (bs.drop i.len) with
      | none => simp [hn] at h
      | some rest =>
        simp [hn] at h
        subst t
        refine .step i (by omega) ?_
        have tail := ih (p+i.len) _ rest hn
        rw [List.length_drop] at tail
        rw [show p + i.len + (bs.length-i.len) = p+bs.length by omega] at tail
        exact tail
    | _ => simp [hd] at h

theorem terminalStops (k : Kind) (im : Image) (p : Profile) (e : Exit) (s : State) :
    ¬ ∃ y, Sheet.next k im p (.terminal e s) y := by
  simp [Sheet.next]

theorem noInfiniteFromTerminal (k : Kind) (im : Image) (p : Profile) (e : Exit) (s : State) :
    ¬ behavior im (Sheet.next k im p) (.terminal e s) .diverges := by
  rintro ⟨f,h,r⟩
  have a := r 0
  rw [h] at a
  exact terminalStops k im p e s ⟨_,a⟩
#print axioms consumed
#print axioms terminalStops
#print axioms noInfiniteFromTerminal
end Partition

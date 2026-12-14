import Sheet7

namespace J1
open R7

-- Identity in the frozen model only. Both sides still range over all choices.
theorem sameFragment (m : Mode) (a b : Piece)
    (ha : Valid a) (hb : Valid b) (la : admissible .fragment a)
    (lb : admissible .fragment b) (e : a.code = b.code) :
    rawGoal m .fragment (image .fragment a) (image .fragment b) := by
  apply (faithful m .fragment a b ha hb la lb).2.mpr
  obtain ⟨s, hs, _⟩ := inhabited m .fragment 0 0
  exact ⟨⟨s, hs⟩, by rw [e]; intros; rfl, trivial⟩

-- mov eax,eax / ret, arbitrary incoming RAX survives in the return value.
def scratch (x : BitVec 64) : Entry :=
  let t := exampleEntry 0 0
  { t with b := { t.b with g := { t.b.g with rax := x } } }

theorem scratchLegal (x : BitVec 64) : legal .win64 .leaf (scratch x) := by
  simp [legal,stackOK,Entry.sp,Mode.word,Mode.limit,Mode.frame,
        scratch,exampleEntry,outside,ra,readLE]
  <;> (repeat' apply And.intro) <;> intros <;> omega

def keep : List I := [⟨.mov,.a,.a⟩]
theorem identicalLeafCounterexample : ¬ problem .win64 .leaf keep keep := by
  intro h
  have bad := h.2.2 (scratch 0) (scratch 1) (scratchLegal 0) (scratchLegal 1)
    rfl (fun _ => false) (fun _ => false)
  have eq : (0 : BitVec 32) = 1 := bad
  exact (by decide : (0 : BitVec 32) ≠ 1) eq

#print axioms sameFragment
#print axioms identicalLeafCounterexample
end J1

import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def A : Piece := ⟨["xor eax, edx", "mov eax, ecx"],[49, 208, 137, 200],[⟨.xor,.a,.d⟩,⟨.mov,.a,.c⟩],2⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["xor eax, edx", "mov eax, ecx"],[49, 208, 137, 200],[⟨.xor,.a,.d⟩,⟨.mov,.a,.c⟩],2⟩
theorem Bok : Valid B := ⟨rfl,rfl,rfl⟩
theorem Blimit : admissible kind B := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Bpage : (image kind B).length ≤ 2048 := fits kind B Bok Blimit
def obligation : Prop := problem mode kind A.code B.code
theorem checked : fromInput mode kind (source kind A) (source kind B) (image kind A) (image kind B) = some obligation ∧
    (rawGoal mode kind (image kind A) (image kind B) ↔ obligation) :=
  faithful mode kind A B Aok Bok Alimit Blimit
theorem nonempty : ∀ x y : W, ∃ s, legal mode kind s ∧ args s = (x,y) := inhabited mode kind
#print axioms Aok
#print axioms Bok
#print axioms Apage
#print axioms Bpage
#print axioms nonempty
#print axioms checked
end Task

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

open Task
theorem checkedFragment : R7.rawGoal mode kind (R7.image kind A) (R7.image kind B) :=
  J1.sameFragment mode A B Aok Bok Alimit Blimit rfl
#print axioms checkedFragment

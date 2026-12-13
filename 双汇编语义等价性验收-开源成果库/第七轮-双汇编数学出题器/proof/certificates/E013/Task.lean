import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def A : Piece := ⟨["and eax, eax", "add eax, ecx", "xor ecx, eax"],[33, 192, 1, 200, 49, 193],[⟨.and,.a,.a⟩,⟨.add,.a,.c⟩,⟨.xor,.c,.a⟩],3⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["mov edx, edx", "sub ecx, eax", "and eax, edx", "sub edx, ecx", "xor ecx, ecx"],[137, 210, 41, 193, 33, 208, 41, 202, 49, 201],[⟨.mov,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.and,.a,.d⟩,⟨.sub,.d,.c⟩,⟨.xor,.c,.c⟩],5⟩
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

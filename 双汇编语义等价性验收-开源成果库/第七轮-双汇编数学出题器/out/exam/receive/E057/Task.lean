import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def A : Piece := ⟨["and eax, ecx", "sub ecx, eax", "add edx, eax"],[33, 200, 41, 193, 1, 194],[⟨.and,.a,.c⟩,⟨.sub,.c,.a⟩,⟨.add,.d,.a⟩],3⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["xor eax, edx", "or eax, eax", "xor edx, ecx", "mov ecx, eax", "xor edx, edx"],[49, 208, 9, 192, 49, 202, 137, 193, 49, 210],[⟨.xor,.a,.d⟩,⟨.or,.a,.a⟩,⟨.xor,.d,.c⟩,⟨.mov,.c,.a⟩,⟨.xor,.d,.d⟩],5⟩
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

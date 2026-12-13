import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .leaf
def A : Piece := ⟨["mov eax, eax", "and edx, eax", "or eax, edx", "and eax, ecx", "sub ecx, edx", "xor edx, ecx", "mov edx, eax", "xor eax, eax", "and ecx, eax", "sub ecx, eax", "xor eax, edx", "mov ecx, eax", "add eax, eax", "xor edx, eax", "or edx, ecx"],[137, 192, 33, 194, 9, 208, 33, 200, 41, 209, 49, 202, 137, 194, 49, 192, 33, 193, 41, 193, 49, 208, 137, 193, 1, 192, 49, 194, 9, 202],[⟨.mov,.a,.a⟩,⟨.and,.d,.a⟩,⟨.or,.a,.d⟩,⟨.and,.a,.c⟩,⟨.sub,.c,.d⟩,⟨.xor,.d,.c⟩,⟨.mov,.d,.a⟩,⟨.xor,.a,.a⟩,⟨.and,.c,.a⟩,⟨.sub,.c,.a⟩,⟨.xor,.a,.d⟩,⟨.mov,.c,.a⟩,⟨.add,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.or,.d,.c⟩],15⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["or eax, ecx", "sub edx, ecx", "and edx, eax", "xor edx, ecx", "xor ecx, eax", "add ecx, ecx", "xor ecx, edx", "or eax, eax", "or edx, ecx", "add edx, eax", "xor edx, eax", "mov edx, eax", "or eax, edx", "and eax, edx", "xor edx, edx", "add eax, edx"],[9, 200, 41, 202, 33, 194, 49, 202, 49, 193, 1, 201, 49, 209, 9, 192, 9, 202, 1, 194, 49, 194, 137, 194, 9, 208, 33, 208, 49, 210, 1, 208],[⟨.or,.a,.c⟩,⟨.sub,.d,.c⟩,⟨.and,.d,.a⟩,⟨.xor,.d,.c⟩,⟨.xor,.c,.a⟩,⟨.add,.c,.c⟩,⟨.xor,.c,.d⟩,⟨.or,.a,.a⟩,⟨.or,.d,.c⟩,⟨.add,.d,.a⟩,⟨.xor,.d,.a⟩,⟨.mov,.d,.a⟩,⟨.or,.a,.d⟩,⟨.and,.a,.d⟩,⟨.xor,.d,.d⟩,⟨.add,.a,.d⟩],16⟩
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

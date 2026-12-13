import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .leaf
def A : Piece := ⟨["and edx, edx", "mov eax, eax", "and eax, edx", "or edx, edx", "or eax, eax", "xor eax, ecx", "sub ecx, edx", "xor eax, edx", "mov ecx, ecx", "sub eax, edx", "mov ecx, eax", "xor edx, ecx", "add ecx, ecx", "xor eax, eax", "xor ecx, edx"],[33, 210, 137, 192, 33, 208, 9, 210, 9, 192, 49, 200, 41, 209, 49, 208, 137, 201, 41, 208, 137, 193, 49, 202, 1, 201, 49, 192, 49, 209],[⟨.and,.d,.d⟩,⟨.mov,.a,.a⟩,⟨.and,.a,.d⟩,⟨.or,.d,.d⟩,⟨.or,.a,.a⟩,⟨.xor,.a,.c⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.d⟩,⟨.mov,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.mov,.c,.a⟩,⟨.xor,.d,.c⟩,⟨.add,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.xor,.c,.d⟩],15⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["mov edx, eax", "add ecx, eax", "mov eax, eax", "xor ecx, eax", "xor eax, eax", "add eax, edx", "mov edx, ecx", "mov ecx, ecx", "sub edx, ecx", "mov eax, edx", "and eax, edx", "or edx, ecx", "and edx, ecx", "xor edx, eax", "or eax, ecx", "add eax, ecx"],[137, 194, 1, 193, 137, 192, 49, 193, 49, 192, 1, 208, 137, 202, 137, 201, 41, 202, 137, 208, 33, 208, 9, 202, 33, 202, 49, 194, 9, 200, 1, 200],[⟨.mov,.d,.a⟩,⟨.add,.c,.a⟩,⟨.mov,.a,.a⟩,⟨.xor,.c,.a⟩,⟨.xor,.a,.a⟩,⟨.add,.a,.d⟩,⟨.mov,.d,.c⟩,⟨.mov,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.and,.a,.d⟩,⟨.or,.d,.c⟩,⟨.and,.d,.c⟩,⟨.xor,.d,.a⟩,⟨.or,.a,.c⟩,⟨.add,.a,.c⟩],16⟩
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

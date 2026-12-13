import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .leaf
def A : Piece := ⟨["add eax, ecx", "xor ecx, eax", "xor ecx, ecx", "sub eax, edx", "xor eax, ecx", "and eax, edx", "xor eax, eax", "add edx, edx", "sub ecx, eax", "sub edx, eax", "or eax, edx", "or eax, ecx", "sub eax, ecx", "or edx, ecx", "add eax, eax", "mov ecx, ecx", "xor eax, edx", "add edx, ecx", "mov ecx, edx", "xor edx, edx", "mov edx, ecx", "or edx, edx", "add edx, eax", "mov edx, edx", "add ecx, edx", "and eax, ecx", "or ecx, ecx", "and eax, eax", "sub edx, edx", "xor ecx, edx"],[1, 200, 49, 193, 49, 201, 41, 208, 49, 200, 33, 208, 49, 192, 1, 210, 41, 193, 41, 194, 9, 208, 9, 200, 41, 200, 9, 202, 1, 192, 137, 201, 49, 208, 1, 202, 137, 209, 49, 210, 137, 202, 9, 210, 1, 194, 137, 210, 1, 209, 33, 200, 9, 201, 33, 192, 41, 210, 49, 209],[⟨.add,.a,.c⟩,⟨.xor,.c,.a⟩,⟨.xor,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.xor,.a,.c⟩,⟨.and,.a,.d⟩,⟨.xor,.a,.a⟩,⟨.add,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.sub,.d,.a⟩,⟨.or,.a,.d⟩,⟨.or,.a,.c⟩,⟨.sub,.a,.c⟩,⟨.or,.d,.c⟩,⟨.add,.a,.a⟩,⟨.mov,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.add,.d,.c⟩,⟨.mov,.c,.d⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.c⟩,⟨.or,.d,.d⟩,⟨.add,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.add,.c,.d⟩,⟨.and,.a,.c⟩,⟨.or,.c,.c⟩,⟨.and,.a,.a⟩,⟨.sub,.d,.d⟩,⟨.xor,.c,.d⟩],30⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["or edx, eax", "mov ecx, edx", "sub edx, eax", "sub ecx, edx", "or edx, edx", "and ecx, edx", "or edx, ecx", "and eax, ecx", "mov eax, eax", "xor edx, ecx", "and edx, eax", "sub edx, edx", "sub eax, ecx", "mov eax, ecx", "add edx, edx", "or ecx, eax", "mov ecx, ecx", "add edx, eax", "sub ecx, eax", "mov edx, eax", "mov edx, edx", "and eax, edx", "xor ecx, ecx", "or ecx, edx", "add ecx, eax", "and edx, edx", "and edx, ecx", "add edx, ecx", "or ecx, ecx", "add eax, edx", "sub edx, ecx", "add eax, ecx"],[9, 194, 137, 209, 41, 194, 41, 209, 9, 210, 33, 209, 9, 202, 33, 200, 137, 192, 49, 202, 33, 194, 41, 210, 41, 200, 137, 200, 1, 210, 9, 193, 137, 201, 1, 194, 41, 193, 137, 194, 137, 210, 33, 208, 49, 201, 9, 209, 1, 193, 33, 210, 33, 202, 1, 202, 9, 201, 1, 208, 41, 202, 1, 200],[⟨.or,.d,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.a⟩,⟨.sub,.c,.d⟩,⟨.or,.d,.d⟩,⟨.and,.c,.d⟩,⟨.or,.d,.c⟩,⟨.and,.a,.c⟩,⟨.mov,.a,.a⟩,⟨.xor,.d,.c⟩,⟨.and,.d,.a⟩,⟨.sub,.d,.d⟩,⟨.sub,.a,.c⟩,⟨.mov,.a,.c⟩,⟨.add,.d,.d⟩,⟨.or,.c,.a⟩,⟨.mov,.c,.c⟩,⟨.add,.d,.a⟩,⟨.sub,.c,.a⟩,⟨.mov,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.and,.a,.d⟩,⟨.xor,.c,.c⟩,⟨.or,.c,.d⟩,⟨.add,.c,.a⟩,⟨.and,.d,.d⟩,⟨.and,.d,.c⟩,⟨.add,.d,.c⟩,⟨.or,.c,.c⟩,⟨.add,.a,.d⟩,⟨.sub,.d,.c⟩,⟨.add,.a,.c⟩],32⟩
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

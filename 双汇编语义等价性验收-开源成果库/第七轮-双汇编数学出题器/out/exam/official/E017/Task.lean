import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .leaf
def A : Piece := ⟨["and edx, edx", "xor edx, eax", "sub edx, edx", "and eax, eax", "xor ecx, edx", "add eax, eax", "add edx, ecx", "and eax, edx", "mov eax, eax", "sub ecx, ecx", "add eax, ecx", "or eax, eax", "mov ecx, edx", "sub ecx, eax", "xor edx, edx", "add ecx, eax", "xor edx, ecx", "and ecx, edx", "mov edx, ecx", "sub eax, eax", "mov edx, edx", "sub eax, edx", "or ecx, eax", "or edx, ecx", "add edx, edx", "and ecx, ecx", "and edx, eax", "add ecx, edx", "and edx, ecx", "xor ecx, eax"],[33, 210, 49, 194, 41, 210, 33, 192, 49, 209, 1, 192, 1, 202, 33, 208, 137, 192, 41, 201, 1, 200, 9, 192, 137, 209, 41, 193, 49, 210, 1, 193, 49, 202, 33, 209, 137, 202, 41, 192, 137, 210, 41, 208, 9, 193, 9, 202, 1, 210, 33, 201, 33, 194, 1, 209, 33, 202, 49, 193],[⟨.and,.d,.d⟩,⟨.xor,.d,.a⟩,⟨.sub,.d,.d⟩,⟨.and,.a,.a⟩,⟨.xor,.c,.d⟩,⟨.add,.a,.a⟩,⟨.add,.d,.c⟩,⟨.and,.a,.d⟩,⟨.mov,.a,.a⟩,⟨.sub,.c,.c⟩,⟨.add,.a,.c⟩,⟨.or,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.add,.c,.a⟩,⟨.xor,.d,.c⟩,⟨.and,.c,.d⟩,⟨.mov,.d,.c⟩,⟨.sub,.a,.a⟩,⟨.mov,.d,.d⟩,⟨.sub,.a,.d⟩,⟨.or,.c,.a⟩,⟨.or,.d,.c⟩,⟨.add,.d,.d⟩,⟨.and,.c,.c⟩,⟨.and,.d,.a⟩,⟨.add,.c,.d⟩,⟨.and,.d,.c⟩,⟨.xor,.c,.a⟩],30⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["add ecx, ecx", "sub eax, eax", "sub eax, ecx", "mov eax, edx", "or eax, ecx", "sub edx, eax", "add eax, ecx", "and ecx, edx", "sub ecx, ecx", "and eax, edx", "mov ecx, ecx", "and edx, ecx", "and eax, eax", "mov edx, edx", "or ecx, ecx", "add edx, eax", "xor eax, eax", "or edx, ecx", "xor ecx, ecx", "xor ecx, eax", "mov eax, eax", "mov edx, eax", "add eax, eax", "sub eax, edx", "add ecx, edx", "or eax, edx", "add edx, ecx", "xor edx, edx", "mov edx, ecx", "or edx, eax", "sub edx, ecx", "sub ecx, edx"],[1, 201, 41, 192, 41, 200, 137, 208, 9, 200, 41, 194, 1, 200, 33, 209, 41, 201, 33, 208, 137, 201, 33, 202, 33, 192, 137, 210, 9, 201, 1, 194, 49, 192, 9, 202, 49, 201, 49, 193, 137, 192, 137, 194, 1, 192, 41, 208, 1, 209, 9, 208, 1, 202, 49, 210, 137, 202, 9, 194, 41, 202, 41, 209],[⟨.add,.c,.c⟩,⟨.sub,.a,.a⟩,⟨.sub,.a,.c⟩,⟨.mov,.a,.d⟩,⟨.or,.a,.c⟩,⟨.sub,.d,.a⟩,⟨.add,.a,.c⟩,⟨.and,.c,.d⟩,⟨.sub,.c,.c⟩,⟨.and,.a,.d⟩,⟨.mov,.c,.c⟩,⟨.and,.d,.c⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.d⟩,⟨.or,.c,.c⟩,⟨.add,.d,.a⟩,⟨.xor,.a,.a⟩,⟨.or,.d,.c⟩,⟨.xor,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.mov,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.add,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.add,.c,.d⟩,⟨.or,.a,.d⟩,⟨.add,.d,.c⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.c⟩,⟨.or,.d,.a⟩,⟨.sub,.d,.c⟩,⟨.sub,.c,.d⟩],32⟩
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

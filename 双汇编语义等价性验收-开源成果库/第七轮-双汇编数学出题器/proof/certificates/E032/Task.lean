import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def A : Piece := ⟨["mov edx, ecx", "xor eax, eax", "and eax, eax", "add ecx, ecx", "or eax, ecx", "xor ecx, ecx", "xor edx, ecx", "mov edx, edx", "mov edx, eax", "or ecx, edx", "add ecx, edx", "sub edx, edx", "xor ecx, eax", "or edx, eax", "add edx, ecx", "and ecx, edx"],[137, 202, 49, 192, 33, 192, 1, 201, 9, 200, 49, 201, 49, 202, 137, 210, 137, 194, 9, 209, 1, 209, 41, 210, 49, 193, 9, 194, 1, 202, 33, 209],[⟨.mov,.d,.c⟩,⟨.xor,.a,.a⟩,⟨.and,.a,.a⟩,⟨.add,.c,.c⟩,⟨.or,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.xor,.d,.c⟩,⟨.mov,.d,.d⟩,⟨.mov,.d,.a⟩,⟨.or,.c,.d⟩,⟨.add,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.xor,.c,.a⟩,⟨.or,.d,.a⟩,⟨.add,.d,.c⟩,⟨.and,.c,.d⟩],16⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["xor ecx, ecx", "or eax, ecx", "and edx, edx", "xor ecx, eax", "sub edx, ecx", "sub eax, eax", "xor eax, ecx", "and ecx, ecx", "or edx, ecx", "or eax, edx", "xor edx, eax", "or edx, eax", "add ecx, ecx", "mov edx, edx", "mov ecx, edx", "and eax, edx", "or ecx, edx"],[49, 201, 9, 200, 33, 210, 49, 193, 41, 202, 41, 192, 49, 200, 33, 201, 9, 202, 9, 208, 49, 194, 9, 194, 1, 201, 137, 210, 137, 209, 33, 208, 9, 209],[⟨.xor,.c,.c⟩,⟨.or,.a,.c⟩,⟨.and,.d,.d⟩,⟨.xor,.c,.a⟩,⟨.sub,.d,.c⟩,⟨.sub,.a,.a⟩,⟨.xor,.a,.c⟩,⟨.and,.c,.c⟩,⟨.or,.d,.c⟩,⟨.or,.a,.d⟩,⟨.xor,.d,.a⟩,⟨.or,.d,.a⟩,⟨.add,.c,.c⟩,⟨.mov,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.and,.a,.d⟩,⟨.or,.c,.d⟩],17⟩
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

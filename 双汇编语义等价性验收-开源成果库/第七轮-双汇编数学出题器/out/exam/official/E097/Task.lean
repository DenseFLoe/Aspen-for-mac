import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def A : Piece := ⟨["sub eax, ecx", "sub edx, edx", "sub eax, eax", "mov edx, ecx", "or edx, ecx", "or ecx, edx", "xor ecx, ecx", "and eax, edx", "xor eax, eax", "mov edx, eax", "xor edx, edx", "add eax, edx", "and ecx, eax", "add ecx, eax", "mov ecx, eax", "xor edx, eax"],[41, 200, 41, 210, 41, 192, 137, 202, 9, 202, 9, 209, 49, 201, 33, 208, 49, 192, 137, 194, 49, 210, 1, 208, 33, 193, 1, 193, 137, 193, 49, 194],[⟨.sub,.a,.c⟩,⟨.sub,.d,.d⟩,⟨.sub,.a,.a⟩,⟨.mov,.d,.c⟩,⟨.or,.d,.c⟩,⟨.or,.c,.d⟩,⟨.xor,.c,.c⟩,⟨.and,.a,.d⟩,⟨.xor,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.xor,.d,.d⟩,⟨.add,.a,.d⟩,⟨.and,.c,.a⟩,⟨.add,.c,.a⟩,⟨.mov,.c,.a⟩,⟨.xor,.d,.a⟩],16⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["sub ecx, edx", "or edx, edx", "or edx, eax", "and eax, eax", "sub eax, edx", "or edx, ecx", "sub edx, eax", "sub ecx, ecx", "xor eax, edx", "and edx, ecx", "mov eax, ecx", "xor ecx, edx", "or ecx, edx", "sub ecx, eax", "sub eax, eax", "sub eax, ecx", "xor edx, edx"],[41, 209, 9, 210, 9, 194, 33, 192, 41, 208, 9, 202, 41, 194, 41, 201, 49, 208, 33, 202, 137, 200, 49, 209, 9, 209, 41, 193, 41, 192, 41, 200, 49, 210],[⟨.sub,.c,.d⟩,⟨.or,.d,.d⟩,⟨.or,.d,.a⟩,⟨.and,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.or,.d,.c⟩,⟨.sub,.d,.a⟩,⟨.sub,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.and,.d,.c⟩,⟨.mov,.a,.c⟩,⟨.xor,.c,.d⟩,⟨.or,.c,.d⟩,⟨.sub,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.sub,.a,.c⟩,⟨.xor,.d,.d⟩],17⟩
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

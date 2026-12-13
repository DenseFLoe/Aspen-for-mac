import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def A : Piece := ⟨["or edx, eax", "sub ecx, eax", "add edx, ecx", "add ecx, ecx", "add eax, edx", "or eax, eax", "and ecx, ecx", "sub edx, ecx", "xor eax, edx", "xor ecx, eax", "add eax, eax", "mov edx, edx", "mov eax, edx", "add edx, eax", "and edx, eax", "add eax, ecx", "and ecx, edx", "or ecx, ecx", "mov edx, ecx", "xor eax, eax", "mov eax, ecx", "or eax, edx", "add ecx, eax", "and eax, edx", "add ecx, edx", "and edx, ecx", "add edx, edx", "xor ecx, ecx", "xor eax, ecx", "xor edx, edx", "or eax, ecx"],[9, 194, 41, 193, 1, 202, 1, 201, 1, 208, 9, 192, 33, 201, 41, 202, 49, 208, 49, 193, 1, 192, 137, 210, 137, 208, 1, 194, 33, 194, 1, 200, 33, 209, 9, 201, 137, 202, 49, 192, 137, 200, 9, 208, 1, 193, 33, 208, 1, 209, 33, 202, 1, 210, 49, 201, 49, 200, 49, 210, 9, 200],[⟨.or,.d,.a⟩,⟨.sub,.c,.a⟩,⟨.add,.d,.c⟩,⟨.add,.c,.c⟩,⟨.add,.a,.d⟩,⟨.or,.a,.a⟩,⟨.and,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.xor,.a,.d⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.a⟩,⟨.mov,.d,.d⟩,⟨.mov,.a,.d⟩,⟨.add,.d,.a⟩,⟨.and,.d,.a⟩,⟨.add,.a,.c⟩,⟨.and,.c,.d⟩,⟨.or,.c,.c⟩,⟨.mov,.d,.c⟩,⟨.xor,.a,.a⟩,⟨.mov,.a,.c⟩,⟨.or,.a,.d⟩,⟨.add,.c,.a⟩,⟨.and,.a,.d⟩,⟨.add,.c,.d⟩,⟨.and,.d,.c⟩,⟨.add,.d,.d⟩,⟨.xor,.c,.c⟩,⟨.xor,.a,.c⟩,⟨.xor,.d,.d⟩,⟨.or,.a,.c⟩],31⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["mov eax, edx", "xor edx, edx", "mov edx, edx", "or edx, eax", "or eax, edx", "or edx, ecx", "sub edx, edx", "add ecx, edx", "xor edx, ecx", "and eax, ecx", "add edx, eax", "or ecx, edx", "xor edx, eax", "mov ecx, eax", "xor eax, eax", "add ecx, eax"],[137, 208, 49, 210, 137, 210, 9, 194, 9, 208, 9, 202, 41, 210, 1, 209, 49, 202, 33, 200, 1, 194, 9, 209, 49, 194, 137, 193, 49, 192, 1, 193],[⟨.mov,.a,.d⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.d⟩,⟨.or,.d,.a⟩,⟨.or,.a,.d⟩,⟨.or,.d,.c⟩,⟨.sub,.d,.d⟩,⟨.add,.c,.d⟩,⟨.xor,.d,.c⟩,⟨.and,.a,.c⟩,⟨.add,.d,.a⟩,⟨.or,.c,.d⟩,⟨.xor,.d,.a⟩,⟨.mov,.c,.a⟩,⟨.xor,.a,.a⟩,⟨.add,.c,.a⟩],16⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["and eax, edx", "and eax, eax", "mov edx, ecx", "or ecx, eax", "or ecx, ecx", "or edx, edx", "mov ecx, edx", "sub eax, edx", "add ecx, ecx", "and edx, eax", "add eax, eax", "and ecx, ecx", "or eax, eax", "mov eax, eax", "mov ecx, ecx", "sub eax, ecx", "xor eax, edx"],[33, 208, 33, 192, 137, 202, 9, 193, 9, 201, 9, 210, 137, 209, 41, 208, 1, 201, 33, 194, 1, 192, 33, 201, 9, 192, 137, 192, 137, 201, 41, 200, 49, 208],[⟨.and,.a,.d⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.c⟩,⟨.or,.c,.a⟩,⟨.or,.c,.c⟩,⟨.or,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.sub,.a,.d⟩,⟨.add,.c,.c⟩,⟨.and,.d,.a⟩,⟨.add,.a,.a⟩,⟨.and,.c,.c⟩,⟨.or,.a,.a⟩,⟨.mov,.a,.a⟩,⟨.mov,.c,.c⟩,⟨.sub,.a,.c⟩,⟨.xor,.a,.d⟩],17⟩
theorem BRok : Valid BR := ⟨rfl,rfl,rfl⟩
def B : Piece := cat BL BR
theorem Bok : Valid B := merge BL BR BLok BRok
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

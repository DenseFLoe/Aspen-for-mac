import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def A : Piece := ⟨["mov edx, eax", "xor eax, edx", "mov edx, ecx", "sub ecx, eax", "and ecx, ecx", "xor edx, eax", "or edx, eax", "sub eax, ecx", "and eax, ecx", "or edx, edx", "xor ecx, ecx", "add edx, eax", "mov ecx, eax", "xor edx, ecx", "or edx, ecx", "add ecx, ecx", "mov eax, ecx", "or eax, ecx", "sub eax, eax", "xor eax, ecx", "and edx, eax", "and ecx, eax", "mov eax, eax", "and edx, ecx", "and eax, edx", "mov ecx, edx", "sub edx, eax", "and edx, edx", "xor ecx, eax", "or eax, edx", "add eax, ecx"],[137, 194, 49, 208, 137, 202, 41, 193, 33, 201, 49, 194, 9, 194, 41, 200, 33, 200, 9, 210, 49, 201, 1, 194, 137, 193, 49, 202, 9, 202, 1, 201, 137, 200, 9, 200, 41, 192, 49, 200, 33, 194, 33, 193, 137, 192, 33, 202, 33, 208, 137, 209, 41, 194, 33, 210, 49, 193, 9, 208, 1, 200],[⟨.mov,.d,.a⟩,⟨.xor,.a,.d⟩,⟨.mov,.d,.c⟩,⟨.sub,.c,.a⟩,⟨.and,.c,.c⟩,⟨.xor,.d,.a⟩,⟨.or,.d,.a⟩,⟨.sub,.a,.c⟩,⟨.and,.a,.c⟩,⟨.or,.d,.d⟩,⟨.xor,.c,.c⟩,⟨.add,.d,.a⟩,⟨.mov,.c,.a⟩,⟨.xor,.d,.c⟩,⟨.or,.d,.c⟩,⟨.add,.c,.c⟩,⟨.mov,.a,.c⟩,⟨.or,.a,.c⟩,⟨.sub,.a,.a⟩,⟨.xor,.a,.c⟩,⟨.and,.d,.a⟩,⟨.and,.c,.a⟩,⟨.mov,.a,.a⟩,⟨.and,.d,.c⟩,⟨.and,.a,.d⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.a⟩,⟨.and,.d,.d⟩,⟨.xor,.c,.a⟩,⟨.or,.a,.d⟩,⟨.add,.a,.c⟩],31⟩
theorem Aok : Valid A := ⟨rfl,rfl,rfl⟩
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["sub edx, eax", "and ecx, ecx", "add edx, edx", "xor eax, edx", "xor edx, ecx", "xor eax, eax", "xor eax, ecx", "or eax, edx", "mov eax, ecx", "xor edx, edx", "add ecx, edx", "mov edx, eax", "sub ecx, ecx", "sub edx, ecx", "or eax, ecx", "and ecx, eax"],[41, 194, 33, 201, 1, 210, 49, 208, 49, 202, 49, 192, 49, 200, 9, 208, 137, 200, 49, 210, 1, 209, 137, 194, 41, 201, 41, 202, 9, 200, 33, 193],[⟨.sub,.d,.a⟩,⟨.and,.c,.c⟩,⟨.add,.d,.d⟩,⟨.xor,.a,.d⟩,⟨.xor,.d,.c⟩,⟨.xor,.a,.a⟩,⟨.xor,.a,.c⟩,⟨.or,.a,.d⟩,⟨.mov,.a,.c⟩,⟨.xor,.d,.d⟩,⟨.add,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.sub,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.or,.a,.c⟩,⟨.and,.c,.a⟩],16⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["sub ecx, eax", "add eax, edx", "or edx, eax", "add eax, ecx", "sub eax, ecx", "and eax, ecx", "or ecx, edx", "sub edx, edx", "mov eax, eax", "mov ecx, edx", "mov ecx, ecx", "add ecx, eax", "xor ecx, ecx", "add eax, eax", "sub eax, edx", "add edx, ecx", "or ecx, eax"],[41, 193, 1, 208, 9, 194, 1, 200, 41, 200, 33, 200, 9, 209, 41, 210, 137, 192, 137, 209, 137, 201, 1, 193, 49, 201, 1, 192, 41, 208, 1, 202, 9, 193],[⟨.sub,.c,.a⟩,⟨.add,.a,.d⟩,⟨.or,.d,.a⟩,⟨.add,.a,.c⟩,⟨.sub,.a,.c⟩,⟨.and,.a,.c⟩,⟨.or,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.mov,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.mov,.c,.c⟩,⟨.add,.c,.a⟩,⟨.xor,.c,.c⟩,⟨.add,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.add,.d,.c⟩,⟨.or,.c,.a⟩],17⟩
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

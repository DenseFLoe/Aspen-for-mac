import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def AL : Piece := ⟨["or ecx, eax", "xor ecx, edx", "sub eax, edx", "xor ecx, eax", "or ecx, ecx", "xor ecx, ecx", "sub edx, ecx", "or eax, eax", "sub edx, edx", "mov ecx, eax", "or edx, edx", "or edx, eax", "and eax, ecx", "or eax, ecx", "and ecx, eax", "add eax, eax", "and edx, ecx", "xor eax, edx", "add edx, ecx", "add ecx, eax"],[9, 193, 49, 209, 41, 208, 49, 193, 9, 201, 49, 201, 41, 202, 9, 192, 41, 210, 137, 193, 9, 210, 9, 194, 33, 200, 9, 200, 33, 193, 1, 192, 33, 202, 49, 208, 1, 202, 1, 193],[⟨.or,.c,.a⟩,⟨.xor,.c,.d⟩,⟨.sub,.a,.d⟩,⟨.xor,.c,.a⟩,⟨.or,.c,.c⟩,⟨.xor,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.or,.a,.a⟩,⟨.sub,.d,.d⟩,⟨.mov,.c,.a⟩,⟨.or,.d,.d⟩,⟨.or,.d,.a⟩,⟨.and,.a,.c⟩,⟨.or,.a,.c⟩,⟨.and,.c,.a⟩,⟨.add,.a,.a⟩,⟨.and,.d,.c⟩,⟨.xor,.a,.d⟩,⟨.add,.d,.c⟩,⟨.add,.c,.a⟩],20⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["mov edx, edx", "sub ecx, edx", "add eax, edx", "or eax, edx", "add edx, eax", "mov eax, ecx", "mov ecx, ecx", "or edx, ecx", "mov eax, edx", "sub edx, eax", "and ecx, ecx", "add edx, edx", "add eax, ecx", "xor edx, edx", "xor edx, eax", "and eax, eax", "xor edx, ecx", "and eax, edx", "sub ecx, ecx", "sub ecx, eax"],[137, 210, 41, 209, 1, 208, 9, 208, 1, 194, 137, 200, 137, 201, 9, 202, 137, 208, 41, 194, 33, 201, 1, 210, 1, 200, 49, 210, 49, 194, 33, 192, 49, 202, 33, 208, 41, 201, 41, 193],[⟨.mov,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.add,.a,.d⟩,⟨.or,.a,.d⟩,⟨.add,.d,.a⟩,⟨.mov,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.or,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.sub,.d,.a⟩,⟨.and,.c,.c⟩,⟨.add,.d,.d⟩,⟨.add,.a,.c⟩,⟨.xor,.d,.d⟩,⟨.xor,.d,.a⟩,⟨.and,.a,.a⟩,⟨.xor,.d,.c⟩,⟨.and,.a,.d⟩,⟨.sub,.c,.c⟩,⟨.sub,.c,.a⟩],20⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["sub edx, ecx", "or edx, edx", "or ecx, edx", "sub eax, eax", "or eax, eax", "add ecx, eax", "add eax, edx", "mov edx, ecx", "add ecx, edx", "or edx, eax", "sub ecx, ecx", "and ecx, eax", "and eax, edx", "xor eax, eax", "and eax, ecx", "xor ecx, ecx", "add edx, ecx", "and edx, ecx", "sub edx, edx", "or eax, edx"],[41, 202, 9, 210, 9, 209, 41, 192, 9, 192, 1, 193, 1, 208, 137, 202, 1, 209, 9, 194, 41, 201, 33, 193, 33, 208, 49, 192, 33, 200, 49, 201, 1, 202, 33, 202, 41, 210, 9, 208],[⟨.sub,.d,.c⟩,⟨.or,.d,.d⟩,⟨.or,.c,.d⟩,⟨.sub,.a,.a⟩,⟨.or,.a,.a⟩,⟨.add,.c,.a⟩,⟨.add,.a,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.c,.d⟩,⟨.or,.d,.a⟩,⟨.sub,.c,.c⟩,⟨.and,.c,.a⟩,⟨.and,.a,.d⟩,⟨.xor,.a,.a⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.add,.d,.c⟩,⟨.and,.d,.c⟩,⟨.sub,.d,.d⟩,⟨.or,.a,.d⟩],20⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["mov eax, eax", "add eax, eax", "sub ecx, eax", "and edx, edx", "xor eax, edx", "and eax, eax", "add ecx, ecx", "or ecx, ecx", "xor ecx, eax", "mov ecx, edx", "xor edx, edx", "sub edx, eax", "xor ecx, edx", "or ecx, eax", "and ecx, edx", "mov edx, eax", "sub ecx, edx", "mov ecx, eax", "mov ecx, ecx", "sub eax, edx", "sub eax, ecx"],[137, 192, 1, 192, 41, 193, 33, 210, 49, 208, 33, 192, 1, 201, 9, 201, 49, 193, 137, 209, 49, 210, 41, 194, 49, 209, 9, 193, 33, 209, 137, 194, 41, 209, 137, 193, 137, 201, 41, 208, 41, 200],[⟨.mov,.a,.a⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.and,.d,.d⟩,⟨.xor,.a,.d⟩,⟨.and,.a,.a⟩,⟨.add,.c,.c⟩,⟨.or,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.mov,.c,.d⟩,⟨.xor,.d,.d⟩,⟨.sub,.d,.a⟩,⟨.xor,.c,.d⟩,⟨.or,.c,.a⟩,⟨.and,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.sub,.c,.d⟩,⟨.mov,.c,.a⟩,⟨.mov,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.sub,.a,.c⟩],21⟩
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

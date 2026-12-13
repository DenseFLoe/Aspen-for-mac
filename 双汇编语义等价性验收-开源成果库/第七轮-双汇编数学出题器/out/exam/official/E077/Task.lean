import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def AL : Piece := ⟨["or ecx, ecx", "add ecx, ecx", "xor eax, edx", "mov eax, edx", "and edx, eax", "and edx, edx", "or eax, ecx", "xor edx, edx", "mov ecx, edx", "add eax, ecx", "sub ecx, ecx", "sub eax, edx", "and edx, ecx", "and ecx, ecx", "and eax, edx", "add ecx, edx", "xor ecx, eax", "mov edx, eax", "sub eax, ecx", "xor eax, ecx"],[9, 201, 1, 201, 49, 208, 137, 208, 33, 194, 33, 210, 9, 200, 49, 210, 137, 209, 1, 200, 41, 201, 41, 208, 33, 202, 33, 201, 33, 208, 1, 209, 49, 193, 137, 194, 41, 200, 49, 200],[⟨.or,.c,.c⟩,⟨.add,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.and,.d,.a⟩,⟨.and,.d,.d⟩,⟨.or,.a,.c⟩,⟨.xor,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.add,.a,.c⟩,⟨.sub,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.and,.d,.c⟩,⟨.and,.c,.c⟩,⟨.and,.a,.d⟩,⟨.add,.c,.d⟩,⟨.xor,.c,.a⟩,⟨.mov,.d,.a⟩,⟨.sub,.a,.c⟩,⟨.xor,.a,.c⟩],20⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["add eax, eax", "or edx, ecx", "xor ecx, ecx", "add eax, edx", "mov ecx, ecx", "mov edx, edx", "sub edx, ecx", "sub edx, edx", "sub ecx, edx", "xor edx, ecx", "or ecx, eax", "sub edx, eax", "mov eax, ecx", "sub ecx, eax", "and ecx, edx", "add edx, eax", "and ecx, eax", "mov ecx, eax", "or eax, eax", "or edx, eax"],[1, 192, 9, 202, 49, 201, 1, 208, 137, 201, 137, 210, 41, 202, 41, 210, 41, 209, 49, 202, 9, 193, 41, 194, 137, 200, 41, 193, 33, 209, 1, 194, 33, 193, 137, 193, 9, 192, 9, 194],[⟨.add,.a,.a⟩,⟨.or,.d,.c⟩,⟨.xor,.c,.c⟩,⟨.add,.a,.d⟩,⟨.mov,.c,.c⟩,⟨.mov,.d,.d⟩,⟨.sub,.d,.c⟩,⟨.sub,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.xor,.d,.c⟩,⟨.or,.c,.a⟩,⟨.sub,.d,.a⟩,⟨.mov,.a,.c⟩,⟨.sub,.c,.a⟩,⟨.and,.c,.d⟩,⟨.add,.d,.a⟩,⟨.and,.c,.a⟩,⟨.mov,.c,.a⟩,⟨.or,.a,.a⟩,⟨.or,.d,.a⟩],20⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["and ecx, ecx", "add edx, edx", "xor edx, ecx", "and eax, eax", "and ecx, edx", "mov ecx, edx", "add eax, eax", "sub eax, eax", "and eax, ecx", "xor ecx, ecx", "or eax, edx", "sub eax, ecx", "mov eax, ecx", "add eax, edx", "or ecx, edx", "xor ecx, edx", "sub edx, ecx", "or edx, eax", "or edx, ecx", "mov edx, ecx"],[33, 201, 1, 210, 49, 202, 33, 192, 33, 209, 137, 209, 1, 192, 41, 192, 33, 200, 49, 201, 9, 208, 41, 200, 137, 200, 1, 208, 9, 209, 49, 209, 41, 202, 9, 194, 9, 202, 137, 202],[⟨.and,.c,.c⟩,⟨.add,.d,.d⟩,⟨.xor,.d,.c⟩,⟨.and,.a,.a⟩,⟨.and,.c,.d⟩,⟨.mov,.c,.d⟩,⟨.add,.a,.a⟩,⟨.sub,.a,.a⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.or,.a,.d⟩,⟨.sub,.a,.c⟩,⟨.mov,.a,.c⟩,⟨.add,.a,.d⟩,⟨.or,.c,.d⟩,⟨.xor,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.or,.d,.a⟩,⟨.or,.d,.c⟩,⟨.mov,.d,.c⟩],20⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["xor edx, edx", "sub ecx, edx", "sub eax, edx", "or ecx, ecx", "sub edx, eax", "add ecx, ecx", "or eax, ecx", "add eax, ecx", "mov ecx, ecx", "xor edx, eax", "mov eax, eax", "xor eax, edx", "mov edx, eax", "or edx, edx", "mov ecx, eax", "add ecx, edx", "or eax, eax", "xor ecx, eax", "sub ecx, eax", "and edx, ecx", "sub ecx, ecx"],[49, 210, 41, 209, 41, 208, 9, 201, 41, 194, 1, 201, 9, 200, 1, 200, 137, 201, 49, 194, 137, 192, 49, 208, 137, 194, 9, 210, 137, 193, 1, 209, 9, 192, 49, 193, 41, 193, 33, 202, 41, 201],[⟨.xor,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.sub,.a,.d⟩,⟨.or,.c,.c⟩,⟨.sub,.d,.a⟩,⟨.add,.c,.c⟩,⟨.or,.a,.c⟩,⟨.add,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.xor,.d,.a⟩,⟨.mov,.a,.a⟩,⟨.xor,.a,.d⟩,⟨.mov,.d,.a⟩,⟨.or,.d,.d⟩,⟨.mov,.c,.a⟩,⟨.add,.c,.d⟩,⟨.or,.a,.a⟩,⟨.xor,.c,.a⟩,⟨.sub,.c,.a⟩,⟨.and,.d,.c⟩,⟨.sub,.c,.c⟩],21⟩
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

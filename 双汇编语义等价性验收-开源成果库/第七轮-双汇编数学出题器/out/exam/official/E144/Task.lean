import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .leaf
def AL : Piece := ⟨["or edx, eax", "sub edx, ecx", "sub eax, ecx", "add edx, eax", "mov edx, edx", "add eax, edx", "sub ecx, eax", "mov edx, ecx", "sub ecx, ecx", "xor edx, edx", "sub edx, edx", "or edx, ecx", "and eax, eax", "or eax, eax", "and ecx, ecx", "sub eax, eax", "xor edx, eax", "and edx, eax", "add eax, ecx"],[9, 194, 41, 202, 41, 200, 1, 194, 137, 210, 1, 208, 41, 193, 137, 202, 41, 201, 49, 210, 41, 210, 9, 202, 33, 192, 9, 192, 33, 201, 41, 192, 49, 194, 33, 194, 1, 200],[⟨.or,.d,.a⟩,⟨.sub,.d,.c⟩,⟨.sub,.a,.c⟩,⟨.add,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.add,.a,.d⟩,⟨.sub,.c,.a⟩,⟨.mov,.d,.c⟩,⟨.sub,.c,.c⟩,⟨.xor,.d,.d⟩,⟨.sub,.d,.d⟩,⟨.or,.d,.c⟩,⟨.and,.a,.a⟩,⟨.or,.a,.a⟩,⟨.and,.c,.c⟩,⟨.sub,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.and,.d,.a⟩,⟨.add,.a,.c⟩],19⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["and ecx, edx", "xor eax, edx", "add edx, ecx", "add edx, edx", "xor eax, ecx", "sub edx, eax", "mov ecx, edx", "add eax, eax", "mov eax, edx", "mov ecx, eax", "and eax, ecx", "mov ecx, ecx", "or ecx, eax", "or eax, ecx", "add ecx, ecx", "xor eax, eax", "sub ecx, edx", "and edx, edx", "mov edx, eax", "and ecx, eax"],[33, 209, 49, 208, 1, 202, 1, 210, 49, 200, 41, 194, 137, 209, 1, 192, 137, 208, 137, 193, 33, 200, 137, 201, 9, 193, 9, 200, 1, 201, 49, 192, 41, 209, 33, 210, 137, 194, 33, 193],[⟨.and,.c,.d⟩,⟨.xor,.a,.d⟩,⟨.add,.d,.c⟩,⟨.add,.d,.d⟩,⟨.xor,.a,.c⟩,⟨.sub,.d,.a⟩,⟨.mov,.c,.d⟩,⟨.add,.a,.a⟩,⟨.mov,.a,.d⟩,⟨.mov,.c,.a⟩,⟨.and,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.or,.c,.a⟩,⟨.or,.a,.c⟩,⟨.add,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.sub,.c,.d⟩,⟨.and,.d,.d⟩,⟨.mov,.d,.a⟩,⟨.and,.c,.a⟩],20⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["or ecx, edx", "sub edx, eax", "or edx, eax", "xor ecx, edx", "and edx, ecx", "mov eax, eax", "sub eax, eax", "sub eax, edx", "mov eax, edx", "mov ecx, edx", "add edx, eax", "add edx, edx", "xor ecx, eax", "add eax, edx", "or edx, ecx", "mov edx, ecx", "and edx, edx", "add ecx, edx", "mov edx, eax", "xor edx, ecx"],[9, 209, 41, 194, 9, 194, 49, 209, 33, 202, 137, 192, 41, 192, 41, 208, 137, 208, 137, 209, 1, 194, 1, 210, 49, 193, 1, 208, 9, 202, 137, 202, 33, 210, 1, 209, 137, 194, 49, 202],[⟨.or,.c,.d⟩,⟨.sub,.d,.a⟩,⟨.or,.d,.a⟩,⟨.xor,.c,.d⟩,⟨.and,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.sub,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.mov,.c,.d⟩,⟨.add,.d,.a⟩,⟨.add,.d,.d⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.d⟩,⟨.or,.d,.c⟩,⟨.mov,.d,.c⟩,⟨.and,.d,.d⟩,⟨.add,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.xor,.d,.c⟩],20⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["and ecx, ecx", "add ecx, eax", "add edx, ecx", "xor eax, eax", "sub ecx, eax", "xor edx, eax", "and edx, eax", "or edx, edx", "sub edx, edx", "and ecx, eax", "sub eax, ecx", "and ecx, edx", "add eax, eax", "sub ecx, edx", "mov ecx, ecx", "mov edx, edx", "xor eax, ecx", "xor eax, edx", "sub edx, ecx", "mov ecx, eax"],[33, 201, 1, 193, 1, 202, 49, 192, 41, 193, 49, 194, 33, 194, 9, 210, 41, 210, 33, 193, 41, 200, 33, 209, 1, 192, 41, 209, 137, 201, 137, 210, 49, 200, 49, 208, 41, 202, 137, 193],[⟨.and,.c,.c⟩,⟨.add,.c,.a⟩,⟨.add,.d,.c⟩,⟨.xor,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.xor,.d,.a⟩,⟨.and,.d,.a⟩,⟨.or,.d,.d⟩,⟨.sub,.d,.d⟩,⟨.and,.c,.a⟩,⟨.sub,.a,.c⟩,⟨.and,.c,.d⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.d⟩,⟨.mov,.c,.c⟩,⟨.mov,.d,.d⟩,⟨.xor,.a,.c⟩,⟨.xor,.a,.d⟩,⟨.sub,.d,.c⟩,⟨.mov,.c,.a⟩],20⟩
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

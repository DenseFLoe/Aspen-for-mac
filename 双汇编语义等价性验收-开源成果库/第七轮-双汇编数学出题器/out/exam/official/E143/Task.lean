import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .leaf
def AL : Piece := ⟨["xor eax, eax", "add edx, ecx", "mov eax, eax", "xor ecx, ecx", "and eax, edx", "sub eax, eax", "sub eax, edx", "or eax, eax", "add ecx, ecx", "mov eax, ecx", "and ecx, ecx", "or edx, ecx", "and ecx, edx", "or ecx, ecx", "xor ecx, eax", "or eax, ecx", "mov ecx, ecx", "and edx, ecx", "or edx, edx", "xor edx, ecx", "mov edx, edx", "mov eax, edx", "and eax, ecx", "add ecx, eax", "or ecx, edx", "and edx, eax", "add edx, edx"],[49, 192, 1, 202, 137, 192, 49, 201, 33, 208, 41, 192, 41, 208, 9, 192, 1, 201, 137, 200, 33, 201, 9, 202, 33, 209, 9, 201, 49, 193, 9, 200, 137, 201, 33, 202, 9, 210, 49, 202, 137, 210, 137, 208, 33, 200, 1, 193, 9, 209, 33, 194, 1, 210],[⟨.xor,.a,.a⟩,⟨.add,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.xor,.c,.c⟩,⟨.and,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.or,.a,.a⟩,⟨.add,.c,.c⟩,⟨.mov,.a,.c⟩,⟨.and,.c,.c⟩,⟨.or,.d,.c⟩,⟨.and,.c,.d⟩,⟨.or,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.or,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.and,.d,.c⟩,⟨.or,.d,.d⟩,⟨.xor,.d,.c⟩,⟨.mov,.d,.d⟩,⟨.mov,.a,.d⟩,⟨.and,.a,.c⟩,⟨.add,.c,.a⟩,⟨.or,.c,.d⟩,⟨.and,.d,.a⟩,⟨.add,.d,.d⟩],27⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["add edx, eax", "add eax, eax", "sub edx, edx", "add ecx, edx", "sub ecx, eax", "mov ecx, edx", "sub edx, ecx", "sub ecx, ecx", "mov ecx, eax", "or edx, eax", "xor edx, edx", "and eax, eax", "xor eax, edx", "xor ecx, edx", "sub ecx, edx", "sub eax, ecx", "or ecx, eax", "xor edx, eax", "xor eax, ecx", "and ecx, eax", "and edx, edx", "add eax, ecx", "mov edx, eax", "add eax, edx", "mov edx, ecx", "or eax, edx", "sub edx, eax"],[1, 194, 1, 192, 41, 210, 1, 209, 41, 193, 137, 209, 41, 202, 41, 201, 137, 193, 9, 194, 49, 210, 33, 192, 49, 208, 49, 209, 41, 209, 41, 200, 9, 193, 49, 194, 49, 200, 33, 193, 33, 210, 1, 200, 137, 194, 1, 208, 137, 202, 9, 208, 41, 194],[⟨.add,.d,.a⟩,⟨.add,.a,.a⟩,⟨.sub,.d,.d⟩,⟨.add,.c,.d⟩,⟨.sub,.c,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.sub,.c,.c⟩,⟨.mov,.c,.a⟩,⟨.or,.d,.a⟩,⟨.xor,.d,.d⟩,⟨.and,.a,.a⟩,⟨.xor,.a,.d⟩,⟨.xor,.c,.d⟩,⟨.sub,.c,.d⟩,⟨.sub,.a,.c⟩,⟨.or,.c,.a⟩,⟨.xor,.d,.a⟩,⟨.xor,.a,.c⟩,⟨.and,.c,.a⟩,⟨.and,.d,.d⟩,⟨.add,.a,.c⟩,⟨.mov,.d,.a⟩,⟨.add,.a,.d⟩,⟨.mov,.d,.c⟩,⟨.or,.a,.d⟩,⟨.sub,.d,.a⟩],27⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["add edx, ecx", "or edx, edx", "add eax, ecx", "and eax, eax", "mov edx, edx", "or edx, eax", "or eax, ecx", "xor ecx, ecx", "mov edx, eax", "or ecx, eax", "xor edx, edx", "mov ecx, ecx", "mov edx, ecx", "or eax, edx", "and ecx, edx", "xor edx, ecx", "or ecx, ecx", "sub edx, edx", "add ecx, eax", "xor ecx, eax", "add eax, edx", "add ecx, ecx", "sub ecx, ecx", "sub edx, eax", "mov ecx, eax", "sub eax, edx", "or edx, ecx"],[1, 202, 9, 210, 1, 200, 33, 192, 137, 210, 9, 194, 9, 200, 49, 201, 137, 194, 9, 193, 49, 210, 137, 201, 137, 202, 9, 208, 33, 209, 49, 202, 9, 201, 41, 210, 1, 193, 49, 193, 1, 208, 1, 201, 41, 201, 41, 194, 137, 193, 41, 208, 9, 202],[⟨.add,.d,.c⟩,⟨.or,.d,.d⟩,⟨.add,.a,.c⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.d⟩,⟨.or,.d,.a⟩,⟨.or,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.mov,.d,.a⟩,⟨.or,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.mov,.c,.c⟩,⟨.mov,.d,.c⟩,⟨.or,.a,.d⟩,⟨.and,.c,.d⟩,⟨.xor,.d,.c⟩,⟨.or,.c,.c⟩,⟨.sub,.d,.d⟩,⟨.add,.c,.a⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.d⟩,⟨.add,.c,.c⟩,⟨.sub,.c,.c⟩,⟨.sub,.d,.a⟩,⟨.mov,.c,.a⟩,⟨.sub,.a,.d⟩,⟨.or,.d,.c⟩],27⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["and ecx, eax", "xor ecx, edx", "and ecx, ecx", "or eax, eax", "sub ecx, eax", "xor edx, eax", "and edx, eax", "xor eax, eax", "mov ecx, edx", "sub edx, ecx", "and eax, ecx", "mov eax, ecx", "or ecx, edx", "mov eax, edx", "add eax, eax", "sub ecx, edx", "add ecx, edx", "add edx, edx", "and edx, edx", "and edx, ecx", "sub eax, ecx", "add edx, eax", "sub eax, eax", "xor eax, edx", "mov eax, eax", "xor eax, ecx", "and eax, edx"],[33, 193, 49, 209, 33, 201, 9, 192, 41, 193, 49, 194, 33, 194, 49, 192, 137, 209, 41, 202, 33, 200, 137, 200, 9, 209, 137, 208, 1, 192, 41, 209, 1, 209, 1, 210, 33, 210, 33, 202, 41, 200, 1, 194, 41, 192, 49, 208, 137, 192, 49, 200, 33, 208],[⟨.and,.c,.a⟩,⟨.xor,.c,.d⟩,⟨.and,.c,.c⟩,⟨.or,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.xor,.d,.a⟩,⟨.and,.d,.a⟩,⟨.xor,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.and,.a,.c⟩,⟨.mov,.a,.c⟩,⟨.or,.c,.d⟩,⟨.mov,.a,.d⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.d⟩,⟨.add,.c,.d⟩,⟨.add,.d,.d⟩,⟨.and,.d,.d⟩,⟨.and,.d,.c⟩,⟨.sub,.a,.c⟩,⟨.add,.d,.a⟩,⟨.sub,.a,.a⟩,⟨.xor,.a,.d⟩,⟨.mov,.a,.a⟩,⟨.xor,.a,.c⟩,⟨.and,.a,.d⟩],27⟩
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

import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def AL : Piece := ⟨["xor eax, ecx", "or ecx, eax", "sub edx, ecx", "and ecx, edx", "sub ecx, edx", "and eax, edx", "mov eax, edx", "mov eax, ecx", "sub ecx, ecx", "xor ecx, eax", "xor ecx, edx", "mov ecx, eax", "mov ecx, ecx", "xor eax, edx", "and eax, eax", "add ecx, eax", "mov edx, edx", "mov edx, ecx", "add edx, eax", "and edx, ecx", "sub eax, ecx", "add edx, edx", "add ecx, ecx", "sub ecx, eax", "xor eax, eax", "or edx, ecx", "add eax, ecx"],[49, 200, 9, 193, 41, 202, 33, 209, 41, 209, 33, 208, 137, 208, 137, 200, 41, 201, 49, 193, 49, 209, 137, 193, 137, 201, 49, 208, 33, 192, 1, 193, 137, 210, 137, 202, 1, 194, 33, 202, 41, 200, 1, 210, 1, 201, 41, 193, 49, 192, 9, 202, 1, 200],[⟨.xor,.a,.c⟩,⟨.or,.c,.a⟩,⟨.sub,.d,.c⟩,⟨.and,.c,.d⟩,⟨.sub,.c,.d⟩,⟨.and,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.mov,.a,.c⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.xor,.c,.d⟩,⟨.mov,.c,.a⟩,⟨.mov,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.and,.a,.a⟩,⟨.add,.c,.a⟩,⟨.mov,.d,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.d,.a⟩,⟨.and,.d,.c⟩,⟨.sub,.a,.c⟩,⟨.add,.d,.d⟩,⟨.add,.c,.c⟩,⟨.sub,.c,.a⟩,⟨.xor,.a,.a⟩,⟨.or,.d,.c⟩,⟨.add,.a,.c⟩],27⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["and eax, ecx", "or edx, edx", "mov edx, eax", "or ecx, edx", "sub edx, edx", "or ecx, ecx", "and ecx, eax", "and edx, eax", "add eax, edx", "or eax, eax", "mov ecx, edx", "sub edx, eax", "add eax, eax", "add edx, ecx", "or eax, ecx", "or eax, edx", "xor edx, edx", "xor edx, ecx", "sub eax, edx", "and edx, edx", "xor ecx, ecx", "and ecx, ecx", "sub eax, eax", "add ecx, edx", "or edx, eax", "mov eax, eax", "xor edx, eax", "xor edx, eax"],[33, 200, 9, 210, 137, 194, 9, 209, 41, 210, 9, 201, 33, 193, 33, 194, 1, 208, 9, 192, 137, 209, 41, 194, 1, 192, 1, 202, 9, 200, 9, 208, 49, 210, 49, 202, 41, 208, 33, 210, 49, 201, 33, 201, 41, 192, 1, 209, 9, 194, 137, 192, 49, 194, 49, 194],[⟨.and,.a,.c⟩,⟨.or,.d,.d⟩,⟨.mov,.d,.a⟩,⟨.or,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.or,.c,.c⟩,⟨.and,.c,.a⟩,⟨.and,.d,.a⟩,⟨.add,.a,.d⟩,⟨.or,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.a⟩,⟨.add,.a,.a⟩,⟨.add,.d,.c⟩,⟨.or,.a,.c⟩,⟨.or,.a,.d⟩,⟨.xor,.d,.d⟩,⟨.xor,.d,.c⟩,⟨.sub,.a,.d⟩,⟨.and,.d,.d⟩,⟨.xor,.c,.c⟩,⟨.and,.c,.c⟩,⟨.sub,.a,.a⟩,⟨.add,.c,.d⟩,⟨.or,.d,.a⟩,⟨.mov,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.xor,.d,.a⟩],28⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["add edx, edx", "sub edx, eax", "xor edx, ecx", "and eax, eax", "sub ecx, ecx", "mov ecx, edx", "mov edx, ecx", "add eax, edx", "xor eax, ecx", "sub eax, edx", "xor eax, eax", "or ecx, ecx", "mov eax, edx", "add ecx, ecx", "mov ecx, ecx", "or ecx, eax", "and ecx, edx", "add eax, eax", "or edx, ecx", "xor eax, edx", "or eax, ecx", "and edx, edx", "sub edx, ecx", "add edx, eax", "or eax, edx", "xor ecx, ecx", "and ecx, eax"],[1, 210, 41, 194, 49, 202, 33, 192, 41, 201, 137, 209, 137, 202, 1, 208, 49, 200, 41, 208, 49, 192, 9, 201, 137, 208, 1, 201, 137, 201, 9, 193, 33, 209, 1, 192, 9, 202, 49, 208, 9, 200, 33, 210, 41, 202, 1, 194, 9, 208, 49, 201, 33, 193],[⟨.add,.d,.d⟩,⟨.sub,.d,.a⟩,⟨.xor,.d,.c⟩,⟨.and,.a,.a⟩,⟨.sub,.c,.c⟩,⟨.mov,.c,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.a,.d⟩,⟨.xor,.a,.c⟩,⟨.sub,.a,.d⟩,⟨.xor,.a,.a⟩,⟨.or,.c,.c⟩,⟨.mov,.a,.d⟩,⟨.add,.c,.c⟩,⟨.mov,.c,.c⟩,⟨.or,.c,.a⟩,⟨.and,.c,.d⟩,⟨.add,.a,.a⟩,⟨.or,.d,.c⟩,⟨.xor,.a,.d⟩,⟨.or,.a,.c⟩,⟨.and,.d,.d⟩,⟨.sub,.d,.c⟩,⟨.add,.d,.a⟩,⟨.or,.a,.d⟩,⟨.xor,.c,.c⟩,⟨.and,.c,.a⟩],27⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["mov eax, eax", "xor edx, eax", "mov ecx, eax", "and eax, ecx", "xor ecx, edx", "add ecx, edx", "mov edx, eax", "add edx, ecx", "or ecx, edx", "or edx, edx", "add ecx, eax", "mov eax, ecx", "sub eax, ecx", "and edx, ecx", "or edx, eax", "sub ecx, eax", "sub edx, edx", "and eax, edx", "mov edx, edx", "sub ecx, edx", "xor ecx, eax", "or eax, eax", "add eax, ecx", "xor edx, edx", "sub eax, eax", "and ecx, ecx", "and edx, eax", "mov edx, eax"],[137, 192, 49, 194, 137, 193, 33, 200, 49, 209, 1, 209, 137, 194, 1, 202, 9, 209, 9, 210, 1, 193, 137, 200, 41, 200, 33, 202, 9, 194, 41, 193, 41, 210, 33, 208, 137, 210, 41, 209, 49, 193, 9, 192, 1, 200, 49, 210, 41, 192, 33, 201, 33, 194, 137, 194],[⟨.mov,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.mov,.c,.a⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.d⟩,⟨.add,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.add,.d,.c⟩,⟨.or,.c,.d⟩,⟨.or,.d,.d⟩,⟨.add,.c,.a⟩,⟨.mov,.a,.c⟩,⟨.sub,.a,.c⟩,⟨.and,.d,.c⟩,⟨.or,.d,.a⟩,⟨.sub,.c,.a⟩,⟨.sub,.d,.d⟩,⟨.and,.a,.d⟩,⟨.mov,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.xor,.c,.a⟩,⟨.or,.a,.a⟩,⟨.add,.a,.c⟩,⟨.xor,.d,.d⟩,⟨.sub,.a,.a⟩,⟨.and,.c,.c⟩,⟨.and,.d,.a⟩,⟨.mov,.d,.a⟩],28⟩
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

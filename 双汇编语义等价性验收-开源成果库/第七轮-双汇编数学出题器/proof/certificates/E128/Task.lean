import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def AL : Piece := ⟨["or eax, ecx", "and eax, eax", "mov edx, eax", "mov edx, ecx", "or eax, eax", "add eax, ecx", "mov eax, edx", "or eax, edx", "add edx, eax", "sub eax, ecx", "sub eax, eax", "or ecx, ecx", "add ecx, ecx", "xor ecx, eax", "mov edx, edx", "add eax, edx", "and ecx, edx", "add ecx, eax", "and edx, ecx", "xor eax, ecx", "sub eax, edx", "xor ecx, edx", "sub edx, edx", "mov ecx, eax", "xor edx, edx", "mov eax, ecx", "or edx, eax"],[9, 200, 33, 192, 137, 194, 137, 202, 9, 192, 1, 200, 137, 208, 9, 208, 1, 194, 41, 200, 41, 192, 9, 201, 1, 201, 49, 193, 137, 210, 1, 208, 33, 209, 1, 193, 33, 202, 49, 200, 41, 208, 49, 209, 41, 210, 137, 193, 49, 210, 137, 200, 9, 194],[⟨.or,.a,.c⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.mov,.d,.c⟩,⟨.or,.a,.a⟩,⟨.add,.a,.c⟩,⟨.mov,.a,.d⟩,⟨.or,.a,.d⟩,⟨.add,.d,.a⟩,⟨.sub,.a,.c⟩,⟨.sub,.a,.a⟩,⟨.or,.c,.c⟩,⟨.add,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.mov,.d,.d⟩,⟨.add,.a,.d⟩,⟨.and,.c,.d⟩,⟨.add,.c,.a⟩,⟨.and,.d,.c⟩,⟨.xor,.a,.c⟩,⟨.sub,.a,.d⟩,⟨.xor,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.mov,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.mov,.a,.c⟩,⟨.or,.d,.a⟩],27⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["mov ecx, ecx", "mov ecx, edx", "and eax, edx", "add edx, edx", "sub ecx, ecx", "xor eax, edx", "add edx, ecx", "and edx, eax", "and eax, ecx", "xor ecx, ecx", "xor edx, ecx", "add ecx, edx", "mov eax, eax", "sub edx, ecx", "or edx, ecx", "and ecx, ecx", "xor eax, eax", "or ecx, eax", "add eax, eax", "sub ecx, eax", "and edx, edx", "sub edx, eax", "xor edx, eax", "and ecx, eax", "sub ecx, edx", "or edx, edx", "or ecx, edx", "add eax, ecx"],[137, 201, 137, 209, 33, 208, 1, 210, 41, 201, 49, 208, 1, 202, 33, 194, 33, 200, 49, 201, 49, 202, 1, 209, 137, 192, 41, 202, 9, 202, 33, 201, 49, 192, 9, 193, 1, 192, 41, 193, 33, 210, 41, 194, 49, 194, 33, 193, 41, 209, 9, 210, 9, 209, 1, 200],[⟨.mov,.c,.c⟩,⟨.mov,.c,.d⟩,⟨.and,.a,.d⟩,⟨.add,.d,.d⟩,⟨.sub,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.add,.d,.c⟩,⟨.and,.d,.a⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.xor,.d,.c⟩,⟨.add,.c,.d⟩,⟨.mov,.a,.a⟩,⟨.sub,.d,.c⟩,⟨.or,.d,.c⟩,⟨.and,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.or,.c,.a⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.and,.d,.d⟩,⟨.sub,.d,.a⟩,⟨.xor,.d,.a⟩,⟨.and,.c,.a⟩,⟨.sub,.c,.d⟩,⟨.or,.d,.d⟩,⟨.or,.c,.d⟩,⟨.add,.a,.c⟩],28⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["xor eax, ecx", "sub edx, eax", "mov edx, ecx", "mov eax, eax", "mov ecx, ecx", "xor edx, ecx", "add edx, edx", "add edx, ecx", "sub ecx, ecx", "xor ecx, eax", "add eax, eax", "xor edx, eax", "or eax, eax", "sub edx, ecx", "or ecx, ecx", "sub eax, edx", "or ecx, eax", "xor edx, edx", "mov edx, eax", "xor eax, eax", "and eax, ecx", "xor ecx, edx", "add ecx, ecx", "and ecx, edx", "xor ecx, ecx", "or edx, ecx", "and ecx, eax"],[49, 200, 41, 194, 137, 202, 137, 192, 137, 201, 49, 202, 1, 210, 1, 202, 41, 201, 49, 193, 1, 192, 49, 194, 9, 192, 41, 202, 9, 201, 41, 208, 9, 193, 49, 210, 137, 194, 49, 192, 33, 200, 49, 209, 1, 201, 33, 209, 49, 201, 9, 202, 33, 193],[⟨.xor,.a,.c⟩,⟨.sub,.d,.a⟩,⟨.mov,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.mov,.c,.c⟩,⟨.xor,.d,.c⟩,⟨.add,.d,.d⟩,⟨.add,.d,.c⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.or,.a,.a⟩,⟨.sub,.d,.c⟩,⟨.or,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.or,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.a⟩,⟨.xor,.a,.a⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.d⟩,⟨.add,.c,.c⟩,⟨.and,.c,.d⟩,⟨.xor,.c,.c⟩,⟨.or,.d,.c⟩,⟨.and,.c,.a⟩],27⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["and eax, edx", "or edx, edx", "sub ecx, eax", "add eax, edx", "mov eax, edx", "add ecx, eax", "or ecx, edx", "and eax, eax", "xor eax, edx", "and edx, edx", "mov ecx, edx", "sub eax, eax", "add edx, eax", "sub edx, edx", "or eax, edx", "or edx, eax", "mov edx, edx", "or eax, ecx", "and edx, ecx", "mov ecx, eax", "sub ecx, edx", "sub eax, ecx", "add ecx, edx", "mov eax, ecx", "and ecx, ecx", "and edx, eax", "add eax, ecx", "sub ecx, ecx"],[33, 208, 9, 210, 41, 193, 1, 208, 137, 208, 1, 193, 9, 209, 33, 192, 49, 208, 33, 210, 137, 209, 41, 192, 1, 194, 41, 210, 9, 208, 9, 194, 137, 210, 9, 200, 33, 202, 137, 193, 41, 209, 41, 200, 1, 209, 137, 200, 33, 201, 33, 194, 1, 200, 41, 201],[⟨.and,.a,.d⟩,⟨.or,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.add,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.add,.c,.a⟩,⟨.or,.c,.d⟩,⟨.and,.a,.a⟩,⟨.xor,.a,.d⟩,⟨.and,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.sub,.a,.a⟩,⟨.add,.d,.a⟩,⟨.sub,.d,.d⟩,⟨.or,.a,.d⟩,⟨.or,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.or,.a,.c⟩,⟨.and,.d,.c⟩,⟨.mov,.c,.a⟩,⟨.sub,.c,.d⟩,⟨.sub,.a,.c⟩,⟨.add,.c,.d⟩,⟨.mov,.a,.c⟩,⟨.and,.c,.c⟩,⟨.and,.d,.a⟩,⟨.add,.a,.c⟩,⟨.sub,.c,.c⟩],28⟩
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

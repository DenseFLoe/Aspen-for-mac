import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .leaf
def AL : Piece := ⟨["xor eax, edx", "sub ecx, ecx", "and ecx, ecx", "sub edx, ecx", "xor eax, ecx", "sub eax, ecx", "or edx, eax", "sub eax, edx", "and eax, ecx", "mov eax, eax", "xor edx, eax", "sub edx, eax", "and edx, ecx", "sub edx, edx", "sub ecx, edx", "mov ecx, ecx", "and eax, edx", "xor ecx, edx", "xor ecx, eax", "add eax, eax", "sub ecx, eax", "add ecx, ecx", "add edx, edx", "or ecx, eax", "add eax, edx", "and ecx, eax", "mov eax, ecx"],[49, 208, 41, 201, 33, 201, 41, 202, 49, 200, 41, 200, 9, 194, 41, 208, 33, 200, 137, 192, 49, 194, 41, 194, 33, 202, 41, 210, 41, 209, 137, 201, 33, 208, 49, 209, 49, 193, 1, 192, 41, 193, 1, 201, 1, 210, 9, 193, 1, 208, 33, 193, 137, 200],[⟨.xor,.a,.d⟩,⟨.sub,.c,.c⟩,⟨.and,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.xor,.a,.c⟩,⟨.sub,.a,.c⟩,⟨.or,.d,.a⟩,⟨.sub,.a,.d⟩,⟨.and,.a,.c⟩,⟨.mov,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.sub,.d,.a⟩,⟨.and,.d,.c⟩,⟨.sub,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.mov,.c,.c⟩,⟨.and,.a,.d⟩,⟨.xor,.c,.d⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.add,.c,.c⟩,⟨.add,.d,.d⟩,⟨.or,.c,.a⟩,⟨.add,.a,.d⟩,⟨.and,.c,.a⟩,⟨.mov,.a,.c⟩],27⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["and edx, eax", "add edx, eax", "and ecx, edx", "or edx, ecx", "add ecx, eax", "add ecx, edx", "or ecx, edx", "sub eax, eax", "and eax, eax", "mov edx, eax", "mov edx, edx", "add edx, ecx", "mov edx, ecx", "or edx, edx", "or eax, edx", "xor eax, eax", "and edx, edx", "mov eax, edx", "xor ecx, ecx", "or eax, ecx", "or eax, eax", "add eax, ecx", "mov ecx, eax", "or ecx, ecx", "xor edx, ecx", "mov ecx, edx", "xor edx, edx"],[33, 194, 1, 194, 33, 209, 9, 202, 1, 193, 1, 209, 9, 209, 41, 192, 33, 192, 137, 194, 137, 210, 1, 202, 137, 202, 9, 210, 9, 208, 49, 192, 33, 210, 137, 208, 49, 201, 9, 200, 9, 192, 1, 200, 137, 193, 9, 201, 49, 202, 137, 209, 49, 210],[⟨.and,.d,.a⟩,⟨.add,.d,.a⟩,⟨.and,.c,.d⟩,⟨.or,.d,.c⟩,⟨.add,.c,.a⟩,⟨.add,.c,.d⟩,⟨.or,.c,.d⟩,⟨.sub,.a,.a⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.add,.d,.c⟩,⟨.mov,.d,.c⟩,⟨.or,.d,.d⟩,⟨.or,.a,.d⟩,⟨.xor,.a,.a⟩,⟨.and,.d,.d⟩,⟨.mov,.a,.d⟩,⟨.xor,.c,.c⟩,⟨.or,.a,.c⟩,⟨.or,.a,.a⟩,⟨.add,.a,.c⟩,⟨.mov,.c,.a⟩,⟨.or,.c,.c⟩,⟨.xor,.d,.c⟩,⟨.mov,.c,.d⟩,⟨.xor,.d,.d⟩],27⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["and eax, edx", "sub eax, eax", "xor eax, eax", "or ecx, edx", "mov eax, ecx", "xor edx, ecx", "mov edx, ecx", "add eax, eax", "sub ecx, edx", "xor eax, ecx", "and edx, eax", "add eax, ecx", "or edx, eax", "sub edx, eax", "xor eax, edx", "and edx, edx", "or edx, ecx", "add eax, edx", "add ecx, edx", "mov ecx, eax", "xor ecx, edx", "sub edx, ecx", "or eax, ecx", "or ecx, eax", "and ecx, ecx", "add edx, eax", "or eax, eax"],[33, 208, 41, 192, 49, 192, 9, 209, 137, 200, 49, 202, 137, 202, 1, 192, 41, 209, 49, 200, 33, 194, 1, 200, 9, 194, 41, 194, 49, 208, 33, 210, 9, 202, 1, 208, 1, 209, 137, 193, 49, 209, 41, 202, 9, 200, 9, 193, 33, 201, 1, 194, 9, 192],[⟨.and,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.xor,.a,.a⟩,⟨.or,.c,.d⟩,⟨.mov,.a,.c⟩,⟨.xor,.d,.c⟩,⟨.mov,.d,.c⟩,⟨.add,.a,.a⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.c⟩,⟨.and,.d,.a⟩,⟨.add,.a,.c⟩,⟨.or,.d,.a⟩,⟨.sub,.d,.a⟩,⟨.xor,.a,.d⟩,⟨.and,.d,.d⟩,⟨.or,.d,.c⟩,⟨.add,.a,.d⟩,⟨.add,.c,.d⟩,⟨.mov,.c,.a⟩,⟨.xor,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.or,.a,.c⟩,⟨.or,.c,.a⟩,⟨.and,.c,.c⟩,⟨.add,.d,.a⟩,⟨.or,.a,.a⟩],27⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["or ecx, ecx", "sub eax, ecx", "sub ecx, ecx", "sub eax, edx", "and ecx, edx", "mov eax, edx", "sub ecx, eax", "and eax, eax", "xor edx, eax", "and edx, ecx", "mov ecx, edx", "xor ecx, eax", "and ecx, eax", "xor edx, edx", "mov ecx, ecx", "or edx, edx", "xor ecx, ecx", "mov eax, eax", "add edx, edx", "mov edx, edx", "and eax, ecx", "add ecx, ecx", "or eax, edx", "mov edx, eax", "add ecx, eax", "add edx, ecx", "sub edx, edx"],[9, 201, 41, 200, 41, 201, 41, 208, 33, 209, 137, 208, 41, 193, 33, 192, 49, 194, 33, 202, 137, 209, 49, 193, 33, 193, 49, 210, 137, 201, 9, 210, 49, 201, 137, 192, 1, 210, 137, 210, 33, 200, 1, 201, 9, 208, 137, 194, 1, 193, 1, 202, 41, 210],[⟨.or,.c,.c⟩,⟨.sub,.a,.c⟩,⟨.sub,.c,.c⟩,⟨.sub,.a,.d⟩,⟨.and,.c,.d⟩,⟨.mov,.a,.d⟩,⟨.sub,.c,.a⟩,⟨.and,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.and,.d,.c⟩,⟨.mov,.c,.d⟩,⟨.xor,.c,.a⟩,⟨.and,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.mov,.c,.c⟩,⟨.or,.d,.d⟩,⟨.xor,.c,.c⟩,⟨.mov,.a,.a⟩,⟨.add,.d,.d⟩,⟨.mov,.d,.d⟩,⟨.and,.a,.c⟩,⟨.add,.c,.c⟩,⟨.or,.a,.d⟩,⟨.mov,.d,.a⟩,⟨.add,.c,.a⟩,⟨.add,.d,.c⟩,⟨.sub,.d,.d⟩],27⟩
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

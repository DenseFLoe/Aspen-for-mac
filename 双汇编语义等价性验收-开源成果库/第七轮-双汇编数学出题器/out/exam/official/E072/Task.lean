import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .leaf
def AL : Piece := ⟨["or ecx, edx", "sub edx, edx", "and ecx, ecx", "xor ecx, edx", "and eax, edx", "sub eax, edx", "add eax, ecx", "mov edx, ecx", "xor edx, ecx", "add ecx, ecx", "sub ecx, edx", "xor eax, ecx", "mov ecx, ecx", "or edx, ecx", "mov eax, eax", "mov eax, ecx", "xor edx, eax", "and ecx, edx", "mov ecx, eax"],[9, 209, 41, 210, 33, 201, 49, 209, 33, 208, 41, 208, 1, 200, 137, 202, 49, 202, 1, 201, 41, 209, 49, 200, 137, 201, 9, 202, 137, 192, 137, 200, 49, 194, 33, 209, 137, 193],[⟨.or,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.and,.c,.c⟩,⟨.xor,.c,.d⟩,⟨.and,.a,.d⟩,⟨.sub,.a,.d⟩,⟨.add,.a,.c⟩,⟨.mov,.d,.c⟩,⟨.xor,.d,.c⟩,⟨.add,.c,.c⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.or,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.mov,.a,.c⟩,⟨.xor,.d,.a⟩,⟨.and,.c,.d⟩,⟨.mov,.c,.a⟩],19⟩
theorem ALok : Valid AL := ⟨rfl,rfl,rfl⟩
def AR : Piece := ⟨["sub eax, ecx", "add ecx, edx", "or eax, ecx", "or eax, edx", "add edx, ecx", "sub edx, eax", "add eax, eax", "or ecx, ecx", "or edx, eax", "mov eax, edx", "sub eax, eax", "mov edx, eax", "and edx, eax", "xor eax, edx", "xor ecx, eax", "add eax, edx", "add edx, edx", "mov ecx, edx", "xor ecx, ecx", "sub ecx, eax"],[41, 200, 1, 209, 9, 200, 9, 208, 1, 202, 41, 194, 1, 192, 9, 201, 9, 194, 137, 208, 41, 192, 137, 194, 33, 194, 49, 208, 49, 193, 1, 208, 1, 210, 137, 209, 49, 201, 41, 193],[⟨.sub,.a,.c⟩,⟨.add,.c,.d⟩,⟨.or,.a,.c⟩,⟨.or,.a,.d⟩,⟨.add,.d,.c⟩,⟨.sub,.d,.a⟩,⟨.add,.a,.a⟩,⟨.or,.c,.c⟩,⟨.or,.d,.a⟩,⟨.mov,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.and,.d,.a⟩,⟨.xor,.a,.d⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.d⟩,⟨.add,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.xor,.c,.c⟩,⟨.sub,.c,.a⟩],20⟩
theorem ARok : Valid AR := ⟨rfl,rfl,rfl⟩
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def BL : Piece := ⟨["and ecx, eax", "or edx, edx", "mov ecx, ecx", "or ecx, eax", "add edx, edx", "or edx, eax", "and ecx, edx", "mov eax, ecx", "and eax, edx", "sub eax, eax", "add eax, eax", "or ecx, edx", "mov edx, ecx", "add edx, ecx", "xor edx, eax", "mov edx, edx", "add ecx, ecx", "sub eax, ecx", "mov eax, eax", "sub ecx, edx"],[33, 193, 9, 210, 137, 201, 9, 193, 1, 210, 9, 194, 33, 209, 137, 200, 33, 208, 41, 192, 1, 192, 9, 209, 137, 202, 1, 202, 49, 194, 137, 210, 1, 201, 41, 200, 137, 192, 41, 209],[⟨.and,.c,.a⟩,⟨.or,.d,.d⟩,⟨.mov,.c,.c⟩,⟨.or,.c,.a⟩,⟨.add,.d,.d⟩,⟨.or,.d,.a⟩,⟨.and,.c,.d⟩,⟨.mov,.a,.c⟩,⟨.and,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.add,.a,.a⟩,⟨.or,.c,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.d,.c⟩,⟨.xor,.d,.a⟩,⟨.mov,.d,.d⟩,⟨.add,.c,.c⟩,⟨.sub,.a,.c⟩,⟨.mov,.a,.a⟩,⟨.sub,.c,.d⟩],20⟩
theorem BLok : Valid BL := ⟨rfl,rfl,rfl⟩
def BR : Piece := ⟨["and ecx, ecx", "or ecx, ecx", "add ecx, eax", "sub edx, ecx", "mov eax, edx", "add eax, ecx", "and edx, eax", "or eax, eax", "xor ecx, eax", "sub edx, edx", "xor ecx, edx", "and edx, ecx", "xor edx, edx", "sub ecx, ecx", "mov edx, eax", "sub edx, eax", "sub ecx, eax", "and eax, eax", "or edx, ecx", "xor eax, eax"],[33, 201, 9, 201, 1, 193, 41, 202, 137, 208, 1, 200, 33, 194, 9, 192, 49, 193, 41, 210, 49, 209, 33, 202, 49, 210, 41, 201, 137, 194, 41, 194, 41, 193, 33, 192, 9, 202, 49, 192],[⟨.and,.c,.c⟩,⟨.or,.c,.c⟩,⟨.add,.c,.a⟩,⟨.sub,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.add,.a,.c⟩,⟨.and,.d,.a⟩,⟨.or,.a,.a⟩,⟨.xor,.c,.a⟩,⟨.sub,.d,.d⟩,⟨.xor,.c,.d⟩,⟨.and,.d,.c⟩,⟨.xor,.d,.d⟩,⟨.sub,.c,.c⟩,⟨.mov,.d,.a⟩,⟨.sub,.d,.a⟩,⟨.sub,.c,.a⟩,⟨.and,.a,.a⟩,⟨.or,.d,.c⟩,⟨.xor,.a,.a⟩],20⟩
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

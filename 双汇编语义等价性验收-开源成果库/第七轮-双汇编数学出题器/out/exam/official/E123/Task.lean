import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .fragment
def ALL : Piece := ⟨["mov ecx, eax", "or ecx, edx", "and ecx, eax", "sub eax, eax", "add eax, edx", "xor eax, ecx", "and edx, ecx", "mov eax, eax", "sub eax, ecx", "xor eax, eax", "add ecx, eax", "add ecx, edx", "sub edx, ecx", "sub edx, edx", "sub edx, eax", "or edx, eax", "sub eax, edx", "xor edx, ecx", "or eax, edx", "or edx, edx", "or edx, ecx", "add edx, edx", "or ecx, eax", "sub ecx, ecx", "xor ecx, edx", "and edx, eax", "mov ecx, edx", "or eax, eax", "mov eax, edx", "and edx, edx", "or ecx, ecx", "xor ecx, eax"],[137, 193, 9, 209, 33, 193, 41, 192, 1, 208, 49, 200, 33, 202, 137, 192, 41, 200, 49, 192, 1, 193, 1, 209, 41, 202, 41, 210, 41, 194, 9, 194, 41, 208, 49, 202, 9, 208, 9, 210, 9, 202, 1, 210, 9, 193, 41, 201, 49, 209, 33, 194, 137, 209, 9, 192, 137, 208, 33, 210, 9, 201, 49, 193],[⟨.mov,.c,.a⟩,⟨.or,.c,.d⟩,⟨.and,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.add,.a,.d⟩,⟨.xor,.a,.c⟩,⟨.and,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.sub,.a,.c⟩,⟨.xor,.a,.a⟩,⟨.add,.c,.a⟩,⟨.add,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.sub,.d,.d⟩,⟨.sub,.d,.a⟩,⟨.or,.d,.a⟩,⟨.sub,.a,.d⟩,⟨.xor,.d,.c⟩,⟨.or,.a,.d⟩,⟨.or,.d,.d⟩,⟨.or,.d,.c⟩,⟨.add,.d,.d⟩,⟨.or,.c,.a⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.d⟩,⟨.and,.d,.a⟩,⟨.mov,.c,.d⟩,⟨.or,.a,.a⟩,⟨.mov,.a,.d⟩,⟨.and,.d,.d⟩,⟨.or,.c,.c⟩,⟨.xor,.c,.a⟩],32⟩
theorem ALLok : Valid ALL := ⟨rfl,rfl,rfl⟩
def ALR : Piece := ⟨["xor edx, eax", "add edx, eax", "and eax, ecx", "add eax, ecx", "and ecx, edx", "xor edx, edx", "mov edx, edx", "sub ecx, edx", "mov edx, ecx", "add edx, ecx", "and eax, edx", "xor ecx, ecx", "mov ecx, ecx", "and ecx, ecx", "add ecx, ecx", "add eax, eax", "mov edx, eax", "sub ecx, eax", "mov eax, ecx", "xor eax, edx", "or eax, ecx", "and eax, eax", "sub eax, edx", "xor edx, edx", "mov edx, ecx", "mov edx, edx", "and edx, ecx", "or edx, ecx", "or edx, eax", "and ecx, edx", "add edx, eax", "or eax, edx"],[49, 194, 1, 194, 33, 200, 1, 200, 33, 209, 49, 210, 137, 210, 41, 209, 137, 202, 1, 202, 33, 208, 49, 201, 137, 201, 33, 201, 1, 201, 1, 192, 137, 194, 41, 193, 137, 200, 49, 208, 9, 200, 33, 192, 41, 208, 49, 210, 137, 202, 137, 210, 33, 202, 9, 202, 9, 194, 33, 209, 1, 194, 9, 208],[⟨.xor,.d,.a⟩,⟨.add,.d,.a⟩,⟨.and,.a,.c⟩,⟨.add,.a,.c⟩,⟨.and,.c,.d⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.d,.c⟩,⟨.and,.a,.d⟩,⟨.xor,.c,.c⟩,⟨.mov,.c,.c⟩,⟨.and,.c,.c⟩,⟨.add,.c,.c⟩,⟨.add,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.sub,.c,.a⟩,⟨.mov,.a,.c⟩,⟨.xor,.a,.d⟩,⟨.or,.a,.c⟩,⟨.and,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.xor,.d,.d⟩,⟨.mov,.d,.c⟩,⟨.mov,.d,.d⟩,⟨.and,.d,.c⟩,⟨.or,.d,.c⟩,⟨.or,.d,.a⟩,⟨.and,.c,.d⟩,⟨.add,.d,.a⟩,⟨.or,.a,.d⟩],32⟩
theorem ALRok : Valid ALR := ⟨rfl,rfl,rfl⟩
def AL : Piece := cat ALL ALR
theorem ALok : Valid AL := merge ALL ALR ALLok ALRok
def ARL : Piece := ⟨["or ecx, edx", "xor ecx, ecx", "add ecx, edx", "xor eax, eax", "and eax, ecx", "sub edx, ecx", "and ecx, ecx", "mov ecx, edx", "sub ecx, edx", "mov edx, eax", "mov ecx, ecx", "add eax, ecx", "xor ecx, eax", "and eax, eax", "mov eax, ecx", "mov eax, eax", "xor ecx, edx", "xor eax, edx", "or eax, ecx", "sub edx, eax", "xor eax, ecx", "and edx, edx", "and eax, edx", "add eax, eax", "and edx, eax", "add edx, edx", "mov eax, edx", "add ecx, eax", "xor edx, eax", "xor edx, ecx", "or edx, edx", "and ecx, eax"],[9, 209, 49, 201, 1, 209, 49, 192, 33, 200, 41, 202, 33, 201, 137, 209, 41, 209, 137, 194, 137, 201, 1, 200, 49, 193, 33, 192, 137, 200, 137, 192, 49, 209, 49, 208, 9, 200, 41, 194, 49, 200, 33, 210, 33, 208, 1, 192, 33, 194, 1, 210, 137, 208, 1, 193, 49, 194, 49, 202, 9, 210, 33, 193],[⟨.or,.c,.d⟩,⟨.xor,.c,.c⟩,⟨.add,.c,.d⟩,⟨.xor,.a,.a⟩,⟨.and,.a,.c⟩,⟨.sub,.d,.c⟩,⟨.and,.c,.c⟩,⟨.mov,.c,.d⟩,⟨.sub,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.mov,.c,.c⟩,⟨.add,.a,.c⟩,⟨.xor,.c,.a⟩,⟨.and,.a,.a⟩,⟨.mov,.a,.c⟩,⟨.mov,.a,.a⟩,⟨.xor,.c,.d⟩,⟨.xor,.a,.d⟩,⟨.or,.a,.c⟩,⟨.sub,.d,.a⟩,⟨.xor,.a,.c⟩,⟨.and,.d,.d⟩,⟨.and,.a,.d⟩,⟨.add,.a,.a⟩,⟨.and,.d,.a⟩,⟨.add,.d,.d⟩,⟨.mov,.a,.d⟩,⟨.add,.c,.a⟩,⟨.xor,.d,.a⟩,⟨.xor,.d,.c⟩,⟨.or,.d,.d⟩,⟨.and,.c,.a⟩],32⟩
theorem ARLok : Valid ARL := ⟨rfl,rfl,rfl⟩
def ARR : Piece := ⟨["sub ecx, eax", "or ecx, ecx", "add ecx, ecx", "sub edx, edx", "or eax, eax", "mov ecx, eax", "sub eax, ecx", "or ecx, eax", "sub eax, eax", "sub ecx, ecx", "add edx, ecx", "add eax, edx", "or eax, eax", "and edx, eax", "mov edx, ecx", "or ecx, ecx", "sub edx, eax", "xor edx, edx", "xor edx, ecx", "add ecx, edx", "or edx, edx", "add edx, edx", "sub ecx, eax", "mov eax, eax", "or eax, ecx", "or edx, eax", "add eax, edx", "sub edx, edx", "sub ecx, edx", "xor eax, eax", "or edx, ecx", "sub eax, eax"],[41, 193, 9, 201, 1, 201, 41, 210, 9, 192, 137, 193, 41, 200, 9, 193, 41, 192, 41, 201, 1, 202, 1, 208, 9, 192, 33, 194, 137, 202, 9, 201, 41, 194, 49, 210, 49, 202, 1, 209, 9, 210, 1, 210, 41, 193, 137, 192, 9, 200, 9, 194, 1, 208, 41, 210, 41, 209, 49, 192, 9, 202, 41, 192],[⟨.sub,.c,.a⟩,⟨.or,.c,.c⟩,⟨.add,.c,.c⟩,⟨.sub,.d,.d⟩,⟨.or,.a,.a⟩,⟨.mov,.c,.a⟩,⟨.sub,.a,.c⟩,⟨.or,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.sub,.c,.c⟩,⟨.add,.d,.c⟩,⟨.add,.a,.d⟩,⟨.or,.a,.a⟩,⟨.and,.d,.a⟩,⟨.mov,.d,.c⟩,⟨.or,.c,.c⟩,⟨.sub,.d,.a⟩,⟨.xor,.d,.d⟩,⟨.xor,.d,.c⟩,⟨.add,.c,.d⟩,⟨.or,.d,.d⟩,⟨.add,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.mov,.a,.a⟩,⟨.or,.a,.c⟩,⟨.or,.d,.a⟩,⟨.add,.a,.d⟩,⟨.sub,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.a⟩,⟨.or,.d,.c⟩,⟨.sub,.a,.a⟩],32⟩
theorem ARRok : Valid ARR := ⟨rfl,rfl,rfl⟩
def AR : Piece := cat ARL ARR
theorem ARok : Valid AR := merge ARL ARR ARLok ARRok
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["add edx, ecx", "add edx, eax", "mov eax, edx", "sub edx, eax", "sub edx, edx", "xor ecx, edx", "or ecx, edx"],[1, 202, 1, 194, 137, 208, 41, 194, 41, 210, 49, 209, 9, 209],[⟨.add,.d,.c⟩,⟨.add,.d,.a⟩,⟨.mov,.a,.d⟩,⟨.sub,.d,.a⟩,⟨.sub,.d,.d⟩,⟨.xor,.c,.d⟩,⟨.or,.c,.d⟩],7⟩
theorem Bok : Valid B := ⟨rfl,rfl,rfl⟩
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

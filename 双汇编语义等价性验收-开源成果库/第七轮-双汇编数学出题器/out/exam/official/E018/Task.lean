import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .leaf
def ALL : Piece := ⟨["sub eax, ecx", "xor edx, eax", "add ecx, ecx", "or edx, eax", "add ecx, eax", "xor edx, ecx", "and edx, edx", "or eax, edx", "sub ecx, edx", "xor eax, ecx", "or edx, ecx", "add eax, ecx", "mov edx, eax", "or ecx, eax", "add ecx, edx", "xor ecx, eax", "sub ecx, ecx", "mov eax, eax", "sub edx, ecx", "add eax, edx", "and edx, ecx", "or eax, eax", "mov ecx, edx", "sub edx, edx", "add edx, edx", "and edx, eax", "and eax, eax", "sub eax, edx", "mov eax, edx", "sub edx, eax", "xor eax, eax"],[41, 200, 49, 194, 1, 201, 9, 194, 1, 193, 49, 202, 33, 210, 9, 208, 41, 209, 49, 200, 9, 202, 1, 200, 137, 194, 9, 193, 1, 209, 49, 193, 41, 201, 137, 192, 41, 202, 1, 208, 33, 202, 9, 192, 137, 209, 41, 210, 1, 210, 33, 194, 33, 192, 41, 208, 137, 208, 41, 194, 49, 192],[⟨.sub,.a,.c⟩,⟨.xor,.d,.a⟩,⟨.add,.c,.c⟩,⟨.or,.d,.a⟩,⟨.add,.c,.a⟩,⟨.xor,.d,.c⟩,⟨.and,.d,.d⟩,⟨.or,.a,.d⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.c⟩,⟨.or,.d,.c⟩,⟨.add,.a,.c⟩,⟨.mov,.d,.a⟩,⟨.or,.c,.a⟩,⟨.add,.c,.d⟩,⟨.xor,.c,.a⟩,⟨.sub,.c,.c⟩,⟨.mov,.a,.a⟩,⟨.sub,.d,.c⟩,⟨.add,.a,.d⟩,⟨.and,.d,.c⟩,⟨.or,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.add,.d,.d⟩,⟨.and,.d,.a⟩,⟨.and,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.sub,.d,.a⟩,⟨.xor,.a,.a⟩],31⟩
theorem ALLok : Valid ALL := ⟨rfl,rfl,rfl⟩
def ALR : Piece := ⟨["or ecx, ecx", "xor ecx, ecx", "and eax, ecx", "xor ecx, edx", "sub ecx, eax", "and ecx, edx", "sub eax, eax", "or ecx, edx", "mov ecx, ecx", "mov edx, edx", "mov edx, ecx", "add eax, eax", "or edx, edx", "add edx, ecx", "mov ecx, eax", "and ecx, ecx", "add edx, eax", "xor edx, edx", "or eax, ecx", "and ecx, eax", "xor eax, edx", "and eax, edx", "mov eax, ecx", "and edx, edx", "xor eax, ecx", "mov eax, eax", "add ecx, edx", "and eax, ecx", "and ecx, edx", "mov ecx, eax", "xor ecx, ecx", "and ecx, ecx"],[9, 201, 49, 201, 33, 200, 49, 209, 41, 193, 33, 209, 41, 192, 9, 209, 137, 201, 137, 210, 137, 202, 1, 192, 9, 210, 1, 202, 137, 193, 33, 201, 1, 194, 49, 210, 9, 200, 33, 193, 49, 208, 33, 208, 137, 200, 33, 210, 49, 200, 137, 192, 1, 209, 33, 200, 33, 209, 137, 193, 49, 201, 33, 201],[⟨.or,.c,.c⟩,⟨.xor,.c,.c⟩,⟨.and,.a,.c⟩,⟨.xor,.c,.d⟩,⟨.sub,.c,.a⟩,⟨.and,.c,.d⟩,⟨.sub,.a,.a⟩,⟨.or,.c,.d⟩,⟨.mov,.c,.c⟩,⟨.mov,.d,.d⟩,⟨.mov,.d,.c⟩,⟨.add,.a,.a⟩,⟨.or,.d,.d⟩,⟨.add,.d,.c⟩,⟨.mov,.c,.a⟩,⟨.and,.c,.c⟩,⟨.add,.d,.a⟩,⟨.xor,.d,.d⟩,⟨.or,.a,.c⟩,⟨.and,.c,.a⟩,⟨.xor,.a,.d⟩,⟨.and,.a,.d⟩,⟨.mov,.a,.c⟩,⟨.and,.d,.d⟩,⟨.xor,.a,.c⟩,⟨.mov,.a,.a⟩,⟨.add,.c,.d⟩,⟨.and,.a,.c⟩,⟨.and,.c,.d⟩,⟨.mov,.c,.a⟩,⟨.xor,.c,.c⟩,⟨.and,.c,.c⟩],32⟩
theorem ALRok : Valid ALR := ⟨rfl,rfl,rfl⟩
def AL : Piece := cat ALL ALR
theorem ALok : Valid AL := merge ALL ALR ALLok ALRok
def ARL : Piece := ⟨["mov edx, edx", "sub ecx, eax", "sub eax, ecx", "mov ecx, ecx", "sub edx, ecx", "xor eax, edx", "mov eax, edx", "mov ecx, edx", "or eax, edx", "or eax, ecx", "or edx, edx", "sub ecx, edx", "add ecx, eax", "and eax, eax", "add edx, ecx", "or ecx, eax", "add eax, edx", "xor edx, eax", "xor ecx, eax", "add edx, eax", "sub edx, eax", "mov eax, ecx", "or ecx, edx", "or eax, eax", "xor edx, edx", "sub ecx, ecx", "mov edx, eax", "or ecx, ecx", "xor eax, eax", "xor ecx, edx", "and edx, eax", "sub edx, edx"],[137, 210, 41, 193, 41, 200, 137, 201, 41, 202, 49, 208, 137, 208, 137, 209, 9, 208, 9, 200, 9, 210, 41, 209, 1, 193, 33, 192, 1, 202, 9, 193, 1, 208, 49, 194, 49, 193, 1, 194, 41, 194, 137, 200, 9, 209, 9, 192, 49, 210, 41, 201, 137, 194, 9, 201, 49, 192, 49, 209, 33, 194, 41, 210],[⟨.mov,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.sub,.a,.c⟩,⟨.mov,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.xor,.a,.d⟩,⟨.mov,.a,.d⟩,⟨.mov,.c,.d⟩,⟨.or,.a,.d⟩,⟨.or,.a,.c⟩,⟨.or,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.add,.c,.a⟩,⟨.and,.a,.a⟩,⟨.add,.d,.c⟩,⟨.or,.c,.a⟩,⟨.add,.a,.d⟩,⟨.xor,.d,.a⟩,⟨.xor,.c,.a⟩,⟨.add,.d,.a⟩,⟨.sub,.d,.a⟩,⟨.mov,.a,.c⟩,⟨.or,.c,.d⟩,⟨.or,.a,.a⟩,⟨.xor,.d,.d⟩,⟨.sub,.c,.c⟩,⟨.mov,.d,.a⟩,⟨.or,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.xor,.c,.d⟩,⟨.and,.d,.a⟩,⟨.sub,.d,.d⟩],32⟩
theorem ARLok : Valid ARL := ⟨rfl,rfl,rfl⟩
def ARR : Piece := ⟨["add eax, eax", "and edx, ecx", "xor edx, ecx", "add ecx, ecx", "and ecx, eax", "sub eax, eax", "sub eax, edx", "and eax, edx", "add eax, ecx", "add edx, edx", "or edx, ecx", "or edx, eax", "mov edx, ecx", "sub ecx, edx", "and ecx, eax", "xor edx, edx", "and edx, edx", "xor ecx, edx", "xor edx, eax", "add ecx, eax", "and edx, ecx", "or ecx, eax", "and eax, edx", "xor eax, edx", "sub ecx, eax", "and ecx, edx", "or eax, edx", "xor eax, ecx", "or edx, edx", "sub eax, edx", "and ecx, ecx", "add ecx, edx"],[1, 192, 33, 202, 49, 202, 1, 201, 33, 193, 41, 192, 41, 208, 33, 208, 1, 200, 1, 210, 9, 202, 9, 194, 137, 202, 41, 209, 33, 193, 49, 210, 33, 210, 49, 209, 49, 194, 1, 193, 33, 202, 9, 193, 33, 208, 49, 208, 41, 193, 33, 209, 9, 208, 49, 200, 9, 210, 41, 208, 33, 201, 1, 209],[⟨.add,.a,.a⟩,⟨.and,.d,.c⟩,⟨.xor,.d,.c⟩,⟨.add,.c,.c⟩,⟨.and,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.and,.a,.d⟩,⟨.add,.a,.c⟩,⟨.add,.d,.d⟩,⟨.or,.d,.c⟩,⟨.or,.d,.a⟩,⟨.mov,.d,.c⟩,⟨.sub,.c,.d⟩,⟨.and,.c,.a⟩,⟨.xor,.d,.d⟩,⟨.and,.d,.d⟩,⟨.xor,.c,.d⟩,⟨.xor,.d,.a⟩,⟨.add,.c,.a⟩,⟨.and,.d,.c⟩,⟨.or,.c,.a⟩,⟨.and,.a,.d⟩,⟨.xor,.a,.d⟩,⟨.sub,.c,.a⟩,⟨.and,.c,.d⟩,⟨.or,.a,.d⟩,⟨.xor,.a,.c⟩,⟨.or,.d,.d⟩,⟨.sub,.a,.d⟩,⟨.and,.c,.c⟩,⟨.add,.c,.d⟩],32⟩
theorem ARRok : Valid ARR := ⟨rfl,rfl,rfl⟩
def AR : Piece := cat ARL ARR
theorem ARok : Valid AR := merge ARL ARR ARLok ARRok
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["mov eax, eax", "or ecx, edx", "and eax, eax", "xor ecx, eax", "and ecx, edx", "or ecx, ecx"],[137, 192, 9, 209, 33, 192, 49, 193, 33, 209, 9, 201],[⟨.mov,.a,.a⟩,⟨.or,.c,.d⟩,⟨.and,.a,.a⟩,⟨.xor,.c,.a⟩,⟨.and,.c,.d⟩,⟨.or,.c,.c⟩],6⟩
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

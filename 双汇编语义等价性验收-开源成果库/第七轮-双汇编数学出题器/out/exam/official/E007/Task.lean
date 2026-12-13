import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win64
def kind : Kind := .leaf
def ALL : Piece := ⟨["or edx, eax", "add ecx, edx", "and edx, ecx", "mov edx, ecx", "sub ecx, ecx", "xor ecx, edx", "add eax, edx", "add edx, eax", "or ecx, ecx", "xor edx, eax", "and eax, ecx", "or ecx, eax", "sub eax, eax", "xor edx, ecx", "sub edx, ecx", "mov ecx, eax", "xor ecx, ecx", "mov ecx, ecx", "mov eax, eax", "add edx, edx", "mov ecx, edx", "sub edx, edx", "sub edx, eax", "xor eax, ecx", "or edx, edx", "mov edx, edx", "or eax, edx", "add ecx, eax", "mov eax, edx", "xor eax, edx", "mov eax, ecx"],[9, 194, 1, 209, 33, 202, 137, 202, 41, 201, 49, 209, 1, 208, 1, 194, 9, 201, 49, 194, 33, 200, 9, 193, 41, 192, 49, 202, 41, 202, 137, 193, 49, 201, 137, 201, 137, 192, 1, 210, 137, 209, 41, 210, 41, 194, 49, 200, 9, 210, 137, 210, 9, 208, 1, 193, 137, 208, 49, 208, 137, 200],[⟨.or,.d,.a⟩,⟨.add,.c,.d⟩,⟨.and,.d,.c⟩,⟨.mov,.d,.c⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.d⟩,⟨.add,.a,.d⟩,⟨.add,.d,.a⟩,⟨.or,.c,.c⟩,⟨.xor,.d,.a⟩,⟨.and,.a,.c⟩,⟨.or,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.xor,.d,.c⟩,⟨.sub,.d,.c⟩,⟨.mov,.c,.a⟩,⟨.xor,.c,.c⟩,⟨.mov,.c,.c⟩,⟨.mov,.a,.a⟩,⟨.add,.d,.d⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.sub,.d,.a⟩,⟨.xor,.a,.c⟩,⟨.or,.d,.d⟩,⟨.mov,.d,.d⟩,⟨.or,.a,.d⟩,⟨.add,.c,.a⟩,⟨.mov,.a,.d⟩,⟨.xor,.a,.d⟩,⟨.mov,.a,.c⟩],31⟩
theorem ALLok : Valid ALL := ⟨rfl,rfl,rfl⟩
def ALR : Piece := ⟨["add edx, ecx", "and ecx, edx", "or ecx, edx", "and ecx, ecx", "and eax, eax", "mov edx, eax", "sub ecx, edx", "add eax, eax", "xor edx, edx", "and ecx, eax", "xor ecx, eax", "sub ecx, eax", "or eax, ecx", "and edx, edx", "or edx, ecx", "sub eax, edx", "and eax, edx", "add eax, ecx", "xor eax, eax", "sub eax, ecx", "add ecx, ecx", "or eax, eax", "and edx, eax", "or eax, edx", "and edx, eax", "sub eax, edx", "add edx, edx", "add ecx, edx", "or edx, eax", "add ecx, eax", "sub ecx, ecx", "mov edx, edx"],[1, 202, 33, 209, 9, 209, 33, 201, 33, 192, 137, 194, 41, 209, 1, 192, 49, 210, 33, 193, 49, 193, 41, 193, 9, 200, 33, 210, 9, 202, 41, 208, 33, 208, 1, 200, 49, 192, 41, 200, 1, 201, 9, 192, 33, 194, 9, 208, 33, 194, 41, 208, 1, 210, 1, 209, 9, 194, 1, 193, 41, 201, 137, 210],[⟨.add,.d,.c⟩,⟨.and,.c,.d⟩,⟨.or,.c,.d⟩,⟨.and,.c,.c⟩,⟨.and,.a,.a⟩,⟨.mov,.d,.a⟩,⟨.sub,.c,.d⟩,⟨.add,.a,.a⟩,⟨.xor,.d,.d⟩,⟨.and,.c,.a⟩,⟨.xor,.c,.a⟩,⟨.sub,.c,.a⟩,⟨.or,.a,.c⟩,⟨.and,.d,.d⟩,⟨.or,.d,.c⟩,⟨.sub,.a,.d⟩,⟨.and,.a,.d⟩,⟨.add,.a,.c⟩,⟨.xor,.a,.a⟩,⟨.sub,.a,.c⟩,⟨.add,.c,.c⟩,⟨.or,.a,.a⟩,⟨.and,.d,.a⟩,⟨.or,.a,.d⟩,⟨.and,.d,.a⟩,⟨.sub,.a,.d⟩,⟨.add,.d,.d⟩,⟨.add,.c,.d⟩,⟨.or,.d,.a⟩,⟨.add,.c,.a⟩,⟨.sub,.c,.c⟩,⟨.mov,.d,.d⟩],32⟩
theorem ALRok : Valid ALR := ⟨rfl,rfl,rfl⟩
def AL : Piece := cat ALL ALR
theorem ALok : Valid AL := merge ALL ALR ALLok ALRok
def ARL : Piece := ⟨["sub eax, eax", "and ecx, eax", "mov eax, ecx", "and eax, ecx", "and ecx, ecx", "xor eax, edx", "add edx, ecx", "add eax, eax", "or eax, eax", "mov eax, eax", "mov ecx, edx", "sub edx, ecx", "sub eax, ecx", "and edx, ecx", "xor edx, ecx", "add eax, ecx", "xor ecx, ecx", "or ecx, edx", "mov edx, eax", "xor ecx, eax", "xor edx, eax", "sub ecx, edx", "and ecx, edx", "mov edx, ecx", "mov eax, edx", "sub ecx, eax", "mov ecx, ecx", "add ecx, ecx", "mov ecx, eax", "and eax, eax", "or ecx, eax", "or eax, ecx"],[41, 192, 33, 193, 137, 200, 33, 200, 33, 201, 49, 208, 1, 202, 1, 192, 9, 192, 137, 192, 137, 209, 41, 202, 41, 200, 33, 202, 49, 202, 1, 200, 49, 201, 9, 209, 137, 194, 49, 193, 49, 194, 41, 209, 33, 209, 137, 202, 137, 208, 41, 193, 137, 201, 1, 201, 137, 193, 33, 192, 9, 193, 9, 200],[⟨.sub,.a,.a⟩,⟨.and,.c,.a⟩,⟨.mov,.a,.c⟩,⟨.and,.a,.c⟩,⟨.and,.c,.c⟩,⟨.xor,.a,.d⟩,⟨.add,.d,.c⟩,⟨.add,.a,.a⟩,⟨.or,.a,.a⟩,⟨.mov,.a,.a⟩,⟨.mov,.c,.d⟩,⟨.sub,.d,.c⟩,⟨.sub,.a,.c⟩,⟨.and,.d,.c⟩,⟨.xor,.d,.c⟩,⟨.add,.a,.c⟩,⟨.xor,.c,.c⟩,⟨.or,.c,.d⟩,⟨.mov,.d,.a⟩,⟨.xor,.c,.a⟩,⟨.xor,.d,.a⟩,⟨.sub,.c,.d⟩,⟨.and,.c,.d⟩,⟨.mov,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.sub,.c,.a⟩,⟨.mov,.c,.c⟩,⟨.add,.c,.c⟩,⟨.mov,.c,.a⟩,⟨.and,.a,.a⟩,⟨.or,.c,.a⟩,⟨.or,.a,.c⟩],32⟩
theorem ARLok : Valid ARL := ⟨rfl,rfl,rfl⟩
def ARR : Piece := ⟨["xor edx, edx", "xor eax, ecx", "or ecx, ecx", "and eax, edx", "sub edx, edx", "add eax, edx", "sub edx, eax", "and edx, edx", "or edx, edx", "xor eax, eax", "or edx, ecx", "add edx, eax", "xor ecx, edx", "mov ecx, eax", "sub eax, eax", "and ecx, edx", "add eax, eax", "mov ecx, ecx", "sub edx, edx", "sub eax, ecx", "and ecx, eax", "add edx, ecx", "or eax, ecx", "or edx, ecx", "mov eax, edx", "sub edx, ecx", "xor edx, edx", "sub ecx, edx", "xor eax, eax", "xor edx, eax", "sub ecx, ecx", "xor ecx, ecx"],[49, 210, 49, 200, 9, 201, 33, 208, 41, 210, 1, 208, 41, 194, 33, 210, 9, 210, 49, 192, 9, 202, 1, 194, 49, 209, 137, 193, 41, 192, 33, 209, 1, 192, 137, 201, 41, 210, 41, 200, 33, 193, 1, 202, 9, 200, 9, 202, 137, 208, 41, 202, 49, 210, 41, 209, 49, 192, 49, 194, 41, 201, 49, 201],[⟨.xor,.d,.d⟩,⟨.xor,.a,.c⟩,⟨.or,.c,.c⟩,⟨.and,.a,.d⟩,⟨.sub,.d,.d⟩,⟨.add,.a,.d⟩,⟨.sub,.d,.a⟩,⟨.and,.d,.d⟩,⟨.or,.d,.d⟩,⟨.xor,.a,.a⟩,⟨.or,.d,.c⟩,⟨.add,.d,.a⟩,⟨.xor,.c,.d⟩,⟨.mov,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.and,.c,.d⟩,⟨.add,.a,.a⟩,⟨.mov,.c,.c⟩,⟨.sub,.d,.d⟩,⟨.sub,.a,.c⟩,⟨.and,.c,.a⟩,⟨.add,.d,.c⟩,⟨.or,.a,.c⟩,⟨.or,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.sub,.d,.c⟩,⟨.xor,.d,.d⟩,⟨.sub,.c,.d⟩,⟨.xor,.a,.a⟩,⟨.xor,.d,.a⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.c⟩],32⟩
theorem ARRok : Valid ARR := ⟨rfl,rfl,rfl⟩
def AR : Piece := cat ARL ARR
theorem ARok : Valid AR := merge ARL ARR ARLok ARRok
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["and ecx, ecx", "sub edx, ecx", "sub eax, edx", "sub eax, eax", "xor eax, eax", "sub eax, ecx"],[33, 201, 41, 202, 41, 208, 41, 192, 49, 192, 41, 200],[⟨.and,.c,.c⟩,⟨.sub,.d,.c⟩,⟨.sub,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.xor,.a,.a⟩,⟨.sub,.a,.c⟩],6⟩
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

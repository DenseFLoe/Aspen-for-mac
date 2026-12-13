import Sheet7
import Bits
open R7
namespace Task
set_option maxHeartbeats 8000000
set_option maxRecDepth 8192
def mode : Mode := .win32
def kind : Kind := .fragment
def ALL : Piece := ⟨["and ecx, ecx", "xor edx, ecx", "mov ecx, ecx", "xor eax, eax", "add ecx, edx", "add ecx, eax", "sub edx, eax", "sub ecx, edx", "add edx, edx", "sub ecx, eax", "mov ecx, eax", "xor eax, ecx", "or edx, ecx", "or ecx, eax", "sub edx, ecx", "or edx, eax", "or eax, ecx", "or eax, edx", "or eax, eax", "and edx, eax", "mov edx, eax", "sub eax, ecx", "mov eax, ecx", "mov ecx, edx", "and eax, ecx", "mov edx, edx", "and edx, edx", "add ecx, ecx", "xor edx, eax", "mov eax, edx", "add edx, eax", "and edx, ecx"],[33, 201, 49, 202, 137, 201, 49, 192, 1, 209, 1, 193, 41, 194, 41, 209, 1, 210, 41, 193, 137, 193, 49, 200, 9, 202, 9, 193, 41, 202, 9, 194, 9, 200, 9, 208, 9, 192, 33, 194, 137, 194, 41, 200, 137, 200, 137, 209, 33, 200, 137, 210, 33, 210, 1, 201, 49, 194, 137, 208, 1, 194, 33, 202],[⟨.and,.c,.c⟩,⟨.xor,.d,.c⟩,⟨.mov,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.add,.c,.d⟩,⟨.add,.c,.a⟩,⟨.sub,.d,.a⟩,⟨.sub,.c,.d⟩,⟨.add,.d,.d⟩,⟨.sub,.c,.a⟩,⟨.mov,.c,.a⟩,⟨.xor,.a,.c⟩,⟨.or,.d,.c⟩,⟨.or,.c,.a⟩,⟨.sub,.d,.c⟩,⟨.or,.d,.a⟩,⟨.or,.a,.c⟩,⟨.or,.a,.d⟩,⟨.or,.a,.a⟩,⟨.and,.d,.a⟩,⟨.mov,.d,.a⟩,⟨.sub,.a,.c⟩,⟨.mov,.a,.c⟩,⟨.mov,.c,.d⟩,⟨.and,.a,.c⟩,⟨.mov,.d,.d⟩,⟨.and,.d,.d⟩,⟨.add,.c,.c⟩,⟨.xor,.d,.a⟩,⟨.mov,.a,.d⟩,⟨.add,.d,.a⟩,⟨.and,.d,.c⟩],32⟩
theorem ALLok : Valid ALL := ⟨rfl,rfl,rfl⟩
def ALR : Piece := ⟨["or ecx, ecx", "add eax, eax", "sub eax, edx", "xor edx, edx", "mov eax, eax", "xor ecx, edx", "xor ecx, ecx", "and ecx, eax", "mov edx, ecx", "xor eax, edx", "sub eax, eax", "and eax, edx", "or ecx, edx", "sub edx, edx", "add edx, ecx", "add eax, edx", "or edx, edx", "sub ecx, ecx", "xor ecx, eax", "add eax, ecx", "and eax, eax", "and ecx, edx", "add eax, ecx", "mov ecx, edx", "sub ecx, edx", "add ecx, ecx", "and edx, ecx", "mov eax, eax", "or ecx, eax", "xor ecx, ecx", "xor eax, eax", "add edx, edx"],[9, 201, 1, 192, 41, 208, 49, 210, 137, 192, 49, 209, 49, 201, 33, 193, 137, 202, 49, 208, 41, 192, 33, 208, 9, 209, 41, 210, 1, 202, 1, 208, 9, 210, 41, 201, 49, 193, 1, 200, 33, 192, 33, 209, 1, 200, 137, 209, 41, 209, 1, 201, 33, 202, 137, 192, 9, 193, 49, 201, 49, 192, 1, 210],[⟨.or,.c,.c⟩,⟨.add,.a,.a⟩,⟨.sub,.a,.d⟩,⟨.xor,.d,.d⟩,⟨.mov,.a,.a⟩,⟨.xor,.c,.d⟩,⟨.xor,.c,.c⟩,⟨.and,.c,.a⟩,⟨.mov,.d,.c⟩,⟨.xor,.a,.d⟩,⟨.sub,.a,.a⟩,⟨.and,.a,.d⟩,⟨.or,.c,.d⟩,⟨.sub,.d,.d⟩,⟨.add,.d,.c⟩,⟨.add,.a,.d⟩,⟨.or,.d,.d⟩,⟨.sub,.c,.c⟩,⟨.xor,.c,.a⟩,⟨.add,.a,.c⟩,⟨.and,.a,.a⟩,⟨.and,.c,.d⟩,⟨.add,.a,.c⟩,⟨.mov,.c,.d⟩,⟨.sub,.c,.d⟩,⟨.add,.c,.c⟩,⟨.and,.d,.c⟩,⟨.mov,.a,.a⟩,⟨.or,.c,.a⟩,⟨.xor,.c,.c⟩,⟨.xor,.a,.a⟩,⟨.add,.d,.d⟩],32⟩
theorem ALRok : Valid ALR := ⟨rfl,rfl,rfl⟩
def AL : Piece := cat ALL ALR
theorem ALok : Valid AL := merge ALL ALR ALLok ALRok
def ARL : Piece := ⟨["sub eax, ecx", "xor edx, eax", "or eax, edx", "sub edx, edx", "add eax, eax", "and eax, edx", "mov ecx, eax", "add ecx, eax", "mov eax, ecx", "or edx, ecx", "xor edx, edx", "and eax, eax", "add eax, edx", "mov edx, edx", "sub edx, ecx", "mov eax, edx", "and ecx, ecx", "add ecx, edx", "xor eax, ecx", "or eax, eax", "sub ecx, eax", "mov edx, eax", "or eax, ecx", "xor edx, ecx", "and edx, eax", "add edx, ecx", "and edx, edx", "and eax, ecx", "sub ecx, ecx", "mov ecx, ecx", "add edx, eax", "or ecx, edx"],[41, 200, 49, 194, 9, 208, 41, 210, 1, 192, 33, 208, 137, 193, 1, 193, 137, 200, 9, 202, 49, 210, 33, 192, 1, 208, 137, 210, 41, 202, 137, 208, 33, 201, 1, 209, 49, 200, 9, 192, 41, 193, 137, 194, 9, 200, 49, 202, 33, 194, 1, 202, 33, 210, 33, 200, 41, 201, 137, 201, 1, 194, 9, 209],[⟨.sub,.a,.c⟩,⟨.xor,.d,.a⟩,⟨.or,.a,.d⟩,⟨.sub,.d,.d⟩,⟨.add,.a,.a⟩,⟨.and,.a,.d⟩,⟨.mov,.c,.a⟩,⟨.add,.c,.a⟩,⟨.mov,.a,.c⟩,⟨.or,.d,.c⟩,⟨.xor,.d,.d⟩,⟨.and,.a,.a⟩,⟨.add,.a,.d⟩,⟨.mov,.d,.d⟩,⟨.sub,.d,.c⟩,⟨.mov,.a,.d⟩,⟨.and,.c,.c⟩,⟨.add,.c,.d⟩,⟨.xor,.a,.c⟩,⟨.or,.a,.a⟩,⟨.sub,.c,.a⟩,⟨.mov,.d,.a⟩,⟨.or,.a,.c⟩,⟨.xor,.d,.c⟩,⟨.and,.d,.a⟩,⟨.add,.d,.c⟩,⟨.and,.d,.d⟩,⟨.and,.a,.c⟩,⟨.sub,.c,.c⟩,⟨.mov,.c,.c⟩,⟨.add,.d,.a⟩,⟨.or,.c,.d⟩],32⟩
theorem ARLok : Valid ARL := ⟨rfl,rfl,rfl⟩
def ARR : Piece := ⟨["sub eax, edx", "mov edx, ecx", "or edx, eax", "xor ecx, eax", "sub edx, eax", "xor eax, edx", "xor ecx, edx", "and ecx, eax", "or edx, edx", "sub eax, eax", "and ecx, edx", "or ecx, ecx", "xor eax, ecx", "xor eax, edx", "or eax, edx", "and eax, eax", "add ecx, edx", "or ecx, ecx", "and ecx, eax", "sub eax, eax", "xor edx, ecx", "or ecx, edx", "or eax, eax", "add eax, ecx", "add edx, eax", "and edx, eax", "add edx, ecx", "or edx, eax", "mov ecx, eax", "and edx, edx", "mov eax, edx", "mov eax, ecx"],[41, 208, 137, 202, 9, 194, 49, 193, 41, 194, 49, 208, 49, 209, 33, 193, 9, 210, 41, 192, 33, 209, 9, 201, 49, 200, 49, 208, 9, 208, 33, 192, 1, 209, 9, 201, 33, 193, 41, 192, 49, 202, 9, 209, 9, 192, 1, 200, 1, 194, 33, 194, 1, 202, 9, 194, 137, 193, 33, 210, 137, 208, 137, 200],[⟨.sub,.a,.d⟩,⟨.mov,.d,.c⟩,⟨.or,.d,.a⟩,⟨.xor,.c,.a⟩,⟨.sub,.d,.a⟩,⟨.xor,.a,.d⟩,⟨.xor,.c,.d⟩,⟨.and,.c,.a⟩,⟨.or,.d,.d⟩,⟨.sub,.a,.a⟩,⟨.and,.c,.d⟩,⟨.or,.c,.c⟩,⟨.xor,.a,.c⟩,⟨.xor,.a,.d⟩,⟨.or,.a,.d⟩,⟨.and,.a,.a⟩,⟨.add,.c,.d⟩,⟨.or,.c,.c⟩,⟨.and,.c,.a⟩,⟨.sub,.a,.a⟩,⟨.xor,.d,.c⟩,⟨.or,.c,.d⟩,⟨.or,.a,.a⟩,⟨.add,.a,.c⟩,⟨.add,.d,.a⟩,⟨.and,.d,.a⟩,⟨.add,.d,.c⟩,⟨.or,.d,.a⟩,⟨.mov,.c,.a⟩,⟨.and,.d,.d⟩,⟨.mov,.a,.d⟩,⟨.mov,.a,.c⟩],32⟩
theorem ARRok : Valid ARR := ⟨rfl,rfl,rfl⟩
def AR : Piece := cat ARL ARR
theorem ARok : Valid AR := merge ARL ARR ARLok ARRok
def A : Piece := cat AL AR
theorem Aok : Valid A := merge AL AR ALok ARok
theorem Alimit : admissible kind A := by unfold admissible; exact ⟨by decide,by decide⟩
theorem Apage : (image kind A).length ≤ 2048 := fits kind A Aok Alimit
def B : Piece := ⟨["and eax, eax", "add ecx, ecx", "and ecx, edx", "sub eax, edx", "mov eax, ecx", "xor edx, eax", "and ecx, ecx"],[33, 192, 1, 201, 33, 209, 41, 208, 137, 200, 49, 194, 33, 201],[⟨.and,.a,.a⟩,⟨.add,.c,.c⟩,⟨.and,.c,.d⟩,⟨.sub,.a,.d⟩,⟨.mov,.a,.c⟩,⟨.xor,.d,.a⟩,⟨.and,.c,.c⟩],7⟩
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

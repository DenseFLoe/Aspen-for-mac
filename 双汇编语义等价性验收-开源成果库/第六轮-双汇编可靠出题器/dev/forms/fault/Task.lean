import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xf7, 0xf9]
def tapeA : Tape := [
    (0, ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩)]
theorem checkedA : parse 1 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0xf7, 0xf3, 0x0f, 0x0b]
def tapeB : Tape := [
    (0, ⟨.div,32,[.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.ud2,32,[],2,none,false,none,false,0⟩)]
theorem checkedB : parse 2 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 1 2 = some obligation :=
  transport .fragment bytesA bytesB 1 2 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x01, 0xc8]
def tapeA : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩)]
theorem checkedA : parse 1 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0xff, 0xc0]
def tapeB : Tape := [
    (0, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩)]
theorem checkedB : parse 1 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 1 1 = some obligation :=
  transport .fragment bytesA bytesB 1 1 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

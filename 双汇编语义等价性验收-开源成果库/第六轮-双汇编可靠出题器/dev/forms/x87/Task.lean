import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xd9, 0x03, 0xd8, 0x43, 0x04, 0xd9, 0x1b]
def tapeA : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,259⟩),
    (2, ⟨(.x87 (.arith .add false)),32,[.mem ⟨none,some 3,none,1,4,false,false,32⟩],3,none,false,none,false,67⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,283⟩)]
theorem checkedA : parse 3 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0xdd, 0x00, 0xdc, 0x48, 0x08, 0xdd, 0x18]
def tapeB : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,64⟩],2,none,false,none,false,1280⟩),
    (2, ⟨(.x87 (.arith .mul false)),32,[.mem ⟨none,some 0,none,1,8,false,false,64⟩],3,none,false,none,false,1096⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 0,none,1,0,false,false,64⟩],2,none,false,none,false,1304⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 3 3 = some obligation :=
  transport .fragment bytesA bytesB 3 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x88, 0xc8, 0xfe, 0xc4, 0x49, 0x89, 0xc1, 0x41, 0x88, 0xc8]
def tapeA : Tape := [
    (0, ⟨.mov,8,[.reg ⟨8,0,false⟩,.reg ⟨8,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.inc,8,[.reg ⟨8,0,true⟩],2,none,false,none,false,0⟩),
    (4, ⟨.mov,64,[.reg ⟨64,9,false⟩,.reg ⟨64,0,false⟩],3,none,false,none,false,0⟩),
    (7, ⟨.mov,8,[.reg ⟨8,8,false⟩,.reg ⟨8,1,false⟩],3,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0x49, 0x8b, 0x50, 0xf0, 0x49, 0x83, 0x03, 0x05, 0xf7, 0xd8]
def tapeB : Tape := [
    (0, ⟨.mov,64,[.reg ⟨64,2,false⟩,.mem ⟨none,some 8,none,1,18446744073709551600,false,false,64⟩],4,none,false,none,false,0⟩),
    (4, ⟨.add,64,[.mem ⟨none,some 11,none,1,0,false,false,64⟩,.imm 64 5],4,none,false,none,false,0⟩),
    (8, ⟨.neg,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 4 3 = some obligation :=
  transport .fragment bytesA bytesB 4 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x66, 0x11, 0xc8, 0x28, 0xcc, 0x31, 0xc7, 0x41, 0x83, 0xc0, 0x01, 0xc1, 0xe0, 0x1f, 0x39, 0xc8, 0x0f, 0xb6, 0xd8]
def tapeA : Tape := [
    (0, ⟨.adc,16,[.reg ⟨16,0,false⟩,.reg ⟨16,1,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.sub,8,[.reg ⟨8,0,true⟩,.reg ⟨8,1,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨.xor,32,[.reg ⟨32,7,false⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.add,32,[.reg ⟨32,8,false⟩,.imm 32 1],4,none,false,none,false,0⟩),
    (11, ⟨.shl,32,[.reg ⟨32,0,false⟩,.imm 8 31],3,none,false,none,false,0⟩),
    (14, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (16, ⟨.movzx,32,[.reg ⟨32,3,false⟩,.reg ⟨8,0,false⟩],3,none,false,none,false,0⟩)]
theorem checkedA : parse 7 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0xb8, 0x09, 0x00, 0x00, 0x00, 0x49, 0xf7, 0xd0, 0x48, 0x0f, 0xbf, 0xc0, 0x48, 0xf7, 0xd9, 0x66, 0xd1, 0xc0, 0xf7, 0xf9, 0x0f, 0x0b]
def tapeB : Tape := [
    (0, ⟨.mov,32,[.reg ⟨32,0,false⟩,.imm 32 9],5,none,false,none,false,0⟩),
    (5, ⟨.not,64,[.reg ⟨64,8,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.movsx,64,[.reg ⟨64,0,false⟩,.reg ⟨16,0,false⟩],4,none,false,none,false,0⟩),
    (12, ⟨.neg,64,[.reg ⟨64,1,false⟩],3,none,false,none,false,0⟩),
    (15, ⟨.rol,16,[.reg ⟨16,0,false⟩,.imm 8 1],3,none,false,none,false,0⟩),
    (18, ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (20, ⟨.ud2,32,[],2,none,false,none,false,0⟩)]
theorem checkedB : parse 7 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 7 7 = some obligation :=
  transport .fragment bytesA bytesB 7 7 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

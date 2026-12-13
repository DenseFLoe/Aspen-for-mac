import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x11, 0xc8, 0x01, 0xc8, 0x21, 0xc8, 0x39, 0xc8, 0xff, 0xc8, 0xf7, 0xf0, 0xf7, 0xf8, 0xf7, 0xe8, 0xff, 0xc0, 0x48, 0x8d, 0x54, 0x4b, 0xfd, 0xc9, 0x89, 0xc8, 0x0f, 0xbe, 0xc1, 0x48, 0x63, 0xc1, 0x0f, 0xb6, 0xc5, 0xf7, 0xe0, 0xf7, 0xd8, 0xc3]
def tapeA : Tape := [
    (0, ⟨.adc,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.add,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨.and,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.div,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (12, ⟨.idiv,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (14, ⟨.imul,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (16, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (18, ⟨.lea,64,[.reg ⟨64,2,false⟩,.mem ⟨none,some 3,some 1,2,18446744073709551613,false,false,0⟩],5,none,false,none,false,0⟩),
    (23, ⟨.leave,64,[],1,none,false,none,false,0⟩),
    (24, ⟨.mov,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (26, ⟨.movsx,32,[.reg ⟨32,0,false⟩,.reg ⟨8,1,false⟩],3,none,false,none,false,0⟩),
    (29, ⟨.movsxd,64,[.reg ⟨64,0,false⟩,.reg ⟨32,1,false⟩],3,none,false,none,false,0⟩),
    (32, ⟨.movzx,32,[.reg ⟨32,0,false⟩,.reg ⟨8,1,true⟩],3,none,false,none,false,0⟩),
    (35, ⟨.mul,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (37, ⟨.neg,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (39, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 18 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 18 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 18 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x90, 0xf7, 0xd0, 0x09, 0xc8, 0x58, 0x50, 0xc3, 0xd1, 0xc0, 0xd1, 0xc8, 0xd1, 0xf8, 0x19, 0xc8, 0xd1, 0xe0, 0xd1, 0xe8, 0x29, 0xc8, 0x85, 0xc8, 0x0f, 0x0b, 0x31, 0xc8, 0xc3]
def tapeB : Tape := [
    (0, ⟨.nop,32,[],1,none,false,none,false,0⟩),
    (1, ⟨.not,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.or,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨.pop,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (6, ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.rol,32,[.reg ⟨32,0,false⟩,.imm 8 1],2,none,false,none,false,0⟩),
    (10, ⟨.ror,32,[.reg ⟨32,0,false⟩,.imm 8 1],2,none,false,none,false,0⟩),
    (12, ⟨.sar,32,[.reg ⟨32,0,false⟩,.imm 8 1],2,none,false,none,false,0⟩),
    (14, ⟨.sbb,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (16, ⟨.shl,32,[.reg ⟨32,0,false⟩,.imm 8 1],2,none,false,none,false,0⟩),
    (18, ⟨.shr,32,[.reg ⟨32,0,false⟩,.imm 8 1],2,none,false,none,false,0⟩),
    (20, ⟨.sub,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (22, ⟨.test,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (24, ⟨.ud2,32,[],2,none,false,none,false,0⟩),
    (26, ⟨.xor,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (28, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 17 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 17 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 17 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 18 17 = some obligation :=
  transport .routine bytesA bytesB 18 17 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

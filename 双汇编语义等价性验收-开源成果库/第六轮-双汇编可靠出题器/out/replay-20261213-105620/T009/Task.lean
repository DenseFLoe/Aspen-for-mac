import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x41, 0x29, 0xf2, 0xfe, 0xc0, 0x44, 0x11, 0xd6, 0x41, 0xc1, 0xea, 0x11, 0x44, 0x0f, 0xb6, 0xd0]
def tapeA : Tape := [
    (0, ⟨.sub,32,[.reg ⟨32,10,false⟩,.reg ⟨32,6,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.inc,8,[.reg ⟨8,0,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,6,false⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.shr,32,[.reg ⟨32,10,false⟩,.imm 8 17],4,none,false,none,false,0⟩),
    (12, ⟨.movzx,32,[.reg ⟨32,10,false⟩,.reg ⟨8,0,false⟩],4,none,false,none,false,0⟩)]
theorem checkedA : parse 5 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 5 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 5 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x44, 0x01, 0xf2, 0xfe, 0xc5, 0x41, 0x11, 0xd6, 0xc1, 0xe2, 0x20, 0x0f, 0xb6, 0xd5]
def tapeB : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,2,false⟩,.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.inc,8,[.reg ⟨8,1,true⟩],2,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,14,false⟩,.reg ⟨32,2,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.shl,32,[.reg ⟨32,2,false⟩,.imm 8 32],3,none,false,none,false,0⟩),
    (11, ⟨.movzx,32,[.reg ⟨32,2,false⟩,.reg ⟨8,1,true⟩],3,none,false,none,false,0⟩)]
theorem checkedB : parse 5 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 5 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 5 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 5 5 = some obligation :=
  transport .fragment bytesA bytesB 5 5 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

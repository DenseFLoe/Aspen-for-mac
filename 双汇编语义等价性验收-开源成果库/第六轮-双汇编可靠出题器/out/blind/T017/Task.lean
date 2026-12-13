import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x44, 0x39, 0xd3, 0x74, 0x04, 0xf7, 0xdb, 0xeb, 0x03, 0x41, 0xf7, 0xd2, 0xc3]
def tapeA : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,3,false⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 4),64,[.rel 4],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (9, ⟨.not,32,[.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 6 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 6 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 6 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x45, 0x39, 0xee, 0x72, 0x05, 0x41, 0xf7, 0xde, 0xeb, 0x03, 0x41, 0xf7, 0xd5, 0xc3]
def tapeB : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,14,false⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 2),64,[.rel 5],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (10, ⟨.not,32,[.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (13, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 6 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 6 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 6 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 6 6 = some obligation :=
  transport .routine bytesA bytesB 6 6 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

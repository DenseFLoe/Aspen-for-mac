import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x41, 0x50, 0x41, 0x52, 0x4c, 0x8b, 0x44, 0x24, 0x08, 0x41, 0x5a, 0x41, 0x58]
def tapeA : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨.mov,64,[.reg ⟨64,8,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (9, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (11, ⟨.pop,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩)]
theorem checkedA : parse 5 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 5 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 5 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x50, 0x41, 0x52, 0x48, 0x8b, 0x44, 0x24, 0x08, 0x41, 0x5a, 0x58]
def tapeB : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.pop,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩)]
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

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x55, 0x48, 0x89, 0xe5, 0x48, 0x8b, 0x45, 0x08, 0xc9, 0xc3]
def tapeA : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,5,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.mov,64,[.reg ⟨64,5,false⟩,.reg ⟨64,4,false⟩],3,none,false,none,false,0⟩),
    (4, ⟨.mov,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 5,none,1,8,false,false,64⟩],4,none,false,none,false,0⟩),
    (8, ⟨.leave,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 5 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 5 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 5 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x48, 0x8b, 0x04, 0x24, 0xc3]
def tapeB : Tape := [
    (0, ⟨.mov,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 4,none,1,0,false,false,64⟩],4,none,false,none,false,0⟩),
    (4, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 2 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 2 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 2 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 5 2 = some obligation :=
  transport .routine bytesA bytesB 5 2 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

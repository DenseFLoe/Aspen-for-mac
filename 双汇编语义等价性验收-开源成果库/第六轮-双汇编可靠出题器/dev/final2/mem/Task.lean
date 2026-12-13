import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x8b, 0x44, 0x8b, 0x08, 0x89, 0x43, 0x01, 0x48, 0x8d, 0x44, 0x4b, 0xf8]
def tapeA : Tape := [
    (0, ⟨.mov,32,[.reg ⟨32,0,false⟩,.mem ⟨none,some 3,some 1,4,8,false,false,32⟩],4,none,false,none,false,0⟩),
    (4, ⟨.mov,32,[.mem ⟨none,some 3,none,1,1,false,false,32⟩,.reg ⟨32,0,false⟩],3,none,false,none,false,0⟩),
    (7, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 1,2,18446744073709551608,false,false,0⟩],5,none,false,none,false,0⟩)]
theorem checkedA : parse 3 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 3 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 3 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x50, 0x8b, 0x04, 0x24, 0x59]
def tapeB : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.mov,32,[.reg ⟨32,0,false⟩,.mem ⟨none,some 4,none,1,0,false,false,32⟩],3,none,false,none,false,0⟩),
    (4, ⟨.pop,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 3 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 3 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 3 3 = some obligation :=
  transport .fragment bytesA bytesB 3 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

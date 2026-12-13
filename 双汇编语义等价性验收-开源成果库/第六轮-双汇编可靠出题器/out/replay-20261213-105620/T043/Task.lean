import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x44, 0x89, 0x2b, 0x8b, 0x4b, 0x03, 0x48, 0x8d, 0x44, 0xd3, 0xf0, 0x66, 0x89, 0x50, 0x02]
def tapeA : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.mov,32,[.reg ⟨32,1,false⟩,.mem ⟨none,some 3,none,1,3,false,false,32⟩],3,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 2,8,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x89, 0x33, 0x8b, 0x5b, 0x04, 0x48, 0x8d, 0x44, 0x13, 0xf0, 0x66, 0x89, 0x50, 0x02]
def tapeB : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,3,false⟩,.mem ⟨none,some 3,none,1,4,false,false,32⟩],3,none,false,none,false,0⟩),
    (5, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 2,1,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (10, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem checkedB : parse 4 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 4 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 4 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 4 4 = some obligation :=
  transport .fragment bytesA bytesB 4 4 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

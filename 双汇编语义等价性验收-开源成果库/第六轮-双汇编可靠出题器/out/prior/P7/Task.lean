import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x89, 0x03, 0x8b, 0x04, 0x0b]
def tapeA : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,0,false⟩,.mem ⟨none,some 3,some 1,1,0,false,false,32⟩],3,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x66, 0x0f, 0xfe, 0xc1]
def tapeB : Tape := [
    (0, ⟨(.sse .paddd),16,[.xmm 0,.xmm 1],4,none,false,none,false,0⟩)]
theorem checkedB : parse 1 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 1 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 1 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 2 1 = some obligation :=
  transport .fragment bytesA bytesB 2 1 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

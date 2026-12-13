import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xd9, 0x03, 0xd8, 0x43, 0x04, 0xd9, 0x1b]
def tapeA : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,259⟩),
    (2, ⟨(.x87 (.arith .add false)),32,[.mem ⟨none,some 3,none,1,4,false,false,32⟩],3,none,false,none,false,67⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,283⟩)]
theorem checkedA : parse 3 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 3 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 3 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xf3, 0x0f, 0x59, 0xc1]
def tapeB : Tape := [
    (0, ⟨(.fp (.mul .ss)),32,[.xmm 0,.xmm 1],4,none,false,none,false,0⟩)]
theorem checkedB : parse 1 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 1 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 1 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 3 1 = some obligation :=
  transport .fragment bytesA bytesB 3 1 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

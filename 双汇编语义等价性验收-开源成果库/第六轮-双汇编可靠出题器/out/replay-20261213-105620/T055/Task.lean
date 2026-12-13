import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xdd, 0x07, 0xdc, 0x71, 0x08, 0xdd, 0x5f, 0x04]
def tapeA : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩),
    (2, ⟨(.x87 (.arith .div false)),32,[.mem ⟨none,some 1,none,1,8,false,false,64⟩],3,none,false,none,false,1137⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 7,none,1,4,false,false,64⟩],3,none,false,none,false,1375⟩)]
theorem checkedA : parse 3 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 3 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 3 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xd9, 0x00, 0xd8, 0x73, 0x08, 0xd9, 0x58, 0x04]
def tapeB : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩],2,none,false,none,false,256⟩),
    (2, ⟨(.x87 (.arith .div false)),32,[.mem ⟨none,some 3,none,1,8,false,false,32⟩],3,none,false,none,false,115⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 0,none,1,4,false,false,32⟩],3,none,false,none,false,344⟩)]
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

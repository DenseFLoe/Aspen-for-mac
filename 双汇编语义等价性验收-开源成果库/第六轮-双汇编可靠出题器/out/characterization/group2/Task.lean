import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xd8, 0x03, 0xd8, 0x33, 0xd9, 0x03, 0xc3]
def tapeA : Tape := [
    (0, ⟨(.x87 (.arith .add false)),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,3⟩),
    (2, ⟨(.x87 (.arith .div false)),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,51⟩),
    (4, ⟨(.x87 .fld),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,259⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xd8, 0x0b, 0xd9, 0x1b, 0xd8, 0x23, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.x87 (.arith .mul false)),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,11⟩),
    (2, ⟨(.x87 .fstp),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,283⟩),
    (4, ⟨(.x87 (.arith .sub false)),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,35⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 4 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 4 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 4 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 4 = some obligation :=
  transport .routine bytesA bytesB 4 4 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

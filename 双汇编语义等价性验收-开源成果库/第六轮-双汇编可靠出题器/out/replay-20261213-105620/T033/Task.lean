import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x48, 0xff, 0xc3, 0xeb, 0xfb]
def tapeA : Tape := [
    (0, ⟨.inc,64,[.reg ⟨64,3,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.jmp,64,[.rel 18446744073709551611],2,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x48, 0xff, 0xce, 0xeb, 0xfb]
def tapeB : Tape := [
    (0, ⟨.dec,64,[.reg ⟨64,6,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.jmp,64,[.rel 18446744073709551611],2,none,false,none,false,0⟩)]
theorem checkedB : parse 2 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 2 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 2 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 2 2 = some obligation :=
  transport .routine bytesA bytesB 2 2 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

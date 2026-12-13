import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xe8, 0xfb, 0xff, 0xff, 0xff, 0xc3]
def tapeA : Tape := [
    (0, ⟨.call,64,[.rel 18446744073709551611],5,none,false,none,false,0⟩),
    (5, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x0f, 0x0b]
def tapeB : Tape := [
    (0, ⟨.ud2,32,[],2,none,false,none,false,0⟩)]
theorem checkedB : parse 1 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 1 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 1 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 2 1 = some obligation :=
  transport .routine bytesA bytesB 2 1 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

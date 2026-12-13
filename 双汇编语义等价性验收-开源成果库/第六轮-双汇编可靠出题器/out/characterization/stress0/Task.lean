import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xff, 0xc8, 0x74, 0x05, 0xe8, 0xf7, 0xff, 0xff, 0xff, 0xc3]
def tapeA : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 4),64,[.rel 5],2,none,false,none,false,0⟩),
    (4, ⟨.call,64,[.rel 18446744073709551607],5,none,false,none,false,0⟩),
    (9, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xff, 0xc8, 0x75, 0xfc, 0xc3]
def tapeB : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 5),64,[.rel 18446744073709551612],2,none,false,none,false,0⟩),
    (4, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 3 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 3 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 3 = some obligation :=
  transport .routine bytesA bytesB 4 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

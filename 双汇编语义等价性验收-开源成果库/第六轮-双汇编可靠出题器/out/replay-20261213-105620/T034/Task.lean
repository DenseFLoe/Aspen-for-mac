import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xe8, 0x04, 0x00, 0x00, 0x00, 0x41, 0x11, 0xdd, 0xc3, 0x41, 0xff, 0xc5, 0xc3]
def tapeA : Tape := [
    (0, ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,13,false⟩,.reg ⟨32,3,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.inc,32,[.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 5 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 5 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 5 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xe8, 0x03, 0x00, 0x00, 0x00, 0x11, 0xda, 0xc3, 0xff, 0xca, 0xc3]
def tapeB : Tape := [
    (0, ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,2,false⟩,.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 5 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 5 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 5 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 5 5 = some obligation :=
  transport .routine bytesA bytesB 5 5 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x44, 0x01, 0xc3, 0x41, 0xff, 0xc8, 0x75, 0xf8, 0xc3]
def tapeA : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,3,false⟩,.reg ⟨32,8,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,8,false⟩],3,none,false,none,false,0⟩),
    (6, ⟨(.jcc 5),64,[.rel 18446744073709551608],2,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x44, 0x01, 0xf0, 0x41, 0xff, 0xce, 0x75, 0xf8, 0xc3]
def tapeB : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,0,false⟩,.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (6, ⟨(.jcc 5),64,[.rel 18446744073709551608],2,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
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

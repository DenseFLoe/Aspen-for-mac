import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x8b, 0x06, 0x88, 0x27, 0x8b, 0x0e, 0xc3]
def tapeA : Tape := [
    (0, ⟨.mov,32,[.reg ⟨32,0,false⟩,.mem ⟨none,some 6,none,1,0,false,false,32⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,8,[.mem ⟨none,some 7,none,1,0,false,false,8⟩,.reg ⟨8,0,true⟩],2,none,false,none,false,0⟩),
    (4, ⟨.mov,32,[.reg ⟨32,1,false⟩,.mem ⟨none,some 6,none,1,0,false,false,32⟩],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x0f, 0xb6, 0xc4, 0xc3]
def tapeB : Tape := [
    (0, ⟨.movzx,32,[.reg ⟨32,0,false⟩,.reg ⟨8,0,true⟩],3,none,false,none,false,0⟩),
    (3, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 2 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 2 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 2 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 2 = some obligation :=
  transport .routine bytesA bytesB 4 2 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

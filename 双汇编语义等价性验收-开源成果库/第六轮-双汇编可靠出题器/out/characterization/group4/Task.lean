import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xf2, 0x0f, 0x2d, 0xc0, 0xf3, 0x0f, 0x2d, 0xc0, 0xc3]
def tapeA : Tape := [
    (0, ⟨(.fp (.cvt2si .sd)),32,[.reg ⟨32,0,false⟩,.xmm 0],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.cvt2si .ss)),32,[.reg ⟨32,0,false⟩,.xmm 0],4,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 3 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 3 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 3 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xf2, 0x0f, 0x2c, 0xc0, 0xf3, 0x0f, 0x2c, 0xc0, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.fp (.cvtt2si .sd)),32,[.reg ⟨32,0,false⟩,.xmm 0],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.cvtt2si .ss)),32,[.reg ⟨32,0,false⟩,.xmm 0],4,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 3 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 3 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 3 3 = some obligation :=
  transport .routine bytesA bytesB 3 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

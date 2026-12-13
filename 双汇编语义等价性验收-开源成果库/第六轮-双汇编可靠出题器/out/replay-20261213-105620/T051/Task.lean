import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xf3, 0x0f, 0x58, 0xf4, 0xf3, 0x44, 0x0f, 0x2c, 0xf6]
def tapeA : Tape := [
    (0, ⟨(.fp (.add .ss)),32,[.xmm 6,.xmm 4],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.cvtt2si .ss)),32,[.reg ⟨32,14,false⟩,.xmm 6],5,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xf3, 0x0f, 0x58, 0xf3, 0xf3, 0x0f, 0x2c, 0xc6]
def tapeB : Tape := [
    (0, ⟨(.fp (.add .ss)),32,[.xmm 6,.xmm 3],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.cvtt2si .ss)),32,[.reg ⟨32,0,false⟩,.xmm 6],4,none,false,none,false,0⟩)]
theorem checkedB : parse 2 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 2 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 2 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 2 2 = some obligation :=
  transport .fragment bytesA bytesB 2 2 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

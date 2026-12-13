import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xc5, 0xf1, 0x58, 0xec, 0x66, 0x0f, 0xf9, 0xe1]
def tapeA : Tape := [
    (0, ⟨(.fp (.add .pd)),32,[.vreg 5 128,.vreg 1 128,.vreg 4 128],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .psubw),16,[.xmm 4,.xmm 1],4,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xc5, 0xd5, 0x5e, 0xd7, 0x66, 0x0f, 0xfe, 0xfd]
def tapeB : Tape := [
    (0, ⟨(.fp (.div .pd)),32,[.vreg 2 256,.vreg 5 256,.vreg 7 256],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .paddd),16,[.xmm 7,.xmm 5],4,none,false,none,false,0⟩)]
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

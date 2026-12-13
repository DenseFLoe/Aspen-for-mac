import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xc5, 0xfc, 0x5e, 0xe1, 0x66, 0x0f, 0xef, 0xc8]
def tapeA : Tape := [
    (0, ⟨(.fp (.div .ps)),32,[.vreg 4 256,.vreg 0 256,.vreg 1 256],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .pxor),16,[.xmm 1,.xmm 0],4,none,false,none,false,0⟩)]
theorem checkedA : parse 2 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 2 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 2 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xc5, 0xe9, 0x5c, 0xdf, 0x66, 0x0f, 0xf9, 0xfa]
def tapeB : Tape := [
    (0, ⟨(.fp (.sub .pd)),32,[.vreg 3 128,.vreg 2 128,.vreg 7 128],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .psubw),16,[.xmm 7,.xmm 2],4,none,false,none,false,0⟩)]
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

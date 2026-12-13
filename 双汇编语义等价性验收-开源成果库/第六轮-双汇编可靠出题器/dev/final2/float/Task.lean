import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xf3, 0x0f, 0x58, 0xc1, 0xf3, 0x0f, 0x2d, 0xc0, 0xf3, 0x0f, 0x59, 0xd4, 0xc5, 0xec, 0x58, 0xcb]
def tapeA : Tape := [
    (0, ⟨(.fp (.add .ss)),32,[.xmm 0,.xmm 1],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.cvt2si .ss)),32,[.reg ⟨32,0,false⟩,.xmm 0],4,none,false,none,false,0⟩),
    (8, ⟨(.fp (.mul .ss)),32,[.xmm 2,.xmm 4],4,none,false,none,false,0⟩),
    (12, ⟨(.fp (.add .ps)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x66, 0x0f, 0xfe, 0xc1, 0xc5, 0xfa, 0x58, 0xd9, 0xf2, 0x0f, 0x58, 0xc1, 0xf2, 0x48, 0x0f, 0x2c, 0xc0]
def tapeB : Tape := [
    (0, ⟨(.sse .paddd),16,[.xmm 0,.xmm 1],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.add .ss)),32,[.vreg 3 128,.vreg 0 128,.vreg 1 32],4,none,false,none,false,0⟩),
    (8, ⟨(.fp (.add .sd)),32,[.xmm 0,.xmm 1],4,none,false,none,false,0⟩),
    (12, ⟨(.fp (.cvtt2si .sd)),64,[.reg ⟨64,0,false⟩,.xmm 0],5,none,false,none,false,0⟩)]
theorem checkedB : parse 4 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 4 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 4 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 4 4 = some obligation :=
  transport .fragment bytesA bytesB 4 4 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

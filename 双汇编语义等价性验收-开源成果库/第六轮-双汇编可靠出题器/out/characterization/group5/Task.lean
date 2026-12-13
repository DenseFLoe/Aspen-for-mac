import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x66, 0x0f, 0x58, 0xca, 0x0f, 0x58, 0xca, 0xf2, 0x0f, 0x58, 0xca, 0xf3, 0x0f, 0x58, 0xca, 0x66, 0x0f, 0x5e, 0xca, 0x0f, 0x5e, 0xca, 0xf2, 0x0f, 0x5e, 0xca, 0xf3, 0x0f, 0x5e, 0xca, 0xc3]
def tapeA : Tape := [
    (0, ⟨(.fp (.add .pd)),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.add .ps)),32,[.xmm 1,.xmm 2],3,none,false,none,false,0⟩),
    (7, ⟨(.fp (.add .sd)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (11, ⟨(.fp (.add .ss)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (15, ⟨(.fp (.div .pd)),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (19, ⟨(.fp (.div .ps)),32,[.xmm 1,.xmm 2],3,none,false,none,false,0⟩),
    (22, ⟨(.fp (.div .sd)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (26, ⟨(.fp (.div .ss)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (30, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 9 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 9 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 9 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x66, 0x0f, 0x59, 0xca, 0x0f, 0x59, 0xca, 0xf2, 0x0f, 0x59, 0xca, 0xf3, 0x0f, 0x59, 0xca, 0x66, 0x0f, 0x5c, 0xca, 0x0f, 0x5c, 0xca, 0xf2, 0x0f, 0x5c, 0xca, 0xf3, 0x0f, 0x5c, 0xca, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.fp (.mul .pd)),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.mul .ps)),32,[.xmm 1,.xmm 2],3,none,false,none,false,0⟩),
    (7, ⟨(.fp (.mul .sd)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (11, ⟨(.fp (.mul .ss)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (15, ⟨(.fp (.sub .pd)),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (19, ⟨(.fp (.sub .ps)),32,[.xmm 1,.xmm 2],3,none,false,none,false,0⟩),
    (22, ⟨(.fp (.sub .sd)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (26, ⟨(.fp (.sub .ss)),32,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (30, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 9 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 9 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 9 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 9 9 = some obligation :=
  transport .routine bytesA bytesB 9 9 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

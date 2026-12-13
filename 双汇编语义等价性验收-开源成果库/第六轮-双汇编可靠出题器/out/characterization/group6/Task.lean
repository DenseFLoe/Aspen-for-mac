import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xc5, 0xed, 0x58, 0xcb, 0xc5, 0xec, 0x58, 0xcb, 0xc5, 0xeb, 0x58, 0xcb, 0xc5, 0xea, 0x58, 0xcb, 0xc5, 0xed, 0x5e, 0xcb, 0xc5, 0xec, 0x5e, 0xcb, 0xc5, 0xeb, 0x5e, 0xcb, 0xc5, 0xea, 0x5e, 0xcb, 0xc3]
def tapeA : Tape := [
    (0, ⟨(.fp (.add .pd)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.add .ps)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (8, ⟨(.fp (.add .sd)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 64],4,none,false,none,false,0⟩),
    (12, ⟨(.fp (.add .ss)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 32],4,none,false,none,false,0⟩),
    (16, ⟨(.fp (.div .pd)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (20, ⟨(.fp (.div .ps)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (24, ⟨(.fp (.div .sd)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 64],4,none,false,none,false,0⟩),
    (28, ⟨(.fp (.div .ss)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 32],4,none,false,none,false,0⟩),
    (32, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 9 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 9 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 9 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xc5, 0xed, 0x59, 0xcb, 0xc5, 0xec, 0x59, 0xcb, 0xc5, 0xeb, 0x59, 0xcb, 0xc5, 0xea, 0x59, 0xcb, 0xc5, 0xed, 0x5c, 0xcb, 0xc5, 0xec, 0x5c, 0xcb, 0xc5, 0xeb, 0x5c, 0xcb, 0xc5, 0xea, 0x5c, 0xcb, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.fp (.mul .pd)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (4, ⟨(.fp (.mul .ps)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (8, ⟨(.fp (.mul .sd)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 64],4,none,false,none,false,0⟩),
    (12, ⟨(.fp (.mul .ss)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 32],4,none,false,none,false,0⟩),
    (16, ⟨(.fp (.sub .pd)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (20, ⟨(.fp (.sub .ps)),32,[.vreg 1 256,.vreg 2 256,.vreg 3 256],4,none,false,none,false,0⟩),
    (24, ⟨(.fp (.sub .sd)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 64],4,none,false,none,false,0⟩),
    (28, ⟨(.fp (.sub .ss)),32,[.vreg 1 128,.vreg 2 128,.vreg 3 32],4,none,false,none,false,0⟩),
    (32, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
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

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0, 0xff, 0xc0]
def tapeA : Tape := [
    (0, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (8, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (12, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (14, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (16, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (18, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (20, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (22, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (24, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (26, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (28, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (30, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (32, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (34, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (36, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (38, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (40, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (42, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (44, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (46, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (48, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (50, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (52, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (54, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (56, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (58, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (60, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (62, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (64, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (66, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (68, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (70, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (72, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (74, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (76, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (78, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩)]
theorem checkedA : parse 40 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) = (parse 40 0 bytesA).map (fun r => Sheet.next .fragment ⟨bytesA,r⟩ p) := relationAtEveryState .fragment bytesA 40 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9, 0xff, 0xc9]
def tapeB : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (12, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (14, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (16, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (18, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (20, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (22, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (24, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (26, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (28, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (30, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (32, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (34, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (36, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (38, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (40, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (42, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (44, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (46, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (48, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (50, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (52, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (54, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (56, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (58, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (60, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (62, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (64, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (66, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (68, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (70, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (72, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (74, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (76, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (78, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩)]
theorem checkedB : parse 40 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) = (parse 40 0 bytesB).map (fun r => Sheet.next .fragment ⟨bytesB,r⟩ p) := relationAtEveryState .fragment bytesB 40 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .fragment ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .fragment bytesA bytesB 40 40 = some obligation :=
  transport .fragment bytesA bytesB 40 40 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

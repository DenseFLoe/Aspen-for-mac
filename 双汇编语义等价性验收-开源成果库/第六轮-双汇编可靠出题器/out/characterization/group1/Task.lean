import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0xe8, 0x10, 0x00, 0x00, 0x00, 0x77, 0x0e, 0x73, 0x0c, 0x72, 0x0a, 0x76, 0x08, 0x74, 0x06, 0x7f, 0x04, 0x7d, 0x02, 0x7c, 0x00, 0xc3]
def tapeA : Tape := [
    (0, ⟨.call,64,[.rel 16],5,none,false,none,false,0⟩),
    (5, ⟨(.jcc 7),64,[.rel 14],2,none,false,none,false,0⟩),
    (7, ⟨(.jcc 3),64,[.rel 12],2,none,false,none,false,0⟩),
    (9, ⟨(.jcc 2),64,[.rel 10],2,none,false,none,false,0⟩),
    (11, ⟨(.jcc 6),64,[.rel 8],2,none,false,none,false,0⟩),
    (13, ⟨(.jcc 4),64,[.rel 6],2,none,false,none,false,0⟩),
    (15, ⟨(.jcc 15),64,[.rel 4],2,none,false,none,false,0⟩),
    (17, ⟨(.jcc 13),64,[.rel 2],2,none,false,none,false,0⟩),
    (19, ⟨(.jcc 12),64,[.rel 0],2,none,false,none,false,0⟩),
    (21, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 10 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 10 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 10 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x7e, 0x10, 0xeb, 0x0e, 0x75, 0x0c, 0x71, 0x0a, 0x7b, 0x08, 0x79, 0x06, 0x70, 0x04, 0x7a, 0x02, 0x78, 0x00, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.jcc 14),64,[.rel 16],2,none,false,none,false,0⟩),
    (2, ⟨.jmp,64,[.rel 14],2,none,false,none,false,0⟩),
    (4, ⟨(.jcc 5),64,[.rel 12],2,none,false,none,false,0⟩),
    (6, ⟨(.jcc 1),64,[.rel 10],2,none,false,none,false,0⟩),
    (8, ⟨(.jcc 11),64,[.rel 8],2,none,false,none,false,0⟩),
    (10, ⟨(.jcc 9),64,[.rel 6],2,none,false,none,false,0⟩),
    (12, ⟨(.jcc 0),64,[.rel 4],2,none,false,none,false,0⟩),
    (14, ⟨(.jcc 10),64,[.rel 2],2,none,false,none,false,0⟩),
    (16, ⟨(.jcc 8),64,[.rel 0],2,none,false,none,false,0⟩),
    (18, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 10 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 10 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 10 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 10 10 = some obligation :=
  transport .routine bytesA bytesB 10 10 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x66, 0x83, 0xc0, 0x01, 0x45, 0x10, 0xc8, 0x18, 0xf4, 0xc3]
def tapeA : Tape := [
    (0, ⟨.add,16,[.reg ⟨16,0,false⟩,.imm 16 1],4,none,false,none,false,0⟩),
    (4, ⟨.adc,8,[.reg ⟨8,8,false⟩,.reg ⟨8,9,false⟩],3,none,false,none,false,0⟩),
    (7, ⟨.sbb,8,[.reg ⟨8,0,true⟩,.reg ⟨8,2,true⟩],2,none,false,none,false,0⟩),
    (9, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xc1, 0xe0, 0x1f, 0x66, 0xd1, 0xca, 0xc3]
def tapeB : Tape := [
    (0, ⟨.shl,32,[.reg ⟨32,0,false⟩,.imm 8 31],3,none,false,none,false,0⟩),
    (3, ⟨.ror,16,[.reg ⟨16,2,false⟩,.imm 8 1],3,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 3 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 3 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 3 = some obligation :=
  transport .routine bytesA bytesB 4 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

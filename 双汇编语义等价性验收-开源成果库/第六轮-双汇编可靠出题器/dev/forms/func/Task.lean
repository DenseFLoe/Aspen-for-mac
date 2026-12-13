import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x39, 0xc8, 0x74, 0x02, 0xff, 0xc0, 0xc3]
def tapeA : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 4),64,[.rel 2],2,none,false,none,false,0⟩),
    (4, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
def bytesB : Bytes := [0xff, 0xc8, 0x75, 0xfc, 0xc3]
def tapeB : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 5),64,[.rel 18446744073709551612],2,none,false,none,false,0⟩),
    (4, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 3 = some obligation :=
  transport .routine bytesA bytesB 4 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x66, 0x0f, 0xfc, 0xca, 0x66, 0x0f, 0xfe, 0xca, 0x66, 0x0f, 0xd4, 0xca, 0x66, 0x0f, 0xfd, 0xca, 0x66, 0x0f, 0xdb, 0xca, 0x66, 0x0f, 0xeb, 0xca, 0xc3]
def tapeA : Tape := [
    (0, ⟨(.sse .paddb),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .paddd),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (8, ⟨(.sse .paddq),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (12, ⟨(.sse .paddw),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (16, ⟨(.sse .pand),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (20, ⟨(.sse .por),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (24, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 7 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 7 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 7 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0x66, 0x0f, 0xf8, 0xca, 0x66, 0x0f, 0xfa, 0xca, 0x66, 0x0f, 0xfb, 0xca, 0x66, 0x0f, 0xf9, 0xca, 0x66, 0x0f, 0xef, 0xca, 0xc3]
def tapeB : Tape := [
    (0, ⟨(.sse .psubb),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (4, ⟨(.sse .psubd),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (8, ⟨(.sse .psubq),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (12, ⟨(.sse .psubw),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (16, ⟨(.sse .pxor),16,[.xmm 1,.xmm 2],4,none,false,none,false,0⟩),
    (20, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 6 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 6 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 6 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 7 6 = some obligation :=
  transport .routine bytesA bytesB 7 6 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

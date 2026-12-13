import Question
open ZellicX86 ZellicX86.Decode Sheet
set_option maxHeartbeats 6000000
set_option maxRecDepth 8192
def div32 : Inst := ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩
theorem division_bytes : Sheet.parse 1 0 [0xf7,0xf9] = some [(0,div32)] := by rfl
def setInputs (s : State) (a c d : BitVec 64) : State :=
  s.modCpu fun x => { x with gpr := { x.gpr with rax := a, rcx := c, rdx := d } }
def divide (s : State) (p : Profile) (a c d : BitVec 64) :=
  (exec p div32).run p.feat p.linux.splitLock (advance (setInputs s a c d) 2)
#reduce fun (s : State) (p : Profile) => divide s p 0 2 1
example (s : State) (p : Profile) : divide s p 0 2 1 = .pure (.exception .de) := by
  with_unfolding_all rfl

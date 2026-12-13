import Question
open ZellicX86 ZellicX86.Decode Sheet
set_option maxHeartbeats 6000000
set_option maxRecDepth 8192
def div32 : Inst := ⟨.idiv,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩
theorem division_bytes : Sheet.parse 1 0 [0xf7,0xf9] = some [(0,div32)] := by rfl
def setInputs (s : State) (a c d : BitVec 64) : State :=
  s.modCpu fun x => { x with gpr := ⟨a,c,d,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ }
def divide (s : State) (p : Profile) (a c d : BitVec 64) :=
  (exec p div32).run p.feat p.linux.splitLock (advance (setInputs s a c d) 2)

def onlyDE (g : Gprs) : Prog Ctl → Bool
  | .op (.getReg r) k => onlyDE g (k (g.get r))
  | .op (.raise .de) _ => true
  | _ => false

theorem onlySound (p : Profile) (s : State) (m : Prog Ctl)
    (ok : onlyDE s.cpu.gpr m = true) :
    m.run p.feat p.linux.splitLock s = .pure (.exception .de) := by
  induction m with
  | pure => simp [onlyDE] at ok
  | op op k ih =>
    cases op <;> try simp [onlyDE] at ok
    case getReg r => exact ih (s.cpu.gpr.get r) ok
    case raise e =>
      cases e <;> simp [onlyDE] at ok
      rfl

example (s : State) (p : Profile) : divide s p 0 2 1 = .pure (.exception .de) := by
  apply onlySound
  change onlyDE ⟨0,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0⟩ (Sem.idiv div32) = true
  rfl
def g : Gprs := ⟨0,2,1,0,0,0,0,0,0,0,0,0,0,0,0,0⟩
#eval onlyDE g (Sem.idiv div32)
example : onlyDE g (Sem.idiv div32) = true := by rfl
#reduce onlyDE g (Sem.idiv div32)

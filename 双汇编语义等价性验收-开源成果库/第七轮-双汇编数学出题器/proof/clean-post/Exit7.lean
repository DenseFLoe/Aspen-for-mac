import After
open ZellicX86 R7
namespace Post
def readReturn (s : State) : Addr := ofBytesLE 64 (readBytes s.proc.mm.mem s.cpu.gpr.rsp 8)
def postRet (s : State) (a : Addr) : State :=
  s.modCpu fun c => { c with gpr := { c.gpr with rsp := c.gpr.rsp + 8 }, rip := a }
def cont (p : Profile) (s : State) (v : Addr) : Req (Result Ctl) :=
  Prog.run p.feat p.linux.splitLock
    (if !v.canonical p.feat.la57 then Prog.throw (.gp 0) else do
       Prog.writeReg 4 (s.cpu.gpr.rsp + 8)
       Prog.writeRip v
       done) s
def loadRet (p : Profile) (s : State) : Req (Result Ctl) := do
  match ← checkAccess p.feat s ⟨s.cpu.gpr.rsp,true⟩ .read 8 with
  | some (.ok e) => pure (.exception e)
  | some (.error nm) => pure (.notModelled nm)
  | none => cont p s (readReturn s)
theorem retUse (p : Profile) (s : State) (noSS : s.thread.shstk = none)
    (readable : checkAccess p.feat s ⟨s.cpu.gpr.rsp,true⟩ .read 8 = .pure none)
    (canonical : (readReturn s).canonical p.feat.la57 = true) :
    (exec p ret).run p.feat p.linux.splitLock s =
      .pure (.ok .next (postRet s (readReturn s))) := by
  have h : (exec p ret).run p.feat p.linux.splitLock s = loadRet p s := by
    change (if s.thread.shstk = none then _ else _ : Prog Ctl).run _ _ _ = _
    rw [if_pos noSS]
    rfl
  rw [h]
  unfold loadRet
  rw [readable]
  change cont p s (readReturn s) = _
  simp [cont,canonical]
  rfl
#print axioms retUse
end Post

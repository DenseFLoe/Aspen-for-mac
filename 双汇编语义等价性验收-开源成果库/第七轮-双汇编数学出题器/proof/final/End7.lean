import Chain
namespace Post
open R7 ZellicX86
theorem keep (l : List I) (s : State) (u : Choices) :
    let t := trace l s u
    t.cpu.pkru = s.cpu.pkru ∧ t.cpu.rflags.ac = s.cpu.rflags.ac ∧
    t.cpu.gpr.rsp = s.cpu.gpr.rsp ∧ t.cpu.rflags.rf = (if l.isEmpty then s.cpu.rflags.rf else false) := by
  induction l generalizing s u with
  | nil => simp [trace]
  | cons i xs ih =>
    have h := ih (updated i s (u 0)) (fun j => u (j+1))
    have a : (updated i s (u 0)).cpu.rflags.rf = false := by
      rcases i with ⟨o,dst,src⟩
      cases o <;> rfl
    have b : (updated i s (u 0)).cpu.rflags.ac = s.cpu.rflags.ac := by
      rcases i with ⟨o,dst,src⟩
      cases o <;> rfl
    have c : (updated i s (u 0)).cpu.gpr.rsp = s.cpu.gpr.rsp := by
      rcases i with ⟨o,dst,src⟩
      cases dst <;> rfl
    simp only [a,b,c,ite_self] at h
    exact h
def ready (p : Profile) (s : State) :=
  checkAccess p.feat s ⟨s.cpu.gpr.rsp,true⟩ .read 8 = .pure none
def terminal (x : State) (e : Entry) :=
  postRet (Sheet.advance x 1) (BitVec.ofNat 64 (ra .win64 e))
theorem reachesReturn (p : Profile) (s : State) (e : Entry) (l : List I) (u : Choices)
    (rf : s.cpu.rflags.rf = false) (ss : s.thread.shstk = none) (can : ready p s)
    (h : stackOK .win64 e) (bytes : readBytes s.proc.mm.mem s.cpu.gpr.rsp 8 = span e.mem e.sp 8)
    (v : Sheet.Node) :
    Sheet.perform p ret (trace l s u) 0 v ↔
      v = .terminal .returned (terminal (trace l s u) e) := by
  have env := liftBody l s u rf
  have safe := keep l s u
  let a := Sheet.advance (trace l s u) 1
  have same : a.thread.shstk = none := by
    change (trace l s u).thread.shstk = none
    rw [env.2.2,ss]
  have read : ready p a := by
    unfold ready checkAccess checkBytes at *
    simp only [a,Sheet.advance,State.modCpu,safe.2.1,safe.2.2.1,safe.1,env.2.1]
    exact can
  have load : readBytes a.proc.mm.mem a.cpu.gpr.rsp 8 = span e.mem e.sp 8 := by
    change readBytes (trace l s u).proc.mm.mem (trace l s u).cpu.gpr.rsp 8 = _
    rw [env.2.1,safe.2.2.1,bytes]
  have hh := slot p a e h same read load
  change (∃ r, Sheet.Answer ((exec p ret).run p.feat p.linux.splitLock a) r ∧
           v = Sheet.finish ret (trace l s u) 0 r) ↔ _
  rw [hh]
  simp only [answerPure]
  constructor
  · rintro ⟨_,rfl,rfl⟩
    rfl
  · intro eq
    exact ⟨_,rfl,eq⟩

def observedExit (p : Profile) (s : State) (l : List I) (b : Bank) (a : Nat) : Prop :=
  ∃ x y, chain p l s x ∧ Sheet.perform p ret x 0 (.terminal .returned y) ∧
    project y = b ∧ y.cpu.rip.toNat = a ∧ y.proc = s.proc ∧ y.thread = s.thread
theorem extensional (p : Profile) (s : State) (e : Entry) (l : List I)
    (bank : project s = e.b) (ok : legal .win64 .leaf e)
    (ss : s.thread.shstk = none) (can : ready p s)
    (bytes : readBytes s.proc.mm.mem s.cpu.gpr.rsp 8 = span e.mem e.sp 8)
    (b : Bank) (a : Nat) :
    observedExit p s l b a ↔ ∃ u, (observe .win64 .leaf l e u).post = b ∧
        (observe .win64 .leaf l e u).pc = a := by
  rcases ok with ⟨_,_,_,_,_,_,_,_,_,_,_,rf0,_,_,_,_,h⟩
  have rf : s.cpu.rflags.rf = false := by
    change (project s).f.rf = false
    rw [bank,rf0]
  have lt : ra .win64 e < 2^47 := h.2.2.2.2.2.2.1
  have pc : (BitVec.ofNat 64 (ra .win64 e)).toNat = ra .win64 e :=
    Nat.mod_eq_of_lt (by omega)
  have proj (u : Choices) : project (terminal (trace l s u) e) = (observe .win64 .leaf l e u).post := by
    have k := (keep l s u).2.2.2
    simp [rf] at k
    have hl := (liftBody l s u rf).1
    rw [bank] at hl
    unfold observe
    rw [←hl]
    simp [terminal,postRet,Sheet.advance,State.modCpu,project,finish,Mode.word,←k]
  constructor
  · rintro ⟨x,y,c,r,hh,ha,_,_⟩
    obtain ⟨u,rfl⟩ := (compose p l s x).mp c
    have eq := (reachesReturn p s e l u rf ss can h bytes _).mp r
    cases eq
    exact ⟨u,(proj u).symm.trans hh,pc.symm.trans ha⟩
  · rintro ⟨u,rfl,rfl⟩
    refine ⟨trace l s u,terminal (trace l s u) e,(compose p l s _).mpr ⟨u,rfl⟩,
            (reachesReturn p s e l u rf ss can h bytes _).mpr rfl,proj u,pc,?_⟩
    exact (liftBody l s u rf).2
#print axioms keep
#print axioms reachesReturn
#print axioms extensional
end Post

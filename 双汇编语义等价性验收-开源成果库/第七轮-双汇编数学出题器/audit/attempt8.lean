import Question
open ZellicX86 ZellicX86.Decode Sheet
namespace ACProbe
set_option maxHeartbeats 2000000
set_option maxRecDepth 6144

-- Starting with an arbitrary allowed profile/state, select legal flags with AC set.
def flags (s : State) : State :=
  { s with cpu := { s.cpu with rip := base, rflags := { s.cpu.rflags with ac := true, tf := false }, x87 := { s.cpu.x87 with fsw := 0 } }, thread := { s.thread with shstk := none } }

def cfg (p : Profile) := { p with feat := features }

theorem stillLegal (p : Profile) (s : State) (h : legal p s) : legal (cfg p) (flags s) :=
  ⟨rfl,rfl,rfl,rfl,h.2.2.2.2⟩

def hits (i : Inst) (tag : NotModelled) : Prop :=
  ∀ (p : Profile) (s : State) (bs : Bytes),
    (exec (cfg p) i).run (cfg p).feat (cfg p).linux.splitLock (advance (load bs (flags s)) i.len) =
    .pure (.notModelled tag)

theorem reachesGap (k : Kind) (bs : Bytes) (i : Inst) (tail : Tape) (tag : NotModelled)
    (h : hits i tag) (p : Profile) (s : State) :
    Reach (Sheet.next k ⟨bs, (0, i) :: tail⟩ (cfg p)) (.live (load bs (flags s)) 0) .gap := by
  apply Reach.step Reach.here
  simp only [Sheet.next]
  split
  · trivial
  · have at0 : (((0,i) :: tail).find? fun q => (load bs (flags s)).cpu.rip == base.add q.1) = some (0,i) := by rfl
    rw [at0]
    change perform (cfg p) i (load bs (flags s)) 0 .gap
    refine ⟨.notModelled tag, ?_, rfl⟩
    rw [h p s bs]
    exact .pure _

def acReason : NotModelled := .feature "alignment check (RFLAGS.AC)"
def ret : Inst := ⟨.ret,64,[],1,none,false,none,false,0⟩
theorem retBytes : Sheet.parse 1 0 [0xc3] = some [(0,ret)] := by rfl
theorem retHits : hits ret acReason := by intro p s bs; rfl
theorem retReach (s : State) (p : Profile) (h : legal p s) :
    legal (cfg p) (flags s) ∧
    Reach (Sheet.next .routine ⟨[0xc3], [(0,ret)]⟩ (cfg p)) (.live (load [0xc3] (flags s)) 0) .gap :=
  ⟨stillLegal p s h, reachesGap _ _ _ _ _ retHits p s⟩
#print axioms stillLegal
#print axioms reachesGap
#print axioms retBytes
#print axioms retHits
#print axioms retReach


def shift0 : Inst := ⟨.shl,32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩,.imm 8 32],3,none,false,none,false,0⟩
theorem shiftBytes : Sheet.parse 1 0 [0xc1,0x20,0x20] = some [(0,shift0)] := by rfl
theorem shiftAlways (p : Profile) (s : State) :
    (exec p shift0).run p.feat p.linux.splitLock s =
    .pure (.notModelled (.form "shift or rotate of memory by zero")) := by rfl'
theorem shiftGap (p : Profile) (s : State) (h : legal p s) :
    Reach (Sheet.next .fragment ⟨[0xc1,0x20,0x20],[(0,shift0)]⟩ p)
      (.live (load [0xc1,0x20,0x20] s) 0) .gap := by
  apply Reach.step Reach.here
  simp only [Sheet.next]
  split
  · trivial
  · have at0 : ([(0,shift0)].find? fun q => (load [0xc1,0x20,0x20] s).cpu.rip == base.add q.1) = some (0,shift0) := by
      change ([(0,shift0)].find? fun q => s.cpu.rip == base.add q.1) = _
      rw [h.2.1]
      rfl
    rw [at0]
    change perform p shift0 (load [0xc1,0x20,0x20] s) 0 .gap
    refine ⟨.notModelled (.form "shift or rotate of memory by zero"), ?_, rfl⟩
    rw [shiftAlways]
    exact .pure _
#print axioms shiftBytes
#print axioms shiftAlways
#print axioms shiftGap
def mov : Inst := ⟨.mov,32,[.reg ⟨32,0,false⟩,.mem ⟨none,some 1,none,1,0,false,false,32⟩],2,none,false,none,false,0⟩
theorem movBytes : Sheet.parse 1 0 [0x8b,0x01] = some [(0,mov)] := by rfl
theorem movHits : hits mov acReason := by intro p s bs; rfl'
#print axioms movBytes
#print axioms movHits

-- An explicit example of a nondeterministic status bit: both AF values are possible.
def xor0 : Inst := ⟨.xor,32,[.reg ⟨32,0,false⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩
theorem xorBytes : Sheet.parse 1 0 [0x31,0xc0] = some [(0,xor0)] := by rfl
def eventAF (p : Profile) (s : State) (b : Bool) : Prop :=
  ∃ t : State, Answer ((exec p xor0).run p.feat p.linux.splitLock (advance s 2)) (.ok .next t) ∧ t.cpu.rflags.af = b
def afterXor (s : State) (af : Bool) : State :=
  (advance s 2).modCpu fun c =>
    {c with gpr := c.gpr.set 0 0,
            rflags := {c.rflags with cf := false, pf := true, af := af, zf := true, sf := false, of := false} }
theorem xorEval (p : Profile) (s : State) :
    (exec p xor0).run p.feat p.linux.splitLock (advance s 2) =
      .ask (.undefined 1) (fun a => .pure (.ok .next (afterXor s (a.getLsbD 0)))) := by
  have zeroX (x : BitVec 32) : x ^^^ x = 0 := by simp
  let run := (exec p xor0).run p.feat p.linux.splitLock (advance s 2)
  let x := (s.cpu.gpr.get 0).setWidth 32
  let st := advance s 2
  change Req.ask (.undefined 1) (fun a => Req.pure (Result.ok Ctl.next
      (st.modCpu fun c => {c with gpr := c.gpr.set 0 ((x ^^^ x).setWidth 64), rflags := c.rflags.arith (x ^^^ x) false false (a.getLsbD 0)}))) = _
  rw [zeroX]
  rfl'
theorem xorAF (p : Profile) (s : State) (b : Bool) : eventAF p s b := by
  refine ⟨afterXor s b, ?_, rfl⟩
  rw [xorEval]
  cases b
  · exact Answer.ask (0 : BitVec 1) (.pure _)
  · exact Answer.ask (1 : BitVec 1) (.pure _)
#print axioms xorBytes
#print axioms xorEval
#print axioms xorAF

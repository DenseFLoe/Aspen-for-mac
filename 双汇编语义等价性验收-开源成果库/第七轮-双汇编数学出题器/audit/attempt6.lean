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
theorem retHits : hits ret acReason := by intro p s bs; rfl'
theorem retReach (s : State) (p : Profile) (h : legal p s) :
    legal (cfg p) (flags s) ∧
    Reach (Sheet.next .routine ⟨[0xc3], [(0,ret)]⟩ (cfg p)) (.live (load [0xc3] (flags s)) 0) .gap :=
  ⟨stillLegal p s h, reachesGap _ _ _ _ _ retHits p s⟩
#print axioms stillLegal
#print axioms reachesGap
#print axioms retBytes
#print axioms retHits
#print axioms retReach


theorem callHits : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by
  intro p s bs
  let st := advance (load bs (flags s)) 5
  change (if !Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 3)
           then callNonCanonical p.vendor st.cpu.rip
           else do push64 st.cpu.rip; Prog.writeRip (st.cpu.rip + BitVec.ofNat 64 3); done
          ).run features p.linux.splitLock st = _
  have hc : Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 3) = true := by
    change Addr.canonical features.la57 4194312 = true
    decide
  rw [hc]
  rfl
theorem pushHits : hits ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem fldHits : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩],2,none,false,none,false,263⟩ acReason := by intro p s bs; rfl'
end ACProbe



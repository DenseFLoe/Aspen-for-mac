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
  · exact Answer.ask (r := .undefined 1) (0 : BitVec 1) (.pure _)
  · exact Answer.ask (r := .undefined 1) (1 : BitVec 1) (.pure _)
#print axioms xorBytes
#print axioms xorEval
#print axioms xorAF



def b_T012A : Bytes := [0xe8, 0x03, 0x00, 0x00, 0x00, 0x11, 0xfa, 0xc3, 0xf7, 0xda, 0xc3]
def t_T012A : Tape := [
    (0, ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,2,false⟩,.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.neg,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T012A : Sheet.parse 5 0 b_T012A = some t_T012A := by rfl
theorem hits_T012A : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by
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

theorem gap_T012A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T012A,t_T012A⟩ (cfg p)) (.live (load b_T012A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T012A _ t_T012A.tail _ hits_T012A p s⟩
#print axioms parse_T012A
#print axioms hits_T012A
#print axioms gap_T012A


def b_T012B : Bytes := [0xe8, 0x03, 0x00, 0x00, 0x00, 0x11, 0xde, 0xc3, 0xff, 0xce, 0xc3]
def t_T012B : Tape := [
    (0, ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,6,false⟩,.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T012B : Sheet.parse 5 0 b_T012B = some t_T012B := by rfl
theorem hits_T012B : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by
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

theorem gap_T012B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T012B,t_T012B⟩ (cfg p)) (.live (load b_T012B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T012B _ t_T012B.tail _ hits_T012B p s⟩
#print axioms parse_T012B
#print axioms hits_T012B
#print axioms gap_T012B


def b_T013A : Bytes := [0xe8, 0x03, 0x00, 0x00, 0x00, 0x11, 0xf8, 0xc3, 0xff, 0xc8, 0xc3]
def t_T013A : Tape := [
    (0, ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,0,false⟩,.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T013A : Sheet.parse 5 0 b_T013A = some t_T013A := by rfl
theorem hits_T013A : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by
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

theorem gap_T013A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T013A,t_T013A⟩ (cfg p)) (.live (load b_T013A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T013A _ t_T013A.tail _ hits_T013A p s⟩
#print axioms parse_T013A
#print axioms hits_T013A
#print axioms gap_T013A


def b_T013B : Bytes := [0xe8, 0x04, 0x00, 0x00, 0x00, 0x44, 0x11, 0xef, 0xc3, 0xff, 0xcf, 0xc3]
def t_T013B : Tape := [
    (0, ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,7,false⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.dec,32,[.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (11, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T013B : Sheet.parse 5 0 b_T013B = some t_T013B := by rfl
theorem hits_T013B : hits ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩ acReason := by
  intro p s bs
  let st := advance (load bs (flags s)) 5
  change (if !Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4)
           then callNonCanonical p.vendor st.cpu.rip
           else do push64 st.cpu.rip; Prog.writeRip (st.cpu.rip + BitVec.ofNat 64 4); done
          ).run features p.linux.splitLock st = _
  have hc : Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4) = true := by
    change Addr.canonical features.la57 4194313 = true
    decide
  rw [hc]
  rfl

theorem gap_T013B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T013B,t_T013B⟩ (cfg p)) (.live (load b_T013B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T013B _ t_T013B.tail _ hits_T013B p s⟩
#print axioms parse_T013B
#print axioms hits_T013B
#print axioms gap_T013B


def b_T018A : Bytes := [0x89, 0x1e, 0x8b, 0x76, 0x07, 0x48, 0x8d, 0x44, 0x96, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T018A : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 6,none,1,0,false,false,32⟩,.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,6,false⟩,.mem ⟨none,some 6,none,1,7,false,false,32⟩],3,none,false,none,false,0⟩),
    (5, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 6,some 2,4,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (10, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T018A : Sheet.parse 4 0 b_T018A = some t_T018A := by rfl
theorem hits_T018A : hits ⟨.mov,32,[.mem ⟨none,some 6,none,1,0,false,false,32⟩,.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T018A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T018A,t_T018A⟩ (cfg p)) (.live (load b_T018A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T018A _ t_T018A.tail _ hits_T018A p s⟩
#print axioms parse_T018A
#print axioms hits_T018A
#print axioms gap_T018A


def b_T018B : Bytes := [0x89, 0x37, 0x44, 0x8b, 0x47, 0x03, 0x48, 0x8d, 0x44, 0x0f, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T018B : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,8,false⟩,.mem ⟨none,some 7,none,1,3,false,false,32⟩],4,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 7,some 1,1,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T018B : Sheet.parse 4 0 b_T018B = some t_T018B := by rfl
theorem hits_T018B : hits ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T018B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T018B,t_T018B⟩ (cfg p)) (.live (load b_T018B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T018B _ t_T018B.tail _ hits_T018B p s⟩
#print axioms parse_T018B
#print axioms hits_T018B
#print axioms gap_T018B


def b_T022A : Bytes := [0xe8, 0x04, 0x00, 0x00, 0x00, 0x44, 0x11, 0xd7, 0xc3, 0xff, 0xcf, 0xc3]
def t_T022A : Tape := [
    (0, ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,7,false⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.dec,32,[.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (11, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T022A : Sheet.parse 5 0 b_T022A = some t_T022A := by rfl
theorem hits_T022A : hits ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩ acReason := by
  intro p s bs
  let st := advance (load bs (flags s)) 5
  change (if !Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4)
           then callNonCanonical p.vendor st.cpu.rip
           else do push64 st.cpu.rip; Prog.writeRip (st.cpu.rip + BitVec.ofNat 64 4); done
          ).run features p.linux.splitLock st = _
  have hc : Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4) = true := by
    change Addr.canonical features.la57 4194313 = true
    decide
  rw [hc]
  rfl

theorem gap_T022A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T022A,t_T022A⟩ (cfg p)) (.live (load b_T022A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T022A _ t_T022A.tail _ hits_T022A p s⟩
#print axioms parse_T022A
#print axioms hits_T022A
#print axioms gap_T022A


def b_T022B : Bytes := [0xe8, 0x04, 0x00, 0x00, 0x00, 0x44, 0x11, 0xea, 0xc3, 0xf7, 0xda, 0xc3]
def t_T022B : Tape := [
    (0, ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,2,false⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.neg,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (11, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T022B : Sheet.parse 5 0 b_T022B = some t_T022B := by rfl
theorem hits_T022B : hits ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩ acReason := by
  intro p s bs
  let st := advance (load bs (flags s)) 5
  change (if !Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4)
           then callNonCanonical p.vendor st.cpu.rip
           else do push64 st.cpu.rip; Prog.writeRip (st.cpu.rip + BitVec.ofNat 64 4); done
          ).run features p.linux.splitLock st = _
  have hc : Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4) = true := by
    change Addr.canonical features.la57 4194313 = true
    decide
  rw [hc]
  rfl

theorem gap_T022B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T022B,t_T022B⟩ (cfg p)) (.live (load b_T022B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T022B _ t_T022B.tail _ hits_T022B p s⟩
#print axioms parse_T022B
#print axioms hits_T022B
#print axioms gap_T022B


def b_T025A : Bytes := [0x89, 0x3f, 0x44, 0x8b, 0x57, 0x03, 0x48, 0x8d, 0x44, 0x0f, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T025A : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,10,false⟩,.mem ⟨none,some 7,none,1,3,false,false,32⟩],4,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 7,some 1,1,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T025A : Sheet.parse 4 0 b_T025A = some t_T025A := by rfl
theorem hits_T025A : hits ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T025A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T025A,t_T025A⟩ (cfg p)) (.live (load b_T025A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T025A _ t_T025A.tail _ hits_T025A p s⟩
#print axioms parse_T025A
#print axioms hits_T025A
#print axioms gap_T025A


def b_T025B : Bytes := [0x89, 0x13, 0x44, 0x8b, 0x6b, 0x04, 0x4a, 0x8d, 0x44, 0xcb, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T025B : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,13,false⟩,.mem ⟨none,some 3,none,1,4,false,false,32⟩],4,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 9,8,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T025B : Sheet.parse 4 0 b_T025B = some t_T025B := by rfl
theorem hits_T025B : hits ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T025B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T025B,t_T025B⟩ (cfg p)) (.live (load b_T025B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T025B _ t_T025B.tail _ hits_T025B p s⟩
#print axioms parse_T025B
#print axioms hits_T025B
#print axioms gap_T025B


def b_T027A : Bytes := [0x89, 0x06, 0x44, 0x8b, 0x36, 0x4a, 0x8d, 0x44, 0x0e, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T027A : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 6,none,1,0,false,false,32⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,14,false⟩,.mem ⟨none,some 6,none,1,0,false,false,32⟩],3,none,false,none,false,0⟩),
    (5, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 6,some 9,1,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (10, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T027A : Sheet.parse 4 0 b_T027A = some t_T027A := by rfl
theorem hits_T027A : hits ⟨.mov,32,[.mem ⟨none,some 6,none,1,0,false,false,32⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T027A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T027A,t_T027A⟩ (cfg p)) (.live (load b_T027A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T027A _ t_T027A.tail _ hits_T027A p s⟩
#print axioms parse_T027A
#print axioms hits_T027A
#print axioms gap_T027A


def b_T027B : Bytes := [0x89, 0x17, 0x8b, 0x3f, 0x48, 0x8d, 0x44, 0x97, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T027B : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,7,false⟩,.mem ⟨none,some 7,none,1,0,false,false,32⟩],2,none,false,none,false,0⟩),
    (4, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 7,some 2,4,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (9, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T027B : Sheet.parse 4 0 b_T027B = some t_T027B := by rfl
theorem hits_T027B : hits ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T027B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T027B,t_T027B⟩ (cfg p)) (.live (load b_T027B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T027B _ t_T027B.tail _ hits_T027B p s⟩
#print axioms parse_T027B
#print axioms hits_T027B
#print axioms gap_T027B


def b_T030A : Bytes := [0x41, 0x52, 0x56, 0x4c, 0x8b, 0x54, 0x24, 0x08, 0x5e, 0x41, 0x5a]
def t_T030A : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.push,64,[.reg ⟨64,6,false⟩],1,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,10,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,6,false⟩],1,none,false,none,false,0⟩),
    (9, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩)]
theorem parse_T030A : Sheet.parse 5 0 b_T030A = some t_T030A := by rfl
theorem hits_T030A : hits ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T030A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T030A,t_T030A⟩ (cfg p)) (.live (load b_T030A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T030A _ t_T030A.tail _ hits_T030A p s⟩
#print axioms parse_T030A
#print axioms hits_T030A
#print axioms gap_T030A


def b_T030B : Bytes := [0x41, 0x52, 0x56, 0x4c, 0x8b, 0x54, 0x24, 0x08, 0x5e, 0x41, 0x5a]
def t_T030B : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.push,64,[.reg ⟨64,6,false⟩],1,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,10,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,6,false⟩],1,none,false,none,false,0⟩),
    (9, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩)]
theorem parse_T030B : Sheet.parse 5 0 b_T030B = some t_T030B := by rfl
theorem hits_T030B : hits ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T030B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T030B,t_T030B⟩ (cfg p)) (.live (load b_T030B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T030B _ t_T030B.tail _ hits_T030B p s⟩
#print axioms parse_T030B
#print axioms hits_T030B
#print axioms gap_T030B


def b_T034A : Bytes := [0xe8, 0x04, 0x00, 0x00, 0x00, 0x41, 0x11, 0xdd, 0xc3, 0x41, 0xff, 0xc5, 0xc3]
def t_T034A : Tape := [
    (0, ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,13,false⟩,.reg ⟨32,3,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (9, ⟨.inc,32,[.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T034A : Sheet.parse 5 0 b_T034A = some t_T034A := by rfl
theorem hits_T034A : hits ⟨.call,64,[.rel 4],5,none,false,none,false,0⟩ acReason := by
  intro p s bs
  let st := advance (load bs (flags s)) 5
  change (if !Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4)
           then callNonCanonical p.vendor st.cpu.rip
           else do push64 st.cpu.rip; Prog.writeRip (st.cpu.rip + BitVec.ofNat 64 4); done
          ).run features p.linux.splitLock st = _
  have hc : Addr.canonical features.la57 (st.cpu.rip + BitVec.ofNat 64 4) = true := by
    change Addr.canonical features.la57 4194313 = true
    decide
  rw [hc]
  rfl

theorem gap_T034A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T034A,t_T034A⟩ (cfg p)) (.live (load b_T034A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T034A _ t_T034A.tail _ hits_T034A p s⟩
#print axioms parse_T034A
#print axioms hits_T034A
#print axioms gap_T034A


def b_T034B : Bytes := [0xe8, 0x03, 0x00, 0x00, 0x00, 0x11, 0xda, 0xc3, 0xff, 0xca, 0xc3]
def t_T034B : Tape := [
    (0, ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩),
    (5, ⟨.adc,32,[.reg ⟨32,2,false⟩,.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩),
    (8, ⟨.dec,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T034B : Sheet.parse 5 0 b_T034B = some t_T034B := by rfl
theorem hits_T034B : hits ⟨.call,64,[.rel 3],5,none,false,none,false,0⟩ acReason := by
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

theorem gap_T034B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .routine ⟨b_T034B,t_T034B⟩ (cfg p)) (.live (load b_T034B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .routine b_T034B _ t_T034B.tail _ hits_T034B p s⟩
#print axioms parse_T034B
#print axioms hits_T034B
#print axioms gap_T034B


def b_T035A : Bytes := [0xd9, 0x07, 0xd8, 0x61, 0x08, 0xd9, 0x5f, 0x04]
def t_T035A : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩],2,none,false,none,false,263⟩),
    (2, ⟨(.x87 (.arith .sub false)),32,[.mem ⟨none,some 1,none,1,8,false,false,32⟩],3,none,false,none,false,97⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 7,none,1,4,false,false,32⟩],3,none,false,none,false,351⟩)]
theorem parse_T035A : Sheet.parse 3 0 b_T035A = some t_T035A := by rfl
theorem hits_T035A : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩],2,none,false,none,false,263⟩ acReason := by intro p s bs; rfl'
theorem gap_T035A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T035A,t_T035A⟩ (cfg p)) (.live (load b_T035A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T035A _ t_T035A.tail _ hits_T035A p s⟩
#print axioms parse_T035A
#print axioms hits_T035A
#print axioms gap_T035A


def b_T035B : Bytes := [0xdd, 0x01, 0xdc, 0x48, 0x08, 0xdd, 0x59, 0x04]
def t_T035B : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 1,none,1,0,false,false,64⟩],2,none,false,none,false,1281⟩),
    (2, ⟨(.x87 (.arith .mul false)),32,[.mem ⟨none,some 0,none,1,8,false,false,64⟩],3,none,false,none,false,1096⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 1,none,1,4,false,false,64⟩],3,none,false,none,false,1369⟩)]
theorem parse_T035B : Sheet.parse 3 0 b_T035B = some t_T035B := by rfl
theorem hits_T035B : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 1,none,1,0,false,false,64⟩],2,none,false,none,false,1281⟩ acReason := by intro p s bs; rfl'
theorem gap_T035B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T035B,t_T035B⟩ (cfg p)) (.live (load b_T035B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T035B _ t_T035B.tail _ hits_T035B p s⟩
#print axioms parse_T035B
#print axioms hits_T035B
#print axioms gap_T035B


def b_T037A : Bytes := [0xd9, 0x00, 0xd8, 0x43, 0x08, 0xd9, 0x58, 0x04]
def t_T037A : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩],2,none,false,none,false,256⟩),
    (2, ⟨(.x87 (.arith .add false)),32,[.mem ⟨none,some 3,none,1,8,false,false,32⟩],3,none,false,none,false,67⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 0,none,1,4,false,false,32⟩],3,none,false,none,false,344⟩)]
theorem parse_T037A : Sheet.parse 3 0 b_T037A = some t_T037A := by rfl
theorem hits_T037A : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩],2,none,false,none,false,256⟩ acReason := by intro p s bs; rfl'
theorem gap_T037A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T037A,t_T037A⟩ (cfg p)) (.live (load b_T037A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T037A _ t_T037A.tail _ hits_T037A p s⟩
#print axioms parse_T037A
#print axioms hits_T037A
#print axioms gap_T037A


def b_T037B : Bytes := [0xdd, 0x07, 0xdc, 0x63, 0x08, 0xdd, 0x5f, 0x04]
def t_T037B : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩),
    (2, ⟨(.x87 (.arith .sub false)),32,[.mem ⟨none,some 3,none,1,8,false,false,64⟩],3,none,false,none,false,1123⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 7,none,1,4,false,false,64⟩],3,none,false,none,false,1375⟩)]
theorem parse_T037B : Sheet.parse 3 0 b_T037B = some t_T037B := by rfl
theorem hits_T037B : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩ acReason := by intro p s bs; rfl'
theorem gap_T037B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T037B,t_T037B⟩ (cfg p)) (.live (load b_T037B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T037B _ t_T037B.tail _ hits_T037B p s⟩
#print axioms parse_T037B
#print axioms hits_T037B
#print axioms gap_T037B


def b_T043A : Bytes := [0x44, 0x89, 0x2b, 0x8b, 0x4b, 0x03, 0x48, 0x8d, 0x44, 0xd3, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T043A : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.mov,32,[.reg ⟨32,1,false⟩,.mem ⟨none,some 3,none,1,3,false,false,32⟩],3,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 2,8,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T043A : Sheet.parse 4 0 b_T043A = some t_T043A := by rfl
theorem hits_T043A : hits ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T043A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T043A,t_T043A⟩ (cfg p)) (.live (load b_T043A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T043A _ t_T043A.tail _ hits_T043A p s⟩
#print axioms parse_T043A
#print axioms hits_T043A
#print axioms gap_T043A


def b_T043B : Bytes := [0x89, 0x33, 0x8b, 0x5b, 0x04, 0x48, 0x8d, 0x44, 0x13, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T043B : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,3,false⟩,.mem ⟨none,some 3,none,1,4,false,false,32⟩],3,none,false,none,false,0⟩),
    (5, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 2,1,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (10, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T043B : Sheet.parse 4 0 b_T043B = some t_T043B := by rfl
theorem hits_T043B : hits ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T043B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T043B,t_T043B⟩ (cfg p)) (.live (load b_T043B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T043B _ t_T043B.tail _ hits_T043B p s⟩
#print axioms parse_T043B
#print axioms hits_T043B
#print axioms gap_T043B


def b_T046A : Bytes := [0xd9, 0x03, 0xd8, 0x61, 0x08, 0xd9, 0x5b, 0x04]
def t_T046A : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,259⟩),
    (2, ⟨(.x87 (.arith .sub false)),32,[.mem ⟨none,some 1,none,1,8,false,false,32⟩],3,none,false,none,false,97⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 3,none,1,4,false,false,32⟩],3,none,false,none,false,347⟩)]
theorem parse_T046A : Sheet.parse 3 0 b_T046A = some t_T046A := by rfl
theorem hits_T046A : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩],2,none,false,none,false,259⟩ acReason := by intro p s bs; rfl'
theorem gap_T046A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T046A,t_T046A⟩ (cfg p)) (.live (load b_T046A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T046A _ t_T046A.tail _ hits_T046A p s⟩
#print axioms parse_T046A
#print axioms hits_T046A
#print axioms gap_T046A


def b_T046B : Bytes := [0xdd, 0x07, 0xdc, 0x49, 0x08, 0xdd, 0x5f, 0x04]
def t_T046B : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩),
    (2, ⟨(.x87 (.arith .mul false)),32,[.mem ⟨none,some 1,none,1,8,false,false,64⟩],3,none,false,none,false,1097⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 7,none,1,4,false,false,64⟩],3,none,false,none,false,1375⟩)]
theorem parse_T046B : Sheet.parse 3 0 b_T046B = some t_T046B := by rfl
theorem hits_T046B : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩ acReason := by intro p s bs; rfl'
theorem gap_T046B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T046B,t_T046B⟩ (cfg p)) (.live (load b_T046B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T046B _ t_T046B.tail _ hits_T046B p s⟩
#print axioms parse_T046B
#print axioms hits_T046B
#print axioms gap_T046B


def b_T049A : Bytes := [0x41, 0x50, 0x41, 0x52, 0x4c, 0x8b, 0x44, 0x24, 0x08, 0x41, 0x5a, 0x41, 0x58]
def t_T049A : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨.mov,64,[.reg ⟨64,8,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (9, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (11, ⟨.pop,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩)]
theorem parse_T049A : Sheet.parse 5 0 b_T049A = some t_T049A := by rfl
theorem hits_T049A : hits ⟨.push,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T049A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T049A,t_T049A⟩ (cfg p)) (.live (load b_T049A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T049A _ t_T049A.tail _ hits_T049A p s⟩
#print axioms parse_T049A
#print axioms hits_T049A
#print axioms gap_T049A


def b_T049B : Bytes := [0x50, 0x41, 0x52, 0x48, 0x8b, 0x44, 0x24, 0x08, 0x41, 0x5a, 0x58]
def t_T049B : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.push,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,10,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.pop,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩)]
theorem parse_T049B : Sheet.parse 5 0 b_T049B = some t_T049B := by rfl
theorem hits_T049B : hits ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T049B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T049B,t_T049B⟩ (cfg p)) (.live (load b_T049B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T049B _ t_T049B.tail _ hits_T049B p s⟩
#print axioms parse_T049B
#print axioms hits_T049B
#print axioms gap_T049B


def b_T055A : Bytes := [0xdd, 0x07, 0xdc, 0x71, 0x08, 0xdd, 0x5f, 0x04]
def t_T055A : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩),
    (2, ⟨(.x87 (.arith .div false)),32,[.mem ⟨none,some 1,none,1,8,false,false,64⟩],3,none,false,none,false,1137⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 7,none,1,4,false,false,64⟩],3,none,false,none,false,1375⟩)]
theorem parse_T055A : Sheet.parse 3 0 b_T055A = some t_T055A := by rfl
theorem hits_T055A : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 7,none,1,0,false,false,64⟩],2,none,false,none,false,1287⟩ acReason := by intro p s bs; rfl'
theorem gap_T055A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T055A,t_T055A⟩ (cfg p)) (.live (load b_T055A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T055A _ t_T055A.tail _ hits_T055A p s⟩
#print axioms parse_T055A
#print axioms hits_T055A
#print axioms gap_T055A


def b_T055B : Bytes := [0xd9, 0x00, 0xd8, 0x73, 0x08, 0xd9, 0x58, 0x04]
def t_T055B : Tape := [
    (0, ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩],2,none,false,none,false,256⟩),
    (2, ⟨(.x87 (.arith .div false)),32,[.mem ⟨none,some 3,none,1,8,false,false,32⟩],3,none,false,none,false,115⟩),
    (5, ⟨(.x87 .fstp),32,[.mem ⟨none,some 0,none,1,4,false,false,32⟩],3,none,false,none,false,344⟩)]
theorem parse_T055B : Sheet.parse 3 0 b_T055B = some t_T055B := by rfl
theorem hits_T055B : hits ⟨(.x87 .fld),32,[.mem ⟨none,some 0,none,1,0,false,false,32⟩],2,none,false,none,false,256⟩ acReason := by intro p s bs; rfl'
theorem gap_T055B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T055B,t_T055B⟩ (cfg p)) (.live (load b_T055B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T055B _ t_T055B.tail _ hits_T055B p s⟩
#print axioms parse_T055B
#print axioms hits_T055B
#print axioms gap_T055B


def b_T065A : Bytes := [0x50, 0x41, 0x56, 0x48, 0x8b, 0x44, 0x24, 0x08, 0x41, 0x5e, 0x58]
def t_T065A : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.push,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.pop,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩)]
theorem parse_T065A : Sheet.parse 5 0 b_T065A = some t_T065A := by rfl
theorem hits_T065A : hits ⟨.push,64,[.reg ⟨64,0,false⟩],1,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T065A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T065A,t_T065A⟩ (cfg p)) (.live (load b_T065A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T065A _ t_T065A.tail _ hits_T065A p s⟩
#print axioms parse_T065A
#print axioms hits_T065A
#print axioms gap_T065A


def b_T065B : Bytes := [0x51, 0x41, 0x56, 0x48, 0x8b, 0x4c, 0x24, 0x08, 0x41, 0x5e, 0x59]
def t_T065B : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.push,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,1,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.pop,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩)]
theorem parse_T065B : Sheet.parse 5 0 b_T065B = some t_T065B := by rfl
theorem hits_T065B : hits ⟨.push,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T065B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T065B,t_T065B⟩ (cfg p)) (.live (load b_T065B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T065B _ t_T065B.tail _ hits_T065B p s⟩
#print axioms parse_T065B
#print axioms hits_T065B
#print axioms gap_T065B


def b_T074A : Bytes := [0x89, 0x13, 0x44, 0x8b, 0x73, 0x04, 0x48, 0x8d, 0x44, 0x8b, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T074A : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.mov,32,[.reg ⟨32,14,false⟩,.mem ⟨none,some 3,none,1,4,false,false,32⟩],4,none,false,none,false,0⟩),
    (6, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 3,some 1,4,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (11, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T074A : Sheet.parse 4 0 b_T074A = some t_T074A := by rfl
theorem hits_T074A : hits ⟨.mov,32,[.mem ⟨none,some 3,none,1,0,false,false,32⟩,.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T074A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T074A,t_T074A⟩ (cfg p)) (.live (load b_T074A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T074A _ t_T074A.tail _ hits_T074A p s⟩
#print axioms parse_T074A
#print axioms hits_T074A
#print axioms gap_T074A


def b_T074B : Bytes := [0x44, 0x89, 0x17, 0x44, 0x8b, 0x77, 0x07, 0x48, 0x8d, 0x44, 0x8f, 0xf0, 0x66, 0x89, 0x50, 0x02]
def t_T074B : Tape := [
    (0, ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.mov,32,[.reg ⟨32,14,false⟩,.mem ⟨none,some 7,none,1,7,false,false,32⟩],4,none,false,none,false,0⟩),
    (7, ⟨.lea,64,[.reg ⟨64,0,false⟩,.mem ⟨none,some 7,some 1,4,18446744073709551600,false,false,0⟩],5,none,false,none,false,0⟩),
    (12, ⟨.mov,16,[.mem ⟨none,some 0,none,1,2,false,false,16⟩,.reg ⟨16,2,false⟩],4,none,false,none,false,0⟩)]
theorem parse_T074B : Sheet.parse 4 0 b_T074B = some t_T074B := by rfl
theorem hits_T074B : hits ⟨.mov,32,[.mem ⟨none,some 7,none,1,0,false,false,32⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T074B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T074B,t_T074B⟩ (cfg p)) (.live (load b_T074B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T074B _ t_T074B.tail _ hits_T074B p s⟩
#print axioms parse_T074B
#print axioms hits_T074B
#print axioms gap_T074B


def b_T083A : Bytes := [0x41, 0x56, 0x51, 0x4c, 0x8b, 0x74, 0x24, 0x08, 0x59, 0x41, 0x5e]
def t_T083A : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.push,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,14,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,1,false⟩],1,none,false,none,false,0⟩),
    (9, ⟨.pop,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩)]
theorem parse_T083A : Sheet.parse 5 0 b_T083A = some t_T083A := by rfl
theorem hits_T083A : hits ⟨.push,64,[.reg ⟨64,14,false⟩],2,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T083A (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T083A,t_T083A⟩ (cfg p)) (.live (load b_T083A (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T083A _ t_T083A.tail _ hits_T083A p s⟩
#print axioms parse_T083A
#print axioms hits_T083A
#print axioms gap_T083A


def b_T083B : Bytes := [0x53, 0x41, 0x50, 0x48, 0x8b, 0x5c, 0x24, 0x08, 0x41, 0x58, 0x5b]
def t_T083B : Tape := [
    (0, ⟨.push,64,[.reg ⟨64,3,false⟩],1,none,false,none,false,0⟩),
    (1, ⟨.push,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩),
    (3, ⟨.mov,64,[.reg ⟨64,3,false⟩,.mem ⟨none,some 4,none,1,8,false,false,64⟩],5,none,false,none,false,0⟩),
    (8, ⟨.pop,64,[.reg ⟨64,8,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.pop,64,[.reg ⟨64,3,false⟩],1,none,false,none,false,0⟩)]
theorem parse_T083B : Sheet.parse 5 0 b_T083B = some t_T083B := by rfl
theorem hits_T083B : hits ⟨.push,64,[.reg ⟨64,3,false⟩],1,none,false,none,false,0⟩ acReason := by intro p s bs; rfl'
theorem gap_T083B (p : Profile) (s : State) (hl : legal p s) :
  legal (cfg p) (flags s) ∧
  Reach (Sheet.next .fragment ⟨b_T083B,t_T083B⟩ (cfg p)) (.live (load b_T083B (flags s)) 0) .gap :=
  ⟨stillLegal p s hl, reachesGap .fragment b_T083B _ t_T083B.tail _ hits_T083B p s⟩
#print axioms parse_T083B
#print axioms hits_T083B
#print axioms gap_T083B

end ACProbe

import Entry
open Sheet ACProbe ZellicX86 ZellicX86.Decode
namespace W
set_option maxHeartbeats 2000000
set_option maxRecDepth 8192

-- A concrete model instance, deliberately satisfying only the published Sheet.legal.
def profile : Profile := ⟨.intel,features,⟨0,0,0⟩,1,fun _ _ _ => ⟨0,0,0,0⟩,some 7,0xffff,fun _ => 0,
  false,false,false,{vdsoData := fun _ => false, vdsoText := [], compatBrk := false}⟩
def blank : Memory := ⟨fun _ => none,fun _ => .priv zeroFrame,
  ⟨fun _ => zeroFrame,fun _ => 0,fun _ => false,fun _ => false⟩,[],0,[],by simp⟩
def mem : Memory := blank.mapAnon 0x900 1 ⟨true,true,false⟩
def stack : Addr := 0x900808
def rf (ac : Bool) : Rflags := ⟨false,false,false,false,false,false,true,false,false,0,
  false,false,false,ac,false,false,false⟩
def g : Gprs := ⟨stack,stack,stack,stack,stack,0,stack,stack,1,0,0,0,0,0,0,0⟩
def init (ac : Bool) : State :=
  ⟨⟨⟨mem,0,0,0,0,0⟩,fun _=>none,⟨fun _=>⟨0,false,0⟩,0⟩,fun _=>⟨.default,0,0,0⟩,⟨[],fun _=>⟨0,0⟩,false⟩,64⟩,
    ⟨g,base,rf ac,⟨0,0,0,0,0,0,0,0⟩,⟨fun _=>0,0x37f,0,0,0,0,0⟩,⟨fun _=>0,fun _=>0,0x1f80⟩,0⟩,
    ⟨1,0,[],⟨0,0,0⟩,none,0,0,false,false,none,0⟩⟩
theorem inhabited (ac : Bool) : legal profile (init ac) := by
  refine ⟨rfl,rfl,rfl,rfl,rfl,?_⟩
  intro pg m hm
  change mem.map pg = some m at hm
  change m.backing < 1
  simp only [mem,blank,Memory.mapAnon,inPages] at hm
  split at hm
  · rename_i hp
    simp only [decide_eq_true_eq] at hp
    cases hm
    dsimp
    omega
  · contradiction

theorem witness : ∃ p s, legal p s := ⟨_,_,inhabited true⟩
theorem alignedStack : stack.toNat % 8 = 0 ∧
    (byteAddrs stack 8).all (fun a => (mem.check features 0 .read a).isNone) = true :=
  ⟨by decide,by decide⟩
theorem codeIntact (ac : Bool) : intact [0xc3] (load [0xc3] (init ac)) = true := by rfl'
theorem retOne : Reach (Sheet.next .routine ⟨[0xc3], [(0,ret)]⟩ profile) (.live (load [0xc3] (init true)) 0) .gap :=
  (retReach (init true) profile (inhabited true)).2
theorem shiftOne : Reach (Sheet.next .fragment ⟨[0xc1,0x20,0x20],[(0,shift0)]⟩ profile)
    (.live (load [0xc1,0x20,0x20] (init false)) 0) .gap := shiftGap _ _ (inhabited false)
#print axioms inhabited
#print axioms witness
#print axioms alignedStack
#print axioms codeIntact
#print axioms retOne
#print axioms shiftOne
end W

open W
namespace Branch
def start : State := { (init true) with cpu := { (init true).cpu with gpr := ⟨1,1,1,1,stack,1,1,1,1,1,1,1,1,1,1,1⟩ } }
theorem startLegal : legal profile start := inhabited true

def traceGap (im : Image) (p : Profile) : Nat → Node → Bool
  | 0, _ => false
  | n + 1, .live s d =>
    if s.cpu.rflags.tf || !intact im.bytes s then false else
    match im.tape.find? (fun q => s.cpu.rip == base.add q.1) with
    | none => false
    | some (_,i) =>
      match (exec p i).run p.feat p.linux.splitLock (advance s i.len) with
      | .pure r =>
        match r with
        | .notModelled (.feature x) => x == "alignment check (RFLAGS.AC)"
        | _ => traceGap im p n (finish i s d r)
      | .ask _ _ => false
  | _+1, _ => false

theorem traceSound (k : Kind) (im : Image) (p : Profile) (n : Nat) (u x : Node)
   (r : Reach (Sheet.next k im p) u x)
   (h : traceGap im p n x = true) :
    Reach (Sheet.next k im p) u .gap := by
  induction n generalizing x with
  | zero => simp [traceGap] at h
  | succ n ih =>
    cases x with
    | gap => exact r
    | terminal => simp [traceGap] at h
    | live s d =>
      by_cases bad : (s.cpu.rflags.tf || !intact im.bytes s) = true
      · apply Reach.step r
        simp [Sheet.next, bad]
      · rw [traceGap, if_neg bad] at h
        split at h
        · contradiction
        · rename_i off i found
          split at h
          · rename_i result got
            have r' : Reach (Sheet.next k im p) u (finish i s d result) := by
              apply Reach.step r
              simp only [Sheet.next, bad, found]
              refine ⟨result, ?_, rfl⟩
              rw [got]
              exact .pure _
            split at h
            · exact r'
            · exact ih _ r' h
          · contradiction

#print axioms startLegal
#print axioms traceSound




theorem path_T012A :
  traceGap ⟨b_T012A,t_T012A⟩ profile 6 (.live (load b_T012A (init true)) 0) = true := by decide +kernel
theorem blocked_T012A :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T012A,t_T012A⟩ profile) (.live (load b_T012A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T012A⟩
#print axioms path_T012A
#print axioms blocked_T012A


theorem path_T012B :
  traceGap ⟨b_T012B,t_T012B⟩ profile 6 (.live (load b_T012B (init true)) 0) = true := by decide +kernel
theorem blocked_T012B :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T012B,t_T012B⟩ profile) (.live (load b_T012B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T012B⟩
#print axioms path_T012B
#print axioms blocked_T012B


theorem path_T013A :
  traceGap ⟨b_T013A,t_T013A⟩ profile 6 (.live (load b_T013A (init true)) 0) = true := by decide +kernel
theorem blocked_T013A :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T013A,t_T013A⟩ profile) (.live (load b_T013A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T013A⟩
#print axioms path_T013A
#print axioms blocked_T013A


theorem path_T013B :
  traceGap ⟨b_T013B,t_T013B⟩ profile 6 (.live (load b_T013B (init true)) 0) = true := by decide +kernel
theorem blocked_T013B :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T013B,t_T013B⟩ profile) (.live (load b_T013B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T013B⟩
#print axioms path_T013B
#print axioms blocked_T013B


def b_T017A : Bytes := [0x44, 0x39, 0xd3, 0x74, 0x04, 0xf7, 0xdb, 0xeb, 0x03, 0x41, 0xf7, 0xd2, 0xc3]
def t_T017A : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,3,false⟩,.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 4),64,[.rel 4],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (9, ⟨.not,32,[.reg ⟨32,10,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T017A : Sheet.parse 6 0 b_T017A = some t_T017A := by rfl
#print axioms parse_T017A


theorem path_T017A :
  traceGap ⟨b_T017A,t_T017A⟩ profile 6 (.live (load b_T017A start) 0) = true := by decide +kernel
theorem blocked_T017A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T017A,t_T017A⟩ profile) (.live (load b_T017A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T017A⟩
#print axioms path_T017A
#print axioms blocked_T017A


def b_T017B : Bytes := [0x45, 0x39, 0xee, 0x72, 0x05, 0x41, 0xf7, 0xde, 0xeb, 0x03, 0x41, 0xf7, 0xd5, 0xc3]
def t_T017B : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,14,false⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 2),64,[.rel 5],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (10, ⟨.not,32,[.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (13, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T017B : Sheet.parse 6 0 b_T017B = some t_T017B := by rfl
#print axioms parse_T017B


theorem path_T017B :
  traceGap ⟨b_T017B,t_T017B⟩ profile 6 (.live (load b_T017B start) 0) = true := by decide +kernel
theorem blocked_T017B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T017B,t_T017B⟩ profile) (.live (load b_T017B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T017B⟩
#print axioms path_T017B
#print axioms blocked_T017B


theorem path_T018A :
  traceGap ⟨b_T018A,t_T018A⟩ profile 6 (.live (load b_T018A (init true)) 0) = true := by decide +kernel
theorem blocked_T018A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T018A,t_T018A⟩ profile) (.live (load b_T018A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T018A⟩
#print axioms path_T018A
#print axioms blocked_T018A


theorem path_T018B :
  traceGap ⟨b_T018B,t_T018B⟩ profile 6 (.live (load b_T018B (init true)) 0) = true := by decide +kernel
theorem blocked_T018B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T018B,t_T018B⟩ profile) (.live (load b_T018B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T018B⟩
#print axioms path_T018B
#print axioms blocked_T018B


def b_T019A : Bytes := [0x44, 0x39, 0xf0, 0x7d, 0x04, 0xf7, 0xd8, 0xeb, 0x03, 0x41, 0xf7, 0xd6, 0xc3]
def t_T019A : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 13),64,[.rel 4],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (9, ⟨.not,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T019A : Sheet.parse 6 0 b_T019A = some t_T019A := by rfl
#print axioms parse_T019A


theorem path_T019A :
  traceGap ⟨b_T019A,t_T019A⟩ profile 6 (.live (load b_T019A start) 0) = true := by decide +kernel
theorem blocked_T019A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T019A,t_T019A⟩ profile) (.live (load b_T019A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T019A⟩
#print axioms path_T019A
#print axioms blocked_T019A


def b_T019B : Bytes := [0x44, 0x39, 0xf2, 0x7c, 0x04, 0xf7, 0xda, 0xeb, 0x03, 0x41, 0xf7, 0xd6, 0xc3]
def t_T019B : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,2,false⟩,.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 12),64,[.rel 4],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (9, ⟨.not,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T019B : Sheet.parse 6 0 b_T019B = some t_T019B := by rfl
#print axioms parse_T019B


theorem path_T019B :
  traceGap ⟨b_T019B,t_T019B⟩ profile 6 (.live (load b_T019B start) 0) = true := by decide +kernel
theorem blocked_T019B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T019B,t_T019B⟩ profile) (.live (load b_T019B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T019B⟩
#print axioms path_T019B
#print axioms blocked_T019B


theorem path_T022A :
  traceGap ⟨b_T022A,t_T022A⟩ profile 6 (.live (load b_T022A (init true)) 0) = true := by decide +kernel
theorem blocked_T022A :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T022A,t_T022A⟩ profile) (.live (load b_T022A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T022A⟩
#print axioms path_T022A
#print axioms blocked_T022A


theorem path_T022B :
  traceGap ⟨b_T022B,t_T022B⟩ profile 6 (.live (load b_T022B (init true)) 0) = true := by decide +kernel
theorem blocked_T022B :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T022B,t_T022B⟩ profile) (.live (load b_T022B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T022B⟩
#print axioms path_T022B
#print axioms blocked_T022B


theorem path_T025A :
  traceGap ⟨b_T025A,t_T025A⟩ profile 6 (.live (load b_T025A (init true)) 0) = true := by decide +kernel
theorem blocked_T025A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T025A,t_T025A⟩ profile) (.live (load b_T025A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T025A⟩
#print axioms path_T025A
#print axioms blocked_T025A


theorem path_T025B :
  traceGap ⟨b_T025B,t_T025B⟩ profile 6 (.live (load b_T025B (init true)) 0) = true := by decide +kernel
theorem blocked_T025B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T025B,t_T025B⟩ profile) (.live (load b_T025B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T025B⟩
#print axioms path_T025B
#print axioms blocked_T025B


theorem path_T027A :
  traceGap ⟨b_T027A,t_T027A⟩ profile 6 (.live (load b_T027A (init true)) 0) = true := by decide +kernel
theorem blocked_T027A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T027A,t_T027A⟩ profile) (.live (load b_T027A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T027A⟩
#print axioms path_T027A
#print axioms blocked_T027A


theorem path_T027B :
  traceGap ⟨b_T027B,t_T027B⟩ profile 6 (.live (load b_T027B (init true)) 0) = true := by decide +kernel
theorem blocked_T027B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T027B,t_T027B⟩ profile) (.live (load b_T027B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T027B⟩
#print axioms path_T027B
#print axioms blocked_T027B


theorem path_T030A :
  traceGap ⟨b_T030A,t_T030A⟩ profile 6 (.live (load b_T030A (init true)) 0) = true := by decide +kernel
theorem blocked_T030A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T030A,t_T030A⟩ profile) (.live (load b_T030A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T030A⟩
#print axioms path_T030A
#print axioms blocked_T030A


theorem path_T030B :
  traceGap ⟨b_T030B,t_T030B⟩ profile 6 (.live (load b_T030B (init true)) 0) = true := by decide +kernel
theorem blocked_T030B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T030B,t_T030B⟩ profile) (.live (load b_T030B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T030B⟩
#print axioms path_T030B
#print axioms blocked_T030B


theorem path_T034A :
  traceGap ⟨b_T034A,t_T034A⟩ profile 6 (.live (load b_T034A (init true)) 0) = true := by decide +kernel
theorem blocked_T034A :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T034A,t_T034A⟩ profile) (.live (load b_T034A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T034A⟩
#print axioms path_T034A
#print axioms blocked_T034A


theorem path_T034B :
  traceGap ⟨b_T034B,t_T034B⟩ profile 6 (.live (load b_T034B (init true)) 0) = true := by decide +kernel
theorem blocked_T034B :
  legal profile (init true) ∧ Reach (Sheet.next .routine ⟨b_T034B,t_T034B⟩ profile) (.live (load b_T034B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T034B⟩
#print axioms path_T034B
#print axioms blocked_T034B


theorem path_T035A :
  traceGap ⟨b_T035A,t_T035A⟩ profile 6 (.live (load b_T035A (init true)) 0) = true := by decide +kernel
theorem blocked_T035A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T035A,t_T035A⟩ profile) (.live (load b_T035A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T035A⟩
#print axioms path_T035A
#print axioms blocked_T035A


theorem path_T035B :
  traceGap ⟨b_T035B,t_T035B⟩ profile 6 (.live (load b_T035B (init true)) 0) = true := by decide +kernel
theorem blocked_T035B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T035B,t_T035B⟩ profile) (.live (load b_T035B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T035B⟩
#print axioms path_T035B
#print axioms blocked_T035B


theorem path_T037A :
  traceGap ⟨b_T037A,t_T037A⟩ profile 6 (.live (load b_T037A (init true)) 0) = true := by decide +kernel
theorem blocked_T037A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T037A,t_T037A⟩ profile) (.live (load b_T037A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T037A⟩
#print axioms path_T037A
#print axioms blocked_T037A


theorem path_T037B :
  traceGap ⟨b_T037B,t_T037B⟩ profile 6 (.live (load b_T037B (init true)) 0) = true := by decide +kernel
theorem blocked_T037B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T037B,t_T037B⟩ profile) (.live (load b_T037B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T037B⟩
#print axioms path_T037B
#print axioms blocked_T037B


theorem path_T043A :
  traceGap ⟨b_T043A,t_T043A⟩ profile 6 (.live (load b_T043A (init true)) 0) = true := by decide +kernel
theorem blocked_T043A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T043A,t_T043A⟩ profile) (.live (load b_T043A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T043A⟩
#print axioms path_T043A
#print axioms blocked_T043A


theorem path_T043B :
  traceGap ⟨b_T043B,t_T043B⟩ profile 6 (.live (load b_T043B (init true)) 0) = true := by decide +kernel
theorem blocked_T043B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T043B,t_T043B⟩ profile) (.live (load b_T043B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T043B⟩
#print axioms path_T043B
#print axioms blocked_T043B


theorem path_T046A :
  traceGap ⟨b_T046A,t_T046A⟩ profile 6 (.live (load b_T046A (init true)) 0) = true := by decide +kernel
theorem blocked_T046A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T046A,t_T046A⟩ profile) (.live (load b_T046A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T046A⟩
#print axioms path_T046A
#print axioms blocked_T046A


theorem path_T046B :
  traceGap ⟨b_T046B,t_T046B⟩ profile 6 (.live (load b_T046B (init true)) 0) = true := by decide +kernel
theorem blocked_T046B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T046B,t_T046B⟩ profile) (.live (load b_T046B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T046B⟩
#print axioms path_T046B
#print axioms blocked_T046B


theorem path_T049A :
  traceGap ⟨b_T049A,t_T049A⟩ profile 6 (.live (load b_T049A (init true)) 0) = true := by decide +kernel
theorem blocked_T049A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T049A,t_T049A⟩ profile) (.live (load b_T049A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T049A⟩
#print axioms path_T049A
#print axioms blocked_T049A


theorem path_T049B :
  traceGap ⟨b_T049B,t_T049B⟩ profile 6 (.live (load b_T049B (init true)) 0) = true := by decide +kernel
theorem blocked_T049B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T049B,t_T049B⟩ profile) (.live (load b_T049B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T049B⟩
#print axioms path_T049B
#print axioms blocked_T049B


def b_T050A : Bytes := [0x39, 0xf1, 0x7d, 0x04, 0xf7, 0xd9, 0xeb, 0x02, 0xf7, 0xd6, 0xc3]
def t_T050A : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,1,false⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 13),64,[.rel 4],2,none,false,none,false,0⟩),
    (4, ⟨.neg,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.jmp,64,[.rel 2],2,none,false,none,false,0⟩),
    (8, ⟨.not,32,[.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T050A : Sheet.parse 6 0 b_T050A = some t_T050A := by rfl
#print axioms parse_T050A


theorem path_T050A :
  traceGap ⟨b_T050A,t_T050A⟩ profile 6 (.live (load b_T050A start) 0) = true := by decide +kernel
theorem blocked_T050A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T050A,t_T050A⟩ profile) (.live (load b_T050A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T050A⟩
#print axioms path_T050A
#print axioms blocked_T050A


def b_T050B : Bytes := [0x44, 0x39, 0xea, 0x7d, 0x04, 0xf7, 0xda, 0xeb, 0x03, 0x41, 0xf7, 0xd5, 0xc3]
def t_T050B : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,2,false⟩,.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 13),64,[.rel 4],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,2,false⟩],2,none,false,none,false,0⟩),
    (7, ⟨.jmp,64,[.rel 3],2,none,false,none,false,0⟩),
    (9, ⟨.not,32,[.reg ⟨32,13,false⟩],3,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T050B : Sheet.parse 6 0 b_T050B = some t_T050B := by rfl
#print axioms parse_T050B


theorem path_T050B :
  traceGap ⟨b_T050B,t_T050B⟩ profile 6 (.live (load b_T050B start) 0) = true := by decide +kernel
theorem blocked_T050B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T050B,t_T050B⟩ profile) (.live (load b_T050B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T050B⟩
#print axioms path_T050B
#print axioms blocked_T050B


theorem path_T055A :
  traceGap ⟨b_T055A,t_T055A⟩ profile 6 (.live (load b_T055A (init true)) 0) = true := by decide +kernel
theorem blocked_T055A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T055A,t_T055A⟩ profile) (.live (load b_T055A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T055A⟩
#print axioms path_T055A
#print axioms blocked_T055A


theorem path_T055B :
  traceGap ⟨b_T055B,t_T055B⟩ profile 6 (.live (load b_T055B (init true)) 0) = true := by decide +kernel
theorem blocked_T055B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T055B,t_T055B⟩ profile) (.live (load b_T055B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T055B⟩
#print axioms path_T055B
#print axioms blocked_T055B


def b_T056A : Bytes := [0x41, 0x01, 0xfd, 0xff, 0xcf, 0x75, 0xf9, 0xc3]
def t_T056A : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,13,false⟩,.reg ⟨32,7,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨(.jcc 5),64,[.rel 18446744073709551609],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T056A : Sheet.parse 4 0 b_T056A = some t_T056A := by rfl
#print axioms parse_T056A


theorem path_T056A :
  traceGap ⟨b_T056A,t_T056A⟩ profile 6 (.live (load b_T056A start) 0) = true := by decide +kernel
theorem blocked_T056A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T056A,t_T056A⟩ profile) (.live (load b_T056A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T056A⟩
#print axioms path_T056A
#print axioms blocked_T056A


def b_T056B : Bytes := [0x01, 0xcb, 0xff, 0xc9, 0x75, 0xfa, 0xc3]
def t_T056B : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,3,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨(.jcc 5),64,[.rel 18446744073709551610],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T056B : Sheet.parse 4 0 b_T056B = some t_T056B := by rfl
#print axioms parse_T056B


theorem path_T056B :
  traceGap ⟨b_T056B,t_T056B⟩ profile 6 (.live (load b_T056B start) 0) = true := by decide +kernel
theorem blocked_T056B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T056B,t_T056B⟩ profile) (.live (load b_T056B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T056B⟩
#print axioms path_T056B
#print axioms blocked_T056B


def b_T061A : Bytes := [0x41, 0x39, 0xde, 0x77, 0x05, 0x41, 0xf7, 0xde, 0xeb, 0x02, 0xf7, 0xd3, 0xc3]
def t_T061A : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,14,false⟩,.reg ⟨32,3,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨(.jcc 7),64,[.rel 5],2,none,false,none,false,0⟩),
    (5, ⟨.neg,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (8, ⟨.jmp,64,[.rel 2],2,none,false,none,false,0⟩),
    (10, ⟨.not,32,[.reg ⟨32,3,false⟩],2,none,false,none,false,0⟩),
    (12, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T061A : Sheet.parse 6 0 b_T061A = some t_T061A := by rfl
#print axioms parse_T061A


theorem path_T061A :
  traceGap ⟨b_T061A,t_T061A⟩ profile 6 (.live (load b_T061A start) 0) = true := by decide +kernel
theorem blocked_T061A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T061A,t_T061A⟩ profile) (.live (load b_T061A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T061A⟩
#print axioms path_T061A
#print axioms blocked_T061A


def b_T061B : Bytes := [0x39, 0xf0, 0x75, 0x04, 0xf7, 0xd8, 0xeb, 0x02, 0xf7, 0xd6, 0xc3]
def t_T061B : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 5),64,[.rel 4],2,none,false,none,false,0⟩),
    (4, ⟨.neg,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.jmp,64,[.rel 2],2,none,false,none,false,0⟩),
    (8, ⟨.not,32,[.reg ⟨32,6,false⟩],2,none,false,none,false,0⟩),
    (10, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T061B : Sheet.parse 6 0 b_T061B = some t_T061B := by rfl
#print axioms parse_T061B


theorem path_T061B :
  traceGap ⟨b_T061B,t_T061B⟩ profile 6 (.live (load b_T061B start) 0) = true := by decide +kernel
theorem blocked_T061B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T061B,t_T061B⟩ profile) (.live (load b_T061B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T061B⟩
#print axioms path_T061B
#print axioms blocked_T061B


def b_T063A : Bytes := [0x44, 0x01, 0xc3, 0x41, 0xff, 0xc8, 0x75, 0xf8, 0xc3]
def t_T063A : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,3,false⟩,.reg ⟨32,8,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,8,false⟩],3,none,false,none,false,0⟩),
    (6, ⟨(.jcc 5),64,[.rel 18446744073709551608],2,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T063A : Sheet.parse 4 0 b_T063A = some t_T063A := by rfl
#print axioms parse_T063A


theorem path_T063A :
  traceGap ⟨b_T063A,t_T063A⟩ profile 6 (.live (load b_T063A start) 0) = true := by decide +kernel
theorem blocked_T063A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T063A,t_T063A⟩ profile) (.live (load b_T063A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T063A⟩
#print axioms path_T063A
#print axioms blocked_T063A


def b_T063B : Bytes := [0x44, 0x01, 0xf0, 0x41, 0xff, 0xce, 0x75, 0xf8, 0xc3]
def t_T063B : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,0,false⟩,.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,14,false⟩],3,none,false,none,false,0⟩),
    (6, ⟨(.jcc 5),64,[.rel 18446744073709551608],2,none,false,none,false,0⟩),
    (8, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T063B : Sheet.parse 4 0 b_T063B = some t_T063B := by rfl
#print axioms parse_T063B


theorem path_T063B :
  traceGap ⟨b_T063B,t_T063B⟩ profile 6 (.live (load b_T063B start) 0) = true := by decide +kernel
theorem blocked_T063B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T063B,t_T063B⟩ profile) (.live (load b_T063B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T063B⟩
#print axioms path_T063B
#print axioms blocked_T063B


theorem path_T065A :
  traceGap ⟨b_T065A,t_T065A⟩ profile 6 (.live (load b_T065A (init true)) 0) = true := by decide +kernel
theorem blocked_T065A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T065A,t_T065A⟩ profile) (.live (load b_T065A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T065A⟩
#print axioms path_T065A
#print axioms blocked_T065A


theorem path_T065B :
  traceGap ⟨b_T065B,t_T065B⟩ profile 6 (.live (load b_T065B (init true)) 0) = true := by decide +kernel
theorem blocked_T065B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T065B,t_T065B⟩ profile) (.live (load b_T065B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T065B⟩
#print axioms path_T065B
#print axioms blocked_T065B


def b_T066A : Bytes := [0x41, 0x01, 0xfa, 0xff, 0xcf, 0x75, 0xf9, 0xc3]
def t_T066A : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,10,false⟩,.reg ⟨32,7,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨(.jcc 5),64,[.rel 18446744073709551609],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T066A : Sheet.parse 4 0 b_T066A = some t_T066A := by rfl
#print axioms parse_T066A


theorem path_T066A :
  traceGap ⟨b_T066A,t_T066A⟩ profile 6 (.live (load b_T066A start) 0) = true := by decide +kernel
theorem blocked_T066A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T066A,t_T066A⟩ profile) (.live (load b_T066A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T066A⟩
#print axioms path_T066A
#print axioms blocked_T066A


def b_T066B : Bytes := [0x01, 0xce, 0xff, 0xc9, 0x75, 0xfa, 0xc3]
def t_T066B : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,6,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨(.jcc 5),64,[.rel 18446744073709551610],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T066B : Sheet.parse 4 0 b_T066B = some t_T066B := by rfl
#print axioms parse_T066B


theorem path_T066B :
  traceGap ⟨b_T066B,t_T066B⟩ profile 6 (.live (load b_T066B start) 0) = true := by decide +kernel
theorem blocked_T066B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T066B,t_T066B⟩ profile) (.live (load b_T066B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T066B⟩
#print axioms path_T066B
#print axioms blocked_T066B


theorem path_T074A :
  traceGap ⟨b_T074A,t_T074A⟩ profile 6 (.live (load b_T074A (init true)) 0) = true := by decide +kernel
theorem blocked_T074A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T074A,t_T074A⟩ profile) (.live (load b_T074A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T074A⟩
#print axioms path_T074A
#print axioms blocked_T074A


theorem path_T074B :
  traceGap ⟨b_T074B,t_T074B⟩ profile 6 (.live (load b_T074B (init true)) 0) = true := by decide +kernel
theorem blocked_T074B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T074B,t_T074B⟩ profile) (.live (load b_T074B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T074B⟩
#print axioms path_T074B
#print axioms blocked_T074B


theorem path_T083A :
  traceGap ⟨b_T083A,t_T083A⟩ profile 6 (.live (load b_T083A (init true)) 0) = true := by decide +kernel
theorem blocked_T083A :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T083A,t_T083A⟩ profile) (.live (load b_T083A (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T083A⟩
#print axioms path_T083A
#print axioms blocked_T083A


theorem path_T083B :
  traceGap ⟨b_T083B,t_T083B⟩ profile 6 (.live (load b_T083B (init true)) 0) = true := by decide +kernel
theorem blocked_T083B :
  legal profile (init true) ∧ Reach (Sheet.next .fragment ⟨b_T083B,t_T083B⟩ profile) (.live (load b_T083B (init true)) 0) .gap :=
    ⟨(inhabited true),traceSound _ _ _ _ _ _ .here path_T083B⟩
#print axioms path_T083B
#print axioms blocked_T083B


def b_T084A : Bytes := [0x01, 0xcb, 0xff, 0xc9, 0x75, 0xfa, 0xc3]
def t_T084A : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,3,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.dec,32,[.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨(.jcc 5),64,[.rel 18446744073709551610],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T084A : Sheet.parse 4 0 b_T084A = some t_T084A := by rfl
#print axioms parse_T084A


theorem path_T084A :
  traceGap ⟨b_T084A,t_T084A⟩ profile 6 (.live (load b_T084A start) 0) = true := by decide +kernel
theorem blocked_T084A :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T084A,t_T084A⟩ profile) (.live (load b_T084A start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T084A⟩
#print axioms path_T084A
#print axioms blocked_T084A


def b_T084B : Bytes := [0x01, 0xc1, 0xff, 0xc8, 0x75, 0xfa, 0xc3]
def t_T084B : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,1,false⟩,.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (4, ⟨(.jcc 5),64,[.rel 18446744073709551610],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_T084B : Sheet.parse 4 0 b_T084B = some t_T084B := by rfl
#print axioms parse_T084B


theorem path_T084B :
  traceGap ⟨b_T084B,t_T084B⟩ profile 6 (.live (load b_T084B start) 0) = true := by decide +kernel
theorem blocked_T084B :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_T084B,t_T084B⟩ profile) (.live (load b_T084B start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_T084B⟩
#print axioms path_T084B
#print axioms blocked_T084B


def b_ExampleA : Bytes := [0x39, 0xc8, 0x74, 0x02, 0xff, 0xc0, 0xc3]
def t_ExampleA : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 4),64,[.rel 2],2,none,false,none,false,0⟩),
    (4, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_ExampleA : Sheet.parse 4 0 b_ExampleA = some t_ExampleA := by rfl
#print axioms parse_ExampleA


theorem path_ExampleA :
  traceGap ⟨b_ExampleA,t_ExampleA⟩ profile 6 (.live (load b_ExampleA start) 0) = true := by decide +kernel
theorem blocked_ExampleA :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_ExampleA,t_ExampleA⟩ profile) (.live (load b_ExampleA start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_ExampleA⟩
#print axioms path_ExampleA
#print axioms blocked_ExampleA


def b_ExampleB : Bytes := [0xff, 0xc8, 0x75, 0xfc, 0xc3]
def t_ExampleB : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 5),64,[.rel 18446744073709551612],2,none,false,none,false,0⟩),
    (4, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem parse_ExampleB : Sheet.parse 3 0 b_ExampleB = some t_ExampleB := by rfl
#print axioms parse_ExampleB


theorem path_ExampleB :
  traceGap ⟨b_ExampleB,t_ExampleB⟩ profile 6 (.live (load b_ExampleB start) 0) = true := by decide +kernel
theorem blocked_ExampleB :
  legal profile start ∧ Reach (Sheet.next .routine ⟨b_ExampleB,t_ExampleB⟩ profile) (.live (load b_ExampleB start) 0) .gap :=
    ⟨startLegal,traceSound _ _ _ _ _ _ .here path_ExampleB⟩
#print axioms path_ExampleB
#print axioms blocked_ExampleB

end Branch

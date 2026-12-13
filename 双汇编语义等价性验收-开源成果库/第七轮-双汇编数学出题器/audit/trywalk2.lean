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

theorem traceSound (im : Image) (p : Profile) (n : Nat) (u x : Node)
   (r : Reach (Sheet.next .routine im p) u x)
   (h : traceGap im p n x = true) :
    Reach (Sheet.next .routine im p) u .gap := by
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
      · simp only [traceGap,bad] at h
        split at h
        · contradiction
        · rename_i off i found
          split at h
          · rename_i result got
            have r' : Reach (Sheet.next .routine im p) u (finish i s d result) := by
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

def bytesA : Bytes := [0x41, 0x01, 0xfd, 0xff, 0xcf, 0x75, 0xf9, 0xc3]
def tapeA : Tape := [
    (0, ⟨.add,32,[.reg ⟨32,13,false⟩,.reg ⟨32,7,false⟩],3,none,false,none,false,0⟩),
    (3, ⟨.dec,32,[.reg ⟨32,7,false⟩],2,none,false,none,false,0⟩),
    (5, ⟨(.jcc 5),64,[.rel 18446744073709551609],2,none,false,none,false,0⟩),
    (7, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem sample : traceGap ⟨bytesA,tapeA⟩ profile 6 (.live (load bytesA start) 0) = true := by decide +kernel
#print axioms sample
end Branch

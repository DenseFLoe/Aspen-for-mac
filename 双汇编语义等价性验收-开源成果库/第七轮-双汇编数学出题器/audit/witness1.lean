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

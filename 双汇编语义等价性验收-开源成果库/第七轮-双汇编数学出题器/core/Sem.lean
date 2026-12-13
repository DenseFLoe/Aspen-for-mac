import ALU
namespace R7
open ZellicX86
inductive Mode | win32 | win64
inductive Kind | fragment | leaf
def Mode.word : Mode → Nat | .win32 => 4 | .win64 => 8
def Mode.limit : Mode → Nat | .win32 => 2^31 | .win64 => 2^47
def Mode.frame : Mode → Nat | .win32 => 4 | .win64 => 40
def Kind.tailBytes : Kind → List Nat | .fragment => [] | .leaf => [195]
def Kind.tailText : Kind → List String | .fragment => [] | .leaf => ["ret"]
def encode : List I → List Nat
  | [] => []
  | i::is => i.op.byte :: i.m :: encode is
theorem sized (l : List I) : (encode l).length = 2*l.length := by
  induction l with
  | nil => rfl
  | cons i is ih => simp [encode, ih, Nat.mul_add]
def readBody (k : Kind) : List Nat → Option (List I)
  | [] => match k with | .fragment => some [] | .leaf => none
  | [b] => match k with | .leaf => if b = 195 then some [] else none | .fragment => none
  | b::m::bs => do return (← decode2 b m) :: (← readBody k bs)
theorem decodeAll (k : Kind) (l : List I) :
    readBody k (encode l ++ k.tailBytes) = some l := by
  induction l with
  | nil => cases k <;> rfl
  | cons i is ih => simp [encode,readBody,inv,ih]
-- One independent bit for each position, ignored outside logic instructions.
abbrev Choices := Nat → Bool
def run : List I → Bank → Choices → Bank
  | [], b, _ => b
  | i::is, b, u => run is (step i b (u 0)) (fun n => u (n+1))
def fetchRun (k : Kind) : List Nat → Bank → Choices → Option Bank
  | [], b, _ => match k with | .fragment => some b | .leaf => none
  | [v], b, _ => match k with | .fragment => none | .leaf => if v = 195 then some b else none
  | x::m::xs, b, u => do
    let i ← decode2 x m
    fetchRun k xs (step i b (u 0)) (fun n => u (n+1))
theorem byteRun (k : Kind) (l : List I) (b : Bank) (u : Choices) :
    fetchRun k (encode l ++ k.tailBytes) b u = some (run l b u) := by
  induction l generalizing b u with
  | nil => cases k <;> rfl
  | cons i is ih => simp [encode, fetchRun, inv, run, ih]

-- The frame consists of the actual shared data memory and passive state.
-- Code is an immutable separate overlay, never read as data by the body.
structure Entry where
  b : Bank
  ip : Nat
  mem : Nat → BitVec 8
  rw : Nat → Prop
  rx : Nat → Prop
  passive : Nat → BitVec 8
  flat : Bool
  isolated : Bool
  noCET : Bool
  noDebug : Bool
  noEvents : Bool
def Entry.sp (s : Entry) := s.b.g.rsp.toNat
def readLE (m : Nat → BitVec 8) (a : Nat) : Nat → Nat
  | 0 => 0
  | n+1 => (m a).toNat + 256 * readLE m (a+1) n
def ra (m : Mode) (s : Entry) := readLE s.mem s.sp m.word
def outside (s : Entry) (a : Nat) := a < s.ip ∨ s.ip + 4096 ≤ a
def stackOK (m : Mode) (s : Entry) : Prop :=
  65536 ≤ s.sp ∧ s.sp + m.frame < m.limit ∧
  s.sp % (if m.word = 8 then 16 else 4) = (if m.word = 8 then 8 else 0) ∧
  (s.sp + m.frame ≤ s.ip ∨ s.ip + 4096 ≤ s.sp) ∧
  (∀ j, j < m.frame → s.rw (s.sp+j)) ∧
  65536 ≤ ra m s ∧ ra m s < m.limit ∧ s.rx (ra m s) ∧ outside s (ra m s) ∧
  (ra m s < s.sp ∨ s.sp + m.frame ≤ ra m s)
def narrow (s : Entry) : Prop :=
  s.b.g.rax.toNat < 2^32 ∧ s.b.g.rcx.toNat < 2^32 ∧ s.b.g.rdx.toNat < 2^32 ∧
  s.sp < 2^32
def legal (m : Mode) (k : Kind) (s : Entry) : Prop :=
  s.flat ∧ s.isolated ∧ s.noCET ∧ s.noDebug ∧ s.noEvents ∧
  s.ip % 4096 = 0 ∧ 65536 ≤ s.ip ∧ s.ip + 4096 ≤ m.limit ∧
  (∀ j, j < 4096 → s.rx (s.ip+j) ∧ ¬ s.rw (s.ip+j)) ∧
  s.b.f.ac = false ∧ s.b.f.tf = false ∧ s.b.f.rf = false ∧ s.b.f.df = false ∧
  s.b.f.vm = false ∧ s.b.f.nt = false ∧
  (match m with | .win32 => narrow s | .win64 => True) ∧
  (match k with | .fragment => True | .leaf => stackOK m s)

structure Obs where
  post : Bank
  pc : Nat
  data : Nat → BitVec 8
  passive : Nat → BitVec 8
def finish (m : Mode) (k : Kind) (s : Entry) (bytes : Nat) (b : Bank) : Obs :=
  match k with
  | .fragment => ⟨b,s.ip+bytes,s.mem,s.passive⟩
  | .leaf => ⟨{ b with g := { b.g with rsp := b.g.rsp + BitVec.ofNat 64 m.word } },
              ra m s,s.mem,s.passive⟩
def observe (m : Mode) (k : Kind) (l : List I) (s : Entry) (u : Choices) :=
  finish m k s (2*l.length) (run l s.b u)
def raw (m : Mode) (k : Kind) (bs : List Nat) (s : Entry) (u : Choices) :=
  (fetchRun k bs s.b u).map (finish m k s bs.length)
theorem transport (m : Mode) (k : Kind) (l : List I) (s : Entry) (u : Choices) :
    raw m k (encode l ++ k.tailBytes) s u = some (observe m k l s u) := by
  unfold raw observe
  rw [byteRun]
  cases k <;> simp [Kind.tailBytes, sized, finish]
def answers (m : Mode) (k : Kind) (l : List I) (s : Entry) (o : Obs) : Prop :=
  ∃ u, observe m k l s u = o
def args (s : Entry) : W × W := (s.b.g.rcx.setWidth 32,s.b.g.rdx.setWidth 32)
def value (o : Obs) : W := o.post.g.rax.setWidth 32
-- Strong same-input observation plus return-value independence from caller scratch.
def problem (m : Mode) (k : Kind) (a b : List I) : Prop :=
  (∃ s, legal m k s) ∧
  (∀ s, legal m k s → ∀ o, answers m k a s o ↔ answers m k b s o) ∧
  match k with
  | .fragment => True
  | .leaf => ∀ s t, legal m .leaf s → legal m .leaf t → args s = args t →
      ∀ u v, value (observe m .leaf a s u) = value (observe m .leaf b t v)

-- A concrete nonempty domain, even for arbitrary parameters.
def exampleEntry (x y : W) : Entry :=
  ⟨⟨⟨0,x.setWidth 64,y.setWidth 64,0,0x800008,0,0,0,0,0,0,0,0,0,0,0⟩,
     ⟨false,false,false,false,false,false,true,false,false,0,false,false,false,false,false,false,false⟩⟩,
   0x400000, (fun a => if a = 0x80000a then 0x60 else 0),
   (fun a => 0x800000 ≤ a ∧ a < 0x801000),
   (fun a => 0x400000 ≤ a ∧ a < 0x401000 ∨ a = 0x600000),
   (fun _ => 0),true,true,true,true,true⟩
theorem inhabited (m : Mode) (k : Kind) (x y : W) :
    ∃ s, legal m k s ∧ args s = (x,y) := by
  refine ⟨exampleEntry x y, ?_, ?_⟩
  · have hx := x.isLt
    have hy := y.isLt
    cases m <;> cases k <;>
      simp [legal,stackOK,Entry.sp,Mode.word,Mode.limit,Mode.frame,narrow,
            exampleEntry,outside,ra,readLE] <;> (repeat' apply And.intro) <;> intros <;> omega
  · simp [args,exampleEntry]
theorem frame (l : List I) (b : Bank) (u : Choices) :
    (run l b u).g.rsp = b.g.rsp ∧ (run l b u).g.rbx = b.g.rbx ∧
    (run l b u).g.rbp = b.g.rbp ∧ (run l b u).g.rsi = b.g.rsi ∧
    (run l b u).g.rdi = b.g.rdi ∧ (run l b u).g.r12 = b.g.r12 ∧
    (run l b u).g.r13 = b.g.r13 ∧ (run l b u).g.r14 = b.g.r14 ∧
    (run l b u).g.r15 = b.g.r15 ∧ (run l b u).f.df = b.f.df := by
  induction l generalizing b u with
  | nil => simp [run]
  | cons i is ih =>
    rw [run]
    exact (by
      have h := ih (step i b (u 0)) (fun n => u (n+1))
      rcases i with ⟨o,dst,src⟩
      cases dst <;> cases o <;> exact h)
#print axioms decodeAll
#print axioms byteRun
#print axioms transport
#print axioms inhabited
#print axioms frame
end R7

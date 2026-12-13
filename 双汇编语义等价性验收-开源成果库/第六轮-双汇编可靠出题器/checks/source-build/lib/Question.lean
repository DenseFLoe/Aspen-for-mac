import ZellicX86.Spec.Decode.Decode
import ZellicX86.Spec.Semantics

/- Model-relative task language. No decision procedure for two programs.
   This is an instruction boundary model, not a process emulator. -/
namespace Sheet
open ZellicX86 ZellicX86.Decode

def features : Features :=
  { (default : Features) with avx := true, avx2 := true, nx := true }
def base : Addr := 0x400000
abbrev Tape := List (Nat × Inst)
abbrev Bytes := List (BitVec 8)

-- Fuel counts expected instructions during parsing ONLY. Never truncate execution.
def parse : Nat → Nat → Bytes → Option Tape
  | 0, _, bs => if bs.isEmpty then some [] else none
  | fuel + 1, pos, bs =>
    match decode features (fun n => bs[n]?) with
    | .ok i =>
      if i.len = 0 ∨ bs.length < i.len then none
      else (parse fuel (pos + i.len) (bs.drop i.len)).map (fun xs => (pos,i)::xs)
    | _ => none

structure Image where
  bytes : Bytes
  tape : Tape

inductive Kind | fragment | routine
inductive Exit where
  | fellThrough
  | returned
  | fault (e : ZellicX86.Exception)
inductive Node where
  | live (s : State) (depth : Nat)
  | terminal (tag : Exit) (s : State)
  | gap

-- The two sides start with the SAME state except for a fresh, private RX code page.
def withMem (s : State) (m : Memory) : State :=
  { s with proc := { s.proc with mm := { s.proc.mm with mem := m } } }
def load (bs : Bytes) (s : State) : State :=
  let m := s.proc.mm.mem.mapAnon (pageOf base).toNat 1 ⟨true,false,true⟩
  withMem s (writeBytes m base bs)

def legal (p : Profile) (s : State) : Prop :=
  p.feat = features ∧ s.cpu.rip = base ∧ s.cpu.rflags.tf = false ∧
  s.thread.shstk = none ∧ s.proc.mm.mem.map (pageOf base) = none ∧
  (∀ pg m, s.proc.mm.mem.map pg = some m → m.backing < s.proc.mm.mem.fresh)

-- Only the installed program text is hidden at observation. Keep RIP, all
-- flags, GPRs, SIMD/x87 state, the complete data memory and all fault metadata.
def observe (bs : Bytes) (s : State) : State :=
  withMem s (writeBytes s.proc.mm.mem base (List.replicate bs.length 0))
def intact (bs : Bytes) (s : State) : Bool :=
  readBytes s.proc.mm.mem base bs.length == bs &&
    (byteAddrs base bs.length).all fun a =>
      (s.proc.mm.mem.check features s.cpu.pkru .fetch a).isNone

def advance (s : State) (n : Nat) : State :=
  s.modCpu fun c => { c with rip := c.rip.add n, rflags := { c.rflags with rf := false } }
def faultState (s next : State) : ZellicX86.Exception → State
  | .bp => next
  | .xm m => s.modCpu fun c => { c with vec := { c.vec with mxcsr := m } }
  | _ => s

-- Preserve every answer of the machine's nondeterministic request tree.
inductive Answer {α : Type} : Req α → α → Prop
  | pure (x) : Answer (.pure x) x
  | ask {r : Request} {k : r.Answer → Req α} (a : r.Answer) {x : α} :
      Answer (k a) x → Answer (.ask r k) x

def finish (i : Inst) (s : State) (d : Nat) : Result Ctl → Node
  | .exception e => .terminal (.fault e) (faultState s (advance s i.len) e)
  | .notModelled _ => .gap
  | .ok .next t =>
    match i.mn with
    | .call => .live t (d + 1)
    | .ret => if d = 0 then .terminal .returned t else .live t (d - 1)
    | _ => .live t d
  | .ok _ _ => .gap

def perform (p : Profile) (i : Inst) (s : State) (d : Nat) (target : Node) : Prop :=
  ∃ r, Answer ((exec p i).run p.feat p.linux.splitLock (advance s i.len)) r ∧
    target = finish i s d r

def next (k : Kind) (im : Image) (p : Profile) : Node → Node → Prop
  | .live s d, v =>
    if s.cpu.rflags.tf || !intact im.bytes s then v = .gap
    else match im.tape.find? (fun q => s.cpu.rip == base.add q.1) with
      | some (_,i) => perform p i s d v
      | none =>
        match k with
        | .fragment => if s.cpu.rip = base.add im.bytes.length ∧ d = 0
                       then v = .terminal .fellThrough s else v = .gap
        | .routine => v = .gap
  | _, _ => False

inductive Reach (R : Node → Node → Prop) (u : Node) : Node → Prop
  | here : Reach R u u
  | step {x y} : Reach R u x → R x y → Reach R u y

def safe (im : Image) (R : Node → Node → Prop) (u : Node) : Prop :=
  ¬ Reach R u .gap ∧
  (∀ s d, Reach R u (.live s d) → ∃ y, R (.live s d) y) ∧
  (∀ e s, Reach R u (.terminal e s) → intact im.bytes s = true)

inductive OutcomeView
  | done (e : Exit) (state : State)
  | diverges

def behavior (im : Image) (R : Node → Node → Prop) (u : Node) : OutcomeView → Prop
  | .done e t => ∃ s, Reach R u (.terminal e s) ∧ observe im.bytes s = t
  | .diverges => ∃ f : Nat → Node, f 0 = u ∧ ∀ n, R (f n) (f (n+1))

-- Set equality in both directions. No synchronization of choices, no path pairing
-- assumption, no bound on the number of loop iterations, no empty antecedent trick.
def Problem (k : Kind) (a b : Image) : Prop :=
  (∃ p s, legal p s) ∧ ∀ p s, legal p s →
  let u := Node.live (load a.bytes s) 0
  let v := Node.live (load b.bytes s) 0
  let ra := next k a p
  let rb := next k b p
  safe a ra u ∧ safe b rb v ∧
  (∃ x, behavior a ra u x) ∧ (∃ x, behavior b rb v x) ∧
  ∀ x, behavior a ra u x ↔ behavior b rb v x

def fromBytes (k : Kind) (a b : Bytes) (m n : Nat) : Option Prop := do
  let left ← parse m 0 a
  let right ← parse n 0 b
  return Problem k ⟨a,left⟩ ⟨b,right⟩

theorem transport (k : Kind) (a b : Bytes) (m n : Nat) (l r : Tape)
    (ha : parse m 0 a = some l) (hb : parse n 0 b = some r) :
    fromBytes k a b m n = some (Problem k ⟨a,l⟩ ⟨b,r⟩) := by
  unfold fromBytes
  rw [ha, hb]
  rfl


-- A second lookup route re-fetches from the original full image at each
-- certified byte offset. It never uses the instruction operands in the tape.
def refetch (bs : Bytes) (offsets : List Nat) : Option Tape :=
  offsets.mapM fun off =>
    match decode features (fun j => bs[off+j]?) with
    | .ok i => some (off, i)
    | _ => none

-- Includes the entire state and all exceptional/missing transitions.
theorem relationAtEveryState (k : Kind) (bs : Bytes) (n : Nat) (t : Tape)
    (cert : parse n 0 bs = some t)
    (fresh : refetch bs (t.map Prod.fst) = some t) :
    ∀ p, (refetch bs (t.map Prod.fst)).map (fun r => next k ⟨bs,r⟩ p)
       = (parse n 0 bs).map (fun r => next k ⟨bs,r⟩ p) := by
  intro p
  rw [fresh, cert]

theorem closureAtEveryLength (k : Kind) (bs : Bytes) (r t : Tape)
    (fresh : refetch bs (t.map Prod.fst) = some t)
    (lookup : refetch bs (t.map Prod.fst) = some r) (p : Profile) (u : Node) :
    Reach (next k ⟨bs,r⟩ p) u = Reach (next k ⟨bs,t⟩ p) u ∧
    behavior ⟨bs,r⟩ (next k ⟨bs,r⟩ p) u = behavior ⟨bs,t⟩ (next k ⟨bs,t⟩ p) u := by
  have eq := Option.some.inj (lookup.symm.trans fresh)
  subst r
  exact ⟨rfl, rfl⟩

theorem allSteps (k : Kind) (a : Bytes) (n : Nat) (l r : Tape)
    (h : parse n 0 a = some l) (h' : parse n 0 a = some r) :
    ∀ p x y, next k ⟨a,l⟩ p x y ↔ next k ⟨a,r⟩ p x y := by
  have eq := Option.some.inj (h.symm.trans h')
  subst r
  intros; rfl

theorem faultStops (k : Kind) (a : Image) (p : Profile) (i : Inst)
    (s : State) (d : Nat) (e : ZellicX86.Exception) (y : Node) :
    ¬ next k a p (finish i s d (.exception e)) y := by
  simp [finish, next]

theorem unknownBlocks (a : Image) (R : Node → Node → Prop) (u : Node)
    (h : Reach R u .gap) : ¬ safe a R u := fun s => s.1 h

theorem trailing (b : BitVec 8) (bs : Bytes) (pos : Nat) :
    parse 0 pos (b :: bs) = none := by rfl
end Sheet

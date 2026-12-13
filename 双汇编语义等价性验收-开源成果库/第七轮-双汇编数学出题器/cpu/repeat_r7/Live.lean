import Sheet7
/- Replay observations, never arbitrary code. These are finite tests under explicit
   environmental assumptions. The interval lemma does not validate the OS. -/
open ZellicX86 R7

namespace Live
structure Zone where
  base : Nat
  size : Nat
  state : Nat
  protection : Nat
  kind : Nat

def Zone.inside (z : Zone) (x : Nat) := z.base ≤ x ∧ x < z.base + z.size
def Zone.covers (z : Zone) (x n prot typ : Nat) : Bool :=
  z.state == 4096 && z.protection == prot && z.kind == typ &&
  decide (z.base ≤ x ∧ x+n ≤ z.base+z.size)

theorem interval {z : Zone} {x n p t : Nat} (h : z.covers x n p t = true) :
    ∀ j, j < n → z.inside (x+j) := by
  simp [Zone.covers] at h
  intro j hj
  unfold Zone.inside
  omega
#print axioms interval

def flags (f : Nat) : Rflags :=
  let b := Nat.testBit f
  ⟨b 0,b 2,b 4,b 6,b 7,b 8,b 9,b 10,b 11,BitVec.ofNat 2 (f >>> 12),b 14,b 16,b 17,b 18,b 19,b 20,b 21⟩

def fill (m : Mode) (sp word j : Nat) : BitVec 8 :=
  if sp ≤ j ∧ j < sp+m.word then BitVec.ofNat 8 (word >>> (8*(j-sp))) else 0

def input (m : Mode) (a c d f ip sp word policy : Nat) (code data ret : Zone) : Entry :=
  let v := BitVec.ofNat 64
  -- Passive contents, event isolation and ordinary execution are hypotheses.
  -- noCET is restricted to the relevant shadow-stack flag, not a full CET audit.
  ⟨⟨⟨v a,v c,v d,0,v sp,0,0,0,0,0,0,0,0,0,0,0⟩, flags f⟩,
   ip, fill m sp word, data.inside, fun x => code.inside x ∨ ret.inside x,
   fun _ => 0, true,true,!(policy.testBit 0),true,true⟩

def screen (m : Mode) (k : Kind) (s : Entry) (code data ret : Zone) : Bool :=
  let f := s.b.f
  s.flat && s.isolated && s.noCET && s.noDebug && s.noEvents &&
    s.ip % 4096 == 0 && decide (65536 ≤ s.ip ∧ s.ip + 4096 ≤ m.limit) &&
    code.covers s.ip 4096 32 0x1000000 &&
    decide (s.ip + 4096 ≤ data.base ∨ data.base+data.size ≤ s.ip) &&
    !(f.ac || f.tf || f.rf || f.df || f.vm || f.nt) &&
    (match m with
     | .win32 => decide (s.b.g.rax.toNat < 2^32 ∧ s.b.g.rcx.toNat < 2^32 ∧
                       s.b.g.rdx.toNat < 2^32 ∧ s.sp < 2^32)
     | .win64 => true) &&
    (match k with
     | .fragment => true
     | .leaf =>
       let r := ra m s
       data.covers s.sp m.frame 4 0x20000 && ret.covers r 1 32 0x1000000 &&
       decide (65536 ≤ s.sp ∧ s.sp+m.frame < m.limit ∧
         s.sp % (if m.word = 8 then 16 else 4) = (if m.word = 8 then 8 else 0) ∧
         (s.sp+m.frame ≤ s.ip ∨ s.ip+4096 ≤ s.sp) ∧
         65536 ≤ r ∧ r < m.limit ∧ (r < s.ip ∨ s.ip+4096 ≤ r) ∧
         (r < s.sp ∨ s.sp+m.frame ≤ r)))

def one (programs : List (Nat × List Nat)) (row : List Nat) : Option Nat := do
  let bits::n::op::md::a::c::d::f::a1::c1::d1::f1::mask::remaining := row | failure
  let ip::sp::word::pc1::sp1::direct::policy::rest := remaining | failure
  let [cb,cz,cs,cp,ct,db,dz,ds,dp,dt,rb,rz,rs,rp,rt] := rest | failure
  guard (bits == 32 || bits == 64)
  let m := if bits == 32 then Mode.win32 else .win64
  let k := if n == 1 then Kind.fragment else .leaf
  let code := Zone.mk cb cz cs cp ct
  let data := Zone.mk db dz ds dp dt
  let ret := Zone.mk rb rz rs rp rt
  let s := input m a c d f ip sp word policy code data ret
  guard (s.b.f.toBits.toNat == f && s.sp == sp && s.b.g.rax.toNat == a &&
         s.b.g.rcx.toNat == c && s.b.g.rdx.toNat == d)
  guard (screen m k s code data ret)
  let bs ← if n == 1 then some [op,md] else
    (programs.find? fun p => p.1 == n).map Prod.snd
  guard (bs.length == (if n == 1 then 2 else 2*n-1))
  let lastOp := if n == 1 then op else (bs[bs.length-3]?).getD 0
  let logic := [0x09,0x21,0x31].contains lastOp
  guard (mask == if logic then 0x8c5 else 0x8d5)
  for u in [false,true] do
    let some o := raw m k bs s (fun _ => u) | failure
    let g := o.post.g
    guard (g.rax.toNat == a1 && g.rcx.toNat == c1 && g.rdx.toNat == d1)
    guard (o.pc == pc1 && g.rsp.toNat == sp1)
    guard ((o.post.f.toBits.toNat &&& mask) == (f1 &&& mask))
    guard (!logic || o.post.f.af == u)
    if n != 1 then
      guard (ra m s == word && pc1 == word && (value o).toNat == direct)
      guard (readLE o.data sp m.word == word)
  return n

def numbers (line : String) : IO (List Nat) := do
  match (line.trimAscii.toString.splitOn "\t").mapM String.toNat? with
  | some ns => return ns
  | none => throw (.userError "invalid numbers")
end Live

open Live
def main (args : List String) : IO Unit := do
  let [dest] := args | throw (.userError "args")
  let mut plans : List (Nat × List Nat) := []
  for line in ← IO.FS.lines (dest ++ "/programs.tsv") do
    let n :: bs ← numbers line | throw (.userError "program")
    plans := (n,bs)::plans
  for mode in ["32","64"] do
    let mut singles := 0
    let mut leaves := 0
    for line in ← IO.FS.lines (dest ++ "/join" ++ mode ++ ".tsv") do
      let some n := one plans (← numbers line) | throw (.userError ("bad row " ++ line))
      if n == 1 then singles := singles+1 else leaves := leaves+1
    IO.println s!"bits={mode} single={singles} whole={leaves}"
    unless (singles == 5184 && leaves == 480) do throw (.userError "count")
  let mut rejected := 0
  for line in ← IO.FS.lines (dest ++ "/mutants.tsv") do
    unless (one plans (← numbers line)).isNone do throw (.userError ("bad mutant " ++ line))
    rejected := rejected+1
  IO.println s!"rejected={rejected}"

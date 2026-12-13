import Question

/- Experimental replay of old definitions. This is not an A/B decision procedure.
   No foreign CPU interface. Raw observations are read from TSV.
   Only the R6 arithmetic flags are sampled for individual instructions.
   Long x64 traces use both constant streams of answers to AF requests. -/
open ZellicX86 ZellicX86.Decode Sheet

namespace Sample
def prof : Profile :=
  ⟨.intel, features, ⟨0,0,0⟩, 1, fun _ _ _ => ⟨0,0,0,0⟩, none, 0xffff, fun _ => 0,
   false, false, false, { vdsoData := fun _ => false, vdsoText := [], compatBrk := false }⟩

def mem0 : Memory :=
  ⟨fun _ => none, fun _ => .priv (fun _ => 0),
    ⟨fun _ _ => 0, fun _ => 0, fun _ => false, fun _ => false⟩, [], 0, [], by intro p h; cases h⟩

def flags (f : Nat) : Rflags :=
  let b := Nat.testBit f
  ⟨b 0,b 2,b 4,b 6,b 7,b 8,b 9,b 10,b 11,0,b 14,b 16,b 17,b 18,b 19,b 20,b 21⟩

def state0 (m : Memory) (a c d f sp : Nat) : State :=
  let v := BitVec.ofNat 64
  ⟨⟨⟨m,0,0,0,0,0⟩, fun _ => none, ⟨fun _ => ⟨0,false,0⟩,0⟩,
     fun _ => SigAction.dfl, ⟨[],fun _ => ⟨0,0⟩,false⟩,64⟩,
   ⟨⟨v a,v c,v d,0,v sp,0,0,0,0,0,0,0,0,0,0,0⟩, base, flags f, ⟨0,0,0,0,0,0,0,0⟩,
     ⟨fun _ => 0,0x37f,0,0,0,0,0⟩, ⟨fun _ => 0,fun _ => 0,0x1f80⟩,0⟩,
   ⟨1,0,[],⟨0,0,0⟩,none,0,0,false,false,none,0⟩⟩

-- A logical witness to the R6 input nonemptiness conjunct only.
theorem inhabitedR6 : ∃ p s, legal p s := by
  refine ⟨prof,state0 mem0 0 0 0 0x202 0,rfl,rfl,rfl,rfl,rfl,?_⟩
  intro pg m h
  cases h
#print axioms inhabitedR6

def stack (sp ret : Nat) : Memory :=
  let a := BitVec.ofNat 64 sp
  let m := mem0.mapAnon (pageOf a).toNat 2 ⟨true,true,false⟩
  writeBytes m a ((List.range 8).map fun i => BitVec.ofNat 8 (ret >>> (8*i)))

def answer (choice : BitVec 1) : Req (Result Ctl) → Option (Result Ctl)
  | .pure r => some r
  | .ask (.undefined 1) k =>
    match k choice with
    | .pure r => some r
    | _ => none
  | _ => none

def trace (choice : BitVec 1) (t : Tape) (s : State) (routine : Bool) : Option State := do
  let mut current := s
  let mut returned := false
  for (pos,i) in t do
    guard (!returned && current.cpu.rip == base.add pos)
    let req := (exec prof i).run prof.feat prof.linux.splitLock (advance current i.len)
    let r ← answer choice req
    match finish i current 0 r with
    | .live u 0 => current := u
    | .terminal .returned u => current := u; returned := true
    | _ => failure
  guard (returned == routine)
  return current

def same (s : State) (a c d : Nat) :=
  let g := s.cpu.gpr
  g.rax.toNat == a && g.rcx.toNat == c && g.rdx.toNat == d

def single (op md a c d f a1 c1 d1 f1 mask : Nat) : Option Unit := do
  let t ← Sheet.parse 1 0 [BitVec.ofNat 8 op,BitVec.ofNat 8 md]
  let init := state0 mem0 a c d f 0
  guard (init.cpu.rflags.toBits.toNat == f)
  let logic := [0x21,0x09,0x31].contains op
  guard (mask == if logic then 0x8c5 else 0x8d5)
  for choice in [0,1] do
    let s ← trace choice t init false
    guard (same s a1 c1 d1 && s.cpu.rip == base.add 2)
    guard ((s.cpu.rflags.toBits.toNat &&& mask) == (f1 &&& mask))
    guard (!logic || s.cpu.rflags.af == choice.getLsbD 0)

def whole (t : Tape) (a c d direct sp ret sp1 a1 c1 d1 : Nat) : Option Unit := do
  let init := state0 (stack (sp-8) ret) a c d 0x202 (sp-8)
  for choice in [0,1] do
    let s ← trace choice t init true
    guard (same s a1 c1 d1 && s.cpu.rip.toNat == ret && s.cpu.gpr.rsp.toNat == sp1)
    guard (s.cpu.gpr.rax.toNat == direct)

def nums (line : String) : IO (List Nat) := do
  match (line.trimAscii.toString.splitOn "\t").mapM String.toNat? with
  | some ns => return ns
  | none => throw (.userError "invalid numbers")
end Sample

open Sample
def main (args : List String) : IO Unit := do
  let [src, dest] := args | throw (.userError "args")
  let mut plans : List (Nat × Tape) := []
  for line in ← IO.FS.lines (dest ++ "/programs.tsv") do
    let n :: bs ← nums line | throw (.userError "program")
    let some t := Sheet.parse n 0 (bs.map fun b => BitVec.ofNat 8 b) | throw (.userError "decode")
    plans := (n,t)::plans
  let mut k := 0
  for line in (← IO.FS.lines (src ++ "/observations.tsv")).toList.drop 1 do
    match ← nums line with
    | [64,op,md,a,c,d,f,a1,c1,d1,f1,mask] =>
      if (single op md a c d f a1 c1 d1 f1 mask).isNone then
        throw (.userError ("single " ++ line))
      k := k+1
    | 32::_ => pure ()
    | _ => throw (.userError "input")
  IO.println s!"single={k}"
  let mut n := 0
  for line in (← IO.FS.lines (src ++ "/abi.tsv")).toList.drop 1 do
    match ← nums line with
    | 64::len::a::c::d::direct::sp::ret::sp1::a1::c1::d1::_ =>
      let some (_,t) := plans.find? (fun p => p.1 == len) | throw (.userError "length")
      if (whole t a c d direct sp ret sp1 a1 c1 d1).isNone then
        throw (.userError ("routine " ++ line))
      n := n+1
    | 32::_ => pure ()
    | _ => throw (.userError "input")
  IO.println s!"whole={n}"
  unless (k == 5184 && n == 480) do throw (.userError "count")

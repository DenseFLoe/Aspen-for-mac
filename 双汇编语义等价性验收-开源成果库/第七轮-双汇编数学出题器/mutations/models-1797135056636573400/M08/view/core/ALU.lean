import Question
namespace R7
open ZellicX86
inductive Op | mov | add | sub | xor | and | or
inductive R | a | c | d
structure I where
  op : Op
  dst : R
  src : R
def R.n : R → Nat | .a => 0 | .c => 1 | .d => 2
def R.name : R → String | .a => "eax" | .c => "ecx" | .d => "edx"
def Op.name : Op → String
  | .mov => "mov" | .add => "add" | .sub => "sub"
  | .xor => "xor" | .and => "and" | .or => "or"
def Op.byte : Op → Nat
  | .mov => 137 | .add => 1 | .sub => 41
  | .xor => 49 | .and => 33 | .or => 9
def I.m (i : I) := 192 + i.src.n * 8 + i.dst.n
def I.line (i : I) := i.op.name ++ " " ++ i.dst.name ++ ", " ++ i.src.name
def opcode : Nat → Option Op
  | 0x89 => some .mov | 0x01 => some .add | 0x29 => some .sub
  | 0x31 => some .xor | 0x21 => some .and | 0x09 => some .or | _ => none
def reg : Nat → Option R
  | 0 => some .a | 1 => some .c | 2 => some .d | _ => none
def decode2 (b m : Nat) : Option I := do
  guard (m / 64 = 3)
  return ⟨← opcode b, ← reg (m % 8), ← reg (m / 8 % 8)⟩
theorem inv (i : I) : decode2 i.op.byte i.m = some i := by
  rcases i with ⟨o,dst,s⟩
  cases o <;> cases dst <;> cases s <;> rfl

abbrev W := BitVec 32
structure Bank where
  g : Gprs
  f : Rflags
def logic (r : W) (f : Rflags) (u : Bool) := (r, f.arith r false false u)
def arithmetic (o : Op) (x y : W) (f : Rflags) (u : Bool) : W × Rflags :=
  match o with
  | .mov => (y,f)
  | .add =>
    let r := x + y + (BitVec.ofBool false).setWidth 32
    (r,f.arith r (carryAdd x y false) (overflowAdd x y r) (auxAdd x y false))
  | .sub =>
    let r := x - y - (BitVec.ofBool false).setWidth 32
    (r,f.arith r (borrowSub x y false) (overflowSub x y r) (auxSub x y false))
  | .and => logic (x &&& y) f u
  | .or => logic (x ||| y) f u
  | .xor => logic (x ^^^ y) f u
def step (i : I) (b : Bank) (u : Bool) : Bank :=
  let target := regOf i.dst.n
  let t := arithmetic i.op ((b.g.get target).setWidth 32) ((b.g.get (regOf i.src.n)).setWidth 32) b.f u
  ⟨b.g.set target (t.1.signExtend 64), t.2⟩

def mn : Op → Decode.Mn
  | .mov => .mov | .add => .add | .sub => .sub
  | .xor => .xor | .and => .and | .or => .or
def zi (i : I) : Decode.Inst :=
  ⟨mn i.op,32,[.reg ⟨32,i.dst.n,false⟩,.reg ⟨32,i.src.n,false⟩],2,none,false,none,false,0⟩
def zest (i : I) (s : State) (u : Bool) : Result Ctl :=
  let t := step i ⟨s.cpu.gpr,s.cpu.rflags⟩ u
  .ok .next (s.modCpu fun c => { c with gpr := t.g, rflags := t.f })
def outcomes (i : I) (s : State) : Req (Result Ctl) :=
  match i.op with
  | .and | .or | .xor => .ask (.undefined 1) fun v => .pure (zest i s (v.getLsbD 0))
  | _ => .pure (zest i s false)
-- s is the full state after Sheet.advance (including clearing RF).
theorem execBridge (p : Profile) (s : State) (i : I) :
    (exec p (zi i)).run p.feat p.linux.splitLock s = outcomes i s := by
  rcases i with ⟨o,dst,r⟩
  cases o <;> rfl
set_option maxHeartbeats 12000000 in
theorem decodeBridge (i : I) :
    Sheet.parse 1 0 [BitVec.ofNat 8 i.op.byte, BitVec.ofNat 8 i.m] = some [(0, zi i)] := by
  rcases i with ⟨o,dst,s⟩
  cases o <;> cases dst <;> cases s <;> rfl
#print axioms inv
#print axioms execBridge
#print axioms decodeBridge
end R7

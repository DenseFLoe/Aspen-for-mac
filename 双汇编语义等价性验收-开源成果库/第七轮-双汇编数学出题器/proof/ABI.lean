import Sem
open R7
namespace ABICheck
-- Separate audit contract. Literals refer to the two specific Windows interfaces.
-- Function body and entry remain arbitrary, as do the stack bytes.
def stackWord (mem : Nat → BitVec 8) (a : Nat) : Nat → Nat
  | 0 => 0
  | n+1 => (stackWord mem (a+1) n <<< 8) + (mem a).toNat
def slotPC (s : Entry) (n : Nat) := stackWord s.mem s.b.g.rsp.toNat n
theorem wordEq (mem : Nat → BitVec 8) (a n : Nat) : readLE mem a n = stackWord mem a n := by
  induction n generalizing a with
  | zero => rfl
  | succ n ih =>
    rw [readLE,stackWord,Nat.shiftLeft_eq,ih,Nat.mul_comm,Nat.add_comm]
theorem unpack (s : Entry) (m : Mode) : ra m s = slotPC s (match m with
    | .win32 => 4 | .win64 => 8) := by
  unfold ra
  rw [wordEq]
  cases m <;> rfl

-- Does the accepted domain guarantee all these premises, with the correct constants?
theorem windows (m : Mode) (s : Entry) (ok : legal m .leaf s) :
    s.b.f.ac = false ∧ s.b.f.tf = false ∧ s.b.f.rf = false ∧ s.b.f.df = false ∧
    s.noCET = true ∧ s.noEvents = true ∧ s.isolated = true ∧
    (match m with
    | .win64 => s.sp % 16 = 8 ∧ (∀ i, i < 40 → s.rw (s.sp+i)) ∧ s.rx (slotPC s 8)
    | .win32 => s.sp % 4 = 0 ∧ (∀ i, i < 4 → s.rw (s.sp+i)) ∧ s.rx (slotPC s 4)) := by
  rcases ok with ⟨_,hiso,hcet,_,hev,_,_,_,_,ac,tf,rf,df,_,_,_,hs⟩
  refine ⟨ac,tf,rf,df,hcet,hev,hiso,?_⟩
  cases m <;> simp only [stackOK,Mode.frame,Mode.word,unpack] at hs <;>
    exact ⟨hs.2.2.1,hs.2.2.2.2.1,hs.2.2.2.2.2.2.2.1⟩

theorem boundary (m : Mode) (s : Entry) (l : List I) (u : Choices) :
    let o := observe m .leaf l s u
    let n : Nat := match m with | .win64 => 8 | .win32 => 4
    o.pc = slotPC s n ∧ o.post.g.rsp = s.b.g.rsp + BitVec.ofNat 64 n ∧
    value o = (run l s.b u).g.rax.setWidth 32 ∧
    args s = (s.b.g.rcx.setWidth 32,s.b.g.rdx.setWidth 32) ∧
    o.data = s.mem ∧ o.passive = s.passive := by
  have pf := (frame l s.b u).1
  cases m <;> simp [observe,finish,unpack,Mode.word,pf,value,args]
#print axioms unpack
#print axioms windows
#print axioms boundary
end ABICheck

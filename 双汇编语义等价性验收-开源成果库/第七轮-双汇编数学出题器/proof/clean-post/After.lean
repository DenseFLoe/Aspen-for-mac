import Sheet7
open R7 ZellicX86
namespace Post
def octets (i : I) : Sheet.Bytes := [BitVec.ofNat 8 i.op.byte, BitVec.ofNat 8 i.m]
def ret : Decode.Inst := ⟨.ret,64,[],1,none,false,none,false,0⟩
def zbytes (k : Kind) (l : List I) := (encode l ++ k.tailBytes).map (BitVec.ofNat 8)
def ztape (k : Kind) : List I → Nat → Sheet.Tape
 | [], n => match k with | .leaf => [(n,ret)] | .fragment => []
 | i::is, n => (n,zi i) :: ztape k is (n+2)
set_option maxHeartbeats 20000000 in
theorem withSuffix (i : I) (bs : Sheet.Bytes) :
    Decode.decode Sheet.features (fun n => (octets i ++ bs)[n]?) = .ok (zi i) := by
  rcases i with ⟨o,dst,src⟩
  cases o <;> cases dst <;> cases src <;> rfl
theorem parseAll (k : Kind) (l : List I) (n : Nat) :
    Sheet.parse (l.length + k.tailText.length) n (zbytes k l) = some (ztape k l n) := by
  induction l generalizing n with
  | nil => cases k <;> rfl
  | cons i is ih =>
    have hb : zbytes k (i::is) = octets i ++ zbytes k is := rfl
    rw [hb,List.length_cons,Nat.succ_add,Sheet.parse,withSuffix]
    simp [zi,octets,ztape,ih]

theorem answerPure (r a : Result Ctl) :
    Sheet.Answer (.pure r) a ↔ r = a := by
  constructor
  · intro h; cases h; rfl
  · intro h; subst a; constructor
theorem answerBit (f : Bool → Result Ctl) (a : Result Ctl) :
    Sheet.Answer (.ask (.undefined 1) (fun v => .pure (f (v.getLsbD 0)))) a ↔
      ∃ u, f u = a := by
  constructor
  · intro h
    cases h with
    | ask v h => exact ⟨v.getLsbD 0,(answerPure _ _).mp h⟩
  · rintro ⟨u,rfl⟩
    cases u
    · exact Sheet.Answer.ask (r := .undefined 1) (k := fun v => .pure (f (v.getLsbD 0))) (0 : BitVec 1) (.pure _)
    · exact Sheet.Answer.ask (r := .undefined 1) (k := fun v => .pure (f (v.getLsbD 0))) (1 : BitVec 1) (.pure _)
theorem allReplies (p : Profile) (s : State) (i : I) (a : Result Ctl) :
    Sheet.Answer ((exec p (zi i)).run p.feat p.linux.splitLock s) a ↔
      ∃ u, zest i s u = a := by
  rw [execBridge]
  rcases i with ⟨o,dst,src⟩
  cases o
  all_goals first
   | exact answerBit (zest _ s) a
   | simp [outcomes,answerPure,zest,step,arithmetic]
def updated (i : I) (s : State) (u : Bool) : State :=
  let q := Sheet.advance s 2
  let b := step i ⟨q.cpu.gpr,q.cpu.rflags⟩ u
  q.modCpu fun c => { c with gpr := b.g, rflags := b.f }
theorem normal (i : I) (s : State) (u : Bool) (n : Nat) :
    Sheet.finish (zi i) s n (zest i (Sheet.advance s 2) u) =
       .live (updated i s u) n := by
  rcases i with ⟨o,dst,src⟩
  cases o <;> rfl
theorem completeAction (p : Profile) (s : State) (i : I) (n : Nat) (v : Sheet.Node) :
    Sheet.perform p (zi i) s n v ↔ ∃ u, v = .live (updated i s u) n := by
  unfold Sheet.perform
  simp only [allReplies]
  constructor
  · rintro ⟨r,⟨u,rfl⟩,rfl⟩
    exact ⟨u,normal i s u n⟩
  · rintro ⟨u,rfl⟩
    exact ⟨_,⟨u,rfl⟩,(normal i s u n).symm⟩

theorem stackExit (m : Mode) (l : List I) (s : Entry) (u : Choices)
    (ok : legal m .leaf s) :
    (observe m .leaf l s u).pc = ra m s ∧
    (observe m .leaf l s u).pc < m.limit ∧
    (observe m .leaf l s u).post.g.rsp.toNat = s.sp + m.word ∧
    (observe m .leaf l s u).data = s.mem := by
  have h : stackOK m s := by
    unfold legal at ok
    exact ok.2.2.2.2.2.2.2.2.2.2.2.2.2.2.2.2
  have lim := h.2.1
  have bound := h.2.2.2.2.2.2.1
  refine ⟨rfl,bound,?_,rfl⟩
  simp only [observe,finish,(frame _ _ _).1,BitVec.toNat_add,BitVec.toNat_ofNat]
  cases m <;> simp [Mode.word,Mode.frame,Mode.limit,Entry.sp] at * <;> omega
#print axioms parseAll
#print axioms completeAction
#print axioms stackExit
end Post

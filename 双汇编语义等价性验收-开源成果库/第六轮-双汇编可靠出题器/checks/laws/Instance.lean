import Question
open Sheet ZellicX86 ZellicX86.Decode
namespace Task
set_option maxHeartbeats 9000000
set_option maxRecDepth 8192
def bytesA : Bytes := [0x39, 0xc8, 0x74, 0x02, 0xff, 0xc0, 0xc3]
def tapeA : Tape := [
    (0, ⟨.cmp,32,[.reg ⟨32,0,false⟩,.reg ⟨32,1,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 4),64,[.rel 2],2,none,false,none,false,0⟩),
    (4, ⟨.inc,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (6, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedA : parse 4 0 bytesA = some tapeA := by rfl
#print axioms checkedA
theorem freshA : refetch bytesA (tapeA.map Prod.fst) = some tapeA := by rfl
#print axioms freshA
theorem transferA : ∀ p, (refetch bytesA (tapeA.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) = (parse 4 0 bytesA).map (fun r => Sheet.next .routine ⟨bytesA,r⟩ p) := relationAtEveryState .routine bytesA 4 tapeA checkedA freshA
#print axioms transferA
def bytesB : Bytes := [0xff, 0xc8, 0x75, 0xfc, 0xc3]
def tapeB : Tape := [
    (0, ⟨.dec,32,[.reg ⟨32,0,false⟩],2,none,false,none,false,0⟩),
    (2, ⟨(.jcc 5),64,[.rel 18446744073709551612],2,none,false,none,false,0⟩),
    (4, ⟨.ret,64,[],1,none,false,none,false,0⟩)]
theorem checkedB : parse 3 0 bytesB = some tapeB := by rfl
#print axioms checkedB
theorem freshB : refetch bytesB (tapeB.map Prod.fst) = some tapeB := by rfl
#print axioms freshB
theorem transferB : ∀ p, (refetch bytesB (tapeB.map Prod.fst)).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) = (parse 3 0 bytesB).map (fun r => Sheet.next .routine ⟨bytesB,r⟩ p) := relationAtEveryState .routine bytesB 3 tapeB checkedB freshB
#print axioms transferB
def obligation : Prop := Problem .routine ⟨bytesA,tapeA⟩ ⟨bytesB,tapeB⟩
theorem faithful : fromBytes .routine bytesA bytesB 4 3 = some obligation :=
  transport .routine bytesA bytesB 4 3 tapeA tapeB checkedA checkedB
#print axioms faithful
end Task

open Sheet ZellicX86 ZellicX86.Decode
namespace Recheck
set_option maxHeartbeats 4000000

def one (bs : Bytes) (off : Nat) : Option (Nat × Inst) :=
  match decode features (fun j => bs[off+j]?) with
  | .ok i => some (off,i)
  | _ => none

theorem memberDecode (bs : Bytes) (os : List Nat) (t : Tape)
    (h : refetch bs os = some t) :
    ∀ q ∈ t, decode features (fun j => bs[q.1+j]?) = .ok q.2 := by
  change os.mapM (one bs) = some t at h
  induction os generalizing t with
  | nil =>
    simp at h
    subst t
    simp
  | cons a xs ih =>
    rw [List.mapM_cons] at h
    cases he : one bs a with
    | none => simp [he] at h
    | some u =>
      cases ht : xs.mapM (one bs) with
      | none => simp [he,ht] at h
      | some r =>
        simp [he,ht] at h
        subst t
        intro q hq
        rcases List.mem_cons.mp hq with eq | tail
        · subst q
          unfold one at he
          cases hd : decode features (fun j => bs[a+j]?) <;> simp [hd] at he
          subst u
          exact hd
        · exact ih r ht q tail

-- Fetch exactly at the selected live location from the actual state memory.
-- Only the instruction boundary table, never the saved instruction, is used.
def dynamic (k : Kind) (im : Image) (p : Profile) : Node → Node → Prop
  | .live s d, v =>
    if s.cpu.rflags.tf || !intact im.bytes s then v = .gap
    else match im.tape.find? (fun q => s.cpu.rip == base.add q.1) with
      | some (off,_) =>
        let bs := readBytes s.proc.mm.mem base im.bytes.length
        match decode features (fun j => bs[off+j]?) with
        | .ok i => perform p i s d v
        | _ => v = .gap
      | none =>
        match k with
        | .fragment => if s.cpu.rip = base.add im.bytes.length ∧ d = 0
                       then v = .terminal .fellThrough s else v = .gap
        | .routine => v = .gap
  | _, _ => False

theorem runtime (k : Kind) (im : Image) (p : Profile)
    (cert : refetch im.bytes (im.tape.map Prod.fst) = some im.tape) :
    dynamic k im p = Sheet.next k im p := by
  funext x y
  cases x with
  | terminal => rfl
  | gap => rfl
  | live s d =>
    simp only [dynamic, Sheet.next]
    by_cases c : (s.cpu.rflags.tf || !intact im.bytes s) = true
    · rw [if_pos c, if_pos c]
    rw [if_neg c, if_neg c]
    have mem : readBytes s.proc.mm.mem base im.bytes.length = im.bytes := by
      simp [intact] at c
      exact c.2.1
    cases e : im.tape.find? (fun q => s.cpu.rip == base.add q.1) with
    | none => rfl
    | some q =>
      obtain ⟨off,i⟩ := q
      have h : (off,i) ∈ im.tape := List.mem_of_find?_eq_some e
      have df : decode features (fun j => im.bytes[off+j]?) = .ok i :=
        memberDecode im.bytes _ _ cert (off,i) h
      simp only [mem,df]

theorem paths (k : Kind) (im : Image) (p : Profile)
    (cert : refetch im.bytes (im.tape.map Prod.fst) = some im.tape) (u : Node) :
    Reach (dynamic k im p) u = Reach (Sheet.next k im p) u ∧
    safe im (dynamic k im p) u = safe im (Sheet.next k im p) u ∧
    behavior im (dynamic k im p) u = behavior im (Sheet.next k im p) u := by
  rw [runtime k im p cert]
  exact ⟨rfl,rfl,rfl⟩

#print axioms memberDecode
#print axioms runtime
#print axioms paths
end Recheck

open Sheet ZellicX86 ZellicX86.Decode
namespace Partition
-- Positions partition the original byte string into exactly n positive slices.
inductive Covers : Nat → Nat → Nat → Tape → Prop where
  | empty (p) : Covers p p 0 []
  | step {p e n t} (i : Inst) (h : i.len > 0) (r : Covers (p+i.len) e n t) :
    Covers p e (n+1) ((p,i)::t)

theorem consumed (n p : Nat) (bs : Bytes) (t : Tape)
    (h : Sheet.parse n p bs = some t) : Covers p (p+bs.length) n t := by
  induction n generalizing p bs t with
  | zero =>
    cases bs <;> simp [Sheet.parse] at h
    subst t
    exact .empty p
  | succ n ih =>
    rw [Sheet.parse] at h
    cases hd : decode features (fun j => bs[j]?) with
    | ok i =>
      rw [hd] at h
      by_cases bad : i.len = 0 ∨ bs.length < i.len
      · simp [bad] at h
      simp only [if_neg bad] at h
      cases hn : Sheet.parse n (p+i.len) (bs.drop i.len) with
      | none => simp [hn] at h
      | some rest =>
        simp [hn] at h
        subst t
        refine .step i (by omega) ?_
        have tail := ih (p+i.len) _ rest hn
        rw [List.length_drop] at tail
        rw [show p + i.len + (bs.length-i.len) = p+bs.length by omega] at tail
        exact tail
    | _ => simp [hd] at h

theorem terminalStops (k : Kind) (im : Image) (p : Profile) (e : Exit) (s : State) :
    ¬ ∃ y, Sheet.next k im p (.terminal e s) y := by
  simp [Sheet.next]

theorem noInfiniteFromTerminal (k : Kind) (im : Image) (p : Profile) (e : Exit) (s : State) :
    ¬ behavior im (Sheet.next k im p) (.terminal e s) .diverges := by
  rintro ⟨f,h,r⟩
  have a := r 0
  rw [h] at a
  exact terminalStops k im p e s ⟨_,a⟩
#print axioms consumed
#print axioms terminalStops
#print axioms noInfiniteFromTerminal
end Partition


namespace ConcreteA
open Task Sheet ZellicX86
def image : Image := ⟨bytesA, tapeA⟩
theorem coverage : Partition.Covers 0 (0 + bytesA.length) 4 tapeA :=
  Partition.consumed _ _ _ _ Task.checkedA
theorem everyPath (p : Profile) (s : Node) :
    Reach (Recheck.dynamic .routine image p) s = Reach (Sheet.next .routine image p) s ∧
    safe image (Recheck.dynamic .routine image p) s = safe image (Sheet.next .routine image p) s ∧
    behavior image (Recheck.dynamic .routine image p) s = behavior image (Sheet.next .routine image p) s :=
  Recheck.paths .routine image p Task.freshA s
#print axioms coverage
#print axioms everyPath
end ConcreteA


namespace ConcreteB
open Task Sheet ZellicX86
def image : Image := ⟨bytesB, tapeB⟩
theorem coverage : Partition.Covers 0 (0 + bytesB.length) 3 tapeB :=
  Partition.consumed _ _ _ _ Task.checkedB
theorem everyPath (p : Profile) (s : Node) :
    Reach (Recheck.dynamic .routine image p) s = Reach (Sheet.next .routine image p) s ∧
    safe image (Recheck.dynamic .routine image p) s = safe image (Sheet.next .routine image p) s ∧
    behavior image (Recheck.dynamic .routine image p) s = behavior image (Sheet.next .routine image p) s :=
  Recheck.paths .routine image p Task.freshB s
#print axioms coverage
#print axioms everyPath
end ConcreteB

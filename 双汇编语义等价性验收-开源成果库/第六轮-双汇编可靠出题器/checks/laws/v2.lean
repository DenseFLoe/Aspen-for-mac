import Question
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

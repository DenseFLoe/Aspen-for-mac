open W
namespace Branch
def start : State := { (init true) with cpu := { (init true).cpu with gpr := ⟨1,1,1,1,stack,1,1,1,1,1,1,1,1,1,1,1⟩ } }
theorem startLegal : legal profile start := inhabited true

def traceGap (im : Image) (p : Profile) : Nat → Node → Bool
  | 0, _ => false
  | n + 1, .live s d =>
    if s.cpu.rflags.tf || !intact im.bytes s then false else
    match im.tape.find? (fun q => s.cpu.rip == base.add q.1) with
    | none => false
    | some (_,i) =>
      match (exec p i).run p.feat p.linux.splitLock (advance s i.len) with
      | .pure r =>
        match r with
        | .notModelled (.feature x) => x == "alignment check (RFLAGS.AC)"
        | _ => traceGap im p n (finish i s d r)
      | .ask _ _ => false
  | _+1, _ => false

theorem traceSound (im : Image) (p : Profile) (n : Nat) (u x : Node)
   (r : Reach (Sheet.next .routine im p) u x)
   (h : traceGap im p n x = true) :
    Reach (Sheet.next .routine im p) u .gap := by
  induction n generalizing x with
  | zero => simp [traceGap] at h
  | succ n ih =>
    cases x with
    | gap => exact r
    | terminal => simp [traceGap] at h
    | live s d =>
      by_cases bad : (s.cpu.rflags.tf || !intact im.bytes s) = true
      · apply Reach.step r
        simp [Sheet.next, bad]
      · simp only [traceGap,bad] at h
        split at h
        · contradiction
        · rename_i off i found
          split at h
          · rename_i result got
            have r' : Reach (Sheet.next .routine im p) u (finish i s d result) := by
              apply Reach.step r
              simp only [Sheet.next, bad, found]
              refine ⟨result, ?_, rfl⟩
              rw [got]
              exact .pure _
            split at h
            · exact r'
            · exact ih _ r' h
          · contradiction

#print axioms startLegal
#print axioms traceSound


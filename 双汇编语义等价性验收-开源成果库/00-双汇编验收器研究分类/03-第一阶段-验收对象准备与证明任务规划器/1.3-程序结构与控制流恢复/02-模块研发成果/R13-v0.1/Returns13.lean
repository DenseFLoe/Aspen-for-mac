import Std
/- Exact matched returns in a deliberately tiny recursive state machine.
   No claim that any real CALL/RET follows this stack discipline. -/
namespace Returns13
abbrev Pair := Nat × Nat
structure G where
  rets : List Nat
  jumps : List Pair
  calls : List (Nat × Nat × Nat)

inductive Returns (g : G) : Nat → Nat → Prop
  | exit {p} : p ∈ g.rets → Returns g p p
  | transfer {p q r} : (p,q) ∈ g.jumps → Returns g q r → Returns g p r
  | invoke {p toP k b r} : (p,toP,k) ∈ g.calls → Returns g toP b → Returns g k r → Returns g p r

def tails (xs : List Pair) (p : Nat) : List Nat :=
  (xs.filter (fun v => decide (v.1 = p))).map Prod.snd

theorem tailMem {xs : List Pair} {p r : Nat} :
    r ∈ tails xs p ↔ (p,r) ∈ xs := by
  simp only [tails, List.mem_map,List.mem_filter, decide_eq_true_eq]
  constructor
  · rintro ⟨⟨q,s⟩,⟨h,a⟩,b⟩
    simp at a b
    subst q; subst s; exact h
  · intro h; exact ⟨(p,r),⟨h,rfl⟩,rfl⟩

def expand (g : G) (xs : List Pair) : List Pair :=
  (g.rets.map fun p => (p,p)) ++
  (g.jumps.flatMap fun e => (tails xs e.2).map fun r => (e.1,r)) ++
  (g.calls.flatMap fun c =>
     (tails xs c.2.1).flatMap fun _ => (tails xs c.2.2).map fun r => (c.1,r))

theorem forward {g : G} {xs : List Pair}
    (prior : ∀ a b, (a,b) ∈ xs → Returns g a b)
    {p r : Nat} (h : (p,r) ∈ expand g xs) : Returns g p r := by
  simp only [expand,List.mem_append,List.mem_flatMap,List.mem_map,Prod.mk.injEq,tailMem] at h
  rcases h with ((⟨q,mem,rfl,rfl⟩ | ⟨⟨a,b⟩,mem,z,hz,rfl,rfl⟩) | ⟨⟨a,b,k⟩,mem,_,hc,_,hr,rfl,rfl⟩)
  · exact .exit mem
  · exact .transfer mem (prior _ _ hz)
  · exact .invoke mem (prior _ _ hc) (prior _ _ hr)

def within (xs ys : List Pair) := xs.all (fun e => decide (e ∈ ys))
theorem sub {xs ys : List Pair} (h : within xs ys = true) {p : Pair} (hp : p ∈ xs) : p ∈ ys :=
  of_decide_eq_true (List.all_eq_true.mp h p hp)

def ranked (g : G) (xs : List Pair) : List (List Pair) → Bool
  | [] => true
  | h::t => within h (expand g xs) && ranked g (h ++ xs) t

theorem sound {g : G} (layers : List (List Pair)) (xs : List Pair)
    (ok : ranked g xs layers = true)
    (prior : ∀ a b, (a,b) ∈ xs → Returns g a b)
    {p r : Nat} (h : (p,r) ∈ layers.flatten ++ xs) : Returns g p r := by
  induction layers generalizing xs with
  | nil => exact prior _ _ (by simpa using h)
  | cons hd tl ih =>
    obtain ⟨good,more⟩ := Bool.and_eq_true_iff.mp ok
    apply ih (hd ++ xs) more
    · intro a b hv
      rcases List.mem_append.mp hv with hl|hr
      · exact forward prior (sub good hl)
      · exact prior _ _ hr
    · simp only [List.flatten_cons,List.mem_append] at h ⊢
      rcases h with (ha|hb)|hc
      · exact Or.inr (Or.inl ha)
      · exact Or.inl hb
      · exact Or.inr (Or.inr hc)

theorem complete {g : G} {xs : List Pair}
    (cl : within (expand g xs) xs = true) {p r : Nat} (h : Returns g p r) : (p,r) ∈ xs := by
  induction h with
  | exit mem =>
    apply sub cl
    exact List.mem_append.mpr (Or.inl (List.mem_append.mpr (Or.inl (List.mem_map.mpr ⟨_,mem,rfl⟩))))
  | transfer mem _ ih =>
    apply sub cl
    exact List.mem_append.mpr (Or.inl (List.mem_append.mpr (Or.inr (List.mem_flatMap.mpr
      ⟨_,mem,List.mem_map.mpr ⟨_,tailMem.mpr ih,rfl⟩⟩))))
  | invoke mem _ _ ih1 ih2 =>
    apply sub cl
    exact List.mem_append.mpr (Or.inr (List.mem_flatMap.mpr
      ⟨_,mem,List.mem_flatMap.mpr ⟨_,tailMem.mpr ih1,List.mem_map.mpr ⟨_,tailMem.mpr ih2,rfl⟩⟩⟩))

def accepts (g : G) (layers : List (List Pair)) : Bool :=
  ranked g [] layers && within (expand g layers.flatten) layers.flatten

theorem exactReturns (g : G) (layers : List (List Pair))
    (ok : accepts g layers = true) (p r : Nat) :
    (p,r) ∈ layers.flatten ↔ Returns g p r := by
  obtain ⟨l,c⟩ := Bool.and_eq_true_iff.mp ok
  constructor
  · intro h; exact sound layers [] l (by simp) (by simpa using h)
  · exact complete c
#print axioms exactReturns
end Returns13

import Std
/- Closed laboratory grammar only. Formal conclusions concern this list of natural numbers
   and the stated selection function. No proof of x86 instruction semantics or of the loader. -/
namespace DispatchBytes
structure Spec where
  wide : Bool
  guardForm : Bool
  k : Nat
  code : List Nat
  data : List Nat
  claimed : List Nat
  residual : Bool
  deriving Repr

def size (d : Spec) := 2 ^ d.k
def stride (d : Spec) := if d.wide then 8 else 4
def header (d : Spec) : List Nat :=
  (if d.guardForm then
    (if d.wide then [137,201] else []) ++ [131,249,size d-1,119,7+6*size d]
   else [131,225,size d-1]) ++ [255,36,if d.wide then 205 else 141,0,16,64,0]
def arm (d : Spec) (i : Nat) := 4194304 + (header d).length + 6*i
def literal (i : Nat) : List Nat := [184,5+7*i,0,0,0,195]
def expectedCode (d : Spec) : List Nat :=
  header d ++ ((List.range (size d + (if d.guardForm then 1 else 0))).flatMap literal)
def dataAt (d : Spec) (i : Nat) : Nat :=
  (((d.data.drop (stride d * i)).take (stride d)).foldr (fun low high => low + 256 * high) 0)
def destinations (d : Spec) : List Nat :=
  ((List.range (size d)).map (dataAt d)) ++ (if d.guardForm then [arm d (size d)] else [])

def valid (d : Spec) : Bool :=
  decide (size d < 2^32) &&
  decide (d.k ∈ [1,2,3,4]) &&
  decide (d.code = expectedCode d) &&
  decide (d.data.length = size d * stride d) &&
  d.data.all (fun b => decide (b < 256)) &&
  (List.range (size d)).all (fun i => decide (dataAt d i ∈ (List.range (size d)).map (arm d))) &&
  d.residual && decide (d.claimed = destinations d)

def pick (d : Spec) (x : Nat) : Nat :=
  if d.guardForm then
    if x < size d then dataAt d x else arm d (size d)
  else dataAt d (x &&& (size d - 1))

theorem indexChoice (d : Spec) (small : size d < 2^32) (p : Nat) :
    (∃ x : Nat, x < 2^32 ∧ pick d x = p) ↔ p ∈ destinations d := by
  have modEq : ∀ x : Nat, x &&& (size d - 1) = x % size d :=
    fun x => Nat.and_two_pow_sub_one_eq_mod x d.k
  have pos : 0 < size d := Nat.pow_pos (by decide)
  cases hg : d.guardForm with
  | false =>
    simp only [destinations, hg, Bool.false_eq_true, if_false, List.append_nil,
      List.mem_map, List.mem_range, pick]
    constructor
    · rintro ⟨x,_,hx⟩
      exact ⟨x &&& (size d - 1), by rw [modEq]; exact Nat.mod_lt _ pos, hx⟩
    · rintro ⟨i,hi,ht⟩
      exact ⟨i, Nat.lt_trans hi small, by rw [modEq, Nat.mod_eq_of_lt hi]; exact ht⟩
  | true =>
    simp only [destinations, hg, if_true, List.mem_append, List.mem_map,
      List.mem_range, List.mem_singleton, pick]
    constructor
    · rintro ⟨x,_,hx⟩
      by_cases h : x < size d
      · exact Or.inl ⟨x,h,by simpa [h] using hx⟩
      · exact Or.inr (by simpa [h] using hx.symm)
    · rintro (⟨i,hi,ht⟩ | rfl)
      · exact ⟨i, Nat.lt_trans hi small, by simpa [hi] using ht⟩
      · exact ⟨size d, small, by simp⟩

theorem certified (d : Spec) (ok : valid d = true) (p : Nat) :
    d.residual = true ∧ ((∃ x : Nat, x < 2^32 ∧ pick d x = p) ↔ p ∈ d.claimed) := by
  unfold valid at ok
  simp only [Bool.and_eq_true,decide_eq_true_eq] at ok
  obtain ⟨⟨⟨⟨⟨⟨⟨small,_⟩,_⟩,_⟩,_⟩,_⟩,res⟩,items⟩ := ok
  exact ⟨res, by rw [items]; exact indexChoice d small p⟩

theorem noInterior (d : Spec) (ok : valid d = true) {p : Nat} (hp : p ∈ d.claimed) :
    (∃ i, i < size d ∧ arm d i = p) ∨ (d.guardForm = true ∧ p = arm d (size d)) := by
  unfold valid at ok
  simp only [Bool.and_eq_true,decide_eq_true_eq] at ok
  obtain ⟨⟨⟨_,targets⟩,_⟩,items⟩ := ok
  rw [items, destinations] at hp
  rcases List.mem_append.mp hp with h | h
  · obtain ⟨i,ih,rfl⟩ := List.mem_map.mp h
    obtain ⟨j,jh,eq⟩ := List.mem_map.mp (of_decide_eq_true (List.all_eq_true.mp targets i ih))
    exact Or.inl ⟨j, List.mem_range.mp jh,eq⟩
  · cases hg : d.guardForm with
    | false => simp [hg] at h
    | true => exact Or.inr ⟨rfl,by simpa [hg] using h⟩

#print axioms indexChoice
#print axioms certified
#print axioms noInterior
end DispatchBytes

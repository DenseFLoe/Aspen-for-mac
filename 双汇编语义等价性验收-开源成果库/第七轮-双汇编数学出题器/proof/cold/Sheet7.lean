import Sem
namespace R7
structure Piece where
  text : List String
  bytes : List Nat
  code : List I
  count : Nat
def Valid (p : Piece) : Prop :=
  p.text = p.code.map I.line ∧ p.bytes = encode p.code ∧ p.code.length = p.count
def cat (a b : Piece) : Piece :=
  ⟨a.text ++ b.text,a.bytes ++ b.bytes,a.code ++ b.code,a.count + b.count⟩
theorem appendCode (l r : List I) : encode (l ++ r) = encode l ++ encode r := by
  induction l with
  | nil => rfl
  | cons i l ih => simp [encode,ih]
theorem merge (a b : Piece) (ha : Valid a) (hb : Valid b) : Valid (cat a b) := by
  simp [Valid,cat,List.map_append,appendCode,ha.1,ha.2.1,ha.2.2,hb.1,hb.2.1,hb.2.2]
def admissible (k : Kind) (p : Piece) : Prop :=
  1 ≤ p.count ∧ p.count + k.tailText.length ≤ 1024
def source (k : Kind) (p : Piece) := p.text ++ k.tailText
def image (k : Kind) (p : Piece) := p.bytes ++ k.tailBytes
def parse (k : Kind) (txt : List String) (bytes : List Nat) : Option (List I) := do
  let l ← readBody k bytes
  guard (txt = l.map I.line ++ k.tailText)
  guard (1 ≤ l.length ∧ l.length + k.tailText.length ≤ 1024)
  return l
theorem parsed (k : Kind) (p : Piece) (h : Valid p) (lim : admissible k p) :
    parse k (source k p) (image k p) = some p.code := by
  unfold admissible at lim
  simp [parse,source,image,h.1,h.2.1,decodeAll,h.2.2,lim,guard]
theorem fits (k : Kind) (p : Piece) (h : Valid p) (lim : admissible k p) :
    (image k p).length ≤ 2048 := by
  unfold admissible at lim
  cases k <;> simp [image,h.2.1,sized,h.2.2,Kind.tailBytes,Kind.tailText] at * <;> omega
def fromInput (m : Mode) (k : Kind) (ta tb : List String) (a b : List Nat) : Option Prop := do
  return problem m k (← parse k ta a) (← parse k tb b)
def rawGoal (m : Mode) (k : Kind) (a b : List Nat) : Prop :=
  (∃ s, legal m k s) ∧
  (∀ s, legal m k s → ∀ u, (raw m k a s u).isSome ∧ (raw m k b s u).isSome) ∧
  (∀ s, legal m k s → ∀ o, (∃ u,raw m k a s u = some o) ↔ (∃ v,raw m k b s v = some o)) ∧
  match k with
  | .fragment => True
  | .leaf => ∀ s t, legal m .leaf s → legal m .leaf t → args s = args t →
      ∀ u v, (raw m .leaf a s u).map value = (raw m .leaf b t v).map value
theorem faithful (m : Mode) (k : Kind) (a b : Piece)
    (ha : Valid a) (hb : Valid b) (la : admissible k a) (lb : admissible k b) :
    fromInput m k (source k a) (source k b) (image k a) (image k b) =
      some (problem m k a.code b.code) ∧
    (rawGoal m k (image k a) (image k b) ↔ problem m k a.code b.code) := by
  constructor
  · unfold fromInput
    rw [parsed k a ha la,parsed k b hb lb]
    rfl
  · cases k <;> simp only [problem,rawGoal,image,ha.2.1,hb.2.1,answers,transport] <;> simp
#print axioms merge
#print axioms parsed
#print axioms fits
#print axioms faithful
end R7

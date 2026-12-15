-- Independent arithmetic specification of the two selected result projections.
def xs : List Nat := [0,127,255]
def ys : List Nat := [0,1,2,4294967295]
def result (x y : Nat) (dec : Bool) : Nat :=
  let v := BitVec.ofNat 32 x + BitVec.ofNat 32 y
  (if y % 2 == 0 then v else if dec then v - 1 else v + 1).toNat
def rows := xs.flatMap fun x => ys.map fun y =>
  [x,y,result x y false,result x y true]
#eval rows
example : rows.length = 12 := by decide
example : (rows.filter fun r => r[2]? != r[3]?).length = 6 := by decide
def observe (v err : Nat) : Nat × Nat := (v,err)
theorem zero_not_enough : observe 0 0 ≠ observe 0 37 := by decide
theorem fullPair (x : Nat) (hx : x ∈ xs) (y : Nat) (hy : y ∈ ys) :
    ∃ z ∈ (xs.flatMap fun a => ys.map fun b => (a,b)), z = (x,y) := by
  exact ⟨(x,y), List.mem_flatMap.mpr ⟨x,hx,List.mem_map.mpr ⟨y,hy,rfl⟩⟩, rfl⟩

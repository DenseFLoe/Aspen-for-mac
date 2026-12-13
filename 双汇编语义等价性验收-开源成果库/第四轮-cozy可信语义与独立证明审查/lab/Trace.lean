import Std.Tactic.BVDecide
#eval IO.Process.output {cmd := "archive/lean/bin/cadical.exe", args := #["--version"]} |>.map (·.stdout)
set_option sat.solver "archive/lean/bin/cadical.exe"
set_option trace.Meta.Tactic.sat true
set_option trace.Meta.Tactic.bv true
theorem result (a c d : BitVec 32) :
   (let x := c + d; if (decide (x < c)) then 1#32 else 0#32) = (if (decide ((~~~c) < d)) then 1#32 else 0#32) := by
  bv_decide
#print axioms result

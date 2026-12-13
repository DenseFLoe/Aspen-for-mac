import Lean
open Lean
run_cmd do
  let env ← getEnv
  for (n, _) in env.constants.toList do
    let s := toString n
    if (s.startsWith "Nat." || s.startsWith "BitVec.") && (s.contains "or_" || s.contains "_or") && (s.contains "add" || s.contains "shift" || s.contains "mul") then logInfo m!"{s}"

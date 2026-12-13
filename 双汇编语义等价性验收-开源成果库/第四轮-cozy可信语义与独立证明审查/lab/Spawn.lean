import Std.Tactic.BVDecide
#eval show IO Unit from do
  let r ← IO.Process.output {cmd := "archive/lean/bin/cadical.exe", args := #["--version"]}
  IO.println r.stdout
#eval show IO Unit from do
  IO.FS.withTempFile fun _ path => IO.println path

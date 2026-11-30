"""Measure whether the managed method summary exposes an embedded type's identity."""
import hashlib
import json
import subprocess
import sys
from pathlib import Path


def sha256(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    comparator = Path(sys.argv[1]).resolve(strict=True)
    out = Path(sys.argv[2]).resolve()
    out.mkdir()
    original = out / "identity-a.il"
    changed = out / "identity-b.il"
    original.write_text(
        """.class interface private abstract auto ansi Example.IEmbedded
{
  .custom instance void [mscorlib]System.Runtime.InteropServices.TypeIdentifierAttribute::.ctor() = (01 00 00 00)
  .custom instance void [mscorlib]System.Runtime.InteropServices.GuidAttribute::.ctor(string) = (01 00 24 44 45 38 30 45 37 33 46 2D 32 30 31 35 2D 34 42 32 31 2D 42 42 34 33 2D 43 32 34 34 30 31 38 44 30 45 39 31 00 00)
  .method public hidebysig newslot abstract virtual instance void Dispatch() cil managed
  {
  } // end of method Example.IEmbedded::Dispatch
}
""",
        encoding="utf-8",
    )
    # Change the first hex character in the GuidAttribute's UTF-8 argument.
    changed.write_text(original.read_text(encoding="utf-8").replace("24 44 45", "24 41 45"), encoding="utf-8")
    cases = {}
    for name, input_file in (("control", original), ("guid_modified", changed)):
        report = out / f"{name}.json"
        run = subprocess.run(
            [sys.executable, "-B", "-X", "utf8", str(comparator), str(original), str(input_file), str(report)],
            check=True,
            capture_output=True,
            text=True,
            encoding="utf-8",
        )
        cases[name] = {
            "reference_sha256": sha256(original),
            "compared_sha256": sha256(input_file),
            "report_sha256": sha256(report),
            "exit_code": run.returncode,
            "reported_summary": json.loads(run.stdout),
        }
    record = {
        "comparator_sha256": sha256(comparator),
        "original_guid": "DE80E73F-2015-4B21-BB43-C244018D0E91",
        "modified_guid": "AE80E73F-2015-4B21-BB43-C244018D0E91",
        "only_changed": "type-level GuidAttribute string payload",
        "expected_for_full_type_verification": {"control": "same", "guid_modified": "changed"},
        "cases": cases,
    }
    (out / "measurement.json").write_text(json.dumps(record, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(record, indent=2))


if __name__ == "__main__":
    main()

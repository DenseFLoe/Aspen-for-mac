"""Cross-check candidate bytes, the release list and every changed baseline Git blob."""

import hashlib
import json
from pathlib import Path


ROOT = Path(__file__).resolve().parent
FAMILY = ROOT.parent
WORKSPACE = FAMILY.parent.parent
BASE = "83454ccfe93cb285819f62bb69cef4088dfe8963"


def blob(contents):
    prefix = f"blob {len(contents)}\0".encode("ascii")
    return hashlib.sha1(prefix + contents).hexdigest()


def all_files(directory):
    return {name.relative_to(directory).as_posix(): name.read_bytes() for name in directory.rglob("*") if name.is_file()}


manifest = json.loads((FAMILY / "publish.json").read_bytes())
remote = json.loads((ROOT / "remote.json").read_bytes())
assert manifest["base"] == remote["base"] == BASE
baseline = all_files(FAMILY / "base")
candidate = all_files(FAMILY / "candidate")
assert not baseline.keys() - candidate.keys()
changed = {name for name, value in candidate.items() if baseline.get(name) != value}
entries = manifest["files"]
assert len(entries) == len(changed)
assert changed == {entry["path"] for entry in entries} == remote["paths"].keys()
observed = {}
for entry in entries:
    path = entry["path"]
    previous = blob(baseline[path]) if path in baseline else None
    assert previous == entry["previousSha"] == remote["paths"][path], path
    data = (WORKSPACE / entry["source"]).read_bytes()
    assert candidate[path] == data, path
    sha = hashlib.sha256(data).hexdigest()
    assert sha == entry["sha256"], path
    observed[path] = {"sha256": sha, "previousSha": previous, "bytes": len(data)}

report = {"base": BASE, "branch": manifest["branch"], "files": observed,
          "manifest_sha256": hashlib.sha256((FAMILY / "publish.json").read_bytes()).hexdigest(),
          "patch_sha256": hashlib.sha256((FAMILY / "candidate.diff").read_bytes()).hexdigest()}
(ROOT / "manifest-check.json").write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
print(report["manifest_sha256"], report["patch_sha256"], len(observed))

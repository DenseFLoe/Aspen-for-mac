"""Independently compare the complete reviewed tree with the publish list."""

import hashlib
import json
from pathlib import Path


HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
BASE = ROOT / "base"
CANDIDATE = ROOT / "candidate"
WORKSPACE = HERE.parents[2]
PARENT = "83454ccfe93cb285819f62bb69cef4088dfe8963"


def files(root):
    paths = {}
    for p in root.rglob("*"):
        if not p.is_file():
            continue
        if p.is_symlink() or not p.resolve().is_relative_to(root.resolve()):
            raise ValueError(f"linked file in frozen tree: {p}")
        paths[p.relative_to(root).as_posix()] = p.read_bytes()
    return paths


def blob(data):
    return hashlib.sha1(f"blob {len(data)}\0".encode("ascii") + data).hexdigest()


def sha256(data):
    return hashlib.sha256(data).hexdigest()


def main():
    manifest = json.loads((ROOT / "publish.json").read_text(encoding="utf-8-sig"))
    assert manifest["base"] == PARENT, manifest["base"]
    assert manifest["branch"].startswith("codex/"), manifest["branch"]
    baseline, candidate = files(BASE), files(CANDIDATE)
    changes = {path for path in candidate.keys() | baseline.keys() if baseline.get(path) != candidate.get(path)}
    listed = [row["path"] for row in manifest["files"]]
    assert len(listed) == len(set(listed)) and changes == set(listed), (changes, listed)
    observed = []
    for row in sorted(manifest["files"], key=lambda x: x["path"]):
        path = row["path"]
        published = (WORKSPACE / row["source"]).resolve(strict=True)
        assert published == (CANDIDATE / path).resolve(strict=True), row
        data = candidate[path]
        previous = blob(baseline[path]) if path in baseline else None
        assert row["sha256"] == sha256(data) and previous == row["previousSha"], row
        observed.append({"path": path, "type": "add" if previous is None else "modify",
                         "sha256": sha256(data), "previousSha": previous, "git_blob": blob(data)})
    report = {"base": PARENT, "branch": manifest["branch"], "manifest_sha256": sha256((ROOT / "publish.json").read_bytes()),
              "diff_sha256": sha256((ROOT / "candidate.diff").read_bytes()), "files": observed}
    (HERE / "freeze-verified.json").write_text(json.dumps(report, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(f"verified complete tree and {len(observed)} manifest entries at {PARENT}")


if __name__ == "__main__":
    main()

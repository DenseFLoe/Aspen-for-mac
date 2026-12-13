"""Reproducible Windows study for 1.1. Every run keeps a fresh evidence directory."""
from __future__ import annotations

import argparse
from datetime import datetime, timezone, timedelta
from pathlib import Path
import subprocess
import sys
import time
import traceback

import corpus
from integrity import (create_dir, file_sha, parse, pretty, put_tree, read_file, read_tree,
                       require, same_tree, write_new)
from toolchain import HERE

MODULE = HERE.parents[1]
BEIJING = timezone(timedelta(hours=8))


def stamp():
    return datetime.now(BEIJING).isoformat(timespec="seconds")


def sources():
    return {p.name: file_sha(p) for p in sorted(HERE.glob("*.py"))}


class Trial:
    def __init__(self, root):
        self.root = root
        self.control = root / "control"
        self.lock = root / "lock.json"
        self.delivery = root / "delivery"
        self.bundle = root / "bundle"
        self.anchor = self.value = self.bundle_hash = None
        self.calls = []

    def run(self, tag, verb, status, rc=0, reason=None, **opts):
        args = [sys.executable, "-B", "-X", "utf8", str(HERE / "freeze11.py"), verb]
        for k, v in opts.items():
            args += ["--" + k.replace("_", "-"), str(v)]
        start = time.perf_counter()
        result = subprocess.run(args, stdin=subprocess.DEVNULL, capture_output=True,
                                timeout=360, check=False)
        log = {"started_command": args, "expected": dict(rc=rc, status=status, reason=reason),
               "exit": result.returncode, "elapsed_ms": round((time.perf_counter() - start) * 1000),
               "stderr": result.stderr.decode("utf-8", errors="replace")}
        try:
            data = parse(result.stdout)
            log["observed"] = data
        except Exception:
            log["observed_unparsed"] = result.stdout.decode("utf-8", errors="replace")
            raise
        finally:
            write_new(self.root / "calls" / (tag + ".json"), pretty(log))
        require(result.returncode == rc and data["status"] == status
                and data.get("reason") == reason and not result.stderr,
                "CLI_RESULT", f"{tag} {str(data)[:600]} {log['stderr'][:200]}")
        self.calls.append(dict(tag=tag, status=status, reason=reason, elapsed_ms=log["elapsed_ms"]))
        print(f"{tag}   {status}   {reason or ''}   {log['elapsed_ms']}ms", flush=True)
        return data

    def base(self):
        return dict(control=self.control, lock=self.lock, lock_sha256=self.anchor)

    def submitted(self):
        return dict(**self.base(), delivery=self.delivery, delivery_sha256=self.value)

    def frozen(self):
        return dict(bundle=self.bundle, bundle_sha256=self.bundle_hash)

    def positive(self, control_files):
        put_tree(self.control, control_files)
        pin = self.run("01-pin", "pin", "PINNED", control=self.control, out=self.lock)
        self.anchor = pin["lock_sha256"]
        made = self.run("02-build", "build", "BUILT", **self.base(), out=self.delivery)
        self.value = made["delivery_sha256"]
        measured = self.run("03-measure", "measure", "MEASURED", delivery=self.delivery)
        require(measured["delivery_sha256"] == self.value, "HANDOVER", "B")
        frozen = self.run("04-freeze", "freeze", "FROZEN", **self.submitted(), out=self.bundle)
        self.bundle_hash = frozen["bundle_sha256"]
        require(frozen["objects"] == pin["objects"] == made["objects"]
                and frozen["semantic_verdict"] is None, "HANDOVER", "scope")
        for receiver in ("1.2", "1.6", "2.8", "4.4"):
            view = self.run("05-read-" + receiver, "read", "READ",
                            **self.frozen(), consumer=receiver)
            wanted = {"scope.json"} if receiver == "1.6" else {"programs.json", "scope.json"}
            require(set(view["outputs"]) == wanted and all(
                pretty(view["outputs"][n]) == read_file(self.bundle / n) for n in wanted),
                "ROUTE", receiver)
        replay = self.run("06-replay", "replay", "REPLAYED", **self.submitted(),
                          **self.frozen(), out=self.root / "replay")
        require(replay["bundle_sha256"] == self.bundle_hash, "REPLAYED", "bundle")
        return frozen

    def packed(self):
        path = self.root / "delivery.zip"
        write_new(path, corpus.zip_bytes(read_tree(self.delivery)))
        value = self.run("07-measure-zip", "measure", "MEASURED", delivery=path)
        require(value["delivery_sha256"] != self.value, "PACKAGED", "outer identity")
        target = self.root / "zip-bundle"
        frozen = self.run("08-freeze-zip", "freeze", "FROZEN", **self.base(),
                          delivery=path, delivery_sha256=value["delivery_sha256"], out=target)
        self.run("09-read-zip", "read", "READ", bundle=target,
                 bundle_sha256=frozen["bundle_sha256"], consumer="4.4")
        same_tree(read_tree(self.bundle / "rebuilt"), read_tree(target / "rebuilt"), "ZIP_REBUILD")
        require(frozen["bundle_sha256"] != self.bundle_hash, "PACKAGED", "bundle identity")
        return frozen


def summary(trial):
    entries = parse(read_file(trial.bundle / "programs.json"))["objects"]
    return [dict(id=e["id"], A=e["comparison"]["left"]["sha256"],
                 B=e["comparison"]["right"]["sha256"], equal=e["comparison"]["equal"],
                 first=e["comparison"]["first"], steps=len(e["B"]["steps"]),
                 files=len(e["B"]["files"]), reproduced=e["B"]["reproduced"],
                 ranges_A=len(e["A"]["layout"]["ranges"]), ranges_B=len(e["B"]["layout"]["ranges"]))
            for e in entries]


def run(root, mode):
    start, code = stamp(), sources()
    trial = Trial(root)
    archive = corpus.Archive()
    pairs = corpus.regression(archive)
    write_new(root / "pairs.json", pretty(pairs))
    inputs = corpus.fixture(archive)
    primary = trial.positive(inputs)
    rows = summary(trial)
    require(len(rows) == 8 and all(e["reproduced"] for e in rows)
            and {e["id"] for e in rows if not e["equal"]} == {"multiC", "small32"},
            "OBSERVATIONS", str(rows))
    result = {"start": start, "mode": mode, "primary": primary, "objects": rows,
              "sources": code, "pairs": len(pairs), "cases": trial.calls}
    if mode == "full":
        import challenges
        import independent
        result["packed"] = trial.packed()
        result["controls"] = challenges.run(trial, inputs, archive)
        from formats import identify
        obj = "small32/value.obj"
        layout = identify(read_file(trial.delivery / obj), "x86", "obj")
        storage = [s for s in layout["sections"] if s["flags"] & 0x80 and s["virtual_size"]]
        require(len(storage) == 1 and storage[0]["virtual_size"] == 4
                and storage[0]["bytes"] == 0 and storage[0]["offset"] is None,
                "BSS_STORAGE", obj)
        dump = independent.objinfo(corpus.DEFAULT_TOOLS / "llvm-readobj.exe", trial.delivery,
                                   obj, layout)
        write_new(root / "storage.json", pretty({"file": obj, "layout": layout, "llvm": dump}))
        reference = independent.check(root, trial.anchor, trial.value, trial.bundle_hash)
        write_new(root / "independent.json", pretty(reference))
        result["crosscheck"] = reference["totals"]
    write_new(root / "archive.json", pretty(archive.reference()))
    require(code == sources(), "STUDY_CHANGED", "研究脚本或实现发生变化")
    result["end"] = stamp()
    write_new(root / "summary.json", pretty(result))
    print("PASS", root, "bundle", trial.bundle_hash, flush=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path)
    parser.add_argument("--mode", choices=["basic", "full"], default="full")
    args = parser.parse_args()
    target = args.out or (MODULE / "01-研究资料" / (
        "复跑-" + datetime.now(BEIJING).strftime("%Y%m%d-%H%M%S-%f")))
    root = create_dir(target)
    print(root, flush=True)
    try:
        run(root, args.mode)
    except Exception:
        write_new(root / "failure.log", traceback.format_exc().encode("utf-8"))
        raise


if __name__ == "__main__":
    main()

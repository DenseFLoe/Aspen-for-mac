"""复跑整合入口与四件固定内存工件的身份核验。"""
import argparse
from collections import Counter
import csv
import hashlib
import json
from pathlib import Path
import sqlite3
import subprocess
import sys
from urllib.parse import quote
from urllib.request import Request, urlopen

HERE = Path(__file__).resolve().parent
INDEX = json.loads((HERE / "跨库关联索引.json").read_text(encoding="utf-8"))


def search(*command):
    out = subprocess.check_output([sys.executable, "-B", "-X", "utf8", str(HERE / "检索.py"), *command])
    return json.loads(out)


def check_status(result, expected):
    if result["status"] != expected:
        raise RuntimeError(f"expected {expected}: {result['status']}")
    return [row for group in result.get("groups", [result]) for row in group.get("hits", [])]


def git_blob(data):
    return hashlib.sha1(f"blob {len(data)}\0".encode() + data).hexdigest()


def mem_probe(root, online):
    root = root / INDEX["libraries"]["memory"]["path"]
    idx = json.loads((root / "原始资料索引.json").read_text(encoding="utf-8"))
    counts = Counter()
    states = Counter()
    seen = set()
    with (root / "测试工件索引.tsv").open(encoding="utf-8", newline="") as stream:
        for row in csv.DictReader(stream, delimiter="\t"):
            key = (row["dataset"], row["path"])
            assert key not in seen
            seen.add(key)
            counts[row["dataset"], row["artifact"]] += 1
            states[row["verification"]] += 1
    for name, ds in idx["datasets"].items():
        for artifact, n in ds["counts"].items():
            assert counts[name, artifact] == n, (name, artifact, n, counts[name, artifact])
    assert len(seen) == 4911
    pinned = {
        "X86-BASIC": "https://raw.githubusercontent.com/litmus-tests/litmus-tests-x86/a6dadced36343b9c21f00a173950a23e90068cd0/",
        "HERD-REG": "https://raw.githubusercontent.com/herd/herdtools7/1ca343e16a2038e406d1ac674e7e3a1b722b36c7/",
        "LKMM": "https://raw.githubusercontent.com/torvalds/linux/adc218676eef25575469234709c2d87185ca223a/",
    }
    samples = []
    if online:
        for row in idx["sampled_test_records"]:
            if row["id"] not in {"TX-SB", "TX-SBF", "TH-A001-E", "TL-MPR"}:
                continue
            url = pinned[row["dataset"]] + quote(row["path"])
            with urlopen(Request(url, headers={"User-Agent": "J2-R2-evidence-replay"}), timeout=30) as stream:
                data = stream.read(64 * 1024 + 1)
            assert len(data) <= 64 * 1024
            sha = hashlib.sha256(data).hexdigest()
            assert sha == row["sha256"] and git_blob(data) == row["git_blob_sha1"]
            has_observation = any(line.startswith(b"Observation ") for line in data.splitlines())
            assert has_observation == (row["kind"] == "upstream_model_expected")
            changed = data[:-1] + bytes([data[-1] ^ 1])
            assert git_blob(changed) != row["git_blob_sha1"]
            samples.append({"id": row["id"], "url": url, "sha256": sha, "git_blob": git_blob(data),
                            "observation_line": has_observation, "mutation_rejected": True})
        assert len(samples) == 4
    return {"dataset_counts": {name: value["counts"] for name, value in idx["datasets"].items()},
            "verification_states": states, "refetched_samples": samples}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=HERE.parent)
    parser.add_argument("--cpu", type=Path, required=True)
    parser.add_argument("--windows", type=Path, required=True)
    parser.add_argument("--recheck-originals", action="store_true")
    args = parser.parse_args()
    queries = []

    def case(expected, *cmd):
        value = search(*cmd)
        rows = check_status(value, expected)
        queries.append({"command": list(cmd), "status": expected, "hits": len(rows),
                        "ids": [row.get("id", row.get("token", row.get("code", row.get("vector")))) for row in rows]})
        return rows

    assert all(item["entry"].startswith(INDEX["repository"]) for item in search("list"))
    assert {r["id"] for r in case("match", "topic", "hidden length")} == {"aspen-abi"}
    assert "divide" in {r["id"] for r in case("match", "topic", "C02", "--module", "2.1")}
    assert "trace" in {r["id"] for r in case("match", "topic", "C10")}
    case("no_match", "topic", "DefinitelyMissingJ2Symbol_12")
    case("no_match", "topic", "C02", "--module", "2.2")
    for library, term, kind, expected in [
        ("memory", "ISA-09", "knowledge", "match"), ("memory", "R2-G10", "gap", "match"),
        ("memory", "TX-SBF", "case", "match"), ("memory", "R2-G99", "gap", "no_match"),
        ("windows", "tls-preserve-read", "knowledge", "match"), ("aspen", "ABI02", "knowledge", "match"),
        ("aspen", "API06", "knowledge", "match"), ("aspen", "A19", "source", "match"),
        ("math", "F04", "knowledge", "match"), ("math", "F99", "knowledge", "no_match"),
        ("math", "Q08", "gap", "match"), ("cpu", "intel1.pdf", "source", "match"),
    ]:
        case(expected, "find", term, "--exact", "--library", library, "--kind", kind, "--root", str(args.root))
    bad_root = args.root / "J2-probe-missing-path"
    case("missing_material", "find", "ISA-09", "--library", "memory", "--kind", "knowledge",
         "--exact", "--root", str(bad_root))

    cpu = ("--db", str(args.cpu))
    win = ("--db", str(args.windows))
    assert {r["vector"] for r in case("match", "cpu", "DIV", "--kind", "manual", *cpu)} >= {"#DE"}
    assert len(case("match", "cpu", "VADDPS", "--kind", "encoding", *cpu)) == 11
    for mode, expected in [("32", "match"), ("64", "no_match")]:
        case(expected, "cpu", "BOUND_R16_M1616", "--kind", "observation", "--mode", mode, "--vendor", "AMD", *cpu)
    jmp, = case("match", "cpu", "JMP_REL16", "--kind", "iced", *cpu)
    bits = json.loads(jmp["vendor_decoder"])
    assert bits["amd64"] is True and bits["intel64"] is False
    case("no_match", "cpu", "J2NeverDeclaredR2Probe", "--kind", "encoding", *cpu)
    tokens = {r["token"] for r in case("match", "windows", "ReadFile", "--kind", "declaration", *win)}
    assert tokens == {"060007a6", "060007a7"}, tokens
    case("no_match", "windows", "ReadFile", "--kind", "declaration", "--source", "false-edition", *win)
    case("match", "windows", "NF:fileapi.ReadFile", "--kind", "document", *win)
    rows = case("match", "windows", "E_ACCESSDENIED", "--kind", "error", *win)
    assert len(rows) == 4 and {r["value"] for r in rows} == {"0x80070005", "0x80000009"}
    case("match", "windows", "tls-last-error-thread", "--kind", "observation", *win)
    case("no_match", "windows", "TlsGetValue2", "--kind", "observation", *win)
    case("no_match", "windows", "async-iocp-cancel", "--kind", "observation", *win)
    case("identity_mismatch", "cpu", "DIV", "--kind", "manual", "--db", str(args.windows))

    for db in (args.cpu, args.windows):
        with sqlite3.connect(db.resolve().as_uri() + "?mode=ro", uri=True) as connection:
            connection.execute("PRAGMA cache_size=-8192")
            assert connection.execute("PRAGMA quick_check").fetchone() == ("ok",)

    memory = mem_probe(args.root, args.recheck_originals)
    print(json.dumps({"baseline": INDEX["baseline"], "queries": queries, "memory": memory,
                      "scope": "资料检索、SQLite 结构与固定上游工件身份；无目标执行"},
                     ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()

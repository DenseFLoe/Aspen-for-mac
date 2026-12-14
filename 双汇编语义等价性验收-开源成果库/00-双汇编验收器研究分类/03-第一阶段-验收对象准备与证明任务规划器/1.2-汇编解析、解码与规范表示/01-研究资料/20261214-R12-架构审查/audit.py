"""仅供 2026-12-14 专项审查复读。使用已有本地档案，不是接收器，不给输入签发裁定。
从本目录执行 python -B -X utf8 audit.py。stdout 为 JSON，进度发往 stderr。
"""
import csv
import gzip
import hashlib
import json
from pathlib import Path
from collections import Counter
import struct
import subprocess
import sys

here = Path(__file__).resolve().parent
module = here.parents[1]
library = module.parents[2]
project = library.parent
static = project / "第一阶段机器码静态一致性验收器研究"
verifier = project / "逐文件逆向重建工具/静态验收"
a = here.parent / "20261213-R12-01"
b = here.parent / "20261213-R12-02"


def need(test, where):
    if not test:
        raise ValueError(str(where))


def sha(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def read(path):
    return json.loads(path.read_bytes())


def rows(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        yield from csv.DictReader(stream)


def lines(path):
    with path.open(encoding="utf-8") as stream:
        for line in stream:
            yield json.loads(line)


def delivery(root):
    files = {p.relative_to(root).as_posix(): sha(p) for p in root.rglob("*") if p.is_file()}
    raw = json.dumps(files, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode()
    return hashlib.sha256(raw).hexdigest(), files


def rerun():
    out = {}
    prior = {e["case"]: e for e in rows(static / "round2/evidence/items.csv")}
    for row in rows(static / "results/item.csv"):
        name = row["case"]
        old = static / f"logs/raw/item_{name}.out"
        second = static / f"round2/runs/aspen-{name}/stdout.txt"
        ref = read(old)
        need(read(second) == ref and sha(second) == prior[name]["out_sha256"], name)
        args = read(old.with_suffix(".json"))["cmd"][5:]
        need(args[0] == "item" and args[1::2] == [
            "--original", "--sha256", "--delivery", "--delivery-sha256", "--assembler",
            "--product", "--original-path"], name)
        file, tree = static / args[2], static / args[6]
        need(file.resolve().is_relative_to(static / "artifacts") and
             tree.resolve() == static / "lab/deliveries" / name, name)
        tree_hash, files = delivery(tree)
        need(sha(file) == row["original"] and tree_hash == row["delivery"], name)
        if ref["status"] == "pass":
            need(files == ref["verified_artifacts_sha256"] and ref["delivery_sha256"] == tree_hash, name)
        run = subprocess.run([sys.executable, "-B", "-X", "utf8", str(verifier / "verify.py"), *args],
                             cwd=static, capture_output=True, timeout=45, check=False)
        current = json.loads(run.stdout)
        need(run.returncode == int(row["rc"]) and current == ref, (name, current.get("status")))
        m = next((x["metrics"] for x in ref["checks"] if x["scope"].startswith("native PE")), {})
        out[name] = dict(original=row["original"], tree=tree_hash, report=sha(old),
                         repeat_report=sha(second), current_stdout=hashlib.sha256(run.stdout).hexdigest(),
                         json_equal=True, rc=run.returncode, status=current["status"],
                         components=[x["status"] for x in ref["checks"]], basis=ref.get("basis"),
                         profile=m.get("profile"), findings=row["findings"])
        if len(out) % 10 == 0:
            print("checked", len(out), file=sys.stderr, flush=True)
    need(set(out) == set(prior), "static cases")
    return out


def overlap(reports):
    observed = {x["id"]: x for x in read(a / "round1.json")}
    tally = Counter()
    same_text_different_file = 0
    seen = set()
    for row in rows(static / "results/matrix.csv"):
        key = row["case"]
        old = observed[key]
        for side, h in [("lhs", "shaA"), ("rhs", "shaB")]:
            need(row[side] == old[side] and sha(static / "artifacts" / row[side]) == row[h], key)
        need(old["whole_equal"] == (row["shaA"] == row["shaB"]), key)
        same_text_different_file += bool(old.get("text_equal") and not old["whole_equal"])
        seen.add(key)
        if key in reports:
            item = reports[key]
            need(item["original"] == row["shaA"], key)
            tag = old["status"] + "/text=" + str(old.get("text_equal"))
            tally[item["status"] + "/" + tag] += 1
            item["R12_01"] = tag
    need(seen == set(observed), "matrix")
    return dict(total=len(seen), text_same_file_diff=same_text_different_file, matched=tally)


def witness(reports):
    out = {}
    for row in rows(static / "results/witness.csv"):
        name = row["case"]
        left = static / ("artifacts/demo" + name[3:5] + ".dll")
        right = static / f"artifacts/witness/{name}.dll"
        need(sha(left) == row["original"] and sha(right) == row["emitted"], name)
        equal = left.read_bytes() == right.read_bytes()
        need(equal == (int(row["cmp_rc"]) == 0), name)
        out[name] = [equal, reports[name]["status"]]
    return out


def branch_control():
    # 手工复算仅限 demo64.dll 的已知短分支。两个错误值均为内存中假设的下游记录。
    pe = (static / "artifacts/demo64.dll").read_bytes()
    nt = struct.unpack_from("<I", pe, 60)[0]
    sec = nt + 24 + struct.unpack_from("<H", pe, nt + 20)[0]
    size, base, _, start = struct.unpack_from("<IIII", pe, sec + 8)
    code = pe[start:start + size]
    need(code[8:10] == bytes.fromhex("7503"), "fixture changed")
    delta = int.from_bytes(code[9:10], "little", signed=True)
    actual = base + 8 + 2 + delta
    ix = (static / "lab/deliveries/dll64_equal/native-asm/section-1.ix").read_text().splitlines()
    att = (static / "lab/deliveries/zig64_equal/native-asm/section-1.s").read_text().splitlines()
    need(int(ix[2].split(":")[-1], 16) == actual == int(ix[4].split()[0], 16)
         and att[2:] == ["jne .Lend", "addl $5,%eax", ".Lend:", "ret"], "branch")
    reports = [read(static / f"logs/raw/item_{key}_equal.out") for key in ["dll64", "zig64"]]
    need(all(x["status"] == "pass" for x in reports), "fixture")
    metrics = [x["checks"][0]["metrics"] for x in reports]
    return dict(section_file_offset=start, section_rva=hex(base), code=code.hex(),
                next_ip_target=hex(actual), wrong_current_ip_target=hex(base + 8 + delta),
                wrong_fallthrough_as_target=hex(base + 10), ix=ix, att=att,
                receipt_metric_keys=[sorted(x) for x in metrics])


def downstream(reports):
    approved = {x["original"] for x in reports.values() if x["status"] == "pass"}
    result = Counter()
    refs = {}
    for pair in read(b / "pass02/pairs.json")["pairs"]:
        result["pairs_" + pair["status"]] += 1
        result["candidate_with_different_code"] += pair["status"] == "CANDIDATE" and not pair["code_equal"]
        need(pair["semantic_verdict"] is None, pair["id"])
        for side in pair["sides"]:
            key = pair["id"] + "-" + side["side"]
            p = b / f"pass02/records/{key}.json"
            record = read(p)
            f = b / "bridge01/bundle" / record["file"]
            need(sha(p) == side["packet"] and sha(f) == record["identity"]["object"]["sha256"], key)
            result["same_as_static_pass"] += sha(f) in approved
            result["side_" + record["status"]] += 1
            raw = f.read_bytes()
            for row in record["rows"]:
                xy = row["coordinate"]
                off, n = xy["file_offset"], xy["length"]
                need(raw[off:off+n].hex() == row["bytes"] == row["origin"]["listing"]["hex"], key)
                result["side_" + record["status"] + "_row_" + row["status"]] += 1
    for item in read(b / "hand15a/pairs.json"):
        if item["raw_code_equal"] and not item["ref_projection_equal"]:
            refs[item["id"]] = item
    positions = []
    for sample in read(b / "fault01/historical.json"):
        f = a / f"pairs/{sample['bits']}_replacement_root/A.object"
        need(sha(f) == sample["object"], f)
        raw = f.read_bytes()
        positions.append([sample["bits"], raw[512:517].hex(), raw[517:522].hex(), sha(f)])
    groups = Counter()
    for group in lines(b / "peerjoin01/groups.jsonl"):
        groups.update(group["counts"])
    splits = [x["file_offsets"] for x in lines(b / "stmt01/split.jsonl") if x["original"] == "9bdfe0"]
    lock = sum(x["linked"].startswith("f0") and len(x["raw_listing_lines"]) == 2
               for x in lines(b / "site02/both-lines.jsonl"))
    issues = [x for x in lines(b / "site02/exceptions.jsonl") if "field_geometry" in x["issues"]]
    need(len(issues) == groups["geometry_disputes"] and lock == groups["split_lock"], "peerjoin")
    shapes = Counter()
    with gzip.open(b / "site02/result.gz") as stream:
        for line in stream:
            item = json.loads(line)
            if "field_geometry" in item["result"]["issues"]:
                slots = [tool["fields"]["disp"] for when in ("pre", "post") for tool in item[when]]
                shapes[json.dumps(slots)] += 1
    need(sum(shapes.values()) == len(issues), "raw geometry count")
    return dict(packets=result, same_code_different_refs=refs, repeated_spans=positions, shapes=shapes,
                public_groups=groups, fstsw=splits, lock=lock, disputed=len(issues), example=issues[0])


def main():
    files = ["verify.py", "native_asm.py", "native_ix.py", "native_sites.py", "coverage_table.py",
             "coff.py", "README.md", "requirements.txt"]
    hashes = {k: sha(verifier / k) for k in files}
    for k in files:
        need(hashes[k] == sha(static / "snapshot/tools/reverse_acceptance" / k), k)
    reports = rerun()
    result = dict(source=hashes, identity=read(static/"logs/raw/item_dll64_equal.out")["verifier"],
                  source_files={p.relative_to(project).as_posix(): sha(p) for p in [
                      project/"docs/static-acceptance.md", static/"results/item.csv", static/"results/matrix.csv",
                      static/"results/witness.csv", static/"round2/evidence/items.csv", a/"清单.json", b/"清单.json",
                      a/"round1.json", b/"pass02/pairs.json", b/"peerjoin01/groups.jsonl", b/"site02/exceptions.jsonl",
                      b/"site02/result.gz",
                      b/"stmt01/split.jsonl", b/"site02/both-lines.jsonl", b/"hand15a/pairs.json", b/"fault01/historical.json",
                      b/"repro01/summary.json", b/"nativeaudit01/summary.json", b/"status4/revision4.json", Path(__file__).resolve()]},
                  counts=Counter(x["status"] for x in reports.values()),
                  component_only=[k for k,x in reports.items() if "pass" in x["components"] and x["status"] != "pass"],
                  overlap=overlap(reports), witness=witness(reports), control=branch_control(),
                  downstream=downstream(reports), cases=reports)
    print(json.dumps(result, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()

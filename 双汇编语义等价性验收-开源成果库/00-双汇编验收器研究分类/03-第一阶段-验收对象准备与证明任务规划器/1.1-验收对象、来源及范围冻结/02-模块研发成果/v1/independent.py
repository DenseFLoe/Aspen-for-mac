"""Second implementation for evidence review. No imports from the 1.1 producer."""
from __future__ import annotations

import argparse
import hashlib
import io
import json
import os
from pathlib import Path
import re
import subprocess
import zipfile


def must(ok, label):
    if not ok:
        raise ValueError(f"独立核验不符 {label}")


def digest(raw):
    return hashlib.sha256(raw).hexdigest()


def encoded(data):
    return (json.dumps(data, sort_keys=True, separators=(",", ":"), ensure_ascii=False)
            + "\n").encode()


def record(raw):
    return {"size": len(raw), "sha256": digest(raw)}


def inventory(path):
    return {p.relative_to(path).as_posix(): record(p.read_bytes())
            for p in path.rglob("*") if p.is_file()}


def tree(rows):
    return digest(encoded(rows))


def objinfo(exe, root, name, layout):
    run = subprocess.run([str(exe), "--file-headers", "--sections", name],
                         cwd=root, capture_output=True, timeout=30, check=True)
    must(not run.stderr, name)
    result = run.stdout.decode("utf-8").replace("\r\n", "\n")

    def field(what, part=result):
        m = re.search(r"(?m)^\s*" + what + r": (0x[\dA-Fa-f]+|\d+)", part)
        must(m is not None, name + " " + what)
        return int(m.group(1), 0)

    machine = int(re.search(r"Machine: .*?\((0x\w+)\)", result).group(1), 16)
    must(machine == layout["machine"] and field("AddressSize") == layout["mode"], name)
    sections = result.split("  Section {")[1:]
    must(field("SectionCount") == len(sections) == len(layout["sections"]), name)
    if layout["kind"] != "obj":
        must(field("AddressOfEntryPoint") == layout["entry_rva"] and
             field("ImageBase") == layout["image_base"], name)
    for raw, sec in zip(sections, layout["sections"], strict=True):
        position = field("PointerToRawData", raw)
        declared = field("RawDataSize", raw)
        vsize = field("VirtualSize", raw)
        flags = int(re.search(r"Characteristics \[ \((0x\w+)\)", raw).group(1), 16)
        # COFF uninitialised sections may declare storage with no file offset.
        bss = layout["kind"] == "obj" and position == 0 and flags & 0x80
        physical = 0 if bss else declared
        must(sec["header"] == {"pointer_to_raw_data": position, "size_of_raw_data": declared,
                               "virtual_size": vsize}, name + " header")
        must(field("Number", raw) == sec["index"]
             and field("VirtualAddress", raw) == sec["address"]
             and physical == sec["bytes"]
             and sec["offset"] == (position if physical else None)
             and sec["virtual_size"] == (declared if bss else vsize)
             and field("RelocationCount", raw) == sec["relocations"]
             and flags == sec["flags"],
             name + str(sec["index"]))
    return result


def ranges(data, layout):
    cursor = 0
    for span in layout["ranges"]:
        a, b = span["start"], span["end"]
        must(a == cursor < b <= len(data) and digest(data[a:b]) == span["sha256"], "范围")
        cursor = b
    must(cursor == len(data) == layout["size"] and digest(data) == layout["sha256"], "全件")
    return len(layout["ranges"])


def compare(fc, root, left, right, equal):
    run = subprocess.run([str(fc), "/b", str(Path(left)), str(Path(right))],
                         cwd=root, capture_output=True, timeout=30)
    must(run.returncode == (0 if equal else 1), "FC /B " + left + " " + right)
    return {"left": left, "right": right, "rc": run.returncode, "stdout": record(run.stdout)}


def check(root, anchor, delivery_hash, bundle_hash):
    root = Path(root).absolute()
    bundle, replay = root / "bundle", root / "replay"
    tool = (Path(__file__).resolve().parents[6] / "第一阶段机器码静态一致性验收器研究"
            / "bin/llvm-readobj.exe")
    fc = Path(os.environ["SystemRoot"]) / "System32/fc.exe"
    must(digest(tool.read_bytes()) == "9c6b8adcaf1fea2889105e1d97f5b319b7d600f053069baa817ce462b611805a",
         "llvm-readobj")
    results = {"tool_sha256": {p.name: digest(p.read_bytes()) for p in [tool, fc]},
               "fc": [], "llvm_readobj": {}, "cases": {}}
    totals = dict(objects=0, packages=0, members=0, steps=0, spans=0, positions=0, byte_equal=0)

    def read(name):
        return json.loads((bundle / name).read_text(encoding="utf-8"))

    lock, plan = read("lock.json"), read("control/plan.json")
    contract, handoff = read("control/contract.json"), read("handoff.json")
    scope, programs = read("scope.json"), read("programs.json")
    receipt = read("delivery/receipt.json")
    must(anchor == digest((root / "lock.json").read_bytes()) == digest((bundle / "lock.json").read_bytes())
         == receipt["lock_sha256"] == handoff["lock_sha256"], "外部指纹")
    trusted, candidate = inventory(root / "control"), inventory(root / "delivery")
    must(trusted == lock["materials"] == inventory(bundle / "control")
         and tree(trusted) == lock["control_sha256"], "独立清单")
    must(candidate == inventory(bundle / "delivery") == inventory(bundle / "rebuilt"), "重编")
    must(digest(encoded({"type": "directory", "tree_sha256": tree(candidate)}))
         == delivery_hash == handoff["delivery_sha256"], "交付")
    contents = inventory(bundle)
    must(tree(contents) == bundle_hash and contents == inventory(replay), "整包独立复算")
    contents.pop("handoff.json")
    must(contents == handoff["materials"] and handoff["semantic_verdict"] is None, "交接")
    must(handoff["routes"] == {"1.2": [1, 2], "1.6": [2], "2.8": [1, 2], "4.4": [1, 2]}, "接口")
    must(contract == scope["contract"] == lock["contract"] and contract["coverage"] == "whole-file",
         "合同")
    ids = [j["id"] for j in plan["objects"]]
    must(ids and len(set(ids)) == len(ids) and sorted(ids) == sorted(contract["expected"])
         == sorted(lock["targets"]), "目标集")
    for rows in [programs["objects"], scope["objects"], receipt["jobs"]]:
        must([r["id"] for r in rows] == ids, "行序及身份")
    archives = {}
    for spec, obj, limits, job in zip(plan["objects"], programs["objects"], scope["objects"],
                                      receipt["jobs"], strict=True):
        key, origin = spec["id"], spec["original"]
        original = (root / "control/A" / origin["path"]).read_bytes()
        if origin["member"] is not None:
            must(digest(original) == origin["outer_sha256"], key + " 外层")
            with zipfile.ZipFile(io.BytesIO(original)) as pack:
                expected = archives.setdefault(origin["path"], set(pack.namelist()))
                must(len(pack.namelist()) == len(set(pack.namelist())), "ZIP 重复")
                expected.remove(origin["member"])
                original = pack.read(origin["member"])
            totals["members"] += 1
        left, right = obj["A"]["file"], obj["B"]["file"]
        must(original == (bundle / left).read_bytes() and digest(original) == origin["sha256"]
             and origin == limits["origin"] == obj["A"]["identity"], key + " A")
        must(right == "delivery/" + key + "/" + spec["recipe"]["output"], key + " B")
        rebuilt_name = right.replace("delivery/", "rebuilt/", 1)
        product = (bundle / right).read_bytes()
        found = min((pos for pos in range(max(len(original), len(product)))
                     if original[pos:pos+1] != product[pos:pos+1]), default=None)
        must(obj["comparison"] == {"left": record(original), "right": record(product),
             "first": found, "equal": original == product}, key + " 首差")
        results["fc"].append(compare(fc, bundle, left, right, original == product))
        results["fc"].append(compare(fc, bundle, right, rebuilt_name, True))
        for side, name, data in [("A", left, original), ("B", right, product)]:
            layout = limits[side]
            must(layout == obj[side]["layout"] and layout["architecture"] == spec["arch"]
                 and layout["kind"] == spec["kind"], key + side)
            totals["spans"] += ranges(data, layout)
            totals["positions"] += len(data)
            results["llvm_readobj"][name] = objinfo(tool, bundle, name, layout)
            must((bundle / obj[side]["listing"]).read_bytes(), "汇编清单")
        generated = inventory(root / "control/approved" / key)
        must(tree(generated) == spec["approved_tree_sha256"], key + " 审核源码")
        must(job["steps"] == obj["B"]["steps"], "构建凭据")
        for step, planned in zip(job["steps"], lock["targets"][key]["steps"], strict=True):
            toolname = step["tool"]
            must(step["exit"] == 0 and step["argv"] == planned["argv"] and toolname == planned["tool"]
                 and step["tool_sha256"] == lock["runtime"]["executables"][toolname]["sha256"]
                 and step["inputs"] == {n: generated[n] for n in planned["inputs"]}
                 and step["output"] == planned["output"] and planned["output"] not in generated,
                 key + " 命令")
            generated[planned["output"]] = step["artifact"]
            totals["steps"] += 1
        must(generated == job["files"] == inventory(bundle / "delivery" / key), key + " 来源")
        totals["objects"] += 1
        totals["byte_equal"] += int(original == product)
        results["cases"][key] = {"A": record(original), "B": record(product), "first": found}
    must(not any(archives.values()), "遗漏包内成员")
    totals.update(packages=len(archives), delivery_files=len(candidate), bundle_files=len(contents)+1,
                  fc_checks=len(results["fc"]), llvm_checks=len(results["llvm_readobj"]))
    results.update(totals=totals, lock_sha256=anchor, delivery_sha256=delivery_hash,
                   bundle_sha256=bundle_hash)
    return results


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    for name in ["root", "lock-sha256", "delivery-sha256", "bundle-sha256"]:
        cli.add_argument("--" + name, required=True)
    args = cli.parse_args()
    out = check(args.root, args.lock_sha256, args.delivery_sha256, args.bundle_sha256)
    print(json.dumps(out["totals"], indent=2))

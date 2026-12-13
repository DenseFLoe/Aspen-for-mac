"""Paired checks on fresh input copies. No editing the archive or a completed delivery."""
from __future__ import annotations

import copy
import io
import os
import threading
import warnings
import zipfile

import corpus
import freeze11 as f
from formats import identify
from integrity import (Issue, canonical, delivery_pin, descriptor, parse,
                       pretty, put_tree, read_file, read_tree, relative, require, sha,
                       tree_sha, unpack, write_new)
from policy import authority, check_source
from toolchain import describe_original


def updated(files, filename, change):
    obj = parse(files[filename])
    change(obj)
    return {**files, filename: pretty(obj)}


def replace_bytes(data, offset):
    return data[:offset] + bytes([data[offset] ^ 1]) + data[offset + 1:]


def zip_rows(pairs):
    stream = io.BytesIO()
    with warnings.catch_warnings():
        warnings.simplefilter("ignore", category=UserWarning)
        with zipfile.ZipFile(stream, "w") as packet:
            for name, raw in pairs:
                packet.writestr(zipfile.ZipInfo(name), raw)
    return stream.getvalue()


def file_cases(trial, inputs, archive):
    """Each invalid case must hit the named check, not just some exception."""
    rows = []
    control = authority(inputs)
    delivered = read_tree(trial.delivery)
    baseline = f.check_delivery(delivered, control, trial.anchor)

    def expect(label, code, subject, fn, *args):
        if isinstance(subject, dict):
            identity = tree_sha(subject)
        else:
            identity = sha(subject)
        try:
            fn(*args)
        except Issue as e:
            require(e.code == code, "WRONG_REASON", f"{label} {e.code} / {code}")
            rows.append(dict(test=label, expected=code, actual=e.code, exit=e.rc,
                             input_sha256=identity, detail=e.detail, evidence=e.evidence))
            return
        raise AssertionError(f"{label} 未按预期阻断")

    def reject_delivery(label, code, tree):
        expect(label, code, tree, f.check_delivery, tree, control, trial.anchor)

    def reject_control(label, code, tree):
        expect(label, code, tree, authority, tree)

    for name in delivered:
        reject_delivery("omit/" + name, "DELIVERY_SET",
                        {n: d for n, d in delivered.items() if n != name})
    approved = {k + "/" + n for k, v in control.sources.items() for n in v}
    for name, data in delivered.items():
        if name != "receipt.json":
            candidate = {**delivered, name: replace_bytes(data, len(data) // 2)}
            reject_delivery("change/" + name, "SOURCE_CHANGED" if name in approved
                            else "FILE_RECORD", candidate)
    reject_delivery("extra-output", "DELIVERY_SET", {**delivered, "orphan.obj": b"not declared"})
    for k, job in enumerate(baseline["jobs"]):
        for i, step in enumerate(job["steps"]):
            edited = copy.deepcopy(baseline)
            edited["jobs"][k]["steps"][i]["argv"].pop()
            reject_delivery("argv/" + job["id"] + "/" + step["output"], "STEP_RECORD",
                            {**delivered, "receipt.json": pretty(edited)})
    for label, code, fn in [
        ("missing-receipt-row", "RECEIPT_SET", lambda r: r["jobs"].pop()),
        ("repeat-receipt-id", "RECEIPT_ID", lambda r: r["jobs"][1].update(id=r["jobs"][0]["id"])),
        ("changed-receipt-pin", "RECEIPT_LOCK", lambda r: r.update(lock_sha256="0" * 64)),
        ("missing-step", "STEP_COUNT", lambda r: r["jobs"][0]["steps"].pop()),
        ("tool-hash", "STEP_RECORD", lambda r: r["jobs"][0]["steps"][0].update(tool_sha256="0"*64)),
        ("unrecorded-env", "ENVIRONMENT", lambda r: r["environment"].update(EXTRA="1")),
        ("wrong-epoch", "ENVIRONMENT", lambda r: r["environment"].update(SOURCE_DATE_EPOCH="5")),
        ("false-as-zero", "STEP_RECORD", lambda r: r["jobs"][0]["steps"][0].update(exit=False)),
        ("wrong-input", "STEP_RECORD", lambda r: r["jobs"][0]["steps"][0].update(inputs={})),
        ("wrong-product", "PRODUCT_LAYOUT", lambda r: r["jobs"][0]["layout"].update(size=17)),
        ("unknown-claim", "FIELDS", lambda r: r.update(approved=True)),
    ]:
        reject_delivery(label, code, updated(delivered, "receipt.json", fn))

    c, p = "contract.json", "plan.json"
    for label, code, filename, fn in [
        ("empty-contract", "LIST", c, lambda v: v.update(expected=[])),
        ("missing-expected", "CONTRACT_SET", c, lambda v: v["expected"].pop()),
        ("duplicate-expected", "PATH_COLLISION", c, lambda v: v["expected"].append("WIN32")),
        ("narrowed-coverage", "CONTRACT", c, lambda v: v.update(coverage="code-only")),
        ("missing-terms", "LIST", c, lambda v: v.update(terms=[])),
        ("empty-plan", "LIST", p, lambda v: v.update(objects=[])),
        ("missing-plan", "CONTRACT_SET", p, lambda v: v["objects"].pop()),
        ("duplicate-location", "DUPLICATE_LOCATION", p,
         lambda v: v["objects"].append(dict(v["objects"][0], id="alias"))),
        ("unapproved-option", "FIELDS", p, lambda v: v["objects"][0]["recipe"].update(extra="a")),
        ("undeclared-switch", "FORMAT", p, lambda v: v["objects"][0]["recipe"].update(entry="/dll")),
        ("unmodeled-subsystem", "SUBSYSTEM", p,
         lambda v: v["objects"][0]["recipe"].update(subsystem="other")),
        ("unknown-optimizer", "OPTIMIZATION", p,
         lambda v: v["objects"][-1]["recipe"].update(optimization="O99")),
        ("wrong-directory", "PATH", p, lambda v: v["objects"][0]["original"].update(path="../A")),
        ("short-identity", "SHA256", p, lambda v: v["objects"][0]["original"].update(sha256="abcd")),
        ("foreign-machine", "UNSUPPORTED_TARGET", p, lambda v: v["objects"][0].update(arch="other")),
        ("wrong-member", "MEMBER_MISSING", p,
         lambda v: v["objects"][1]["original"].update(member="other/same.obj")),
        ("swapped-member", "ORIGINAL_HASH", p,
         lambda v: v["objects"][1]["original"].update(member="x64/same.obj")),
    ]:
        reject_control(label, code, updated(inputs, filename, fn))
    reject_control("missing-A", "ORIGINAL_MISSING", {k:v for k,v in inputs.items() if k != "A/x86/same.dll"})
    reject_control("unlisted-A", "CONTROL_SET", {**inputs, "A/more.dll": inputs["A/x86/same.dll"]})
    reject_control("same-name-swap", "ORIGINAL_HASH", {**inputs, "A/x86/same.dll": inputs["A/x64/same.dll"]})
    reject_control("extra-source", "CONTROL_SET", {**inputs, "approved/small32/old.c": b"int old;"})
    reject_control("valid-different-source", "SOURCE_APPROVAL",
                   {**inputs, "approved/small32/value.c": b"int entry(void){return 43;}\n"})
    reject_control("missing-approved", "SOURCE_MISSING",
                   {k:v for k,v in inputs.items() if k != "approved/small32/value.c"})
    outer = "A/批次/程序.zip"
    members = unpack(inputs[outer])
    reject_control("repacked-outer", "OUTER_HASH",
                   {**inputs, outer: corpus.zip_bytes(members, b"changed outer")})
    expanded = corpus.zip_bytes({**members, "missed.obj": members["x86/same.obj"]})
    extra = updated(inputs, p, lambda v: [j["original"].update(outer_sha256=sha(expanded))
                                         for j in v["objects"] if j["original"]["member"]])
    reject_control("unlisted-member", "MEMBER_SET", {**extra, outer: expanded})
    for name, code, pairs in [
        ("case-alias", "PATH_COLLISION", [("A", b"a"), ("a", b"b")]),
        ("duplicate", "PATH_COLLISION", [("x", b"a"), ("x", b"b")]),
        ("file-folder", "PATH_COLLISION", [("x", b"a"), ("x/y", b"b")]),
        ("parent", "PATH", [("../x", b"a")]),
        ("reserved", "PATH", [("aux.txt", b"x")]),
        ("directory", "ZIP_ENTRY", [("d/", b"")]),
    ]:
        raw = zip_rows(pairs)
        expect("zip/" + name, code, raw, unpack, raw)
    # ZipInfo on Windows rewrites the separator while writing. Use the actual
    # on-disk spelling in both ZIP header copies to exercise the input check.
    raw = zip_rows([("d/x", b"x")]).replace(b"d/x", b"d\\x")
    expect("zip/backslash", "ZIP_ENTRY", raw, unpack, raw)
    expect("zip/total-size", "ZIP_SIZE", inputs[outer], unpack, inputs[outer], 1)
    expect("zip/incomplete", "ZIP", inputs[outer][:-100], unpack, inputs[outer][:-100])
    for name in ["/file", "x:", "D:/p", "x ", "X.", "one//two", "d/./f", "com1.c", "x:part"]:
        expect("path/" + name, "PATH", name.encode(), relative, name)
    for name, data, code in [
        ("unknown.s", b".text\n.byte 1\n", "ASM_POLICY"),
        ("input.s", b'.text\n.include "other.s"\n', "ASM_POLICY"),
        ("binary.s", b'.text\n.incbin "other.bin"\n', "ASM_POLICY"),
        ("trailing.s", b".text\nret; .byte 0\n", "ASM_POLICY"),
        ("gap.s", b".text\n.long 5\n", "ASM_POLICY"),
        ("data.s", b".data\n.long 1\n", "ASM_EMPTY"),
        ("inline.c", b"int f(void){__asm nop; return 1;}", "C_POLICY"),
        ("macro.c", b"#include <other.h>\n", "C_POLICY"),
        ("external.rc", b'101 RCDATA "outside.dat"', "RC_POLICY"),
    ]:
        expect("policy/" + name, code, data, check_source, name, data)
    for bits in ("32", "64"):
        directive = archive.read(f"lab/deliveries/zig{bits}_directive/native-asm/section-1.s")
        expect("historical-byte-" + bits, "ASM_POLICY", directive, check_source, "x.s", directive)
    for label, raw, code in [("duplicate", b'{"k":1,"k":2}', "DUPLICATE_KEY"),
                             ("float", b'{"k":1.0}', "JSON_NUMBER"),
                             ("nan", b'{"k":NaN}', "JSON_NUMBER"),
                             ("bad-utf8", b'"\xff"', "JSON")]:
        expect("json/" + label, code, raw, parse, raw)
    for label, data, arch, kind, code in [
        ("dll-arch", control.originals["win32"], "x64", "dll", "MACHINE"),
        ("obj-arch", control.originals["object64"], "x86", "obj", "MACHINE"),
        ("dll-as-exe", control.originals["win64"], "x64", "exe", "IMAGE_KIND"),
        ("truncated", control.originals["win64"][:80], "x64", "dll", "PE_SIGNATURE"),
        ("empty", b"", "x86", "dll", "IMAGE_KIND"),
    ]:
        expect("format/" + label, code, data, identify, data, arch, kind)
    listing = "listings/win64.asm"
    job = next(j for j in control.plan["objects"] if j["id"] == "win64")
    bad = {**inputs, listing: inputs[listing] + b" \n"}
    expect("A-listing", "A_LISTING", bad, describe_original, job, authority(bad),
           {"original.dll": control.originals["win64"], "program.asm": inputs[listing]})
    # Synthetic length tables exercise exact limits without allocating a GiB.
    count = {str(i): 1 for i in range(f.MAX_FILES - 1)}
    f.check_capacity({**count, "handoff.json": 1})
    units, rem = divmod(f.BUNDLE_LIMIT, f.FILE_LIMIT)
    full = {str(i): f.FILE_LIMIT for i in range(units)}
    f.check_capacity({**full, "handoff.json": rem})
    f.check_capacity({"programs.json": f.MAX_JSON, "scope.json": f.MAX_JSON})
    for label, sizes, code in [
        ("count-with-marker", {**count, "extra": 1, "handoff.json": 1}, "BUNDLE_COUNT"),
        ("size-with-marker", {**full, "handoff.json": rem + 1}, "BUNDLE_SIZE"),
        ("oversize-output", {"scope.json": f.MAX_JSON + 1}, "JSON_LIMIT"),
        ("oversize-blob", {"payload": f.FILE_LIMIT + 1}, "SIZE_LIMIT"),
    ]:
        expect("limit/" + label, code, canonical(sizes), f.check_capacity, sizes)
    return rows


def _refingerprinted_change(files, key, file, offset):
    """Revise every affected claim. Only a new build can now expose the discrepancy."""
    edited = files.copy()
    report = parse(edited["receipt.json"])
    job = next(x for x in report["jobs"] if x["id"] == key)
    path = key + "/" + file
    data = replace_bytes(edited[path], offset)
    edited[path] = data
    spec = descriptor(data)
    job["files"][file] = spec
    if file.endswith(".exe"):
        job["layout"] = identify(data, "x64", "exe")
    for step in job["steps"]:
        if file in step["inputs"]:
            step["inputs"][file] = spec
        if step["output"] == file:
            step["artifact"] = spec
            if step["tool"] == "llvm-objdump":
                step["stdout"] = spec
    edited["receipt.json"] = pretty(report)
    return edited


def command_cases(trial, inputs, archive):
    base = trial.root / "negative"
    files = read_tree(trial.delivery)
    control = authority(inputs)
    checked = []

    def blocked(name, code, rc=1, *, verb="freeze", **args):
        out = base / (name + "-out")
        if verb in ("freeze", "replay"):
            args = {**trial.submitted(), **args, "out": out}
        elif verb == "pin":
            args["out"] = out
        result = trial.run(name, verb, "REJECTED" if rc == 1 else "UNRESOLVED", rc, code, **args)
        require(not (out / "handoff.json").exists() and result["semantic_verdict"] is None,
                "LEAKED_HANDOFF", name)
        checked.append({"test": name, "reason": result["reason"], "rc": rc})
        return result

    def packed(name, material, reason):
        path = base / (name + ".zip")
        raw = corpus.zip_bytes(material)
        write_new(path, raw)
        identity = dict(type="zip", outer=descriptor(raw), tree_sha256=tree_sha(material))
        value = delivery_pin(identity)
        return blocked(name, reason, delivery=path, delivery_sha256=value)

    blocked("N01-short-lock", "SHA256", lock_sha256=trial.anchor[:12])
    blocked("N02-wrong-lock", "LOCK_HASH", lock_sha256="0" * 64)
    blocked("N03-wrong-tree", "DELIVERY_HASH", delivery_sha256="1" * 64)
    omitted = {k: v for k, v in files.items() if not k.startswith("multiC/")}
    omitted = updated(omitted, "receipt.json",
                      lambda d: d.update(jobs=[j for j in d["jobs"] if j["id"] != "multiC"]))
    miss = packed("N04-shrink-report", omitted, "DELIVERY_SET")
    require(miss["evidence"]["missing"] == sorted(set(files) - set(omitted)),
            "MISSING_DETAIL", "multiC")
    claim = parse(files["receipt.json"])
    job = next(j for j in claim["jobs"] if j["id"] == "fromC")
    flags = next(r for r in job["steps"] if r["tool"] == "lld-link")["argv"]
    flags[flags.index("/subsystem:windows")] = "/subsystem:console"
    packed("N05-subsystem", {**files, "receipt.json": pretty(claim)}, "STEP_RECORD")
    before = parse(read_file(trial.root / "calls/07-measure-zip.json"))["observed"]
    other = base / "other.zip"
    write_new(other, corpus.zip_bytes(files, b"same files, different package"))
    blocked("N06-repack", "DELIVERY_HASH", delivery=other, delivery_sha256=before["delivery_sha256"])

    for bits in ("32", "64"):
        directive = archive.read(f"lab/deliveries/zig{bits}_directive/native-asm/section-1.s")
        target = "win" + bits
        src = f"demo{bits}.s"
        candidate = {**inputs, f"approved/{target}/{src}": directive}
        changed = parse(candidate["plan.json"])
        job = next(x for x in changed["objects"] if x["id"] == target)
        job["approved_tree_sha256"] = tree_sha({**control.sources[target], src: directive})
        candidate["plan.json"] = pretty(changed)
        directory = base / ("byte" + bits)
        put_tree(directory, candidate)
        blocked("N07-byte-" + bits, "ASM_POLICY", 2, verb="pin", control=directory)

    shorter = {n: v for n, v in inputs.items() if not n.startswith("approved/small32/")
               and n != "A/重编/numeric.dll"}
    shorter = updated(shorter, "contract.json", lambda v: v["expected"].remove("small32"))
    shorter = updated(shorter, "plan.json", lambda v: v.update(
        objects=[o for o in v["objects"] if o["id"] != "small32"]))
    small_root = base / "seven"
    put_tree(small_root, shorter)
    new_lock = base / "seven.json"
    seven = trial.run("C01-separate-contract", "pin", "PINNED", control=small_root, out=new_lock)
    require(seven["objects"] == 7 and seven["lock_sha256"] != trial.anchor,
            "SCOPE_SEPARATION", "7 vs 8")
    blocked("N08-shrink-anchor", "LOCK_HASH", control=small_root, lock=new_lock)
    blocked("N09-shrink-under-lock", "LOCK_BINDING", control=small_root)
    changed = updated(inputs, "contract.json", lambda d: d.update(version="2"))
    put_tree(base / "terms", changed)
    blocked("N10-contract", "LOCK_BINDING", control=base / "terms")

    target = files["console64/demo64.exe"]
    pos = target.index(bytes.fromhex("2a783419"))
    changed = _refingerprinted_change(files, "console64", "demo64.exe", pos)
    f.check_delivery(changed, control, trial.anchor)
    result = packed("N11-cold-product", changed, "COLD_REBUILD")
    require("demo64.exe" in result["detail"] and f'"first":{pos}' in result["detail"],
            "DELTA_LOCATION", result["detail"])
    changed = _refingerprinted_change(files, "console64", "demo64.obj", 4)
    f.check_delivery(changed, control, trial.anchor)
    result = packed("N12-cold-intermediate", changed, "COLD_REBUILD")
    require("demo64.obj" in result["detail"], "DELTA_LOCATION", result["detail"])

    # No file is replaced. A concurrently added file must invalidate the last read.
    changing = base / "in-progress"
    put_tree(changing, files)
    name = "N13-late-change"
    started = base / (name + "-out") / "rebuilt"
    stop, written = threading.Event(), threading.Event()

    def writer():
        while not stop.wait(0.025):
            if started.is_dir():
                write_new(changing / "late.txt", b"added after first read\n")
                written.set()
                return

    other_writer = threading.Thread(target=writer)
    other_writer.start()
    try:
        blocked(name, "DELIVERY_CHANGED", delivery=changing)
        require(written.is_set(), "MISSING_TRIGGER", name)
    finally:
        stop.set()
        other_writer.join()

    bundle = read_tree(trial.bundle)
    altered = updated(bundle, "scope.json", lambda d: d["objects"].pop())
    revised = updated(altered, "handoff.json", lambda d: d["materials"].update(
        {"scope.json": descriptor(altered["scope.json"])}))
    put_tree(base / "less", revised)
    blocked("N14-read-pin", "BUNDLE_HASH", verb="read", bundle=base / "less",
            bundle_sha256=trial.bundle_hash, consumer="4.4")
    blocked("N15-read-rehashed", "HANDOFF_BINDING", verb="read", bundle=base / "less",
            bundle_sha256=tree_sha(revised), consumer="1.6")
    blocked("N16-same-root", "OVERLAP", delivery=trial.control)
    lock = parse(read_file(trial.lock))
    lock["runtime"]["executables"]["clang"]["sha256"] = "0" * 64
    write_new(base / "incorrect-tools.json", pretty(lock))
    blocked("N17-runtime", "LOCK_BINDING", lock=base / "incorrect-tools.json",
            lock_sha256=sha(pretty(lock)))
    link_root = base / "hardlinks"
    write_new(link_root / "sample", b"local fixture for link handling")
    os.link(link_root / "sample", link_root / "alias")
    blocked("N18-hardlink", "FILE_TYPE", verb="measure", delivery=link_root)
    blocked("N19-cross-replay", "REPLAY_BINDING", verb="replay", **trial.frozen(),
            delivery=trial.root / "delivery.zip", delivery_sha256=before["delivery_sha256"])
    # A different byte representation of the old receipt must also keep the
    # new marker absent, even when the parsed JSON and identifiers are identical.
    variant = {**bundle, "handoff.json": canonical(parse(bundle["handoff.json"]))}
    put_tree(base / "other-encoding", variant)
    blocked("N20-final-comparison", "REPLAY", verb="replay", bundle=base / "other-encoding",
            bundle_sha256=tree_sha(variant))
    return checked


def run(trial, inputs, archive):
    unit = file_cases(trial, inputs, archive)
    write_new(trial.root / "file-cases.json", pretty(unit))
    cli = command_cases(trial, inputs, archive)
    write_new(trial.root / "cli-cases.json", pretty(cli))
    return {"file_cases": len(unit), "command_cases": len(cli),
            "file_rejected": sum(e["exit"] == 1 for e in unit),
            "file_unresolved": sum(e["exit"] == 2 for e in unit),
            "command_rejected": sum(e["rc"] == 1 for e in cli),
            "command_unresolved": sum(e["rc"] == 2 for e in cli)}

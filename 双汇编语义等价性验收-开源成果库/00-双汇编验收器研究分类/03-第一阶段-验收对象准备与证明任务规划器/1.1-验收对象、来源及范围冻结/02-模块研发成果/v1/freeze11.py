"""1.1 — freeze the comparison inputs. This module never issues an equivalence verdict."""
from __future__ import annotations

import argparse
import sys

from formats import identify
from integrity import (FILE_LIMIT, MAX_FILES, MAX_JSON, Issue, absolute, canonical, catalog,
                       create_dir, delivery_pin,
                       descriptor, difference, exact, fingerprint, parse, pretty,
                       put_tree, read_file, read_tree, require, same_bytes, same_set, same_tree,
                       separate, sha, take_delivery, tree_sha, unpack, write_new)
from policy import authority, generated_names
from toolchain import (DEFAULT_TOOLS, PINS, build, describe_original, environment, identity,
                       original_view, recipe_steps)

ROUTES = {"1.2": [1, 2], "1.6": [2], "2.8": [1, 2], "4.4": [1, 2]}
OUTPUTS = {1: "programs.json", 2: "scope.json"}
BUNDLE_LIMIT = 1024 * 1024**2


def _lock(control, runtime):
    """An independently controlled policy, never reconstructed from the submission."""
    targets = {}
    for job in control.plan["objects"]:
        key = job["id"]
        layout = identify(control.originals[key], job["arch"], job["kind"])
        targets[key] = {"original": job["original"], "layout": layout,
                        "expected_files": sorted([*control.sources[key], *generated_names(job)]),
                        "recipe": job["recipe"],
                        "steps": [{"tool": n, "argv": args, "inputs": ins, "output": out}
                                  for n, args, ins, out, _ in recipe_steps(job)]}
    return pretty({"schema": "freeze11.lock.v1", "batch": control.plan["batch"],
                   "contract": control.contract, "targets": targets,
                   "control_sha256": tree_sha(control.files), "materials": catalog(control.files),
                   "runtime": runtime})


def lock_data(control, tools):
    return _lock(control, identity(tools))


def pin(control_root, output, tools=DEFAULT_TOOLS):
    separate(control_root, output, tools)
    control = authority(read_tree(control_root))
    locked = lock_data(control, tools)
    require(len(locked) <= MAX_JSON, "JSON_LIMIT", "lock.json", 2)
    same_tree(read_tree(control_root), control.files, "CONTROL_CHANGED")
    write_new(output, locked)
    return {"status": "PINNED", "lock_sha256": sha(locked),
            "objects": len(control.originals), "control_sha256": tree_sha(control.files)}


def _load(control_root, lock, anchor, tools):
    raw = read_file(lock)
    require(sha(raw) == fingerprint(anchor), "LOCK_HASH", "外部冻结指纹不符")
    control = authority(read_tree(control_root))
    same_bytes(lock_data(control, tools), raw, "LOCK_BINDING", "control / tools / scope")
    return control, raw


def _reread(control, control_root, locked, lock, tools):
    same_bytes(read_file(lock), locked, "LOCK_CHANGED", "lock")
    same_tree(read_tree(control_root), control.files, "CONTROL_CHANGED")
    same_bytes(lock_data(control, tools), locked, "RUNTIME_CHANGED", "工具链和实施版本")


def measure(delivery):
    files, meta, _ = take_delivery(delivery)
    return {"status": "MEASURED", "files": len(files), "identity": meta,
            "delivery_sha256": delivery_pin(meta)}


def make(control_root, lock, anchor, output, tools=DEFAULT_TOOLS):
    separate(control_root, lock, output, tools)
    control, raw = _load(control_root, lock, anchor, tools)
    build(tools, output, control, anchor)
    _reread(control, control_root, raw, lock, tools)
    result = measure(output)
    result.update(status="BUILT", lock_sha256=anchor, objects=len(control.originals))
    return result


def _job_files(files, key):
    prefix = key + "/"
    return {name[len(prefix):]: data for name, data in files.items() if name.startswith(prefix)}


def check_delivery(files, control, anchor, expected_env=None):
    """Cross-check plan, submitted tree and receipt before invoking a compiler."""
    needed = {"receipt.json"}
    jobs = control.plan["objects"]
    for job in jobs:
        key = job["id"]
        needed.update(key + "/" + n for n in [*control.sources[key], *generated_names(job)])
    same_set(files, needed, "DELIVERY_SET")
    report = parse(files["receipt.json"])
    exact(report, "schema lock_sha256 environment jobs", "receipt")
    require(report["schema"] == "freeze11.delivery.v1" and report["lock_sha256"] == anchor,
            "RECEIPT_LOCK", "receipt.json")
    expected_env = environment() if expected_env is None else expected_env
    require(canonical(report["environment"]) == canonical(expected_env), "ENVIRONMENT", "receipt")
    entries = report["jobs"]
    require(type(entries) is list and len(entries) == len(jobs), "RECEIPT_SET", "jobs")
    for item, job in zip(entries, jobs, strict=True):
        key = job["id"]
        exact(item, "id files steps layout", key)
        require(item["id"] == key, "RECEIPT_ID", key)
        local = _job_files(files, key)
        for name, source in control.sources[key].items():
            same_bytes(local[name], source, "SOURCE_CHANGED", f"{key}/{name}")
        actual = catalog(local)
        require(canonical(item["files"]) == canonical(actual), "FILE_RECORD", key)
        layout = identify(local[job["recipe"]["output"]], job["arch"], job["kind"])
        require(canonical(item["layout"]) == canonical(layout), "PRODUCT_LAYOUT", key)
        steps = list(recipe_steps(job))
        require(type(item["steps"]) is list and len(item["steps"]) == len(steps),
                "STEP_COUNT", key)
        for entry, (name, argv, inputs, output, capture) in zip(item["steps"], steps, strict=True):
            expected = {"tool": name, "tool_sha256": PINS[name], "argv": argv, "exit": 0,
                        "inputs": {n: actual[n] for n in inputs}, "output": output,
                        "artifact": actual[output], "stderr": descriptor(b""),
                        "stdout": actual[output] if capture else descriptor(b"")}
            require(canonical(entry) == canonical(expected), "STEP_RECORD", f"{key}/{output}")
    same_bytes(files["receipt.json"], pretty(report), "RECEIPT_ENCODING", "receipt.json")
    return report


def _outputs(control, views, report, files, anchor, pin_value, delivery_meta):
    programs, scope = [], []
    for job, item in zip(control.plan["objects"], report["jobs"], strict=True):
        key = job["id"]
        prefix = f"delivery/{key}/"
        output = job["recipe"]["output"]
        candidate = files[key + "/" + output]
        a = views[key]
        b = {"file": prefix + output, "listing": prefix + "program.asm",
             "sources": [prefix + n for n in control.sources[key]],
             "files": item["files"], "steps": item["steps"], "layout": item["layout"],
             "rebuild_directory": "rebuilt/" + key, "reproduced": True}
        programs.append({"id": key, "A": a, "B": b,
                         "comparison": difference(control.originals[key], candidate)})
        scope.append({"id": key, "product": job["product"], "version": job["version"],
                      "origin": job["original"], "arch": job["arch"], "kind": job["kind"],
                      "A": a["layout"], "B": b["layout"]})
    common = {"batch": control.plan["batch"], "lock_sha256": anchor,
              "delivery_sha256": pin_value, "contract_sha256": sha(control.files["contract.json"])}
    return {
        "programs.json": pretty({"schema": "freeze11.programs.v1", **common,
                                 "delivery": delivery_meta, "toolchain": "lock.json",
                                 "receipt": "delivery/receipt.json", "objects": programs}),
        "scope.json": pretty({"schema": "freeze11.scope.v1", **common,
                              "contract": control.contract, "objects": scope}),
    }


def check_capacity(lengths):
    """Include the last marker when applying all downstream reader limits."""
    require(len(lengths) <= MAX_FILES, "BUNDLE_COUNT", len(lengths), 2)
    require(sum(lengths.values()) <= BUNDLE_LIMIT, "BUNDLE_SIZE", "整包超限", 2)
    for name, size in lengths.items():
        require(size <= FILE_LIMIT, "SIZE_LIMIT", name, 2)
        if name in {"lock.json", "handoff.json", *OUTPUTS.values()}:
            require(size <= MAX_JSON, "JSON_LIMIT", name, 2)


def _finish(root, control, views, receipt, files, anchor, pin_value, delivery_meta, outer, locked,
            reread, prior):
    """Write the handoff last. A directory left by any interrupted run is not a receipt."""
    inputs = {"lock.json": locked}
    for prefix, source in (("control", control.files), ("delivery", files)):
        inputs.update({prefix + "/" + n: v for n, v in source.items()})
    if outer is not None:
        inputs["delivery.zip"] = outer
    outputs = _outputs(control, views, receipt, files, anchor, pin_value, delivery_meta)
    put_tree(root, inputs | outputs)
    expected = inputs | outputs | {"rebuilt/" + n: v for n, v in files.items()}
    for key, a in views.items():
        expected[a["file"]] = control.originals[key]
        listing = read_file(root / a["listing"])
        require(descriptor(listing) == a["step"]["artifact"], "A_CHANGED", key)
        expected[a["listing"]] = listing
    same_tree(read_tree(root, BUNDLE_LIMIT), expected, "BUNDLE_WRITE")
    reread()
    handoff = {"schema": "freeze11.handoff.v1", "status": "FROZEN", "semantic_verdict": None,
               "lock_sha256": anchor, "delivery_sha256": pin_value, "routes": ROUTES,
               "outputs": [OUTPUTS[1], OUTPUTS[2]], "materials": catalog(expected)}
    manifest = pretty(handoff)
    complete = expected | {"handoff.json": manifest}
    check_capacity({p: len(raw) for p, raw in complete.items()})
    _validate_bundle(complete)
    digest = tree_sha(complete)
    if prior is not None:
        bundle, old_digest, old = prior
        same_tree(complete, old, "REPLAY")
        require(digest == old_digest, "REPLAY_HASH", "证据包")
        same_tree(open_bundle(bundle, old_digest), old, "BUNDLE_CHANGED")
    # Commit only after all comparisons. write_new reopens the marker and checks its hash.
    same_tree(read_tree(root, BUNDLE_LIMIT), expected, "BUNDLE_REREAD")
    write_new(root / "handoff.json", manifest)
    return {"status": "FROZEN", "lock_sha256": anchor, "delivery_sha256": pin_value,
            "bundle_sha256": digest, "objects": len(views), "semantic_verdict": None}


def freeze(control_root, lock, anchor, delivery, pin_value, output, tools=DEFAULT_TOOLS):
    return _freeze(control_root, lock, anchor, delivery, pin_value, output, tools, None)


def _freeze(control_root, lock, anchor, delivery, pin_value, output, tools, prior):
    separate(control_root, lock, delivery, output, tools)
    control, raw = _load(control_root, lock, anchor, tools)
    files, info, outer = take_delivery(delivery)
    require(delivery_pin(info) == fingerprint(pin_value), "DELIVERY_HASH", "交付身份改变")
    report = check_delivery(files, control, anchor)
    root = create_dir(output)
    rebuilt = build(tools, root / "rebuilt", control, anchor)
    fresh = read_tree(root / "rebuilt")
    same_tree(fresh, files, "COLD_REBUILD")
    require(canonical(rebuilt) == canonical(report), "COLD_RECEIPT", "receipt.json")
    views = {job["id"]: original_view(tools, root / "originals", job, control)
             for job in control.plan["objects"]}

    def reread():
        last_files, last, again = take_delivery(delivery)
        require(last == info and outer == again, "DELIVERY_CHANGED", str(delivery))
        same_tree(last_files, files, "DELIVERY_CHANGED")
        _reread(control, control_root, raw, lock, tools)

    return _finish(root, control, views, report, files, anchor, pin_value, info, outer, raw,
                   reread, prior)


def open_bundle(bundle, bundle_sha256):
    contents = read_tree(bundle, BUNDLE_LIMIT)
    require(tree_sha(contents) == fingerprint(bundle_sha256), "BUNDLE_HASH", "外部证据包指纹不符")
    _validate_bundle(contents)
    return contents


def _validate_bundle(contents):
    require("handoff.json" in contents, "NO_HANDOFF", "handoff.json")
    manifest = parse(contents["handoff.json"])
    exact(manifest, "schema status semantic_verdict lock_sha256 delivery_sha256 routes outputs materials",
          "handoff")
    require(manifest["schema"] == "freeze11.handoff.v1" and manifest["status"] == "FROZEN"
            and manifest["semantic_verdict"] is None and canonical(manifest["routes"]) == canonical(ROUTES)
            and manifest["outputs"] == list(OUTPUTS.values()), "HANDOFF", "1.1")
    material = {k: v for k, v in contents.items() if k != "handoff.json"}
    require(canonical(catalog(material)) == canonical(manifest["materials"]), "CATALOG", "handoff")
    for name in (*OUTPUTS.values(), "lock.json", "control/contract.json", "delivery/receipt.json"):
        require(name in material, "HANDOFF_FILE", name)
    require(sha(material["lock.json"]) == manifest["lock_sha256"], "HANDOFF_LOCK", "lock.json")
    _crosscheck(material, manifest)


def _crosscheck(material, manifest):
    """Re-derive both views from the bound inputs, without invoking any build tools."""
    control = authority(_job_files(material, "control"))
    lock = parse(material["lock.json"])
    require(type(lock) is dict and type(lock.get("runtime")) is dict
            and type(lock["runtime"].get("environment")) is dict, "LOCK_FORMAT", "lock.json")
    same_bytes(_lock(control, lock["runtime"]), material["lock.json"], "LOCK_CONTENT", "lock")
    files = _job_files(material, "delivery")
    same_tree(_job_files(material, "rebuilt"), files, "REBUILD_CONTENT")
    info = {"type": "directory", "tree_sha256": tree_sha(files)}
    if "delivery.zip" in material:
        outer = material["delivery.zip"]
        same_tree(unpack(outer), files, "PACKED_CONTENT")
        info.update(type="zip", outer=descriptor(outer))
    anchor, value = manifest["lock_sha256"], manifest["delivery_sha256"]
    require(delivery_pin(info) == value, "HANDOFF_DELIVERY", "delivery")
    report = check_delivery(files, control, anchor, lock["runtime"]["environment"])
    originals = _job_files(material, "originals")
    same_set([p.split("/")[0] for p in originals], control.originals, "ORIGINAL_SET")
    views = {j["id"]: describe_original(j, control, _job_files(originals, j["id"]))
             for j in control.plan["objects"]}
    for n, raw in _outputs(control, views, report, files, anchor, value, info).items():
        same_bytes(material[n], raw, "HANDOFF_BINDING", n)
    same_set((p.split("/")[0] for p in material),
             ["control", "originals", "delivery", "rebuilt", "lock.json", *OUTPUTS.values()]
             + (["delivery.zip"] if "delivery.zip" in material else []), "HANDOFF_SET")


def read(bundle, bundle_sha256, consumer):
    """Integrity only. Consumers must supply the bundle hash retained by the controller."""
    require(consumer in ROUTES, "CONSUMER", consumer)
    files = open_bundle(bundle, bundle_sha256)
    return {"status": "READ", "consumer": consumer, "bundle_sha256": bundle_sha256,
            "outputs": {OUTPUTS[i]: parse(files[OUTPUTS[i]]) for i in ROUTES[consumer]}}


def replay(control_root, lock, anchor, delivery, pin_value, bundle, bundle_sha256, output,
           tools=DEFAULT_TOOLS):
    separate(control_root, lock, delivery, bundle, output, tools)
    old = open_bundle(bundle, bundle_sha256)
    header = parse(old["handoff.json"])
    require(anchor == header["lock_sha256"] and pin_value == header["delivery_sha256"],
            "REPLAY_BINDING", "复验须使用原冻结批次的清单和交付身份")
    result = _freeze(control_root, lock, anchor, delivery, pin_value, output, tools,
                     (bundle, bundle_sha256, old))
    return {**result, "status": "REPLAYED"}


def parser():
    p = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    commands = p.add_subparsers(dest="command", required=True)
    for name in ("pin", "build", "measure", "freeze", "read", "replay"):
        cmd = commands.add_parser(name, allow_abbrev=False)
        if name in {"pin", "build", "freeze", "replay"}:
            cmd.add_argument("--control", type=absolute, required=True, dest="control_root")
            cmd.add_argument("--out", type=absolute, required=True, dest="output")
            cmd.add_argument("--tools", type=absolute, default=DEFAULT_TOOLS)
        if name in {"build", "freeze", "replay"}:
            cmd.add_argument("--lock", type=absolute, required=True)
            cmd.add_argument("--lock-sha256", dest="anchor", required=True)
        if name in {"measure", "freeze", "replay"}:
            cmd.add_argument("--delivery", type=absolute, required=True)
        if name in {"freeze", "replay"}:
            cmd.add_argument("--delivery-sha256", dest="pin_value", required=True)
        if name in {"read", "replay"}:
            cmd.add_argument("--bundle", type=absolute, required=True)
            cmd.add_argument("--bundle-sha256", required=True)
        if name == "read":
            cmd.add_argument("--consumer", choices=ROUTES, required=True)
    return p


def main(argv=None):
    try:
        args = vars(parser().parse_args(argv))
        action = {"pin": pin, "build": make, "measure": measure, "freeze": freeze, "read": read,
                  "replay": replay}[args.pop("command")]
        result = action(**args)
    except Issue as exc:
        result = {"status": "REJECTED" if exc.rc == 1 else "UNRESOLVED", "reason": exc.code,
                  "detail": exc.detail, "semantic_verdict": None}
        if exc.evidence is not None:
            result["evidence"] = exc.evidence
        print(canonical(result).decode(), end="")
        return exc.rc
    except Exception as exc:
        print(canonical({"status": "UNRESOLVED", "reason": type(exc).__name__,
                         "detail": str(exc)[:900], "semantic_verdict": None}).decode(), end="")
        return 2
    print(canonical(result).decode(), end="")
    return 0


if __name__ == "__main__":
    sys.exit(main())

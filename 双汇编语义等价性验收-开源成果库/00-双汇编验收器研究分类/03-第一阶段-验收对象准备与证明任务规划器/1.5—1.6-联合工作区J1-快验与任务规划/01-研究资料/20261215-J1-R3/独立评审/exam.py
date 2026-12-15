"""Replay the independently sealed J1 R3 exam, recording every discrepancy."""
from collections import Counter
from copy import deepcopy
from pathlib import Path
import sys
import time

from fixtures import SPEC, build, original_geometry, pin, raw
from native_oracle import natives

HERE = Path(__file__).resolve().parent


def import_subject():
    workspace = HERE.parents[5]
    sources = HERE.parents[2] / "02-研发成果" / "J1-R3"
    sys.path[:0] = [str(sources), str(workspace / ".r3-retest" / "deps")]
    import j1r3
    return j1r3


def coverage(scope, value):
    actual = Counter()
    missing_parents = set()
    expected = original_geometry(scope)
    parents = {f"{side}/{item['id']}" for side, data in scope["sides"].items()
               if data is not None for item in data["regions"]}
    references = Counter()
    for key, parent in value["parents"].items():
        if key not in parents:
            missing_parents.add(key)
        for task_id in parent["children"]:
            references[task_id] += 1
            child = value["tasks"].get(task_id)
            if child is None:
                continue
            if (f"{child['side']}/{parent['id']}" != key or child["region"] != key
                    or not parent["start"] <= child["start"] < child["end"] <= parent["end"]):
                missing_parents.add(key)
            for offset in range(child["start"], child["end"]):
                actual[child["side"], parent["id"], offset] += 1
    expected_unscoped = {f"@{side}/whole" for side, data in scope["sides"].items() if data is None}
    actual_unscoped = set(value["tasks"]) - references.keys()
    return dict(expected=len(expected), covered=len(expected & actual.keys()),
                missing=sorted(expected - actual.keys()), extra=sorted(actual.keys() - expected),
                duplicate=sorted(k for k, n in actual.items() if n != 1),
                missing_parents=sorted((parents - value["parents"].keys()) | missing_parents),
                missing_or_overcounted_tasks=sorted((actual_unscoped ^ expected_unscoped)
                    | {k for k, n in references.items() if n != 1 or k not in value["tasks"]}))


def check_case(subject, row):
    k, name, want, statement = row
    scope, facts = build(k)
    scope_raw, facts_raw = raw(scope), None if facts is None else raw(facts)
    inputs = (scope_raw, pin(scope_raw), facts_raw, None if facts_raw is None else pin(facts_raw))
    t = time.perf_counter_ns()
    value = subject.plan(*inputs)
    cost = time.perf_counter_ns() - t
    c = coverage(scope, value)
    routes = {n: r["route"] for n, r in value["tasks"].items()}
    primary = routes.get("a0", "BLOCKED")
    if name in ("interior-hole", "overlap", "out-of-range", "unknown-adjacent"):
        primary = "BLOCKED" if "BLOCKED" in routes.values() else primary
    errors = []
    if any(v for field, v in c.items() if field not in ("expected", "covered")):
        errors.append("scope-partition")
    if primary != want:
        errors.append("wrong-route")
    if value["authority"] != "none" or value["semantic"] != "UNDECIDED":
        errors.append("authority")
    if len({(h["task"], h["to"]) for h in value["handoffs"]}) != len(value["handoffs"]):
        errors.append("duplicate-handoff")
    if {h["task"] for h in value["handoffs"]} != value["tasks"].keys():
        errors.append("task-missing-handoff")
    for check in value["fast_checks"]:
        if check["route"] == "BLOCKED" and any(
                routes.get(check["pair"][side]) == "FAST_REVIEW" for side in "AB"):
            errors.append("blocked-pair-member-fast")
    if name in ("shared-parallel", "unknown-target", "cycles", "all-cause-paths"):
        if value["edges"] != facts["edges"]:
            errors.append("edge-loss")
    if name == "shared-parallel" and any(r != "PROOF" for r in routes.values()):
        errors.append("graph-misrouting")
    if name in ("unknown-target", "cycles", "all-cause-paths"):
        affected = {"unknown-target":{"a0","a1"}, "cycles":{"a0","a1","a2","a3"},
                    "all-cause-paths":{"a0","a1","a2"}}[name]
        if any(routes.get(n) != "BLOCKED" for n in affected):
            errors.append("blocked-closure")
    if name == "cycles" and value["cycles"] != [["a0", "a1"], ["a2"]]:
        errors.append("cycle-scc")
    if name == "all-cause-paths":
        links = {r["source"]["id"] for r in value["tasks"]["a0"]["reasons"]
                 if r["code"] == "blocked-dependency"}
        if links != {"parent-1", "parent-2"}:
            errors.append("lost-root-path")
    if name == "same-bytes-two-positions":
        if len(value["fast_checks"]) != 2 or list(routes.values()).count("FAST_REVIEW") != 4:
            errors.append("merged-positions")
    if name == "tail-hole" and not any(r["start"] == 0x4005 and r["end"] == 0x4006
                                     and r["route"] == "BLOCKED"
                                     for r in value["tasks"].values()):
        errors.append("tail-disappeared")
    if name == "unknown-adjacent" and routes.get("a0-end") != "BLOCKED":
        errors.append("unknown-adjacent-disappeared")
    keys = [h["binding"] for h in value["handoffs"]]
    if len(keys) != len(set(keys)):
        errors.append("binding-reused")
    return dict(case=k, name=name, expected=want, observed=primary, explanation=statement,
                elapsed_ns=cost, input={"scope": scope, "facts": facts,
                "scope_sha256": inputs[1], "facts_sha256": inputs[3]},
                covered=c, routes=routes, errors=errors, output=value)


def check_receipt(subject, row):
    key, name, expected, statement = row
    scope, facts = build("S21")
    scope_raw, facts_raw = raw(scope), raw(facts)
    value = subject.plan(scope_raw, pin(scope_raw), facts_raw, pin(facts_raw))
    receipts = [dict(h, state="RECEIVED") for h in value["handoffs"]]
    first, second = receipts[:2]
    if name == "duplicate-receipt":
        receipts[0] = dict(second)
    if name == "swapped-receipt":
        first["binding"], second["binding"] = second["binding"], first["binding"]
    if name == "partial-receipt":
        receipts.pop(0)
    if name == "receipt-state":
        first["state"] = "PROVED"
    result = subject.reconcile(value, receipts)
    observed = ("REJECT" if result["invalid"] or result["duplicates"]
                else "OPEN" if result["pending"] else "RECEIVED")
    errors = []
    if observed != expected:
        errors.append("wrong-receipt-result")
    if result["semantic"] != "UNDECIDED" or result["authority"] != "none":
        errors.append("authority")
    if name == "partial-receipt" and result["pending"] != [value["handoffs"][0]]:
        errors.append("wrong-pending")
    if {h["task"] for h in value["handoffs"]} != value["tasks"].keys():
        errors.append("handoff-omission")
    if name == "positive-handoffs" and result["accepted"] != value["handoffs"]:
        errors.append("receipt-omission")
    return dict(case=key, name=name, expected=expected, observed=observed, explanation=statement,
                errors=errors, receipts=receipts, result=result)


def run(dest, pilot):
    dest.mkdir(exist_ok=False)
    subject = import_subject()
    source = Path(subject.__file__)
    code_hash = pin(source.read_bytes())
    native = natives()
    (dest / "native.json").write_bytes(raw(native) + b"\n")
    rows = []
    with (dest / "observations.jsonl").open("xb") as log:
        log.write(raw(dict(candidate=code_hash, seal=pin((HERE / "sealed.json").read_bytes()),
                           python=sys.version, pilot=pilot)) + b"\n")
        for i, case in enumerate(SPEC["cases"]):
            if pilot and i not in (0, 2, 16, 23, 35):
                continue
            row = check_case(subject, case) if i < 31 else check_receipt(subject, case)
            log.write(raw(row) + b"\n")
            log.flush()
            rows.append(row)
    if pin(source.read_bytes()) != code_hash:
        raise RuntimeError("candidate changed during test")
    coverage_rows = [row for row in rows if "covered" in row]
    counts = dict(candidate=code_hash, cases=len(rows), failures={row["case"]: row["errors"]
                  for row in rows if row["errors"]},
                  routes=dict(Counter(f"{row['expected']}/{row['observed']}" for row in rows)),
                  scope_expected=sum(row["covered"]["expected"] for row in coverage_rows),
                  scope_covered=sum(row["covered"]["covered"] for row in coverage_rows),
                  task_count=sum(len(row["routes"]) for row in coverage_rows),
                  task_omissions=sum(len(row["covered"]["missing_or_overcounted_tasks"])
                                     for row in coverage_rows),
                  receipt_or_coverage_failures=sum(any("handoff" in e or "scope" in e
                                                      for e in row["errors"]) for row in rows),
                  timed_case_ns=sum(row["elapsed_ns"] for row in coverage_rows),
                  native_calls=sum(row["native_calls"] for row in native),
                  native_pass=all(row["pass"] for row in native))
    (dest / "summary.json").write_bytes(raw(counts) + b"\n")
    print(counts)
    return not counts["failures"] and counts["native_pass"]


if __name__ == "__main__":
    raise SystemExit(0 if run(Path(sys.argv[1]), sys.argv[2] == "pilot") else 1)

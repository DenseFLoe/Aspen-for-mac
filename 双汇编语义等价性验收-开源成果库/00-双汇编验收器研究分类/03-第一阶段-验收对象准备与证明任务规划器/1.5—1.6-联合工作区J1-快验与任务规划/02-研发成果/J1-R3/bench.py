"""Bounded scaling trial over deterministic synthetic upstream packages."""
import argparse
from pathlib import Path
import time

from j1r3 import canon, plan, reconcile, sha


def make_case(n):
    scope = dict(object="synthetic-scale", version="1", contract="scale",
                 sides={s: dict(image=sha(s.encode()), regions=[
                     dict(id="text", start=0, end=n, entry="main", context="synthetic")
                 ]) for s in "AB"})
    scope_raw = canon(scope)
    scope_pin = sha(scope_raw)
    bundle = dict(scope=scope_pin, regions=[], pairs=[], edges=[])
    for s in "AB":
        parts = []
        for i in range(n):
            key = f"{s}{i}"
            needs = {"program": [], "premise": []}
            part = dict(id=key, start=i, end=i + 1, state="KNOWN",
                        ref=f"synthetic:{key}", edge_ids=needs)
            for kind, target in (("program", i - 1), ("premise", i // 2)):
                if i == 0:
                    continue
                edge_id = f"{kind}-{i}"
                needs[kind].append(edge_id)
                bundle["edges"].append(dict(id=edge_id, kind=kind, source=key,
                                            target=f"{s}{target}", ref=part["ref"]))
            parts.append(part)
        bundle["regions"].append(dict(side=s, id="text", parts=parts))
    facts = canon(bundle)
    return scope_raw, scope_pin, facts, sha(facts)


def trial(n):
    inp = make_case(n)
    start = time.perf_counter_ns()
    cpu = time.process_time_ns()
    value = plan(*inp)
    planned = time.perf_counter_ns() - start
    receipts = [dict(row, state="RECEIVED") for row in value["handoffs"]]
    # One dropped receipt and one duplicated occurrence among the remaining rows.
    dropped = receipts.pop()
    receipts.append(receipts[0])
    checked = reconcile(value, receipts)
    if len(checked["pending"]) != 2 or len(checked["duplicates"]) != 1:
        raise RuntimeError("receipt reconciliation")
    for side in "AB":
        ids = value["parents"][side + "/text"]["children"]
        if ids != [f"{side}{i}" for i in range(n)]:
            raise RuntimeError("task omissions, duplicates or reordering")
        for i, key in enumerate(ids):
            task = value["tasks"][key]
            if (task["start"], task["end"], task["route"]) != (i, i + 1, "PROOF"):
                raise RuntimeError("coverage loss or incorrect route")
    return dict(positions=2 * n, edges=len(value["edges"]), registered_bytes=2*n,
                handoffs=len(value["handoffs"]), receipts_accepted=len(checked["accepted"]),
                receipts_pending=len(checked["pending"]), dropped=dropped,
                scope_sha256=inp[1], facts_sha256=inp[3], input_bytes=len(inp[0])+len(inp[2]),
                plan_ns=planned, wall_ns=time.perf_counter_ns()-start,
                process_ns=time.process_time_ns()-cpu)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", type=Path)
    parser.add_argument("--pilot", action="store_true")
    args = parser.parse_args()
    with args.output.open("xb") as output:
        for n in ((16,) if args.pilot else (64, 256, 1024)):
            output.write(canon(trial(n)) + b"\n")
            output.flush()


if __name__ == "__main__":
    main()


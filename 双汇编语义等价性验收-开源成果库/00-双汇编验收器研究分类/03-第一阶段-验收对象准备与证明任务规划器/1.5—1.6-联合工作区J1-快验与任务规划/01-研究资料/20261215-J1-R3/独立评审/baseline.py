"""Unchanged R2 entry, independent R7 common-scope controls."""
from hashlib import sha256
from pathlib import Path
import sys
import time

from fixtures import raw


def run_baseline(pilot=False):
    base = Path(__file__).resolve().parents[3] / "02-研发成果"
    sys.path[:0] = [str(base / "J1-R2"), str(base / "J1-R1")]
    import plan2
    from controls import request

    mov_ecx = {"hex": "89c8", "asm": "mov eax, ecx"}
    mov_edx = {"hex": "89d0", "asm": "mov eax, edx"}
    same, delta = [raw(request(mov_ecx, right)) for right in (mov_ecx, mov_edx)]
    cases = [
        ("win64-same", same, None, "FAST-REVIEW"),
        ("win64-delta", delta, None, "QUESTION"),
        ("context-drift", same, ("address", 8192), "HOLD"),
        ("unknown-loader", same, ("loader", "unknown"), "HOLD"),
        ("absent-source", same, None, "HOLD"),
    ]
    book, payloads = [], {}
    test_rows = cases[:2] if pilot else cases
    for slot, source, mutation, expected_route in test_rows:
        record = plan2.row(slot, source)
        if mutation:
            record["B"][mutation[0]] = mutation[1]
        book.append(record)
        if slot != "absent-source":
            payloads[slot] = source
    book_raw = raw(book)
    start = time.perf_counter_ns()
    result = plan2.plan(book_raw, plan2.sha(book_raw), payloads)
    rows = []
    for k, source, _, expected in test_rows:
        task = result["tasks"][k]
        rows.append({"slot": k, "expected": expected, "observed": task["route"],
                     "pass": expected == task["route"], "source": source.decode("utf-8"),
                     "request_sha256": sha256(source).hexdigest(), "task": task})
    sources = [base / "J1-R2" / "plan2.py", base / "J1-R1" / "joint.py",
               base / "J1-R1" / "audit.py"]
    return dict(results=rows, inputs=book, elapsed_ns=time.perf_counter_ns() - start,
                code={f"{p.parent.name}/{p.name}": sha256(p.read_bytes()).hexdigest() for p in sources},
                scope_note="R2 conditional R7.1 controls. No same-case comparison with R3 geometry.")


if __name__ == "__main__":
    f = Path(sys.argv[1])
    with f.open("xb") as out:
        out.write(raw(run_baseline(sys.argv[2] == "pilot")) + b"\n")

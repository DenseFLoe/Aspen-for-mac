"""Two post-opening controls. They are excluded from the sealed exam totals."""
from copy import deepcopy
from inspect import signature
from pathlib import Path
import sys

from exam import import_subject
from fixtures import build, raw, pin


def run():
    subject = import_subject()
    scope, facts = build("S01")
    cross = dict(id="cross-program", kind="program", source="a0",
                 target="b0", ref="1.3:impossible-cross-binary-edge")
    facts["edges"].append(cross)
    facts["regions"][0]["parts"][0]["edge_ids"]["program"].append(cross["id"])
    scope_raw, facts_raw = raw(scope), raw(facts)
    got = subject.plan(scope_raw, pin(scope_raw), facts_raw, pin(facts_raw))
    first = dict(case="cross-side-program-edge", expected="BLOCKED",
                 observed=got["tasks"]["a0"]["route"], edges=got["edges"],
                 reasons=got["tasks"]["a0"]["reasons"],
                 passed=got["tasks"]["a0"]["route"] == "BLOCKED" and got["edges"] == [cross])

    scope, facts = build("S21")
    scope_raw, facts_raw = raw(scope), raw(facts)
    basis = subject.plan(scope_raw, pin(scope_raw), facts_raw, pin(facts_raw))
    changed = deepcopy(basis)
    changed["tasks"].pop("a3")
    changed["parents"]["A/rA3"]["children"].remove("a3")
    changed["handoffs"] = subject.handoffs(changed)
    forged = [dict(h, state="RECEIVED") for h in changed["handoffs"]]
    before = subject.sha(subject.canon(basis))
    after = subject.sha(subject.canon(changed))
    certified = len(signature(subject.reconcile).parameters) >= 3
    try:
        received = subject.reconcile(changed, forged, before) if certified else subject.reconcile(
            changed, forged)
    except ValueError as err:
        result = str(err)
        accepted = False
    else:
        accepted = not (received["pending"] or received["invalid"] or received["duplicates"])
        result = dict(pending=received["pending"], invalid=received["invalid"],
                      accepted_count=len(received["accepted"]))
    second = dict(case="internal-consistency-does-not-bind-plan", expected="REJECT",
                  observed="ACCEPT" if accepted else "REJECT", detail=result,
                  independently_held_plan=before, substituted_plan=after, passed=not accepted)
    return dict(candidate=pin(Path(subject.__file__).read_bytes()), rows=[first, second])


if __name__ == "__main__":
    result = run()
    with Path(sys.argv[1]).open("xb") as out:
        out.write(raw(result) + b"\n")
    print(result)
    raise SystemExit(0 if all(row["passed"] for row in result["rows"]) else 1)

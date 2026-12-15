"""J1 v1.8 research interface. Pins come from the caller's independent custody."""
from collections import Counter, defaultdict
from pathlib import Path
import re
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent.with_name("J1-R2")))
from plan2 import canon, closure, load, require, sha

LIMIT = 4096
KINDS = ("program", "premise")
STATES = ("KNOWN", "UNKNOWN", "BLOCKED")
TOPICS = {
    "2.1": "bind instruction bytes, mode and upstream mapping at the position",
    "2.2": "resolve address, access permissions and read/write effects",
    "2.3": "resolve program edges, exceptions and unknown exits",
    "2.4": "bind loader, platform and external calls",
    "2.5": "bind entry and legal domain to this side's scope",
    "2.6": "define the requested observations and scope",
    "4.2": "independently check local rule and its evidence",
    "4.3": "reconcile position, dependencies and whole-scope coverage",
}
RECEIVERS = tuple(k for k in TOPICS if k.startswith("2."))
CONTEXT = ("mode", "entry", "context", "loader", "permissions", "platform",
           "observation", "contract")
FACT_FIELDS = set(CONTEXT) | {"bytes", "effects", "ref"}
RULE = "J1.same-pure-bytes/v1"


def name(value):
    return type(value) is str and bool(value.strip()) and len(value) <= 256


def ident(value):
    return type(value) is str and re.fullmatch(r"[A-Za-z0-9_.-]{1,80}", value)


def digest(value):
    return type(value) is str and re.fullmatch(r"[a-f0-9]{64}", value)


def fields(value, required, optional=()):
    return type(value) is dict and set(required) <= value.keys() <= set(required) | set(optional)


def rows(value):
    return type(value) is list and len(value) <= LIMIT


def point(value):
    return type(value) is int and 0 <= value <= 1 << 64


def problem(code, owner, source, recovery):
    return dict(code=code, owner=owner, source=source, recovery=recovery)


def pinned(raw, pin, limit):
    require(type(raw) is bytes and 0 < len(raw) <= limit and digest(pin)
            and sha(raw) == pin, "missing, oversized or mismatched pin")
    return load(raw)


def read_scope(raw, pin):
    value = pinned(raw, pin, 1 << 20)
    require(fields(value, ("object", "version", "contract", "sides"))
            and all(name(value[k]) for k in ("object", "version", "contract"))
            and fields(value["sides"], "AB"), "invalid 1.1 scope")
    regions = {}
    for side, item in value["sides"].items():
        if item is None:
            continue
        require(fields(item, ("image", "regions")) and digest(item["image"])
                and rows(item["regions"]), "invalid 1.1 side")
        previous = {}
        for r in item["regions"]:
            require(fields(r, ("id", "start", "end", "entry", "context"))
                    and ident(r["id"]) and name(r["entry"]) and name(r["context"])
                    and point(r["start"]) and point(r["end"]) and r["start"] < r["end"]
                    and (side, r["id"]) not in regions, "invalid or duplicate 1.1 region")
            regions[side, r["id"]] = dict(r, side=side, image=item["image"])
            previous.setdefault((r["entry"], r["context"]), []).append((r["start"], r["end"]))
        for ranges in previous.values():
            ordered = sorted(ranges)
            require(all(left[1] <= right[0] for left, right in zip(ordered, ordered[1:])),
                    "conflicting 1.1 regions at the same occurrence context")
    return value, regions


def read_facts(raw, pin, scope_pin):
    value = pinned(raw, pin, 2 << 20)
    require(fields(value, ("scope", "regions", "pairs", "edges")) and value["scope"] == scope_pin
            and all(rows(value[k]) for k in ("regions", "pairs", "edges")), "invalid facts bundle")
    claims, ids = {}, set()
    for claim in value["regions"]:
        require(fields(claim, ("side", "id", "parts")) and claim["side"] in ("A", "B")
                and ident(claim["id"]) and rows(claim["parts"]), "invalid region claim")
        key = (claim["side"], claim["id"])
        require(key not in claims, "duplicate region claim")
        claims[key] = claim["parts"]
        for part in claim["parts"]:
            require(fields(part, ("id", "start", "end", "state", "ref"),
                           ("bytes_sha256", "edge_ids", "open"))
                    and ident(part["id"]) and part["id"] not in ids and len(ids) < LIMIT
                    and point(part["start"]) and point(part["end"]) and part["start"] < part["end"]
                    and part["state"] in STATES and name(part["ref"]), "invalid or duplicate part")
            pending = part.get("open", [])
            require(rows(pending) and all(fields(issue, ("code", "owner", "recovery"))
                        and all(name(issue[k]) for k in issue) for issue in pending),
                    "invalid upstream open conditions")
            ids.add(part["id"])
    for pair in value["pairs"]:
        require(fields(pair, ("A", "B", "A_facts", "B_facts"))
                and ident(pair["A"]) and ident(pair["B"]), "invalid pair reference")
    for edge in value["edges"]:
        require(fields(edge, ("id", "kind", "source", "target", "ref"))
                and ident(edge["id"]) and edge["kind"] in KINDS and ident(edge["source"])
                and (edge["target"] is None or ident(edge["target"]))
                and name(edge["ref"]), "invalid dependency reference")
    return claims, value["pairs"], value["edges"]


def register(scope, expected, claims):
    tasks, parents, issues = {}, {}, []
    for side, item in scope["sides"].items():
        if item is None or not item["regions"]:
            key = f"@{side}/whole"
            tasks[key] = dict(side=side, image=None if item is None else item["image"], region=None,
                              start=None, end=None, source="1.1/2", state="UNKNOWN",
                              reasons=[problem("missing-side-scope", "1.1", side,
                                               "freeze this side's complete contract scope")])
    for (side, key), region in expected.items():
        parent_id = f"{side}/{key}"
        parent = parents[parent_id] = dict(region, children=[])
        parts = sorted(claims.get((side, key), ()), key=lambda p: p["start"])
        cursor = region["start"]
        valid = True
        for part in parts:
            if not cursor <= part["start"] < part["end"] <= region["end"]:
                valid = False
                break
            cursor = part["end"]
        if not valid:
            issues.append(dict(code="invalid-split", parent=parent_id, claims=parts))
            parts = []

        def gap(start, end):
            task_id = f"@{side}/{key}/{start}"
            tasks[task_id] = dict(start=start, end=end, state="UNKNOWN", source="1.1/2",
                                  reasons=[problem("range-gap" if valid else "invalid-split",
                                                   "1.6", parent_id,
                                                   "supply the nonoverlapping position claims")])
            parent["children"].append(task_id)

        cursor = region["start"]
        for part in parts:
            if cursor < part["start"]:
                gap(cursor, part["start"])
            task_id = part["id"]
            task = tasks[task_id] = dict(part, source=part["ref"], reasons=[])
            task["reasons"].extend(dict(issue, source=part["ref"])
                                   for issue in part.get("open", []))
            if part["state"] != "KNOWN":
                task["reasons"].append(problem("upstream-" + part["state"].lower(), "1.3",
                                               part["ref"], "read back the upstream resolution"))
            parent["children"].append(task_id)
            cursor = part["end"]
        if cursor < region["end"]:
            gap(cursor, region["end"])
        for task_id in parent["children"]:
            tasks[task_id].update(side=side, region=parent_id, image=region["image"],
                                  entry=region["entry"], context=region["context"])
        if any(task_id.startswith("@") for task_id in parent["children"]):
            for task_id in parent["children"]:
                if tasks[task_id]["state"] == "KNOWN":
                    tasks[task_id]["reasons"].append(problem(
                        "incomplete-parent-partition", "1.6", parent_id,
                        "reconcile the missing part of this independently frozen range"))
    for side in "AB":
        marker = f"@{side}/whole"
        if marker in tasks:
            for task in tasks.values():
                if task["state"] == "KNOWN":
                    task["reasons"].append(problem("missing-counterpart-scope", "1.1", marker,
                                                   "freeze both independent sides before routing"))
    for key in sorted(claims.keys() - expected.keys()):
        issues.append(dict(code="out-of-scope-region", side=key[0], region=key[1], claims=claims[key]))
    return tasks, parents, issues


def link_tasks(tasks, edges, issues):
    graph = {k: [] for k in tasks}
    incoming = defaultdict(list)
    ids = Counter((e["source"], e["kind"], e["id"]) for e in edges)
    recorded = defaultdict(lambda: {k: [] for k in KINDS})
    for edge in edges:
        source, target, kind, edge_id = (edge[k] for k in ("source", "target", "kind", "id"))
        if source not in graph:
            issues.append(dict(code="unknown-edge-source", edge=edge))
            continue
        recorded[source][kind].append(edge_id)
        if target not in graph:
            tasks[source]["reasons"].append(problem("unknown-edge-target", "1.3", edge,
                                                   "resolve this edge to a registered position"))
        elif kind == "program" and tasks[source]["side"] != tasks[target]["side"]:
            tasks[source]["reasons"].append(problem("cross-side-program-edge", "1.3", edge,
                                                   "resolve the program edge within its own side"))
        else:
            graph[source].append(target)
            incoming[target].append(edge)
        if ids[source, kind, edge_id] > 1:
            tasks[source]["reasons"].append(problem("duplicate-edge-occurrence", "1.6", edge,
                                                   "supply a unique ID per occurrence"))
    for k, task in tasks.items():
        if task["state"] != "KNOWN":
            continue
        expected = task.get("edge_ids")
        if not fields(expected, KINDS) or not all(rows(expected[c])
                and all(ident(e) for e in expected[c]) for c in KINDS):
            task["reasons"].append(problem("missing-edge-inventory", "1.3", task["source"],
                                           "freeze both program and premise inventories"))
            continue
        for kind in KINDS:
            want, have = Counter(expected[kind]), Counter(recorded[k][kind])
            if want != have or any(n != 1 for n in want.values()):
                task["reasons"].append(problem("edge-inventory-drift", "1.6",
                    dict(kind=kind, missing=list((want-have).elements()),
                         extra=list((have-want).elements())),
                    "match each declared occurrence to one typed edge"))
    return graph, incoming


def inspect_pair(pair, left, right, contract):
    checked, differences, missing = [], [], []
    for side, task in zip("AB", (left, right)):
        f = pair[side + "_facts"]
        if not fields(f, FACT_FIELDS):
            missing.append(f"{side}/facts")
            continue
        for key in (*CONTEXT, "ref"):
            if not name(f[key]):
                missing.append(f"{side}/{key}")
        for key, expected in (("entry", task["entry"]), ("context", task["context"]),
                              ("contract", contract)):
            if f[key] != expected:
                missing.append(f"{side}/{key}-binding")
        raw = f["bytes"]
        if (type(raw) is not str or not 0 < len(raw) <= 8192
                or not re.fullmatch(r"(?:[0-9a-f]{2})+", raw)
                or len(raw) != 2 * (task["end"] - task["start"])
                or sha(bytes.fromhex(raw)) != task.get("bytes_sha256")):
            missing.append(f"{side}/1.2-byte-binding")
        if not rows(f["effects"]) or not all(name(effect) for effect in f["effects"]):
            missing.append(f"{side}/effects")
        elif f["effects"]:
            differences.append(f"{side}/address-call-or-other-effects")
        if f["mode"] not in ("x86-32", "x86-64"):
            differences.append(f"{side}/mode-outside-rule")
        if f["permissions"] != "RX":
            differences.append(f"{side}/permissions-outside-rule")
        checked.append(f)
    if len(checked) == 2:
        differences += [key for key in ("bytes", *CONTEXT) if checked[0][key] != checked[1][key]]
    return dict(rule=RULE, pair=pair, differences=differences, missing=missing)


def pair_tasks(tasks, pairs, graph, incoming, contract, issues):
    uses = Counter((side, pair[side]) for pair in pairs for side in "AB")
    results, fast = [], set()
    for pair in pairs:
        a, b = pair["A"], pair["B"]
        left, right = tasks.get(a), tasks.get(b)
        if left is None or right is None or left["side"] != "A" or right["side"] != "B":
            results.append(dict(rule=RULE, pair=pair, differences=[], missing=["registered-pair"]))
            issues.append(dict(code="unregistered-pair-position", pair=pair))
            for k, task in ((a, left), (b, right)):
                if task is not None:
                    tasks[k]["reasons"].append(problem("unregistered-pair-position", "1.4", pair,
                                                       "locate both sides in the frozen scope"))
            continue
        if left["state"] != "KNOWN" or right["state"] != "KNOWN":
            results.append(dict(rule=RULE, pair=pair, differences=[], missing=["known-counterpart"]))
            for task in (left, right):
                if task["state"] == "KNOWN":
                    task["reasons"].append(problem("unresolved-counterpart", "1.3", [a, b],
                                                   "resolve the corresponding unknown region"))
            continue
        result = inspect_pair(pair, left, right, contract)
        if uses["A", a] != 1 or uses["B", b] != 1:
            result["differences"].append("ambiguous-or-repeated-candidate")
        if graph[a] or graph[b] or incoming[a] or incoming[b]:
            result["differences"].append("position-has-program-or-premise-edges")
        results.append(result)
        if result["missing"]:
            for task in (left, right):
                task["reasons"].append(problem("unmet-fast-precondition", "1.5", result["missing"],
                                               "rebind facts and review each missing precondition"))
        elif not result["differences"]:
            fast.update((a, b))
    return results, fast


def describe_handoffs(value):
    details = {}
    for key, task in value["tasks"].items():
        details[key] = dict(position={k: task.get(k) for k in
                            ("side", "image", "region", "start", "end", "entry", "context")},
                            contract=value["scope"]["contract"], source=task["source"],
                            edge_rows=[], candidate_rows=[], open=task["reasons"])
    for i, edge in enumerate(value["edges"]):
        if edge["source"] in details:
            details[edge["source"]]["edge_rows"].append(i)
    for i, result in enumerate(value["fast_checks"]):
        for side in "AB":
            key = result["pair"][side]
            if key in details:
                details[key]["candidate_rows"].append(i)
    return details


def handoffs(value):
    records = []
    for key, task in value["tasks"].items():
        targets = {"PROOF": RECEIVERS, "FAST_REVIEW": ("4.2", "4.3"),
                   "BLOCKED": ("4.3",)}[task["route"]]
        detail_pin = sha(canon(value["handoff_details"][key]))
        for target in targets:
            binding = sha(canon([value["schema"], value["basis"], key, target,
                                 value["handoff_topics"][target], detail_pin, task["route"]]))
            records.append(dict(task=key, to=target, binding=binding))
    return records


def plan(scope_raw, scope_pin, facts_raw, facts_pin):
    """Register from 1.1/2 before consuming 1.2/1.3/1.4 facts and candidates."""
    scope, expected = read_scope(scope_raw, scope_pin)
    issues = []
    try:
        claims, pairs, edges = read_facts(facts_raw, facts_pin, scope_pin)
        used_pin = facts_pin
    except (ValueError, RecursionError) as ex:
        claims, pairs, edges = {}, [], []
        used_pin = None
        issues.append(dict(code="unusable-facts-bundle", detail=str(ex)))
    tasks, parents, registration_issues = register(scope, expected, claims)
    issues.extend(registration_issues)
    graph, incoming = link_tasks(tasks, edges, issues)
    checks, fast = pair_tasks(tasks, pairs, graph, incoming, scope["contract"], issues)
    for task in tasks.values():
        if task["reasons"]:
            continue
        if issues:
            task["reasons"].append(problem("unreconciled-input", "1.6", "issues",
                                           "resolve all out-of-scope or inconsistent input"))
    links = closure(graph, [k for k, task in tasks.items() if task["reasons"]])
    for group in links["cycles"]:
        for k in group:
            tasks[k]["reasons"].append(problem("recursive-premise", "2.3/4.3", group,
                                               "obtain an independent composition argument"))
    for target in links["blocked_via"]:
        for edge in incoming[target]:
            tasks[edge["source"]]["reasons"].append(problem("blocked-dependency", "1.6", edge,
                                                           "resolve the linked prerequisite"))
    for check in checks:
        pair = check["pair"]
        if any(pair[side] in links["blocked_via"] for side in "AB"):
            fast.difference_update(pair[side] for side in "AB")
    for key, task in tasks.items():
        if key in links["blocked_via"]:
            task["route"] = "BLOCKED"
        elif key in fast:
            task["route"] = "FAST_REVIEW"
        else:
            task["route"] = "PROOF"
    for check in checks:
        pair = check["pair"]
        routes = {tasks.get(pair[side], {}).get("route", "BLOCKED") for side in "AB"}
        check["route"] = "BLOCKED" if "BLOCKED" in routes else (
            "FAST_REVIEW" if routes == {"FAST_REVIEW"} else "PROOF")
    value = dict(schema="J1/R3/v1", basis=dict(scope=scope_pin, facts=used_pin, rule=RULE),
                 scope=scope, parents=parents, tasks=tasks, edges=edges, cycles=links["cycles"],
                 fast_checks=checks, issues=issues, authority="none", semantic="UNDECIDED")
    value["handoff_topics"] = TOPICS.copy()
    value["handoff_details"] = describe_handoffs(value)
    value["handoffs"] = handoffs(value)
    return value


def reconcile(value, receipts, plan_pin=None):
    """Match acknowledgements. A supplied pin binds a separately stored plan."""
    if plan_pin is not None:
        require(digest(plan_pin) and sha(canon(value)) == plan_pin, "unbound plan")
    require(type(receipts) is list and len(receipts) <= 12 * (LIMIT * 2 + 2), "receipt count")
    require(value["handoffs"] == handoffs(value), "handoff ledger changed")
    expected = {(r["task"], r["to"]): r for r in value["handoffs"]}
    seen, invalid = defaultdict(list), []
    for i, receipt in enumerate(receipts):
        if (not fields(receipt, ("task", "to", "binding", "state"))
                or not name(receipt["task"]) or not name(receipt["to"])):
            invalid.append(i)
            continue
        key = receipt["task"], receipt["to"]
        if key not in expected:
            invalid.append(i)
        else:
            seen[key].append((i, receipt))
    accepted, pending, duplicates = [], [], []
    for key, record in expected.items():
        observed = seen[key]
        if len(observed) > 1:
            duplicates.append(dict(record, rows=[i for i, _ in observed]))
        if len(observed) == 1 and observed[0][1] == dict(record, state="RECEIVED"):
            accepted.append(record)
        else:
            invalid.extend(i for i, _ in observed)
            pending.append(record)
    return dict(accepted=accepted, pending=pending, duplicates=duplicates, invalid=sorted(invalid),
                authority="none", semantic="UNDECIDED")


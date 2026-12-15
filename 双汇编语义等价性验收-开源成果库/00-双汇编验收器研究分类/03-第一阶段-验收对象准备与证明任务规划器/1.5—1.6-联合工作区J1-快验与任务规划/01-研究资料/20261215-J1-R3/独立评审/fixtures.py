"""Build byte-pinned synthetic upstream messages from the independent fixture book."""
from copy import deepcopy
from hashlib import sha256
import json

from native_oracle import sealed

SPEC = sealed()
NATIVE = SPEC["native"]


def raw(value):
    return json.dumps(value, sort_keys=True, ensure_ascii=False,
                      separators=(",", ":")).encode("utf-8")


def pin(data):
    return sha256(data).hexdigest()


def image_binding(case, side):
    return pin((case + "/" + side).encode("ascii"))


def build(case):
    name = next(row[1] for row in SPEC["cases"] if row[0] == case)
    geometry = dict(arithmetic=["89c883c007", "89c883c007"])
    mode, effects = "x86-64", []
    if name == "byte-delta":
        geometry["arithmetic"][1] = NATIVE["arithmetic"]["common_prefix_B"]
    effect_case = {"flags-context": "flags", "pc-relative": "address",
                   "call": "call", "memory": "read"}.get(name)
    if effect_case:
        geometry = {effect_case: [NATIVE[effect_case]["common_fragment"]] * 2}
        effects = [effect_case]
    code_a, code_b = next(iter(geometry.values()))
    scope = dict(object="review-" + case, version="1", contract="review/windows-x64-u32",
                 sides={k: dict(image=image_binding(case, k), regions=[]) for k in "AB"})
    facts = dict(scope=None, regions=[], pairs=[], edges=[])
    parts = {}
    contexts = {}
    paired = {}

    def region(side, number, code, *, context="entry-state", extra=0, state="KNOWN"):
        i = "r" + side + str(number)
        k = side.lower() + str(number)
        start = (0x8000 if side == "B" and name in ("pure-relayout", "pc-relative")
                 else 0x4000) + number * 64
        end = start + len(bytes.fromhex(code))
        scope["sides"][side]["regions"].append(
            dict(id=i, start=start, end=end + extra, entry="entry", context=context))
        row = dict(id=k, start=start, end=end, state=state, ref="1.2:" + k,
                   bytes_sha256=pin(bytes.fromhex(code)), edge_ids={"program": [], "premise": []})
        fact_region = dict(side=side, id=i, parts=[row])
        facts["regions"].append(fact_region)
        parts[k] = row
        contexts[k] = dict(bytes=code, mode=mode, entry="entry", context=context,
                           loader="static-image", permissions="RX", platform="windows-win64",
                           observation="register-result", contract=scope["contract"],
                           effects=effects, ref="1.2/1.6:" + k)
        return fact_region

    def pair(i):
        a, b = f"a{i}", f"b{i}"
        row = dict(A=a, B=b, A_facts=contexts[a], B_facts=contexts[b])
        paired[i] = row
        facts["pairs"].append(row)

    def edge(identifier, source, target, kind):
        parts[source]["edge_ids"][kind].append(identifier)
        facts["edges"].append(dict(id=identifier, kind=kind, source=source,
                                   target=target, ref=("1.3:" if kind == "program" else "1.6:")
                                   + identifier))

    first = region("A", 0, code_a, extra=int(name in ("tail-hole", "unknown-adjacent")))
    other_context = "different-entry-state" if name in ("flags-context", "call", "memory") else "entry-state"
    region("B", 0, code_b, context=other_context)
    if name not in ("unmapped", "missing-side"):
        pair(0)
    field_changes = {
        "loader-mismatch": ("loader", "rebased-dynamic"),
        "permission-mismatch": ("permissions", "RWX"),
        "platform-mismatch": ("platform", "other-abi"),
        "observation-mismatch": ("observation", "return-plus-events"),
    }
    if name in field_changes:
        field, setting = field_changes[name]
        contexts["b0"][field] = setting
    if name == "unknown-context":
        contexts["a0"]["observation"] = contexts["b0"]["observation"] = None
    if name == "unknown-part":
        parts["a0"]["state"] = "UNKNOWN"
    if name == "missing-side":
        scope["sides"]["B"] = None
        facts["regions"].pop()
    if name == "interior-hole":
        parts["a0"]["end"] -= 3
        first["parts"].append(dict(parts["a0"], id="a0-tail",
                                   start=parts["a0"]["end"] + 2,
                                   end=parts["a0"]["end"] + 3))
    if name in ("overlap", "out-of-range"):
        start, end = parts["a0"]["start"], parts["a0"]["end"]
        first["parts"].append(dict(parts["a0"], id="extra",
                                   start=end - 2 if name == "overlap" else end,
                                   end=end if name == "overlap" else end + 1))
    if name == "unknown-adjacent":
        end = parts["a0"]["end"]
        first["parts"].append(dict(id="a0-end", start=end, end=end+1, state="UNKNOWN",
                                   ref="1.2:a0-end", edge_ids={"program": [], "premise": []}))
    if name in ("same-bytes-two-positions", "shared-parallel", "cycles",
                "unknown-target", "all-cause-paths"):
        for i in range(1, 2 if name == "same-bytes-two-positions" else 4):
            region("A", i, code_a)
            region("B", i, code_b)
            pair(i)
    if name == "shared-parallel":
        for identifier, source, target, kind in [
                ("p00", "a0", "a2", "program"), ("p01", "a0", "a2", "program"),
                ("q00", "a0", "a2", "premise"), ("q10", "a1", "a2", "premise"),
                ("q20", "a2", "a3", "premise"), ("q30", "b0", "b1", "premise")]:
            edge(identifier, source, target, kind)
    if name == "unknown-target":
        edge("unknown-call", "a1", None, "program")
        edge("requires-call", "a0", "a1", "premise")
    if name == "deleted-edge":
        edge("registration-only", "a0", "a0", "program")
        facts["edges"].clear()
    if name == "cycles":
        for identifier, source, target, kind in [
                ("ab", "a0", "a1", "program"), ("ba", "a1", "a0", "premise"),
                ("self", "a2", "a2", "premise"), ("caller", "a3", "a0", "premise")]:
            edge(identifier, source, target, kind)
    if name == "wrong-part-digest":
        contexts["a0"]["bytes"] = "90" * 5
        contexts["b0"]["bytes"] = "90" * 5
    if name == "missing-edge-catalogue":
        parts["a0"].pop("edge_ids")
    if name == "all-cause-paths":
        edge("unknown-1", "a1", None, "premise")
        edge("unknown-2", "a2", None, "program")
        edge("parent-1", "a0", "a1", "premise")
        edge("parent-2", "a0", "a2", "premise")
    if name == "extra-candidate":
        orphan = deepcopy(paired[0])
        orphan["B"] = "not-declared"
        facts["pairs"] = [orphan]

    facts["scope"] = pin(raw(scope)) if name != "repinned-facts" else "a" * 64
    return scope, None if name == "missing-facts" else facts


def original_geometry(scope):
    """Independent byte-point coverage oracle for these small synthetic scopes."""
    return {(side, region["id"], offset) for side, info in scope["sides"].items()
            if info is not None for region in info["regions"]
            for offset in range(region["start"], region["end"])}

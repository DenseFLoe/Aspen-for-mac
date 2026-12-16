"""Conservative comparison of delivered CLR method definitions and a claimed rebuild.

Requires PowerShell 7 on PATH with the .NET MetadataReader. No assembly is loaded
for execution. The extractor lives alongside this module in ManagedEvidence.cs.
"""

from __future__ import annotations

import hashlib
import json
import os
import shutil
import subprocess
import sys
import tempfile
from collections import Counter, defaultdict
from pathlib import Path


SCOPE = "CLR MethodDef signatures, CIL instruction bytes and token metadata, locals, exception regions and declaration kinds"
READER = Path(__file__).with_name("ManagedEvidence.cs")
# Inputs use environment variables, never executable PowerShell text.
COMMAND = """
$ErrorActionPreference = 'Stop'
[Console]::OutputEncoding = [Text.UTF8Encoding]::new($false)
Add-Type -Path $env:ASPEN_CLR_READER
function Inspect([string]$p) {
    try { [ManagedEvidence]::Inspect($p) }
    catch { @{ error = $_.Exception.GetBaseException().Message } }
}
@{ original = Inspect $env:ASPEN_CLR_ORIGINAL; rebuilt = Inspect $env:ASPEN_CLR_REBUILT } |
    ConvertTo-Json -Compress -Depth 10
"""

BODY_FIELDS = (
    "il_sha256", "eh_sha256", "locals_signature", "init_locals", "max_stack",
)


def _result():
    return {"status": "pass", "scope": SCOPE, "findings": [], "metrics": {}, "methods": []}


def _finding(result, status, code, **detail):
    ranks = {"pass": 0, "inconclusive": 1, "fail": 2}
    if ranks[status] > ranks[result["status"]]:
        result["status"] = status
    result["findings"].append({"code": code, "status": status, **detail})


def _token_sites(evidence, targets):
    return {
        site["position"]: {"token": site["token"], **targets.get(site["token"], {"unresolved": "missing target"})}
        for site in evidence["sites"]
    }


def _instruction_diagnostic(original, rebuilt, targets, digest_kind):
    left, right = (_token_sites(value, target) for value, target in zip((original, rebuilt), targets))
    changes = []
    unresolved = []
    target_changed = False
    for position in sorted(left.keys() | right.keys()):
        old, new = left.get(position), right.get(position)
        available = all(site is None or "target" in site for site in (old, new))
        if not available:
            unresolved.append(position)
        if old != new or not available:
            changes.append({"position": position, "original": old, "rebuilt": new})
        if available and (old is None or new is None or old["target"] != new["target"]):
            target_changed = True
    shape_changed = original["shape"] != rebuilt["shape"]
    if not (changes or shape_changed or original["raw"] != rebuilt["raw"]):
        return None
    state = "different_projection" if shape_changed or target_changed else (
        "unresolved" if unresolved else "matching_projection")
    return {"state": state, f"original_{digest_kind}_sha256": original["raw"],
            f"rebuilt_{digest_kind}_sha256": rebuilt["raw"],
            "original_shape_sha256": original["shape"], "rebuilt_shape_sha256": rebuilt["shape"],
            "sites": changes, "unresolved_positions": unresolved}


def _local_diagnostic(original, rebuilt):
    keys = ("present", "types", "header_format", "header_flags", "init_locals", "max_stack")
    raw_keys = ("token", "signature", "header", "unresolved")
    unknown = "unresolved" in original or "unresolved" in rebuilt
    fields = [key for key in keys if key in original and key in rebuilt and original[key] != rebuilt[key]]
    if not (fields or unknown or any(original.get(key) != rebuilt.get(key) for key in raw_keys)):
        return None
    return {"state": "different_projection" if fields else ("unresolved" if unknown else "matching_projection"),
            "changed_fields": fields, "original": original, "rebuilt": rebuilt}


def _method_diagnostic(old, new, targets):
    evidence = {}
    original, rebuilt = old.get("diagnostic", {}), new.get("diagnostic", {})
    for name in ("cil", "eh", "locals"):
        if name in original and name in rebuilt:
            if name == "locals":
                detail = _local_diagnostic(original[name], rebuilt[name])
            else:
                digest_kind = "raw" if name == "cil" else "clause"
                detail = _instruction_diagnostic(original[name], rebuilt[name], targets, digest_kind)
            if detail:
                evidence[name] = detail
    if "unresolved" in original or "unresolved" in rebuilt:
        evidence["body"] = {"state": "unresolved", "original": original.get("unresolved"),
                            "rebuilt": rebuilt.get("unresolved")}
    pinvoke = [row.get("pinvoke_diagnostic") for row in (old, new)]
    if pinvoke[0] != pinvoke[1]:
        evidence["pinvoke"] = {"state": "different_projection", "original": pinvoke[0], "rebuilt": pinvoke[1]}
    if evidence:
        return {"signature_key": old["key"], "name": old["name"], "original_token": old["token"],
                "rebuilt_token": new["token"], "evidence": evidence}
    return None


def _overlap(items, locator, overhead):
    ranges = sorted((item[locator], item[locator] + item["size"] + overhead, item["token"])
                    for item in items if locator in item and item["size"] >= 0 and item["size"] + overhead > 0)
    overlapping = set()
    furthest = 0
    furthest_token = None
    for start, end, token in ranges:
        if start < furthest:
            overlapping.update((furthest_token, token))
        if end > furthest:
            furthest, furthest_token = end, token
    return overlapping


def _data_diagnostics(original, rebuilt, binding, comparable, locator, overhead):
    groups = defaultdict(lambda: [[], []])
    result = []
    for side, (rows, get_key) in enumerate(zip((original, rebuilt), binding)):
        overlapping = _overlap(rows, locator, overhead)
        for row in rows:
            key = get_key(row)
            if row["token"] in overlapping:
                row = {**row, "unresolved": "overlapping data ranges"}
            if key is None:
                result.append({"state": "unresolved", "reason": "declaration identity unavailable",
                               ("original", "rebuilt")[side]: row})
            else:
                groups[key][side].append(row)
    for key, (left, right) in sorted(groups.items()):
        if len(left) != 1 or len(right) != 1:
            state = "unresolved" if len(left) > 1 or len(right) > 1 else "unpaired"
            result.append({"key": key, "state": state, "original": left, "rebuilt": right})
            continue
        old, new = left[0], right[0]
        unknown = any("unresolved" in row or not row.get("digest") for row in (old, new))
        if old == new and not unknown:
            continue
        changed = any(old.get(name) != new.get(name) for name in comparable)
        state = "unresolved" if unknown else ("different_projection" if changed else "matching_projection")
        result.append({"key": key, "state": state, "original": old, "rebuilt": new})
    return result


def _diagnostic_report(original, rebuilt, left, right):
    views = tuple(row["diagnostic"] for row in (original, rebuilt))
    targets = tuple(view["targets"] for view in views)
    methods = []
    for key in sorted(left.keys() & right.keys()):
        if len(left[key]) == len(right[key]) == 1:
            detail = _method_diagnostic(left[key][0], right[key][0], targets)
            if detail:
                methods.append(detail)
    fields = _data_diagnostics(views[0]["fields"], views[1]["fields"],
                               tuple(lambda row, target=target: target.get(row["token"], {}).get("target")
                                     for target in targets),
                               ("size", "digest", "attributes"), "rva", 0)
    resources = _data_diagnostics(views[0]["resources"], views[1]["resources"],
                                  (lambda row: row.get("name"),) * 2,
                                  ("size", "digest", "attributes", "implementation"), "offset", 4)
    report = {"methods": methods, "field_initializers": fields, "resources": resources}
    if original["resource_data"] != rebuilt["resource_data"]:
        report["resource_directory"] = {"original": original["resource_data"], "rebuilt": rebuilt["resource_data"]}
    loading = dict(zip(("original", "rebuilt"), (
        {**sample["diagnostic"]["pe_loading"],
         **{key: sample[key] for key in ("machine", "pe_magic", "cli_flags", "managed_entry")}}
        for sample in (original, rebuilt)
    )))
    if loading["original"] != loading["rebuilt"]:
        report["pe_loading"] = loading
    return report


def _compare(a, b):
    result = _result()
    for side, sample in (("original", a), ("rebuilt", b)):
        if "error" in sample:
            _finding(result, "inconclusive", "clr_unreadable", side=side, reason=sample["error"])
    if result["findings"]:
        return result

    same_metadata = a["metadata"] == b["metadata"]
    metrics = result["metrics"]
    metrics.update(original_sha256=a["sha256"], rebuilt_sha256=b["sha256"],
                   identical_file=a["sha256"] == b["sha256"],
                   normalized_metadata_equal=same_metadata, original_methods=len(a["methods"]),
                   rebuilt_methods=len(b["methods"]), method_comparisons={})
    if not same_metadata:
        # Raw tokens and signatures can point at different strings/members/types
        # even if every instruction is bit-for-bit equal.
        _finding(result, "inconclusive", "metadata_differences_require_review",
                 original_digest=a["metadata"], rebuilt_digest=b["metadata"])

    indices = []
    families = []
    for side, sample in (("original", a), ("rebuilt", b)):
        index = defaultdict(list)
        metrics[side + "_mvid_file_offset"] = sample.get("mvid_file_offset")
        metrics[side + "_assembly_version"] = sample.get("assembly_version")
        metrics[side + "_public_key_sha256"] = sample.get("assembly_public_key_sha256")
        family = Counter()
        kinds = Counter()
        for row in sample["methods"]:
            kind = row["kind"]
            kinds[kind] += 1
            if kind in ("invalid", "unsupported_body"):
                _finding(result, "inconclusive", "unverified_method", side=side, token=row["token"],
                         kind=kind, reason=row.get("reason", "body lacks a checkable CIL definition"))
            if "key" in row:
                index[row["key"]].append(row)
                family[row["family"]] += 1
        indices.append(index)
        families.append(family)
        metrics[side + "_kinds"] = dict(sorted(kinds.items()))
        metrics[side + "_cil_bytes"] = sum(row.get("il_bytes", 0) for row in sample["methods"])
        metrics[side + "_eh_clauses"] = sum(row.get("eh_count", 0) for row in sample["methods"])
        metrics[side + "_field_rvas"] = sample["field_rvas"]
        metrics[side + "_resources"] = sample["managed_resources"]
        if not kinds["cil"]:
            _finding(result, "inconclusive", "no_verifiable_cil_bodies", side=side)
        if sample["external_modules"]:
            _finding(result, "inconclusive", "additional_cli_modules_unverified",
                     side=side, count=sample["external_modules"])
        if (sample["cli_flags"] & 1) == 0 or sample["cli_flags"] & 16 or any(
            sample[k] for k in ("native_header", "vtable_fixups", "code_manager", "export_jumps")
        ):
            _finding(result, "inconclusive", "mixed_or_native_payload", side=side)

    for field in ("machine", "pe_magic", "cli_flags", "managed_entry"):
        if a[field] != b[field]:
            _finding(result, "inconclusive", "execution_context_changed", field=field,
                     original=a[field], rebuilt=b[field])
    # Metadata includes FieldRVA rows and manifest resource descriptors, but
    # the actual initialized bytes are stored separately in the PE image.
    if a["resource_data"] != b["resource_data"]:
        _finding(result, "inconclusive", "managed_resource_directory_changed",
                 original=a["resource_data"], rebuilt=b["resource_data"])
    if a["resource_data"]["external"] or b["resource_data"]["external"]:
        _finding(result, "inconclusive", "external_resource_unverified")
    for side, sample in (("original", a), ("rebuilt", b)):
        metrics[side + "_field_bytes"] = sum(row["size"] for row in sample["field_data"])
        metrics[side + "_resource_bytes"] = sample["resource_data"]["size"]
        for row in sample["field_data"]:
            if not row["digest"]:
                _finding(result, "inconclusive", "field_extent_unverified", side=side, token=row["token"])
    if a["field_data"] != b["field_data"]:
        _finding(result, "inconclusive", "managed_field_initializers_changed",
                 original=a["field_data"], rebuilt=b["field_data"])
    clean_identities = all("key" in row for sample in (a,b) for row in sample["methods"])
    for family in sorted(families[0].keys() | families[1].keys()):
        if families[0][family] != families[1][family]:
            _finding(result, "fail" if clean_identities else "inconclusive",
                     "named_method_count_changed", family=family,
                     original=families[0][family], rebuilt=families[1][family])

    left, right = indices
    counts = Counter()
    for key in sorted(left.keys() | right.keys()):
        x, y = left.get(key, []), right.get(key, [])
        row = {"signature_key": key, "original": [i["token"] for i in x],
               "rebuilt": [i["token"] for i in y]}
        if len(x) != 1 or len(y) != 1:
            state = "signature_unpaired" if not x or not y else "signature_ambiguous"
            _finding(result, "inconclusive", state, **row)
        else:
            old, new = x[0], y[0]
            changed = [field for field in ("kind", "attrs", "impl", *BODY_FIELDS)
                       if old.get(field) != new.get(field)]
            if changed:
                state = "method_difference"
                # No general equivalence claim follows from changed IL. A body
                # replaced with a declaration, however, has lost its implementation.
                lost = old["kind"] == "cil" and new["kind"] in ("abstract", "runtime", "internalcall", "pinvoke")
                _finding(result, "fail" if lost else "inconclusive", state,
                         **row, changed={k: [old.get(k), new.get(k)] for k in changed})
            elif old["kind"] in ("invalid", "unsupported_body"):
                state = "unverified_method"
            elif not same_metadata:
                state = "matching_projection_metadata_unverified"
            else:
                state = "cil_equal" if old["kind"] == "cil" else "declaration_equal"
        counts[state] += 1
        row["state"] = state
        result["methods"].append(row)
    metrics["method_comparisons"] = dict(sorted(counts.items()))
    if "diagnostic" in a and "diagnostic" in b:
        try:
            result["member_diagnostics"] = _diagnostic_report(a, b, left, right)
        except (KeyError, TypeError, ValueError) as exc:
            result["member_diagnostics"] = {"state": "unresolved", "reason": f"invalid diagnostic data: {exc}"}
    return result


def check(original: bytes, rebuilt: Path) -> dict:
    """Compare a claimed rebuild; this result never vouches for source provenance."""
    result = _result()
    pwsh = shutil.which("pwsh")
    rebuilt = Path(rebuilt)
    if not pwsh or not READER.is_file() or not rebuilt.is_file():
        _finding(result, "inconclusive", "clr_input_or_tool_missing",
                 powershell=bool(pwsh), reader=READER.is_file(), rebuilt=rebuilt.is_file())
        return result
    try:
        with tempfile.TemporaryDirectory(prefix="aspen-clr-compare-") as td:
            path = Path(td, "original.bin")
            path.write_bytes(original)
            env = {**os.environ, "ASPEN_CLR_READER": str(READER.resolve()),
                   "ASPEN_CLR_ORIGINAL": str(path), "ASPEN_CLR_REBUILT": str(rebuilt.resolve())}
            proc = subprocess.run(
                [pwsh, "-NoProfile", "-NonInteractive", "-Command", COMMAND],
                env=env, capture_output=True, timeout=180, check=False,
            )
        if proc.returncode:
            raise ValueError(proc.stderr.decode("utf-8", errors="replace")[-1500:])
        data = json.loads(proc.stdout.decode("utf-8-sig"))
        a, b = data["original"], data["rebuilt"]
        if "sha256" in a and a["sha256"] != hashlib.sha256(original).hexdigest():
            raise ValueError("reader consumed different original bytes")
        return _compare(a, b)
    except (OSError, ValueError, KeyError, subprocess.TimeoutExpired) as exc:
        _finding(result, "inconclusive", "clr_reader_error", reason=str(exc))
        return result


if __name__ == "__main__":
    import argparse
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("original", type=Path)
    p.add_argument("rebuilt", type=Path)
    args = p.parse_args()
    report = check(args.original.read_bytes(), args.rebuilt)
    print(json.dumps(report, ensure_ascii=True))
    sys.exit({"pass": 0, "fail": 1, "inconclusive": 2}[report["status"]])


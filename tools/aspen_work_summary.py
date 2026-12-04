"""Read Aspen snapshots and reports without running builds or changing state."""

import argparse
from collections import Counter, defaultdict
import csv
import hashlib
import io
import json
from pathlib import Path
import re


ROOT = Path(__file__).resolve().parents[1]
LEDGER = ROOT / ".local/high-level-rebuild-20261125/per-file.jsonl"
DISPATCH = ROOT / ".local/codex-router/dispatch.json"
PENDING = "待静态验收"
CURRENT_TABLE = ROOT / "inventories/current/2A-需要逆向.csv"
SCOPE_FILENAME = "2B-许可证相关.csv"
SHA256_PATTERN = re.compile(r"[0-9a-fA-F]{64}")


def sha_arg(value):
    if not SHA256_PATTERN.fullmatch(value):
        raise argparse.ArgumentTypeError("expected a complete SHA-256")
    return value.lower()


def emit(data):
    print(json.dumps(data, ensure_ascii=False, separators=(",", ":")))


def scope_exclusions(scope, executor):
    data = scope.read_bytes()
    reader = csv.DictReader(io.StringIO(data.decode("utf-8-sig")), strict=True)
    fields = {"SHA-256", "记录类型", "适用执行端"}
    if not fields.issubset(reader.fieldnames or ()):
        raise ValueError("2B 缺少停派筛选字段")
    excluded = set()
    for row in reader:
        digest = row["SHA-256"]
        if (digest and row["记录类型"] in ("许可证相关", "旧排除记录")
                and row["适用执行端"] in ("全部", executor)):
            excluded.add(sha_arg(digest))
    return excluded, hashlib.sha256(data).hexdigest()


def collect_candidates(table, expected_sha, ledger, kind, status, *, executor="Codex"):
    table_bytes = table.read_bytes()
    table_sha = hashlib.sha256(table_bytes).hexdigest()
    if table_sha != expected_sha:
        raise ValueError("table SHA-256 mismatch")
    ledger_bytes = ledger.read_bytes()
    by_sha = defaultdict(list)
    reader = csv.DictReader(io.StringIO(table_bytes.decode("utf-8-sig")), strict=True)
    fields = {"原件SHA256", "产品", "原路径", "状态", "文件夹"}
    if not fields.issubset(reader.fieldnames or ()):
        raise ValueError("选件表缺少原件、路径或状态字段")
    scope_sha = None
    excluded = set()
    if table.name == CURRENT_TABLE.name or "状态来源" in reader.fieldnames:
        excluded, scope_sha = scope_exclusions(table.with_name(SCOPE_FILENAME), executor)
    for row in reader:
        sha = sha_arg(row["原件SHA256"])
        if sha in excluded:
            continue
        location = {key: row[key] for key in ("产品", "原路径", "状态", "文件夹")}
        if "状态来源" in reader.fieldnames:
            for key in ("本机完整路径", "安装相对路径", "容器内位置"):
                if key in row:
                    location[key] = row[key]
        by_sha[sha].append(location)
    matches = []
    seen = set()
    for line in ledger_bytes.decode("utf-8-sig").splitlines():
        row = json.loads(line)
        sha = sha_arg(row["sha256"])
        if sha in seen:
            raise ValueError(f"duplicate ledger identity: {sha}")
        seen.add(sha)
        paths = by_sha.get(sha, ())
        if (row["kind"] == kind and row["whole_file_evidence"] == "byte_identical_rebuild"
                and any(path["状态"] == status for path in paths)):
            matches.append({"name": row["name"], "sha256": sha, "locations": paths,
                            "local_evidence": row["whole_file_evidence"],
                            "installed_location": row.get("installed_location")})
    fingerprints = {"table_sha256": table_sha, "ledger_sha256": hashlib.sha256(ledger_bytes).hexdigest()}
    if scope_sha:
        fingerprints["scope_sha256"] = scope_sha
    return fingerprints, matches


def pick(args):
    fingerprints, matches = collect_candidates(args.table, args.table_sha256, args.ledger, args.kind, args.status)
    emit({**fingerprints, "status_filter": args.status, "candidates": len(matches),
          "shown": min(len(matches), args.limit)})
    for row in matches[:args.limit]:
        emit(row)


def dispatch_items(path):
    try:
        dispatch = json.loads(path.read_text(encoding="utf-8-sig"))
    except (UnicodeDecodeError, json.JSONDecodeError) as exc:
        raise ValueError(f"invalid dispatch JSON in {path}: {exc}") from exc
    if isinstance(dispatch, list):
        raise ValueError("received a JSON array like a priority queue. "
                         "Pass a dispatch table with an 'items' array to --dispatch.")
    if not isinstance(dispatch, dict) or not isinstance(dispatch.get("items"), list):
        raise ValueError("expected a dispatch object with an 'items' array")
    for number, row in enumerate(dispatch["items"], 1):
        if not isinstance(row, dict):
            raise ValueError(f"dispatch item {number} must be an object")
        for field in ("task_id", "status"):
            if field in row and (not isinstance(row[field], str) or not row[field].strip()):
                raise ValueError(f"dispatch item {number} field '{field}' must be a non-empty string")
        # The controller lists its tool lanes alongside the original-file tasks.
        if row.get("work_kind") == "shared_tool_lane" and "sha256" not in row and "original" not in row:
            yield number, row
            continue
        value = row.get("sha256")
        if not isinstance(value, str) or not SHA256_PATTERN.fullmatch(value):
            raise ValueError(f"dispatch item {number} field 'sha256' must be a complete SHA-256")
        yield number, row


def task_card(digest, dispatch_path, digest_file=None, *, task_id=None):
    items = list(dispatch_items(dispatch_path))
    if task_id is None:
        matches = [(number, row) for number, row in items if row.get("sha256", "").lower() == digest]
        if not matches:
            raise ValueError(f"no dispatch entry for SHA-256 {digest}")
        if len(matches) > 1:
            attempts = ", ".join(f"item {number} task_id={row.get('task_id', '<missing>')!r} "
                                 f"status={row.get('status', '<missing>')!r}" for number, row in matches)
            raise ValueError(f"ambiguous dispatch for SHA-256 {digest}. "
                             f"Select an attempt with --task-id. Matches: {attempts}")
    else:
        if not isinstance(task_id, str) or not task_id.strip():
            raise ValueError("--task-id requires a non-empty task ID")
        matches = [(number, row) for number, row in items if row.get("task_id") == task_id]
        if not matches:
            raise ValueError(f"unknown task ID {task_id!r} in the dispatch table")
        if len(matches) > 1:
            numbers = ", ".join(str(number) for number, _ in matches)
            raise ValueError(f"ambiguous task ID {task_id!r} in dispatch items {numbers}")
        selected_sha = matches[0][1].get("sha256")
        if selected_sha is None:
            raise ValueError(f"task ID {task_id!r} belongs to a shared tool lane with no file SHA-256")
        if selected_sha.lower() != digest:
            raise ValueError(f"task ID {task_id!r} has SHA-256 {selected_sha.lower()}. Requested {digest}.")
    number, row = matches[0]
    original_path = row.get("original")
    if not isinstance(original_path, str) or not original_path.strip() or "\0" in original_path:
        raise ValueError(f"dispatch item {number} field 'original' must be a non-empty path string")
    path = Path(original_path)
    if digest_file is None:
        with path.open("rb") as original:
            actual = hashlib.file_digest(original, "sha256").hexdigest()
    else:
        actual = digest_file(path)
    if actual != digest:
        raise ValueError(f"installed original SHA-256 mismatch: {actual}")
    keys = ("name", "product", "version", "original", "relative_path", "sha256",
            "main_status", "work_dir", "gap", "historical_archive", "result_path")
    return {key: row[key] for key in keys if key in row}


def card(args):
    emit(task_card(args.sha256, args.dispatch, task_id=args.task_id))


def summarize_report(data, report, limit):
    if {"scope_matches", "equal_methods", "metadata_or_resource_differences"} <= data.keys():
        keys = ("scope_matches", "equal_methods", "metadata_or_resource_differences")
        return {"report": str(report), **{key: data[key] for key in keys}}
    if "original_methods" in data and "differ_list" in data:
        counts = {key: data[key] for key in ("original_methods", "candidate_methods",
                  "full_equal", "body_equal", "differ", "only_original", "only_candidate", "ambiguous")}
        examples = [{key: finding[key] for key in ("type", "method", "body_equal")}
                    for finding in data["differ_list"][:limit]]
        return {"report": str(report), "counts": counts, "examples": examples}
    checks = data.get("checks", [])
    counts = Counter()
    examples = []
    fields = ("code", "method", "token", "rva", "site_rva", "offset", "path", "row", "key")
    for section in [data, *checks]:
        for finding in section.get("findings", []):
            kind = (section.get("scope", "item"), finding["code"])
            counts[kind] += 1
            if len(examples) < limit and counts[kind] == 1:
                location = {key: finding[key] for key in fields if key in finding
                            and isinstance(finding[key], (str, int))}
                examples.append({"scope": kind[0], **location})
    if "status" not in data:
        raise ValueError("unsupported item or managed comparison report")
    return {"report": str(report), "status": data["status"], "scope": data.get("scope"),
            "checks": {check["scope"]: check["status"] for check in checks},
            "findings": [{"scope": scope, "code": code, "count": n}
                         for (scope, code), n in counts.most_common(limit)],
            "findings_total": sum(counts.values()), "examples": examples}


def show(args):
    data = json.loads(args.report.read_text(encoding="utf-8-sig"))
    emit(summarize_report(data, args.report, args.examples))


def nonnegative(value):
    number = int(value)
    if number < 0:
        raise argparse.ArgumentTypeError("expected a nonnegative count")
    return number


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True)
    selection = commands.add_parser("pick", help="intersect a pinned table with local rebuild candidates")
    selection.add_argument("--table", type=Path, default=CURRENT_TABLE)
    selection.add_argument("--table-sha256", type=sha_arg, required=True)
    selection.add_argument("--ledger", type=Path, default=LEDGER)
    selection.add_argument("--kind", default="managed")
    selection.add_argument("--status", default=PENDING)
    selection.add_argument("--limit", type=nonnegative, default=5)
    selection.set_defaults(run=pick)
    task = commands.add_parser("card", help="show one task after hashing its installed original")
    task.add_argument("sha256", type=sha_arg)
    task.add_argument("--dispatch", type=Path, default=DISPATCH,
                      help="dispatch JSON object with an 'items' array")
    task.add_argument("--task-id", help="select an exact task ID when a SHA-256 has multiple attempts")
    task.set_defaults(run=card)
    report = commands.add_parser("show", help="summarize an existing item or managed diff report")
    report.add_argument("report", type=Path)
    report.add_argument("--examples", type=nonnegative, default=3)
    report.set_defaults(run=show)
    args = parser.parse_args()
    try:
        args.run(args)
    except (OSError, ValueError, KeyError, argparse.ArgumentTypeError) as exc:
        parser.exit(2, f"{exc}\n")


if __name__ == "__main__":
    main()

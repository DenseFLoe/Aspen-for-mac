"""Compose existing Aspen intake and verification tools into one DSH call."""

import argparse
from collections import Counter, defaultdict
from hashlib import file_digest, sha256
from importlib.util import module_from_spec, spec_from_file_location
import json
import os
from pathlib import Path, PurePosixPath
import re
import stat
import subprocess
import sys
from tempfile import TemporaryDirectory
from time import time_ns
from uuid import uuid4
from zipfile import BadZipFile, ZipFile, is_zipfile


ROOT = Path(__file__).resolve().parents[2]
SUMMARY = ROOT / "tools/aspen_work_summary.py"
DISPATCH = ROOT / ".local/codex-router/dispatch.json"
INTAKE = Path(__file__).resolve().with_name("intake_helpers.py")
VERIFY = ROOT / "tools/reverse_acceptance/verify.py"
STORE = ROOT / ".local/dsh-aspen-workflow"
WORK_ROOT = ROOT / ".local/codex-router/work"
DSH_LOCAL = ROOT / ".local/high-level-rebuild-20261125"
PY = [sys.executable, "-B", "-X", "utf8"]
PROTOCOL = "2"
PICK_STAGES = ("actionable", "all", "ready", "unassigned", "waiting_result", "needs_evidence",
               "published", "scope_conflict", "dispatch_conflict", "dispatch_unknown")
PAGE_SIZE = 3
VERIFIER_EXIT = {"pass": 0, "fail": 1, "inconclusive": 2}


class IntakeIssue(ValueError):
    def __init__(self, code, action, path, **details):
        super().__init__(code)
        self.code = code
        self.next = {"action": action, "path": local_path(path), **details}


def read_json(path):
    return json.loads(path.read_text(encoding="utf-8-sig"))


def hash_file(path):
    with path.open("rb") as stream:
        return file_digest(stream, "sha256").hexdigest()


def read_helper(path):
    spec = spec_from_file_location("aspen_workflow_intake", path)
    module = module_from_spec(spec)
    if path == SUMMARY and "_packaged_summary" in globals():
        exec(compile(_packaged_summary, str(path), "exec"), module.__dict__)
    elif path == INTAKE and "_packaged_intake" in globals():
        exec(compile(_packaged_intake, str(path), "exec"), module.__dict__)
    else:
        spec.loader.exec_module(module)
    return module


def report_path(sha, run_id):
    path = STORE / sha / "runs" / run_id
    if path.resolve() != path:
        raise ValueError("运行目录经过了重解析路径")
    return path


def task_binding(row):
    identity = {
        "original": str(Path(row["original"]).resolve()),
        "work_dir": str((ROOT / row["work_dir"]).resolve()),
        "scope": source_key(row["product"], row["relative_path"]),
    }
    return sha256(json.dumps(identity, sort_keys=True).encode("utf-8")).hexdigest()


def declaration_binding(data):
    if not data.get("taskBinding") or not data.get("resultSha256"):
        return "unavailable"
    index, snapshot = dispatch_snapshot()
    rows = index.get(data["sha256"], [])
    if snapshot["state"] != "available" or len(rows) != 1:
        return "unavailable"
    row, = rows
    try:
        if task_binding(row) != data["taskBinding"]:
            return "changed"
        task = (ROOT / row["work_dir"]).resolve()
        if not task.is_relative_to(WORK_ROOT):
            return "unavailable"
        result = scoped_result_file(read_helper(INTAKE), task)
        return "matches_declaration" if hash_file(result) == data["resultSha256"] else "changed"
    except (AttributeError, KeyError, OSError, TypeError, ValueError):
        return "unavailable"


def write_receipt(receipt, data):
    stage = receipt.with_suffix(".tmp")
    stage.write_text(json.dumps(data, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    os.replace(stage, receipt)


def scoped_result_file(helper, work_dir):
    result_file = helper.task_file(work_dir, "RESULT.json")
    if helper.ordinary_path(result_file.resolve()) != work_dir / "RESULT.json":
        raise ValueError("RESULT.json 经过了重解析路径")
    return result_file


def frozen_package(helper, archive, archive_sha):
    """Verify cache contents against the exact archive before using them."""
    target = STORE / "p" / archive_sha
    if target.resolve() != target:
        raise ValueError("交付缓存经过了重解析路径")
    target.parent.mkdir(parents=True, exist_ok=True)
    if not target.exists():
        with TemporaryDirectory(prefix="extract-", dir=helper.native_path(target.parent, force=True)) as staging:
            package = helper.ordinary_path(Path(staging) / "package")
            helper.unpack(archive, package)
            if helper.sha256(archive) != archive_sha:
                raise ValueError("解包期间交付 ZIP 发生变化")
            try:
                helper.native_path(package).rename(helper.native_path(target))
            except OSError:
                if not target.is_dir():
                    raise
                # Another call completed this same archive while it was staged.
            else:
                return target, False
    with ZipFile(archive) as zipped:
        expected = {}
        for name, _, member in helper.zip_members(zipped):
            if not member.is_dir():
                with zipped.open(member) as stream:
                    expected[name] = file_digest(stream, "sha256").hexdigest()
        actual = {}
        for file in helper.native_path(target, force=True).rglob("*"):
            normal = helper.ordinary_path(file)
            if file.is_symlink() or helper.ordinary_path(file.resolve()) != normal:
                raise ValueError("交付缓存含重解析路径")
            if file.is_file():
                actual[normal.relative_to(target).as_posix()] = helper.sha256(file)
        if actual != expected or helper.sha256(archive) != archive_sha:
            raise ValueError("现有交付缓存与冻结 ZIP 不符，停止核验")
    return target, True


def dispatch_snapshot():
    try:
        raw = DISPATCH.read_bytes()
    except FileNotFoundError:
        return {}, {"state": "missing"}
    except OSError:
        return {}, {"state": "unreadable"}
    index = defaultdict(list)
    try:
        rows = json.loads(raw.decode("utf-8-sig"))["items"]
        if not isinstance(rows, list):
            raise ValueError("invalid dispatch")
        for row in rows:
            digest = row["sha256"].lower()
            if re.fullmatch(r"[0-9a-f]{64}", digest) is None:
                raise ValueError("invalid dispatch identity")
            index[digest].append(row)
    except (ValueError, KeyError, AttributeError, TypeError):
        return {}, {"state": "unreadable", "sha256": sha256(raw).hexdigest()}
    return index, {"state": "available", "sha256": sha256(raw).hexdigest()}


def source_key(product, relative_path):
    return product.strip().casefold(), relative_path.replace("\\", "/").strip("/").casefold()


def declared_scope_matches(result, row):
    try:
        observed = source_key(result.get("product", row["product"]),
                              result.get("original_relative_path", row["relative_path"]))
        return observed == source_key(row["product"], row["relative_path"])
    except (AttributeError, KeyError, TypeError):
        return False


def describe_candidate(digest, rows, dispatch_state, sources):
    if dispatch_state != "available":
        return {"state": "dispatch_unknown", "next": {"action": "inspect_dispatch", "path": str(DISPATCH)}}
    if not rows:
        return {"state": "unassigned", "next": {"action": "inspect_live_owner", "sha256": digest}}
    if len(rows) != 1:
        return {"state": "dispatch_conflict", "next": {"action": "inspect_dispatch", "path": str(DISPATCH)}}
    row, = rows
    try:
        scope = source_key(row["product"], row["relative_path"])
    except (AttributeError, KeyError, TypeError):
        return {"state": "dispatch_conflict", "next": {"action": "inspect_dispatch", "path": str(DISPATCH)}}
    if scope not in sources or (row.get("status") == "published" and sources != {scope}):
        return {"state": "scope_conflict", "next": {"action": "inspect_existing_task_scope",
                "product": row["product"], "relative_path": row["relative_path"], "path": str(DISPATCH)}}
    if row.get("status") == "published":
        return {"state": "published", "next": {"action": "refresh_main_snapshot",
                "path": str(DISPATCH), "reason": "现役派工记为已发布，固定主干总表仍显示本轮筛选状态"}}
    try:
        work_dir = (ROOT / row["work_dir"]).resolve()
        result_path = work_dir / "RESULT.json"
        if not work_dir.is_relative_to(WORK_ROOT):
            raise ValueError("task path outside workspace")
    except (KeyError, TypeError, OSError, ValueError):
        return {"state": "dispatch_conflict", "next": {"action": "inspect_dispatch", "path": str(DISPATCH)}}
    if not INTAKE.is_file():
        return {"state": "needs_evidence", "next": {"action": "locate_intake_helper", "path": str(INTAKE)}}
    helper = read_helper(INTAKE)
    try:
        result = read_json(scoped_result_file(helper, work_dir))
    except FileNotFoundError:
        return {"state": "waiting_result", "next": {"action": "open_task", "path": str(work_dir)}}
    except (ValueError, OSError):
        return {"state": "needs_evidence", "next": {"action": "inspect_task_result", "path": str(result_path)}}
    if (not isinstance(result, dict) or result.get("original_sha256") != digest
            or not declared_scope_matches(result, row)):
        return {"state": "needs_evidence", "next": {"action": "inspect_task_result", "path": str(result_path)}}
    missing = [kind for kind in ("archive", "review")
               if not (isinstance(result.get(kind), str) and result[kind].strip()
                       and re.fullmatch(r"[0-9a-f]{64}", str(result.get(f"{kind}_sha256", ""))))]
    for kind in ("archive", "review"):
        if kind not in missing:
            try:
                helper.task_file(work_dir, result[kind])
            except (OSError, ValueError):
                missing.append(kind)
    if missing:
        return {"state": "needs_evidence", "next": {"action": "complete_task_result",
                "path": str(result_path), "fields": missing}}
    return {"state": "ready", "next": {"action": "check", "sha256": digest}}


def pick(args):
    table = (ROOT / args.table).resolve()
    if not table.is_relative_to(ROOT) or table.suffix.lower() != ".csv":
        raise ValueError("总表必须是 Aspen 项目内的 CSV 文件")
    if table.relative_to(ROOT).parts[:2] in {
        (".local", "property-database"), (".local", "formula-extraction-20261116"),
        (".local", "extraction-archives-20261117"),
    }:
        raise ValueError("总表路径位于独立本地资产目录")
    summary = read_helper(SUMMARY)
    header, rows = summary.collect_candidates(table, args.table_sha256, summary.LEDGER,
                                               args.kind, args.main_status)
    index, dispatch = dispatch_snapshot()
    counts = Counter()
    for row in rows:
        digest = row["sha256"]
        matching = [item for item in row["locations"] if item["状态"] == args.main_status]
        sources = {source_key(item["产品"], item["原路径"]) for item in matching}
        task = describe_candidate(digest, index.get(digest, []), dispatch["state"], sources)
        counts[task["state"]] += 1
        row["task"] = task
        row["locations_total"] = len(row["locations"])
        row["matching_locations_total"] = len(matching)
        row["locations"] = matching[:2]
    if args.stage == "actionable":
        visible = [row for row in rows if row["task"]["state"] in ("ready", "unassigned")]
        visible.sort(key=lambda row: row["task"]["state"] != "ready")
    elif args.stage == "all":
        visible = rows
    else:
        visible = [row for row in rows if row["task"]["state"] == args.stage]
    stop = args.offset + PAGE_SIZE
    selection = sha256(json.dumps(
        {**header, "dispatch": dispatch, "stage": args.stage, "kind": args.kind, "status": args.main_status,
         "states": [(row["sha256"], row["task"]["state"]) for row in rows]},
        ensure_ascii=False, sort_keys=True).encode()).hexdigest()
    if (args.offset or args.selection_id) and selection != args.selection_id:
        raise ValueError("分页来源或派工状态已变化，请从第一页重新筛选")
    next_page = {"action": "pick", "table": args.table.as_posix(), "tableSha256": args.table_sha256,
                 "kind": args.kind, "mainStatus": args.main_status, "stage": args.stage,
                 "offset": stop, "selectionId": selection} if stop < len(visible) else None
    payload = {"action": "pick", **header, "status_filter": args.main_status, "candidates": len(rows),
            "dispatch": {"scope": "codex_router", **dispatch}, "task_counts": dict(counts),
            "stage": args.stage, "selection_id": selection,
            "visible": len(visible), "offset": args.offset,
            "next_page": next_page, "items": visible[args.offset:stop]}
    if dispatch["state"] != "available":
        payload["next"] = {"action": "inspect_dispatch", "path": str(DISPATCH)}
    return payload


def card(args):
    row = read_helper(SUMMARY).task_card(args.sha256, DISPATCH, read_helper(INTAKE).sha256)
    if isinstance(row.get("gap"), str):
        row["gap"] = row["gap"][:350]
    return {"action": "card", **row}


def task_row(digest):
    index, snapshot = dispatch_snapshot()
    if snapshot["state"] != "available":
        raise IntakeIssue("dispatch_" + snapshot["state"], "inspect_dispatch", DISPATCH)
    rows = index.get(digest, [])
    if not rows:
        raise IntakeIssue("task_unassigned", "inspect_live_owner", DISPATCH)
    if len(rows) != 1:
        raise IntakeIssue("dispatch_conflict", "inspect_dispatch", DISPATCH)
    row = rows[0]
    try:
        source_key(row["product"], row["relative_path"])
        original = Path(row["original"])
        if not original.is_absolute():
            raise ValueError("original path not absolute")
        work_dir = (ROOT / row["work_dir"]).resolve()
        if not work_dir.is_relative_to(WORK_ROOT):
            raise ValueError("task directory outside workspace")
    except (AttributeError, KeyError, OSError, TypeError, ValueError) as exc:
        raise IntakeIssue("task_path_invalid", "inspect_dispatch", DISPATCH) from exc
    return row, original.resolve(), work_dir


def frozen_assets(helper, work_dir, digest, row):
    wanted = work_dir / "RESULT.json"
    try:
        result_file = scoped_result_file(helper, work_dir)
        result_bytes = result_file.read_bytes()
    except FileNotFoundError as exc:
        raise IntakeIssue("result_missing", "open_task", work_dir) from exc
    except (OSError, ValueError) as exc:
        raise IntakeIssue("result_unavailable", "inspect_task_result", wanted) from exc
    try:
        result = json.loads(result_bytes.decode("utf-8-sig"))
        if not isinstance(result, dict):
            raise ValueError("expected a JSON object")
    except ValueError as exc:
        raise IntakeIssue("result_invalid", "inspect_task_result", result_file) from exc
    if result.get("original_sha256") != digest:
        raise IntakeIssue("result_original_mismatch", "inspect_task_result", result_file,
                          fields=["original_sha256"])
    if not declared_scope_matches(result, row):
        raise IntakeIssue("result_scope_mismatch", "inspect_task_result", result_file,
                          fields=["product", "original_relative_path"])
    assets = {}
    for kind in ("archive", "review"):
        declared = result.get(kind)
        sha_field = f"{kind}_sha256"
        expected = result.get(sha_field)
        if (not isinstance(declared, str) or not declared.strip()
                or not isinstance(expected, str) or re.fullmatch(r"[0-9a-f]{64}", expected) is None):
            raise IntakeIssue(f"{kind}_unbound", "complete_task_result", result_file, fields=[kind, sha_field])
        try:
            file = helper.task_file(work_dir, declared)
            actual = hash_file(file)
        except FileNotFoundError as exc:
            raise IntakeIssue(f"{kind}_missing", "complete_task_result", result_file, fields=[kind]) from exc
        except (OSError, ValueError) as exc:
            raise IntakeIssue(f"{kind}_unavailable", "inspect_frozen_input", result_file, fields=[kind]) from exc
        if actual != expected:
            raise IntakeIssue(f"{kind}_digest_mismatch", "inspect_frozen_input", file,
                              expected_sha256=expected, observed_sha256=actual)
        assets[kind] = (file, actual)
    return result_file, result, sha256(result_bytes).hexdigest(), assets


def check(args):
    try:
        return run_check(args)
    except IntakeIssue as issue:
        return {"sha256": args.sha256, "state": "preflight_blocked", "issue": issue.code, "next": issue.next}


def run_check(args):
    helper = read_helper(INTAKE)
    row, original, work_dir = task_row(args.sha256)
    try:
        original_sha = helper.sha256(original)
    except FileNotFoundError as exc:
        raise IntakeIssue("original_missing", "locate_original", original) from exc
    except OSError as exc:
        raise IntakeIssue("original_unavailable", "inspect_original_path", original) from exc
    if original_sha != args.sha256:
        raise IntakeIssue("original_identity_mismatch", "verify_original_path_and_fingerprint", original,
                          observed_sha256=original_sha)
    result_file, result, result_sha, assets = frozen_assets(helper, work_dir, args.sha256, row)
    archive, archive_sha = assets["archive"]
    if not is_zipfile(archive):
        raise IntakeIssue("archive_invalid", "locate_bound_zip", archive, expected_sha256=archive_sha)
    run_id = uuid4().hex
    run = report_path(args.sha256, run_id)
    try:
        package, reused = frozen_package(helper, archive, archive_sha)
    except BadZipFile as exc:
        raise IntakeIssue("archive_invalid", "locate_bound_zip", archive, expected_sha256=archive_sha) from exc
    except NotImplementedError as exc:
        raise IntakeIssue("archive_unsupported_compression", "inspect_delivery_package", archive) from exc
    except RuntimeError as exc:
        if "encrypted" not in str(exc).lower():
            raise
        raise IntakeIssue("archive_encrypted", "inspect_delivery_package", archive) from exc
    except ValueError as exc:
        raise IntakeIssue("archive_layout_or_cache_rejected", "inspect_delivery_package", archive,
                          reason=str(exc)[:220]) from exc
    run.mkdir(parents=True, exist_ok=False)
    report = run / "item.json"
    stderr = run / "verify.stderr.txt"
    receipt = run / "run.json"
    data = {
        "action": "check", "runId": run_id, "sha256": args.sha256, "original": str(original),
        "startedAtNs": time_ns(), "taskBinding": task_binding(row),
        "archive": str(assets["archive"][0]), "archiveSha256": assets["archive"][1],
        "review": str(assets["review"][0]), "reviewSha256": assets["review"][1],
        "resultSha256": result_sha, "cache_reused": reused, "package": str(package),
        "result": str(result_file),
        "resultFields": [field for field in ("reproduce", "reproduce_command", "coverage", "gaps")
                         if result.get(field)],
        "report": str(report), "stderr": str(stderr), "receipt": str(receipt),
    }
    # Save a recoverable run ID before starting the verifier.
    write_receipt(receipt, {**data, "state": "started"})
    command = [*PY, str(VERIFY), "item", "--original", str(helper.native_path(original)),
               "--sha256", args.sha256, "--delivery", str(helper.native_path(package, force=True)),
               "--product", row["product"], "--original-path", row["relative_path"]]
    if not row.get("_pin") or row["_pin"]["identity"].get("version") == "2.0.0-byte":
        command.extend(["--rebuilt", str(work_dir / "rebuilt.bin"), "--log", str(report.with_name("diff.jsonl"))])
    try:
        with report.open("xb") as stdout, stderr.open("xb") as errors:
            run_result = subprocess.run(command, cwd=ROOT, stdout=stdout, stderr=errors, timeout=220)
    except subprocess.TimeoutExpired:
        data.update(state="verifier_timeout")
    except OSError as error:
        data.update(state="verifier_start_failed", reason=str(error)[:500])
    else:
        data.update(state="verifier_finished" if run_result.returncode in (0, 1, 2)
                    else "verifier_error", verify_exit=run_result.returncode)
        if data["state"] == "verifier_finished":
            try:
                report_bytes = report.read_bytes()
                data["reportSha256"] = sha256(report_bytes).hexdigest()
                verifier_report = json.loads(report_bytes.decode("utf-8-sig"))
                if not isinstance(verifier_report, dict) or verifier_report.get("status") not in VERIFIER_EXIT:
                    raise ValueError("unrecognized verifier report status")
                data.update(verifier_report_details(verifier_report, report))
                if not report_status_matches(verifier_report["status"], run_result.returncode):
                    data["state"] = "report_status_conflict"
                else:
                    diagnostic = verification_diagnostic(evidence_findings(verifier_report))
                    if diagnostic:
                        data["diagnostic"] = diagnostic
            except (ValueError, OSError, AttributeError, KeyError, TypeError):
                data["state"] = "report_unreadable"
    try:
        changed = any(helper.sha256(path) != expected for path, expected in
                      ((result_file, result_sha), *assets.values()))
    except OSError:
        changed = True
    data["current_binding"] = declaration_binding(data)
    if changed or data["current_binding"] != "matches_declaration":
        data.update(state="task_changed_during_check")
    if "reportSha256" not in data and report.is_file():
        data["reportSha256"] = hash_file(report)
    data["finishedAtNs"] = time_ns()
    data["command"] = command
    write_receipt(receipt, data)
    return project_run(data)


def verifier_report_details(report, path):
    summary = read_helper(SUMMARY).summarize_report(report, path, 2)
    summary.pop("report", None)
    verification = {key: report[key] for key in ("basis", "delivery_sha256") if key in report}
    fingerprint = report.get("verifier", {}).get("source_tree_sha256")
    if fingerprint:
        verification["verifier_sha256"] = fingerprint
    return {"summary": summary, "verification": verification}


def local_path(path):
    path = Path(path)
    if os.name == "nt":
        path = Path(str(path).removeprefix("\\\\?\\"))
    return path.relative_to(ROOT).as_posix() if path.is_relative_to(ROOT) else str(path)


def project_run(data):
    result = {key: data[key] for key in ("runId", "sha256", "state", "verify_exit", "cache_reused",
              "current_binding", "report_integrity", "verification") if key in data}
    result["run_dir"] = local_path(Path(data["receipt"]).parent)
    state = data["state"]
    summary = data.get("summary")
    if state == "verifier_finished" and (not isinstance(summary, dict)
            or not report_status_matches(summary.get("status"), data.get("verify_exit"))):
        state = result["state"] = "report_status_conflict"
    stale = state == "task_changed_during_check" or data.get("current_binding") == "changed"
    damaged = data.get("report_integrity") in ("missing", "changed")
    if stale or damaged or state == "saved_report_unavailable":
        result.pop("verification", None)
        result.pop("verify_exit", None)
        result["next"] = {"action": "inspect_current_inputs" if stale else "inspect_saved_run", "file": "run.json"}
    elif state == "started":
        result["next"] = {"action": "confirm_job_state", "file": "run.json"}
    elif state in ("report_status_conflict", "report_unreadable"):
        result.pop("verify_exit", None)
        result.pop("verification", None)
        result["next"] = {"action": "inspect_saved_report", "file": "item.json"}
    elif state != "verifier_finished":
        result["next"] = {"action": "inspect_verifier_error", "file": "verify.stderr.txt"}
        if "reason" in data:
            result["next"]["reason"] = data["reason"]
    else:
        findings = summary.get("examples") or summary.get("findings") or []
        result["verifier_status"] = summary.get("status")
        result["findings_total"] = summary.get("findings_total", 0)
        if findings:
            result["finding"] = {key: value for key, value in findings[0].items()
                                 if (key, value) != ("scope", "whole_item_static")}
        if data.get("current_binding") == "unavailable":
            result["next"] = {"action": "inspect_saved_run_and_dispatch", "file": "run.json"}
        elif data.get("diagnostic"):
            result["finding"] = data["diagnostic"]["finding"]
            result["next"] = data["diagnostic"]["next"]
        elif (findings and findings[0]["code"] == "whole_item_proof_outstanding"
                and result["findings_total"] == 1 and data.get("result")):
            evidence = Path(local_path(data["result"]))
            review = Path(local_path(data["review"]))
            result["next"] = {"action": "inspect_specialized_evidence", "path": evidence.as_posix(),
                              "fields": data.get("resultFields", []),
                              "section": "specialized",
                              "review": (review.relative_to(evidence.parent).as_posix()
                                         if review.is_relative_to(evidence.parent) else review.as_posix())}
        else:
            result["next"] = {"action": "inspect_verifier_result", "file": "item.json"}
    return result


def saved_receipt(sha, run_id):
    receipt = report_path(sha, run_id) / "run.json"
    if receipt.resolve() != receipt:
        raise ValueError("运行回执经过了重解析路径")
    data = read_json(receipt)
    if not isinstance(data, dict) or any(not isinstance(data.get(key), str)
                                        for key in ("sha256", "runId", "receipt", "state")):
        raise ValueError("运行回执结构不符")
    if data["sha256"] != sha or data["runId"] != run_id or Path(data["receipt"]) != receipt:
        raise ValueError("运行回执身份不符")
    return data


def select_saved_run(args):
    run_id = args.run_id
    if run_id is None:
        runs = report_path(args.sha256, "0" * 32).parent
        receipts = []
        for receipt in runs.glob("*/run.json"):
            if re.fullmatch(r"[0-9a-f]{32}", receipt.parent.name) is None:
                continue
            try:
                candidate = saved_receipt(args.sha256, receipt.parent.name)
                created = candidate.get("startedAtNs")
                if type(created) is not int:
                    stamp = receipt.stat()
                    created = getattr(stamp, "st_birthtime_ns", stamp.st_ctime_ns)
                receipts.append((created, receipt.parent.name, candidate))
            except (KeyError, OSError, ValueError):
                continue
        if not receipts:
            raise ValueError("该原件没有运行回执")
        data = max(receipts, key=lambda item: item[:2])[2]
    else:
        data = saved_receipt(args.sha256, run_id)
    return data


def project_saved_run(data, binding):
    view = {**data, "current_binding": binding}
    try:
        raw = saved_report_bytes(data)
    except IntakeIssue as issue:
        view["report_integrity"] = {"report_unbound": "unrecorded", "report_missing": "missing",
                                    "report_changed": "changed"}[issue.code]
        if data["state"] == "verifier_finished":
            view["state"] = "saved_report_unavailable"
    else:
        view["report_integrity"] = "matches_receipt"
        if data["state"] == "verifier_finished":
            view.pop("diagnostic", None)
            try:
                report = parse_saved_report(data, raw)
                path = report_path(data["sha256"], data["runId"]) / "item.json"
                view.update(verifier_report_details(report, path))
                diagnostic = verification_diagnostic(evidence_findings(report))
                if diagnostic:
                    view["diagnostic"] = diagnostic
            except IntakeIssue as issue:
                view["state"] = "report_status_conflict" if issue.code == "report_status_conflict" else "report_unreadable"
            except (AttributeError, KeyError, TypeError, ValueError):
                view["state"] = "report_unreadable"
    return project_run(view)


def show(args):
    data = select_saved_run(args)
    return {"action": "show", "report_origin": "saved", **project_saved_run(data, declaration_binding(data))}


def saved_report_bytes(data):
    path = report_path(data["sha256"], data["runId"]) / "item.json"
    receipt = path.parent / "run.json"
    if not data.get("reportSha256"):
        raise IntakeIssue("report_unbound", "inspect_saved_run", receipt)
    try:
        if path.resolve() != path:
            raise IntakeIssue("report_changed", "inspect_saved_run", receipt)
        raw = path.read_bytes()
    except OSError as exc:
        raise IntakeIssue("report_missing", "inspect_saved_run", receipt) from exc
    if sha256(raw).hexdigest() != data["reportSha256"]:
        raise IntakeIssue("report_changed", "inspect_saved_run", receipt)
    return raw


def parse_saved_report(data, raw):
    path = report_path(data["sha256"], data["runId"]) / "item.json"
    try:
        report = json.loads(raw.decode("utf-8-sig"))
        status = report["status"]
        if not isinstance(status, str) or status not in VERIFIER_EXIT:
            raise ValueError("unexpected report status")
    except (KeyError, TypeError, ValueError) as exc:
        raise IntakeIssue("report_invalid", "inspect_saved_report", path) from exc
    summary = data.get("summary")
    if (not isinstance(summary, dict) or summary.get("status") != status
            or not report_status_matches(status, data.get("verify_exit"))):
        raise IntakeIssue("report_status_conflict", "inspect_saved_report", path)
    return report


def evidence_findings(report):
    findings = []
    for section in [report, *report.get("checks", [])]:
        for entry in section.get("findings", []):
            row = {"code": entry["code"]}
            if section is not report and section.get("scope"):
                row["scope"] = section["scope"][:104]
            for key in ("method", "token", "rva", "site", "site_rva", "offset", "path", "row", "key",
                        "expected", "observed", "powershell", "reader", "rebuilt"):
                value = entry.get(key)
                if isinstance(value, str):
                    row[key] = value[:160]
                elif type(value) in (int, bool):
                    row[key] = value
            reason = entry.get("reason", "")
            if entry["code"] == "clr_reader_error" and isinstance(reason, str):
                if any(re.search(r"\bCS1061\b", line) and re.search(r"\bReadExactly\b", line)
                       for line in reason.splitlines()):
                    row["diagnostic"] = "CS1061 ReadExactly"
            if entry["code"] == "original_identity_mismatch":
                for key in ("expected_sha256", "observed_sha256"):
                    value = report.get(key)
                    if isinstance(value, str) and re.fullmatch(r"[0-9a-f]{64}", value):
                        row[key] = value
            findings.append(row)
    return findings


def report_status_matches(status, exit_code):
    return (isinstance(status, str) and status in VERIFIER_EXIT
            and type(exit_code) is int and VERIFIER_EXIT[status] == exit_code)


def verification_diagnostic(findings):
    routes = {
        "inputs_changed_during_verification": "inspect_current_inputs",
        "original_unavailable": "verify_original_path_and_fingerprint",
        "original_identity_mismatch": "verify_original_path_and_fingerprint",
        "original_is_lfs_pointer": "locate_original",
        "delivery_directory_unavailable": "locate_frozen_delivery",
        "delivery_tree_unverifiable": "inspect_delivery_path",
        "delivery_identity_mismatch": "inspect_frozen_input",
        "submission_bound_to_different_original": "inspect_frozen_input",
        "clr_input_or_tool_missing": "inspect_clr_inputs",
        "clr_reader_error": "inspect_clr_reader_report",
        "fresh_cs_pinned_compiler_unavailable": "inspect_declared_compiler",
        "fresh_cs_profile_compile_error": "inspect_build_evidence",
    }
    for code, action in routes.items():
        match = next((entry for entry in findings if entry["code"] == code), None)
        if match is None:
            continue
        need = {"action": action, "file": "item.json"}
        if code == "clr_input_or_tool_missing":
            missing = [key for key in ("powershell", "reader", "rebuilt") if match.get(key) is False]
            if missing:
                need["missing"] = missing
        elif code == "clr_reader_error" and match.get("diagnostic") == "CS1061 ReadExactly":
            need["action"] = "check_compatible_powershell"
        brief = brief_findings([match])
        return {"finding": brief[0] if brief else {"code": code}, "next": need}
    return None


def brief_findings(findings):
    selected = []
    for entry in findings[:3]:
        row = {"code": str(entry["code"])[:100]}
        for key in ("diagnostic", "scope", "powershell", "reader", "rebuilt",
                    "expected_sha256", "observed_sha256", "expected", "observed"):
            if key in entry:
                row[key] = entry[key]
        for key in ("token", "rva", "site_rva", "site", "offset", "method", "path", "row", "key"):
            if key in entry:
                row[key] = entry[key]
                break
        for key, value in row.copy().items():
            if isinstance(value, str) and len(value.encode("utf-8")) > 120:
                row[key] = value.encode("utf-8")[:117].decode("utf-8", errors="ignore") + "…"
        trial = json.dumps([*selected, row], ensure_ascii=False, separators=(",", ":")).encode("utf-8")
        if len(trial) > 1_200:
            break
        selected.append(row)
    return selected


def entrypoint_hints(archive, result):
    names = {"compare.py", "compare.ps1", "reproduce.py", "reproduce.ps1",
             "build.py", "build.ps1", "verify.py", "verify.ps1", "assemble.py"}
    with ZipFile(archive) as package:
        helper = read_helper(INTAKE)
        entries = set()
        for item in package.infolist():
            name = item.filename.replace("\\", "/")
            try:
                helper.relative_parts(name)
            except ValueError:
                continue
            if item.is_dir() or stat.S_ISLNK(item.external_attr >> 16):
                continue
            if PurePosixPath(name).name.lower() in names:
                entries.add(name)
        entries = sorted(entries)
    references = json.dumps([result.get("reproduce"), result.get("reproduce_command")],
                            ensure_ascii=False).replace("\\\\", "/").casefold()
    counts = Counter(PurePosixPath(name).name.casefold() for name in entries)
    hints = []
    for name in entries:
        base = PurePosixPath(name).name.casefold()
        choices = (name.casefold(), base) if counts[base] == 1 else (name.casefold(),)
        declared = any(re.search(r"(?<![\w.])" + re.escape(choice) + r"(?![\w.])", references) for choice in choices)
        hints.append({"path": name, "hint": "declared_and_present" if declared else "present_only"})
    hints.sort(key=lambda row: row["hint"] != "declared_and_present")
    return hints[:4]


def specialized_evidence(data, binding, findings):
    report = report_path(data["sha256"], data["runId"]) / "item.json"
    if binding != "matches_declaration":
        raise IntakeIssue("saved_declaration_not_current", "inspect_dispatch", DISPATCH)
    if data.get("verify_exit") != 2 or [entry["code"] for entry in findings] != ["whole_item_proof_outstanding"]:
        raise IntakeIssue("specialized_route_not_unique", "inspect_verifier_result", report)
    row, _, work_dir = task_row(data["sha256"])
    if task_binding(row) != data["taskBinding"]:
        raise IntakeIssue("saved_declaration_not_current", "inspect_dispatch", DISPATCH)
    helper = read_helper(INTAKE)
    result_path, result, result_sha, assets = frozen_assets(helper, work_dir, data["sha256"], row)
    if (result_sha != data["resultSha256"] or assets["archive"][1] != data["archiveSha256"]
            or assets["review"][1] != data["reviewSha256"]):
        raise IntakeIssue("saved_inputs_changed", "inspect_current_inputs", result_path)
    try:
        hints = entrypoint_hints(assets["archive"][0], result)
    except BadZipFile as exc:
        raise IntakeIssue("archive_invalid", "locate_bound_zip", assets["archive"][0]) from exc
    fields = [field for field in ("reproduce", "reproduce_command", "coverage", "gaps") if result.get(field)]
    return {"result": local_path(result_path), "fields": fields,
            "review": local_path(assets["review"][0]), "entry_hints": hints}


def evidence(args):
    data = select_saved_run(args)
    binding = declaration_binding(data)
    answer = {"action": "evidence", "sha256": args.sha256, "runId": data["runId"],
              "current_binding": binding, "report_origin": "saved"}
    report_path_safe = report_path(data["sha256"], data["runId"]) / "item.json"
    try:
        if data["state"] != "verifier_finished":
            raise IntakeIssue("report_not_finished", "inspect_saved_run", report_path_safe.parent / "run.json")
        try:
            report = parse_saved_report(data, saved_report_bytes(data))
            findings = evidence_findings(report)
        except IntakeIssue:
            raise
        except (AttributeError, KeyError, TypeError, ValueError) as exc:
            raise IntakeIssue("report_invalid", "inspect_saved_report", report_path_safe) from exc
        if args.section == "specialized":
            answer.update(specialized_evidence(data, binding, findings))
        else:
            answer.update(findings=brief_findings(findings), findings_total=len(findings),
                          report=local_path(report_path_safe))
    except IntakeIssue as issue:
        answer.update(state="evidence_unavailable", issue=issue.code, next=issue.next)
    else:
        answer.update(state="evidence_located", section=args.section)
    return answer


def dsh_history(digest):
    queue = DSH_LOCAL / "router/queue.json"
    ledger = DSH_LOCAL / "per-file.jsonl"
    evidence = {}
    try:
        rows = read_json(queue)
        matches = [entry for entry in rows if isinstance(entry, dict) and entry.get("sha256") == digest]
        if len(matches) == 1:
            row, = matches
            evidence["queue"] = {"path": local_path(queue), "sha256": digest,
                **{key: row[key][:120] for key in ("lane", "whole_file_evidence", "next_evidence_needed")
                   if isinstance(row.get(key), str)}}
    except (OSError, ValueError, TypeError):
        pass
    try:
        ledger_bytes = ledger.read_bytes()
        matches = [json.loads(line) for line in ledger_bytes.decode("utf-8-sig").splitlines() if digest in line]
        exact = [row for row in matches if isinstance(row, dict) and row.get("sha256") == digest]
        if len(exact) == 1:
            row, = exact
            location = {"path": local_path(ledger), "sha256": digest,
                        "ledger_sha256": sha256(ledger_bytes).hexdigest(),
                        "whole_file_evidence": row.get("whole_file_evidence")}
            recent = row.get("round_20261127")
            if isinstance(recent, dict):
                location["record_path"] = "round_20261127"
                if isinstance(recent.get("date"), str):
                    location["frozen_date"] = recent["date"][:32]
            evidence["ledger"] = location
    except (OSError, ValueError):
        pass
    return evidence


def resume(args):
    index, snapshot = dispatch_snapshot()
    rows = index.get(args.sha256, [])
    answer = {"action": "resume", "sha256": args.sha256, "ownership_source": "codex_router",
              "dsh_live_owner": "not_checked"}
    if snapshot["state"] != "available" or not rows:
        answer["state"] = "not_in_codex_dispatch" if snapshot["state"] == "available" else "dispatch_unavailable"
        history = dsh_history(args.sha256)
        if history:
            answer["dsh_history"] = history
        answer["next"] = {"action": "inspect_live_owner", "sha256": args.sha256}
        return answer
    if len(rows) != 1:
        answer.update(state="dispatch_conflict", next={"action": "inspect_dispatch", "path": local_path(DISPATCH)})
        return answer
    row, = rows
    try:
        source = {source_key(row["product"], row["relative_path"])}
    except (AttributeError, KeyError, TypeError):
        answer.update(state="dispatch_conflict", next={"action": "inspect_dispatch", "path": local_path(DISPATCH)})
        return answer
    answer.update(describe_candidate(args.sha256, rows, "available", source))
    if answer["state"] != "ready":
        return answer
    try:
        saved = select_saved_run(argparse.Namespace(sha256=args.sha256, run_id=None))
    except (OSError, ValueError):
        return answer
    binding = declaration_binding(saved)
    if binding == "changed" or binding == "unavailable":
        answer.update(state="saved_binding_unclear", next={"action": "inspect_current_inputs",
                      "runId": saved["runId"], "current_binding": binding})
        return answer
    projected = project_saved_run(saved, binding)
    if projected["state"] == "saved_report_unavailable":
        answer.update(state="saved_report_unavailable", runId=saved["runId"],
                      report_integrity=projected["report_integrity"], next=projected["next"],
                      run_dir=projected["run_dir"])
        return answer
    answer.update(state="saved_run", runId=saved["runId"], current_binding=binding,
                  saved_state=projected["state"], next=projected["next"])
    if projected["next"]["action"] == "inspect_specialized_evidence":
        answer["next"] = {"action": "evidence", "section": "specialized",
                          "sha256": args.sha256, "runId": saved["runId"]}
    elif projected["next"]["action"] == "inspect_verifier_result":
        answer["next"] = {"action": "show", "sha256": args.sha256, "runId": saved["runId"]}
    elif projected["next"].get("file"):
        answer["run_dir"] = projected["run_dir"]
    return answer


def fixed_hex(length):
    def validate(value):
        if re.fullmatch(rf"[0-9a-fA-F]{{{length}}}", value) is None:
            raise argparse.ArgumentTypeError(f"expected {length} hexadecimal characters")
        return value.lower()
    return validate


def nonnegative(value):
    number = int(value)
    if not 0 <= number <= 2**31 - 1:
        raise argparse.ArgumentTypeError("expected a nonnegative page offset")
    return number


def main():
    if sys.argv[1:3] != ["--protocol", PROTOCOL]:
        print(f"Aspen 插件与项目 runner 协议不匹配。请同时更新安装包和工作区脚本（当前 runner 协议 {PROTOCOL}）。",
              file=sys.stderr)
        return 2
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True)
    selection = commands.add_parser("pick")
    selection.add_argument("table", type=Path)
    selection.add_argument("table_sha256", type=fixed_hex(64))
    selection.add_argument("kind", choices=["managed", "mixed", "native", "office-member"])
    selection.add_argument("main_status", choices=["待静态验收", "静态验收未通过"])
    selection.add_argument("--stage", choices=PICK_STAGES, default="actionable")
    selection.add_argument("--offset", type=nonnegative, default=0)
    selection.add_argument("--selection-id", type=fixed_hex(64))
    selection.set_defaults(run=pick)
    for name, action in (("card", card), ("check", check), ("show", show), ("evidence", evidence),
                         ("resume", resume)):
        operation = commands.add_parser(name)
        operation.add_argument("sha256", type=fixed_hex(64))
        if action is show:
            operation.add_argument("run_id", type=fixed_hex(32), nargs="?")
        elif action is evidence:
            operation.add_argument("--run-id", type=fixed_hex(32))
            operation.add_argument("--section", choices=("findings", "specialized"), default="findings")
        operation.set_defaults(run=action)
    args = parser.parse_args(sys.argv[3:])
    try:
        if Path.cwd().resolve() != ROOT:
            raise ValueError("须从 Aspen 工作区根目录调用")
        print(json.dumps(args.run(args), ensure_ascii=False, separators=(",", ":")))
    except (OSError, BadZipFile, ValueError, KeyError, subprocess.TimeoutExpired) as error:
        parser.exit(2, str(error).splitlines()[0][:700] + "\n")


if __name__ == "__main__":
    sys.exit(main())

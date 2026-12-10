"""管理 Aspen 逐件派工，并在 2A 回写核验后解除正式占位。"""

import argparse
import codecs
from collections import Counter
from contextlib import ExitStack
import csv
import hashlib
import io
from datetime import datetime
import json
import os
from pathlib import Path
import random
import re
import sys
import tempfile
import time


ROOT = Path(__file__).resolve().parents[1]
if ROOT.name == "逐文件逆向重建工具":
    ROOT = ROOT.parent
    sys.path.insert(0, str(ROOT / "tools"))
INVENTORIES = ROOT / "inventories" / "current"
ROUTER = Path(".local/codex-router")
DEFAULT_DISPATCH = ROUTER / "dispatch.json"
BLOCKS = Path(".local/verifier-blocked.json")
DEFAULT_GAP = "按当前 2A 状态及已有证据核对静态验收缺口，补齐适用交付与回执。"
DEFAULT_TTL_SECONDS = 24 * 60 * 60
MAX_ATTEMPTS = 3
RELEASED_OUTCOMES = ("completed", "preparation-only")
RECEIVED = "received"
DISPATCH_PATTERNS = ("dispatch.json", ".local/*/dispatch.json", "work/*/dispatch.json",
                     ".local/codex-router/round-*/dispatch.json")
UNFINISHED = (
    "待静态验收",
    "静态验收未通过",
    "未成功",
    "尚无主干结论",
)
STATUSES = {"静态验收通过", *UNFINISHED}
REQUIRED_LEDGER_COLUMNS = {"原件SHA256", "原文件名", "产品", "原路径", "状态"}


DEFAULT_LEDGER = INVENTORIES / "2A-需要逆向.csv"
TRANSFER_JOURNALS = Path(".local/2a-to-2b")
REQUIRED_COLUMNS = {"原件SHA256", "状态", "状态来源", "文件夹"}


def project_reference(path):
    if path.is_relative_to(ROOT):
        return path.relative_to(ROOT).as_posix()
    return path.as_posix()


def matching_rows(lines, sha256):
    reader = csv.reader(lines, strict=True)
    columns = next(reader, [])
    missing = REQUIRED_COLUMNS.difference(columns)
    if missing:
        raise ValueError(f"2A 缺少列 {', '.join(sorted(missing))}")
    if len(columns) != len(set(columns)):
        raise ValueError("2A 有重复列名")

    hash_index = columns.index("原件SHA256")
    end = reader.line_num
    for row in reader:
        start, end = end, reader.line_num
        if not row:
            continue
        if len(row) != len(columns):
            raise ValueError(f"2A 第 {start + 1} 行的列数与表头不一致")
        if row[hash_index].strip().lower() == sha256:
            yield start, end, dict(zip(columns, row))


def plan_update(original, sha256, status, status_source, folder, expect_status, *, allow_already_written=False):
    lines = list(io.StringIO(original.decode("utf-8-sig"), newline=""))
    changes = {"状态": status, "状态来源": status_source}
    if folder is not None:
        changes["文件夹"] = folder

    previous_statuses = set()
    archive_folders = []
    replacements = []
    for start, end, row in matching_rows(lines, sha256):
        previous_statuses.add(row["状态"])
        archive_folders.append(changes.get("文件夹", row["文件夹"]))
        if all(row[column] == value for column, value in changes.items()):
            continue
        row.update(changes)
        buffer = io.StringIO(newline="")
        csv.writer(buffer).writerow(row.values())
        last_line = lines[end - 1]
        ending = last_line[len(last_line.rstrip("\r\n")):]
        replacements.append((start, end, buffer.getvalue().removesuffix("\r\n") + ending))

    if not archive_folders:
        raise ValueError("2A 没有这个原件的完整 SHA-256")
    if (expect_status is not None and previous_statuses != {expect_status}
            and (replacements or not allow_already_written)):
        raise ValueError(f"2A 当前状态与预期不符，实际为 {', '.join(sorted(previous_statuses))}")

    for start, end, replacement in reversed(replacements):
        lines[start:end] = [replacement]
    encoding = "utf-8-sig" if original.startswith(codecs.BOM_UTF8) else "utf-8"
    return "".join(lines).encode(encoding), {
        "matched_rows": len(archive_folders),
        "changed_rows": len(replacements),
        "previous_statuses": sorted(previous_statuses),
        "archive_folders": archive_folders,
    }


def verify_written_ledger(ledger, sha256, status, status_source, archive_folders, expected_digest):
    actual = ledger.read_bytes()
    rows = list(matching_rows(io.StringIO(actual.decode("utf-8-sig"), newline=""), sha256))
    if len(rows) != len(archive_folders):
        raise ValueError(f"原件匹配行数不符，预期 {len(archive_folders)}，实读 {len(rows)}")

    for (start, _, row), folder in zip(rows, archive_folders):
        for column, expected in (("状态", status), ("状态来源", status_source), ("文件夹", folder)):
            if row[column] != expected:
                raise ValueError(f"第 {start + 1} 行「{column}」不符，预期 {expected!r}，实读 {row[column]!r}")

    actual_digest = hashlib.sha256(actual).hexdigest()
    if actual_digest != expected_digest:
        raise ValueError(f"台账 SHA-256 不符，预期 {expected_digest}，实读 {actual_digest}")
    return actual_digest


def lock_writer(stream, *, label="2A"):
    try:
        if os.name == "nt":
            import msvcrt

            stream.seek(0)
            msvcrt.locking(stream.fileno(), msvcrt.LK_NBLCK, 1)
        else:
            import fcntl

            fcntl.flock(stream.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError as error:
        raise OSError(f"无法取得 {label} 写锁，请等当前写入结束后重试") from error


def replace_ledger(path, original, updated, *, label="2A"):
    stream = tempfile.NamedTemporaryFile(dir=path.parent, prefix=f".{path.name}.", delete=False)
    staged = Path(stream.name)
    try:
        with stream:
            stream.write(updated)
            stream.flush()
            os.fsync(stream.fileno())
        if original is None:
            os.link(staged, path)
        else:
            if path.read_bytes() != original:
                raise ValueError(f"{label} 在准备写入时发生变化，请核对最新状态后重试")
            os.replace(staged, path)
    finally:
        staged.unlink(missing_ok=True)


def plan_dispatch_completion(path, dispatch, sha, status, report, report_ref, folder):
    report_sha = hashlib.sha256(report.read_bytes()).hexdigest()
    writeback = {"status": status, "report": report_ref, "report_sha256": report_sha, "folder": folder}
    pending = [item for item in dispatch["items"] if item["sha256"].strip().lower() == sha]
    released = dispatch.get("released_items", [])
    validate_dispatch(path, {"items": released})
    if not pending and any(item["sha256"].strip().lower() == sha and item.get("2a_writeback") == writeback
                           for item in released):
        return None
    if len(pending) != 1 or pending[0].get("dispatch_outcome") not in {RECEIVED, "completed"}:
        raise ValueError("派工表须有本件唯一的已收件条目，请核对原轮次和正式报告")
    entry = pending[0]
    received_report = item_report(entry)
    if not received_report:
        raise ValueError("派工条目缺少已登记的正式报告")
    received_sha = entry.get("latest_report_sha256")
    if received_sha is None:  # Old formal receipts recorded the path only.
        received_path = ROOT / report_reference(received_report)
        received_sha = hashlib.sha256(received_path.read_bytes()).hexdigest()
    if fingerprint(received_sha, "收件报告") != report_sha:
        raise ValueError("回写报告指纹与本件已登记的收件报告不同，请先核对收件")
    dispatch["items"].remove(entry)
    entry.update(dispatch_outcome="completed", **{"2a_writeback": writeback, "closed_at": iso_now()})
    dispatch.setdefault("released_items", released).append(entry)
    return (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")


def writeback_main(argv):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", help="从归档执行回执读取原件、裁定和正式报告")
    parser.add_argument("--dispatch", type=Path, help="本件原派工表，2A 回读通过后将收件条目移入历史")
    parser.add_argument("--sha256", help="原件完整 SHA-256")
    parser.add_argument("--status", choices=sorted(STATUSES), help="主控确认的目标状态")
    parser.add_argument("--report", type=Path, help="支持本次裁定的本地报告文件")
    parser.add_argument("--folder", type=Path, help="成果归档目录，仅在需要更新文件夹栏时指定")
    parser.add_argument("--expect-status", choices=sorted(STATUSES), help="仅当目前仍是指定状态时更新")
    parser.add_argument("--ledger", type=Path, help="2A 主账 CSV，默认使用本机正式 2A")
    parser.add_argument("--dry-run", action="store_true", help="预览匹配行和拟写状态")
    args = parser.parse_args(argv)

    try:
        if args.archive:
            from dsh_archive_item import A_CSV, ledger_directories, read_archive_receipt

            if args.sha256 or args.status or args.report or args.folder:
                raise ValueError("--archive 与手动原件及裁定参数互斥")
            archive, report_path = read_archive_receipt(ROOT, args.archive)
            args.sha256, args.status = archive["sha256"], archive["decision"]
            args.report, args.folder = ROOT / report_path, ROOT / archive["folder"]
            if args.ledger is None:
                args.ledger = ROOT / ledger_directories(ROOT)[0] / A_CSV
        elif not (args.sha256 and args.status and args.report):
            raise ValueError("须提供 --archive 或同时提供 --sha256、--status 和 --report")
        sha256 = fingerprint(args.sha256, "--sha256 ")
        ledger = (args.ledger or DEFAULT_LEDGER).resolve(strict=True)
        report = args.report.resolve(strict=True)
        if not report.is_file():
            raise ValueError("--report 必须指向已有报告文件")
        folder = None
        if args.folder is not None:
            folder = args.folder.resolve(strict=True)
            if not folder.is_dir():
                raise ValueError("--folder 必须指向已有归档目录")
            folder = project_reference(folder)

        report_ref = project_reference(report)
        status_source = f"DSH 主控裁定·{report_ref}"
        update_args = (sha256, args.status, status_source, folder, args.expect_status)
        dispatch = dispatch_path(args.dispatch) if args.dispatch is not None else None
        formal_ledger = ledger in {DEFAULT_LEDGER.resolve(),
                                   (ROOT / "工程台账/current" / DEFAULT_LEDGER.name).resolve()}
        if dispatch is not None and not formal_ledger:
            raise ValueError("解除正式派工占位须回写本机正式 2A")
        with ExitStack() as locks:
            if not args.dry_run:
                if formal_ledger:
                    lock = ROOT / ".local/.dispatch-pick.lock"
                    lock.parent.mkdir(exist_ok=True)
                    lock_writer(locks.enter_context(lock.open("a+b")), label="跨执行端选件")
                lock = ledger.with_name(f".{ledger.name}.dsh-write.lock")
                lock_writer(locks.enter_context(lock.open("a+b")))
                if dispatch is not None:
                    lock = dispatch.with_name(f".{dispatch.name}.pick.lock")
                    lock_writer(locks.enter_context(lock.open("a+b")), label="派工表")
                if formal_ledger:
                    for plan in (ROOT / TRANSFER_JOURNALS).glob("*/*/plan.json"):
                        if not (plan.parent / "result.json").is_file():
                            raise ValueError(f"2A 转 2B 事务尚未完成，请先恢复原件 {plan.parent.parent.name}")

            dispatch_before = dispatch_after = None
            if dispatch is not None:
                dispatch_before = dispatch.read_bytes()
                dispatch_after = plan_dispatch_completion(dispatch, load_dispatch(dispatch, dispatch_before),
                                                          sha256, args.status, report, report_ref, folder)
            elif formal_ledger:
                _, history = dispatch_scan()
                if any(record["outcome"] == RECEIVED for record in history.get(sha256, ())):
                    raise ValueError("本件已正式收件，须同时指定其原派工表 --dispatch")

            original = ledger.read_bytes()
            updated, result = plan_update(original, *update_args, allow_already_written=dispatch is not None)
            if dispatch is not None and dispatch_after is None and updated != original:
                raise ValueError("本次派工已结案，2A 已有不同内容，请核对最新裁定")
            expected_digest = hashlib.sha256(updated).hexdigest()
            if args.dry_run:
                ledger_sha256_after, verification = expected_digest, "not_run"
            else:
                if updated != original:
                    replace_ledger(ledger, original, updated)
                try:
                    ledger_sha256_after = verify_written_ledger(
                        ledger, sha256, args.status, status_source, result["archive_folders"], expected_digest
                    )
                except (OSError, ValueError, csv.Error) as error:
                    raise ValueError(f"2A 落盘核对失败（原件 {sha256}），请确认当前落盘状态：{error}") from error
                verification = "passed"
                if dispatch_after is not None:
                    replace_ledger(dispatch, dispatch_before, dispatch_after, label="派工表")
                    if dispatch.read_bytes() != dispatch_after:
                        raise ValueError("派工表移除条目后回读不一致，请重跑回写核对")
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))

    result.update({
        "sha256": sha256,
        "status": args.status,
        "report": report_ref,
        "ledger": project_reference(ledger),
        "ledger_sha256_before": hashlib.sha256(original).hexdigest(),
        "ledger_sha256_after": ledger_sha256_after,
        "verification": verification,
        "dry_run": args.dry_run,
    })
    if folder is not None:
        result["folder"] = folder
    if dispatch is not None:
        result["dispatch"] = project_reference(dispatch)
        result["dispatch_state"] = ("already_released" if dispatch_after is None else
                                    "planned" if args.dry_run else "released")
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8"))


def fingerprint(value, source):
    if not isinstance(value, str) or not re.fullmatch(r"[0-9a-fA-F]{64}", value.strip()):
        raise ValueError(f"{source}缺少有效的完整 SHA-256")
    return value.strip().lower()


def read_rows(path, required):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        reader = csv.DictReader(stream, strict=True)
        columns = reader.fieldnames or []
        missing = required.difference(columns)
        if missing:
            raise ValueError(f"{path} 缺少列 {', '.join(sorted(missing))}")
        if len(columns) != len(set(columns)):
            raise ValueError(f"{path} 有重复列名")
        for row in reader:
            source = f"{path} 第 {reader.line_num} 行"
            if None in row or None in row.values():
                raise ValueError(f"{source}的列数与表头不一致")
            yield source, row


def validate_dispatch(path, dispatch):
    if not isinstance(dispatch, dict) or not isinstance(dispatch.get("items"), list):
        raise ValueError(f"{path} 的派工记录必须含有 items 数组")
    for number, item in enumerate(dispatch["items"], 1):
        source = f"{path} 的第 {number} 条派工记录"
        if not isinstance(item, dict):
            raise ValueError(f"{source}必须是对象")
        fingerprint(item.get("sha256"), source)
    return dispatch


def load_dispatch(path, content=None):
    content = path.read_bytes() if content is None else content
    return validate_dispatch(path, json.loads(content.decode("utf-8-sig")))


def dispatch_fingerprints(dispatch):
    completed = [item for item in dispatch.get("released_items", [])
                 if item.get("dispatch_outcome") == "completed"]
    return {item["sha256"].strip().lower() for item in [*dispatch["items"], *completed]}


def read_dispatch(path):
    return dispatch_fingerprints(load_dispatch(path))


def dispatch_table_paths(path=None, root=None, include_target=False):
    """列出项目内全部派工表；同一次扫描只读每张表一次。"""
    root = (ROOT if root is None else Path(root)).resolve()
    target = None
    if path is not None:
        target = (Path(path) if Path(path).is_absolute() else root / path).resolve()
    seen = set()
    for pattern in DISPATCH_PATTERNS:
        for other in root.glob(pattern):
            if not other.is_file():
                continue
            resolved = other.resolve()
            if resolved in seen:
                continue
            seen.add(resolved)
            if target is not None and resolved == target and not include_target:
                continue
            yield other


def other_dispatches(path, root=None):
    for other in dispatch_table_paths(path, root):
        dispatch = json.loads(other.read_text(encoding="utf-8-sig"))
        # Tool repair chats use a separate schema and hold no original-item reservations.
        if isinstance(dispatch, dict) and "issue" in dispatch and "items" not in dispatch:
            continue
        yield other, validate_dispatch(other, dispatch)


def dispatch_item_state(item):
    if item.get("dispatch_outcome"):
        return item["dispatch_outcome"]
    return "bound" if item.get("threadId") and item.get("hostId") else "reserved"


def dispatch_is_closed(dispatch):
    return (dispatch.get("closeout_only") or dispatch.get("new_dispatch_allowed") is False
            or dispatch_is_finished(dispatch))


def dispatch_is_finished(dispatch):
    return bool(dispatch.get("endedAt") or dispatch.get("state") in {"closed", "finished"})


def table_verifier(dispatch):
    identity = dispatch.get("verifier_identity") or dispatch.get("verifierIdentity") or {}
    return identity.get("source_tree_sha256") if isinstance(identity, dict) else None


def item_report(item):
    for key in ("latest_report", "finalReport", "report", "implementation_report", "preparation_report"):
        value = item.get(key)
        if isinstance(value, str) and value.strip():
            return value.strip()
    return None


def dispatch_scan(path=None, *, root=None, include_target=False, ttl=DEFAULT_TTL_SECONDS, now=None):
    """一次扫描全部派工表，返回有效占位和历史派工记录。"""
    root = (ROOT if root is None else Path(root)).resolve()
    now = time.time() if now is None else now
    occupancy, history = {}, {}
    for table in dispatch_table_paths(path, root, include_target=include_target):
        dispatch = json.loads(table.read_text(encoding="utf-8-sig"))
        if isinstance(dispatch, dict) and "issue" in dispatch and "items" not in dispatch:
            continue
        validate_dispatch(table, dispatch)
        released = dispatch.get("released_items") or []
        validate_dispatch(table, {"items": released})
        table = table.resolve()
        mtime = table.stat().st_mtime
        closed = dispatch_is_finished(dispatch) and not dispatch.get("writeback_required")
        stale = not closed and now - mtime > ttl
        verifier = table_verifier(dispatch)
        try:
            reference = table.relative_to(root).as_posix()
        except ValueError:
            reference = str(table)
        entries = list(enumerate(dispatch["items"]))
        offset = len(entries)
        entries.extend((offset + number, item) for number, item in enumerate(released))
        for order, item in entries:
            sha = item["sha256"].strip().lower()
            outcome = item.get("dispatch_outcome")
            item_stale = stale and outcome != RECEIVED
            if outcome in RELEASED_OUTCOMES:
                state = outcome
            elif outcome:
                state = str(outcome)
            else:
                state = "bound" if item.get("threadId") and item.get("hostId") else "reserved"
            record = {
                "dispatch": reference, "round": dispatch.get("round"), "outcome": outcome,
                "state": state, "closed": closed, "stale": item_stale,
                "thread": item.get("threadId"), "host": item.get("hostId"),
                "report": item_report(item),
                "gap": (item.get("gap") or "").strip() or None,
                "delivery_sha256": item.get("delivery_sha256") or item.get("deliverySha256"),
                "verifier": verifier, "mtime": mtime, "order": order,
                "age_hours": round((now - mtime) / 3600.0, 2),
            }
            history.setdefault(sha, []).append(record)
            if outcome == RECEIVED or (not closed and outcome not in RELEASED_OUTCOMES and not item_stale):
                current = occupancy.get(sha)
                if current is None or (record["mtime"], record["order"]) >= (current["mtime"], current["order"]):
                    occupancy[sha] = record
    return occupancy, history


def ordered_records(records):
    return sorted(records, key=lambda record: (record["mtime"], record["order"]))


def completed_records(records):
    return [record for record in ordered_records(records) if record["outcome"] == "completed"]


def stale_records(records):
    return [record for record in ordered_records(records)
            if record["stale"] and record["outcome"] not in RELEASED_OUTCOMES]


def attempt_count(records):
    return len(completed_records(records)) + len(stale_records(records))


def registered_elsewhere(path, root=None, ttl=DEFAULT_TTL_SECONDS):
    occupancy, _ = dispatch_scan(path, root=root, ttl=ttl)
    return set(occupancy)


def blocker_file(root=None):
    return (ROOT if root is None else Path(root)) / BLOCKS


def load_blockers(root=None):
    path = blocker_file(root)
    if not path.is_file():
        return {}
    data = json.loads(path.read_text(encoding="utf-8-sig"))
    blocks = data.get("blocks") if isinstance(data, dict) else None
    if not isinstance(blocks, dict):
        raise ValueError(f"{path} 须包含 blocks 对象")
    result = {}
    for sha, block in blocks.items():
        if not isinstance(block, dict):
            raise ValueError(f"{path} 的 {sha} 阻塞登记必须是对象")
        result[fingerprint(sha, f"{path} 的阻塞登记 ")] = block
    return result


def save_blockers(blocks, root=None):
    path = blocker_file(root)
    path.parent.mkdir(parents=True, exist_ok=True)
    payload = (json.dumps({"blocks": blocks}, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
    temporary = path.with_name(f".{path.name}.tmp")
    temporary.write_bytes(payload)
    temporary.replace(path)
    if path.read_bytes() != payload:
        raise ValueError("阻塞登记写入后回读不一致，请核对")


def iso_now():
    return datetime.now().astimezone().isoformat(timespec="seconds")


def block_action(action, args):
    sha = fingerprint(args.sha256, "原件")
    path = blocker_file()
    path.parent.mkdir(parents=True, exist_ok=True)
    lock = path.with_name(f".{path.name}.lock")
    with lock.open("a+b") as stream:
        lock_writer(stream, label="阻塞登记")
        blocks = load_blockers()
        if action == "block":
            reason = (args.reason or "").strip()
            if not reason:
                raise ValueError("请提供具体的阻塞原因")
            entry = {"kind": args.kind, "reason": reason, "since": args.since or iso_now()}
            if args.verifier:
                entry["verifier"] = args.verifier
            if args.source_tree:
                entry["source_tree_sha256"] = fingerprint(args.source_tree, "--source-tree ")
            if args.evidence:
                entry["evidence"] = [project_reference_text(value) for value in args.evidence]
            changed = blocks.get(sha) != entry
            blocks[sha] = entry
            if changed:
                save_blockers(blocks)
            return {"sha256": sha, "blocked": entry, "changed": changed}
        changed = sha in blocks
        removed = blocks.pop(sha, None)
        if changed:
            save_blockers(blocks)
        return {"sha256": sha, "blocked": None, "removed": removed, "changed": changed}


def project_reference_text(value):
    path = (ROOT / value).resolve()
    if not path.is_relative_to(ROOT.resolve()):
        raise ValueError("证据路径须位于项目内")
    return path.relative_to(ROOT.resolve()).as_posix()


def positive_hours(value):
    try:
        number = float(value)
    except ValueError:
        raise argparse.ArgumentTypeError("TTL 须为小时数") from None
    if number <= 0:
        raise argparse.ArgumentTypeError("TTL 须为正数")
    return number


def ttl_seconds(args):
    hours = getattr(args, "ttl_hours", None)
    return DEFAULT_TTL_SECONDS if hours is None else float(hours) * 3600.0


def round_gap(args, dispatch):
    gap = (getattr(args, "gap", None) or "").strip()
    if not gap:
        gap = str((dispatch or {}).get("gap") or "").strip()
    return gap or DEFAULT_GAP


def no_progress(records, gap, verifier):
    completed = completed_records(records)
    if not completed or not verifier:
        return False
    last = completed[-1]
    return last["gap"] == gap and last["verifier"] == verifier


def prior(sha256, *, root=None, ttl=DEFAULT_TTL_SECONDS):
    """按完整原件指纹汇总历史派工、阻塞和上次交付指纹。"""
    sha = fingerprint(sha256, "原件")
    _, history = dispatch_scan(None, root=root, ttl=ttl)
    records = ordered_records(history.get(sha, ()))
    result = {
        "attempts": [
            {"round": record["round"], "outcome": record["outcome"], "thread": record["thread"],
             "report": record["report"], "gap": record["gap"]}
            for record in records
            if record["outcome"] in RELEASED_OUTCOMES
            or (record["stale"] and record["outcome"] not in RELEASED_OUTCOMES)
        ],
    }
    delivery = next((record["delivery_sha256"] for record in reversed(records)
                     if record["delivery_sha256"]), None)
    if delivery:
        result["last_delivery_sha256"] = delivery
    blocker = load_blockers(root).get(sha)
    if blocker:
        result["blocked"] = blocker
    return result


def assess_candidate(item, *, occupancy, history, blockers, gap, verifier, force_gap=False,
                     current=(), licenses=(), reserved=(), include_stale=False,
                     max_attempts=MAX_ATTEMPTS):
    sha = item["sha256"]
    records = history.get(sha, ())
    attempts = attempt_count(records)
    blocked = blockers.get(sha)
    holder = occupancy.get(sha)
    stale = stale_records(records)
    reason = None
    if blocked is not None:
        reason = "blocked"
    elif sha in licenses:
        reason = "license"
    elif sha in reserved:
        reason = "excluded"
    elif sha in current:
        reason = "registered"
    elif attempts >= max_attempts:
        reason = "attempt_cap"
    elif not force_gap and no_progress(records, gap, verifier):
        reason = "no_progress"
    elif holder is not None:
        reason = "occupied"
    elif stale and not include_stale:
        reason = "stale_occupied"
    if holder is None and stale and reason is not None:
        holder = stale[-1]
    return {"sha256": sha, "name": item["name"], "status": item["status"],
            "eligible": reason is None, "reason": reason, "holder": holder,
            "blocked": blocked, "attempts": attempts}


def read_license_fingerprints(path):
    return {
        fingerprint(row["SHA-256"], source)
        for source, row in read_rows(path, {"SHA-256"})
        if row["SHA-256"].strip()
    }


def read_candidates(path, *, include_evidence=False):
    candidates = {}
    for source, row in read_rows(path, REQUIRED_LEDGER_COLUMNS):
        sha256 = fingerprint(row["原件SHA256"], source)
        status = row["状态"].strip()
        if status not in STATUSES:
            raise ValueError(f"{source}的当前状态无法识别 {status!r}")
        name = row["原文件名"].strip()
        if not name or not row["原路径"].strip():
            raise ValueError(f"{source}缺少原件名或原路径")

        candidate = candidates.get(sha256)
        if candidate is None:
            candidate = {"name": name, "sha256": sha256, "status": status, "locations": []}
            candidates[sha256] = candidate
        elif candidate["status"] != status:
            raise ValueError(f"{source}与主账中同指纹原件的当前状态不一致")

        location = {
            "name": name,
            "product": row["产品"],
            "original_path": row["原路径"],
            "installed_path": row.get("本机完整路径") or None,
            "archive_dir": row.get("文件夹") or None,
            "container_member": row.get("容器内位置") or None,
            "container_sha256": row.get("外层 SHA-256") or None,
        }
        if include_evidence:
            location["status_source"] = row.get("状态来源") or None
        candidate["locations"].append(location)
    return candidates.values()


def positive_count(value):
    number = int(value)
    if number < 1:
        raise argparse.ArgumentTypeError("件数须为正整数")
    return number


def reason_summary(assessments):
    counts = Counter(item["reason"] for item in assessments if not item["eligible"])
    return "，".join(f"{reason} {count}" for reason, count in sorted(counts.items())) or "无可派件"


def selection(args, dispatch, *, reserved=(), register=False, occupancy=None, history=None):
    ttl = ttl_seconds(args)
    scan_path = getattr(args, "dispatch", None)
    if occupancy is None or history is None:
        occupancy, history = dispatch_scan(scan_path, ttl=ttl)
    excluded = {fingerprint(value, "--exclude ") for value in args.exclude}
    excluded.update(reserved)
    from dsh_transfer_2b import pending_transactions
    excluded.update(journal.parent.name for journal in pending_transactions(ROOT))
    current = dispatch_fingerprints(dispatch)
    licenses = read_license_fingerprints(args.licenses)
    gap = round_gap(args, dispatch)
    verifier = table_verifier(dispatch)
    force_gap = bool(getattr(args, "force_gap", False))
    include_stale = bool(getattr(args, "include_stale", False))
    blockers = load_blockers()
    wanted = (args.status,) if args.status else UNFINISHED
    assessments = []
    for item in read_candidates(args.ledger):
        if item["status"] not in wanted:
            continue
        if args.sha256 is not None and item["sha256"] != args.sha256:
            continue
        assessments.append(assess_candidate(
            item, occupancy=occupancy, history=history, blockers=blockers, gap=gap,
            verifier=verifier, force_gap=force_gap, current=current, licenses=licenses,
            reserved=excluded, include_stale=include_stale))
    available = [item for item in assessments if item["eligible"]]
    if register:
        count = getattr(args, "count", None)
        if count is not None and len(available) < count:
            raise ValueError(f"要求登记 {count} 件，当前仅有 {len(available)} 件可派（{reason_summary(assessments)}）")
        chosen = random.sample(available, min(args.limit, len(available)))
        items = [dict(item) for item in chosen]
    else:
        available.sort(key=lambda item: wanted.index(item["status"]))
        shown = available if args.all else available[:args.limit]
        items = [{**item, "reason": None} for item in shown]
    return {
        "status_filter": args.status,
        "available": len(available),
        "items": items,
        "excluded": [{"sha256": item["sha256"], "name": item["name"], "reason": item["reason"],
                      "holder": item["holder"]} for item in assessments if not item["eligible"]],
        "reasons": dict(sorted(Counter(item["reason"] for item in assessments
                                       if not item["eligible"]).items())),
    }


def dispatch_work_root(path):
    if path.parent == ROOT / ROUTER or path.parent == ROOT:
        return path.parent / "work"
    return path.parent


def dispatch_path(value=None):
    path = (ROOT / (value or DEFAULT_DISPATCH)).resolve()
    try:
        relative = path.relative_to(ROOT)
    except ValueError as error:
        raise ValueError("派工表须位于项目内") from error
    if relative.name != "dispatch.json" or not (
        relative.parent == Path(".")
        or relative.parts[0] in {".local", "work"} and len(relative.parts) == 3
        or relative.parent.parent == ROUTER and relative.parent.name.startswith("round-")
    ):
        raise ValueError("请使用现有路由派工表，或在 .local/<轮次>/、work/<轮次>/ 下使用 dispatch.json")

    if len(relative.parts) >= 3 and relative.parts[:2] in {
        (".local", "property-database"), (".local", "formula-extraction-20261116"),
        (".local", "extraction-archives-20261117"),
    }:
        raise ValueError("派工表不得写入受保护资产目录")
    return path


def require_open_dispatch(path, dispatch):
    if dispatch_is_closed(dispatch):
        raise ValueError(f"{path} 已结案或仅限结案，请指定本轮派工表")


def register(args):
    from aspen_prepare_round import prepared
    path = dispatch_path(args.dispatch)
    if not path.is_file():
        raise ValueError(f"{path} 尚未准备，请主控运行 tools/aspen_prepare_round.py")
    ledger = args.ledger.resolve(strict=True)
    global_lock = ROOT / ".local/.dispatch-pick.lock"
    global_lock.parent.mkdir(exist_ok=True)
    with ExitStack() as locks:
        for lock_path, label in (
            (global_lock, "跨执行端选件"),
            (ledger.with_name(f".{ledger.name}.dsh-write.lock"), "2A"),
            (path.with_name(f".{path.name}.pick.lock"), "派工表"),
        ):
            lock_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        require_open_dispatch(path, dispatch)
        if dispatch.get("recheck_only"):
            raise ValueError("复验派工表只接续已登记原件，请用日常派工表选新件")
        prepared(dispatch)
        ttl = ttl_seconds(args)
        occupancy, history = dispatch_scan(path, ttl=ttl)
        items = selection(args, dispatch, register=True,
                          occupancy=occupancy, history=history)["items"]
        if not items:
            return {"dispatch": str(path), "items": []}

        work_root = dispatch.get("work_root") or dispatch.get("workdir") or dispatch_work_root(path)
        if not isinstance(work_root, (str, Path)):
            raise ValueError("派工表工作目录须为路径")
        work_root = (ROOT / work_root).resolve()
        if not work_root.is_relative_to(ROOT) or work_root == ROOT:
            raise ValueError("派工表工作目录必须位于项目内")
        dispatch.setdefault("work_root", work_root.relative_to(ROOT).as_posix())
        dispatch["writeback_required"] = True

        gap = round_gap(args, dispatch)
        registered_at = iso_now()
        for item in items:
            records = history.get(item["sha256"], ())
            completed = completed_records(records)
            previous = completed[-1] if completed else None
            workdir = work_root / item["sha256"]
            item.update(
                workdir=workdir.relative_to(ROOT).as_posix(),
                gap=gap,
                attempt=attempt_count(records) + 1,
                prior_report=previous["report"] if previous else None,
                prior_gap=previous["gap"] if previous else None,
                prior_delivery_sha256=previous["delivery_sha256"] if previous else None,
                registered_at=registered_at,
            )
        dispatch["items"].extend(items)
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        replace_ledger(path, original, updated, label="派工表")
        return {"dispatch": str(path),
                "items": [{"sha256": item["sha256"], "name": item["name"]} for item in items]}


def audit_verifier(dispatch, args):
    """已结案表或缺少身份的派工表不能代表现役验收器。"""
    override = getattr(args, "verifier_tree", None)
    if override:
        return fingerprint(override, "--verifier-tree ")
    if not dispatch or dispatch_is_closed(dispatch):
        return None
    return table_verifier(dispatch)


def audit(args):
    from dsh_transfer_2b import pending_transactions

    path = dispatch_path(args.dispatch)
    ttl = ttl_seconds(args)
    dispatch = load_dispatch(path) if path.is_file() else {}
    occupancy, history = dispatch_scan(path, include_target=True, ttl=ttl)
    blockers = load_blockers()
    licenses = read_license_fingerprints(args.licenses)
    current = dispatch_fingerprints(dispatch) if dispatch else set()
    reserved = {journal.parent.name for journal in pending_transactions(ROOT)}
    reserved.update(fingerprint(value, "--exclude ") for value in getattr(args, "exclude", ()))
    gap = round_gap(args, dispatch)
    verifier = audit_verifier(dispatch, args)
    force_gap = bool(getattr(args, "force_gap", False))
    include_stale = bool(getattr(args, "include_stale", False))
    entries = []
    for item in read_candidates(args.ledger):
        if item["status"] not in UNFINISHED:
            continue
        verdict = assess_candidate(
            item, occupancy=occupancy, history=history, blockers=blockers, gap=gap,
            verifier=verifier, force_gap=force_gap, current=current, licenses=licenses,
            reserved=reserved, include_stale=include_stale)
        reason = verdict["reason"]
        if reason is None and verifier is None and verdict["attempts"]:
            reason = "no_progress_unknown"
        entries.append({"sha": verdict["sha256"], "name": verdict["name"], "status": verdict["status"],
                        "eligible": reason is None, "reason": reason,
                        "holder": verdict["holder"], "blocked": verdict["blocked"],
                        "attempts": verdict["attempts"],
                        "stale": any(record["stale"] and record["outcome"] not in RELEASED_OUTCOMES
                                     for record in history.get(verdict["sha256"], ()))})
    ineligible = [entry for entry in entries if not entry["eligible"]]
    return {
        "dispatch": str(path),
        "dispatch_round": dispatch.get("round"),
        "dispatch_closed": bool(dispatch_is_closed(dispatch)) if dispatch else None,
        "verifier_identity": verifier or "unknown",
        "no_progress_guard": verifier is not None,
        "gap": gap,
        "ttl_hours": round(ttl / 3600.0, 2),
        "total": len(entries),
        "eligible": len(entries) - len(ineligible),
        "ineligible": len(ineligible),
        "reasons": dict(sorted(Counter(entry["reason"] for entry in ineligible).items())),
        "items": entries if getattr(args, "all", False) else ineligible,
    }


def report_reference(value):
    from dsh_transfer_2b import long_path

    root = long_path(ROOT.resolve())
    path = long_path(ROOT / value).resolve(strict=True)
    if not path.is_relative_to(root) or not path.is_file() or path.suffix.lower() not in {".md", ".json"}:
        raise ValueError("报告须为项目内已落盘的 Markdown 或 JSON 文件")
    return path.relative_to(root).as_posix()


def dispatch_action(action, args):
    path = dispatch_path(args.dispatch)
    sha = fingerprint(args.sha256, "原件")
    if not path.is_file():
        raise ValueError(f"{path} 不存在，请核对选件返回的派工表路径")
    with ExitStack() as locks:
        if action != "show":
            for lock_path, label in (
                (ROOT / ROUTER / "controller.lock", "主控交接"),
                (ROOT / ".local/.dispatch-pick.lock", "跨执行端选件"),
                (path.with_name(f".{path.name}.pick.lock"), "派工表"),
            ):
                lock_path.parent.mkdir(parents=True, exist_ok=True)
                lock_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        history = dispatch.get("released_items", [])
        validate_dispatch(path, {"items": history})
        active = [item for item in dispatch["items"] if item["sha256"].strip().lower() == sha]
        past = [item for item in history if item["sha256"].strip().lower() == sha]
        if len(active) > 1 or not (active or past):
            raise ValueError(f"{path} 未找到唯一派工条目：{sha}")
        item = (active or past)[-1]
        changed = False
        if action != "show":
            thread, host = args.thread_id.strip(), args.host_id.strip()
            if not thread or not host:
                raise ValueError("聊天和主机标识不能为空")
            owner = (item.get("threadId"), item.get("hostId"))
            previous = next((row for row in reversed(past)
                             if (row.get("threadId"), row.get("hostId")) == (thread, host)), None)
            if action == "bind":
                if not active or previous is not None or item.get("dispatch_outcome") == "completed":
                    raise ValueError("该聊天的占位已释放，请核对本轮新派工")
                if any(old and old != new for old, new in zip(owner, (thread, host))):
                    raise ValueError("派工条目已有其他聊天或主机标识，请核对原聊天")
                if any(row is not item and (row.get("threadId"), row.get("hostId")) == (thread, host)
                       for row in [*dispatch["items"], *history]):
                    raise ValueError("该聊天已登记到其他派工条目")
                if owner != (thread, host):
                    item.update(threadId=thread, hostId=host)
                    changed = True
            else:
                report = report_reference(args.report)
                if previous is not None:
                    if args.outcome != "preparation-only" or previous.get("preparation_report") != report:
                        raise ValueError("该聊天的占位已释放，结案类型或准备报告与既有记录不一致")
                    item = previous
                elif not active or owner != (thread, host):
                    raise ValueError("收件须匹配本件已登记的聊天和主机标识")
                elif args.outcome == "preparation-only":
                    if any(item.get(key) for key in ("dispatch_outcome", "latest_report", "finalReport",
                                                     "report", "implementation_report", "latest_delivery",
                                                     "latest_receipt")):
                        raise ValueError("已有正式收件记录，不能作为准备实验释放")
                    item.update(dispatch_outcome=args.outcome, preparation_report=report)
                    dispatch["items"].remove(item)
                    dispatch.setdefault("released_items", history).append(item)
                    changed = True
                else:
                    previous_report = item.get("latest_report")
                    report_sha = hashlib.sha256((ROOT / report).read_bytes()).hexdigest()
                    if previous_report == report and item.get("latest_report_sha256") not in (None, report_sha):
                        raise ValueError("已登记的正式报告已变化，请按逐件规则提交一份新报告")
                    if (item.get("dispatch_outcome") in {RECEIVED, "completed"} and previous_report
                            and previous_report != report and previous_report != args.previous_report):
                        raise ValueError("已收件，替换报告前用 show 核对并传入 --previous-report 原值")
                    if (item.get("dispatch_outcome"), previous_report, item.get("latest_report_sha256")) != (
                            RECEIVED, report, report_sha):
                        item.update(dispatch_outcome=RECEIVED, latest_report=report, latest_report_sha256=report_sha)
                        dispatch["writeback_required"] = True
                        changed = True

        if changed:
            updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
            replace_ledger(path, original, updated, label="派工表")
            if path.read_bytes() != updated:
                raise ValueError("派工表写入后回读不一致，请用 show 核对后再继续")
        return {"dispatch": str(path), "sha256": sha, "name": item.get("name"),
                "state": dispatch_item_state(item), "threadId": item.get("threadId"), "hostId": item.get("hostId"),
                "report": item.get("preparation_report") or item.get("latest_report"), "changed": changed}


def action_args(action, argv):
    parser = argparse.ArgumentParser(prog=f"dsh_update_2a.py {action}")
    parser.add_argument("sha256", help="已登记的完整原件 SHA-256")
    parser.add_argument("--dispatch", type=Path, default=DEFAULT_DISPATCH, help="本轮派工表")
    if action != "show":
        parser.add_argument("--thread-id", required=True, help="已核对的聊天标识")
        parser.add_argument("--host-id", required=True, help="已核对的主机标识")
    if action == "receive":
        parser.add_argument("--outcome", choices=(RECEIVED, "preparation-only"), default=RECEIVED)
        parser.add_argument("--report", type=Path, required=True, help="已核对的正式报告或准备实验报告")
        parser.add_argument("--previous-report", help="同聊天再次交件时 show 返回的 report 原值")
    try:
        return dispatch_action(action, parser.parse_args(argv))
    except (OSError, ValueError) as error:
        parser.error(str(error))


def block_args(action, argv):
    parser = argparse.ArgumentParser(prog=f"dsh_update_2a.py {action}")
    parser.add_argument("sha256", help="被阻塞原件的完整 SHA-256")
    if action == "block":
        parser.add_argument("--reason", required=True, help="具体且可复核的阻塞原因")
        parser.add_argument("--kind", default="verifier-capability", help="阻塞类别")
        parser.add_argument("--verifier", help="固定验收器版本或身份")
        parser.add_argument("--source-tree", help="固定验收器源码树 SHA-256")
        parser.add_argument("--evidence", action="append", default=[], metavar="PATH", help="证据路径，可重复指定")
        parser.add_argument("--since", help="阻塞起始时间，默认当前时间")
    try:
        return block_action(action, parser.parse_args(argv))
    except (OSError, ValueError) as error:
        parser.error(str(error))


def audit_args(argv):
    parser = argparse.ArgumentParser(prog="dsh_update_2a.py audit")
    parser.add_argument("--dispatch", type=Path, default=DEFAULT_DISPATCH, help="用于判定无进展的派工表")
    parser.add_argument("--ledger", type=Path, default=INVENTORIES / "2A-需要逆向.csv", help="2A 主账 CSV")
    parser.add_argument("--licenses", type=Path, default=INVENTORIES / "2B-许可证相关.csv", help="2B 许可证 CSV")
    parser.add_argument("--gap", help="拟用缺口，用于无进展判定")
    parser.add_argument("--ttl-hours", type=positive_hours, help="占位有效期，默认 24 小时")
    parser.add_argument("--force-gap", action="store_true", help="忽略无进展判定")
    parser.add_argument("--include-stale", action="store_true", help="显式放行超过 TTL 仍未释放的占位")
    parser.add_argument("--verifier-tree", help="显式提供现役验收器源码树 SHA-256")
    parser.add_argument("--exclude", action="append", default=[], metavar="SHA256", help="额外排除一个原件，可重复指定")
    parser.add_argument("--all", action="store_true", help="同时列出可派件")
    args = parser.parse_args(argv)
    try:
        return audit(args)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


def pick_args(argv):
    parser = argparse.ArgumentParser(
        prog="dsh_update_2a.py pick", description="从当前 2A 选件，或按件数登记派工。")
    parser.add_argument("count", nargs="?", type=positive_count, help="选件并登记的件数")
    parser.add_argument("--status", choices=UNFINISHED, help="只选该状态，登记时默认从所有未通过状态随机抽取")
    size = parser.add_mutually_exclusive_group()
    size.add_argument("--limit", type=positive_count, help="旧入口最多返回的件数，默认 1")
    size.add_argument("--all", action="store_true", help="返回全部符合条件的件")
    parser.add_argument("--dispatch", type=Path, help=f"本轮派工表，登记时默认 {DEFAULT_DISPATCH.as_posix()}")
    parser.add_argument("--register", action="store_true", help="沿用 --limit 的登记方式")
    parser.add_argument("--gap", help="登记时共同适用的本轮缺口或任务范围")
    parser.add_argument("--force-gap", action="store_true", help="显式声明新证据，忽略无进展判定")
    parser.add_argument("--ttl-hours", type=positive_hours, help="占位有效期，默认 24 小时")
    parser.add_argument("--include-stale", action="store_true", help="显式放行超过 TTL 仍未释放的占位")
    parser.add_argument("--sha256", help="只选这个完整原件 SHA-256")
    parser.add_argument("--exclude", action="append", default=[], metavar="SHA256", help="额外排除一个原件，可重复指定")
    parser.add_argument("--ledger", type=Path, default=INVENTORIES / "2A-需要逆向.csv", help="2A 主账 CSV")
    parser.add_argument("--licenses", type=Path, default=INVENTORIES / "2B-许可证相关.csv", help="2B 许可证 CSV")
    args = parser.parse_args(argv)
    if args.count is not None and (args.limit is not None or args.all):
        parser.error("件数不能与 --limit 或 --all 同时使用")
    if args.register and args.all:
        parser.error("登记派工时请指定件数")
    args.limit = args.count or args.limit or 1

    try:
        if args.sha256 is not None:
            args.sha256 = fingerprint(args.sha256, "--sha256 ")
        if args.count is not None or args.register:
            result = register(args)
        else:
            dispatch = load_dispatch(args.dispatch) if args.dispatch else {"items": []}
            result = selection(args, dispatch)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))

    emit(result)


def emit(result):
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, separators=(",", ":")) + "\n").encode("utf-8"))


def main():
    argv = sys.argv[1:]
    action = argv[0] if argv else None
    if action in {"show", "bind", "receive"}:
        emit(action_args(action, argv[1:]))
    elif action in {"block", "unblock"}:
        emit(block_args(action, argv[1:]))
    elif action == "audit":
        emit(audit_args(argv[1:]))
    elif action == "pick":
        pick_args(argv[1:])
    else:
        writeback_main(argv)


if __name__ == "__main__":
    main()

"""管理 Aspen 逐件派工，并在 2B 回写核验后解除正式占位。"""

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
import re
import sys
import tempfile
import time


from aspen_selection import choose, conditions, matches, options
from dsh_paths_2b import (
    ARCHIVE, ROOT, STATE, WORK, ledger_path, long_path, material_path, project_path, state_path, work_path,
)
from dsh_transfer_2b import pending_transactions
if ROOT.name == "逐文件逆向重建工具":
    ROOT = ROOT.parent
    sys.path.insert(0, str(ROOT / "tools"))
ROUTER = STATE
DEFAULT_DISPATCH = WORK / "current/dispatch.json"
PICK_LOCK = STATE / ".dispatch-pick.lock"
DEFAULT_GAP = "按当前 2B 状态及已有证据核对静态验收缺口，补齐适用交付与回执。"
RELEASED_OUTCOMES = ("completed", "preparation-only")
RECEIVED = "received"
UNFINISHED = (
    "待静态验收",
    "静态验收未通过",
    "未成功",
    "尚无主干结论",
)
STATIC_PASSED = "静态验收通过"
STATUSES = {STATIC_PASSED, *UNFINISHED}
FORMAL_STATUS_COLUMN = "形式验收状态"
FORMAL_STATUSES = ("是", "否")
REQUIRED_LEDGER_COLUMNS = {"原件SHA256", "原文件名", "产品", "原路径", "状态"}
AUTOMATION_COLUMN = "自动批处理"
SPECIAL_HANDLING = "特殊对待"


REQUIRED_COLUMNS = {"原件SHA256", "状态", "状态来源", "文件夹"}


def project_reference(path):
    from aspen_batch_acceptance import ordinary_path

    path = ordinary_path(path)
    root = ordinary_path(ROOT)
    if path.is_relative_to(root):
        return path.relative_to(root).as_posix()
    return path.as_posix()


def matching_rows(lines, sha256):
    reader = csv.reader(lines, strict=True)
    columns = next(reader, [])
    missing = REQUIRED_COLUMNS.difference(columns)
    if missing:
        raise ValueError(f"2B 缺少列 {', '.join(sorted(missing))}")
    if len(columns) != len(set(columns)):
        raise ValueError("2B 有重复列名")

    hash_index = columns.index("原件SHA256")
    end = reader.line_num
    for row in reader:
        start, end = end, reader.line_num
        if not row:
            continue
        if len(row) != len(columns):
            raise ValueError(f"2B 第 {start + 1} 行的列数与表头不一致")
        if row[hash_index].strip().lower() == sha256:
            yield start, end, dict(zip(columns, row))


def plan_update(original, sha256, status, status_source, folder, expect_status, *,
                allow_already_written=False, formal_status=None):
    lines = list(io.StringIO(original.decode("utf-8-sig"), newline=""))
    changes = {"状态": status, "状态来源": status_source}
    if folder is not None:
        changes["文件夹"] = folder
    if formal_status is not None:
        if formal_status not in FORMAL_STATUSES:
            raise ValueError(f"「{FORMAL_STATUS_COLUMN}」只能填写「是」或「否」")
        changes[FORMAL_STATUS_COLUMN] = formal_status

    previous_statuses = set()
    archive_folders = []
    replacements = []
    for start, end, row in matching_rows(lines, sha256):
        if formal_status is not None and FORMAL_STATUS_COLUMN not in row:
            raise ValueError(f"2B 缺少列 {FORMAL_STATUS_COLUMN}")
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
        raise ValueError("2B 没有这个原件的完整 SHA-256")
    if (expect_status is not None and previous_statuses != {expect_status}
            and (replacements or not allow_already_written)):
        raise ValueError(f"2B 当前状态与预期不符，实际为 {', '.join(sorted(previous_statuses))}")

    for start, end, replacement in reversed(replacements):
        lines[start:end] = [replacement]
    encoding = "utf-8-sig" if original.startswith(codecs.BOM_UTF8) else "utf-8"
    return "".join(lines).encode(encoding), {
        "matched_rows": len(archive_folders),
        "changed_rows": len(replacements),
        "previous_statuses": sorted(previous_statuses),
        "archive_folders": archive_folders,
    }


def verify_written_ledger(ledger, sha256, status, status_source, archive_folders, expected_digest, *,
                          formal_status=None):
    actual = ledger.read_bytes()
    rows = list(matching_rows(io.StringIO(actual.decode("utf-8-sig"), newline=""), sha256))
    if len(rows) != len(archive_folders):
        raise ValueError(f"原件匹配行数不符，预期 {len(archive_folders)}，实读 {len(rows)}")

    for (start, _, row), folder in zip(rows, archive_folders):
        expected_values = {"状态": status, "状态来源": status_source, "文件夹": folder}
        if formal_status is not None:
            expected_values[FORMAL_STATUS_COLUMN] = formal_status
        for column, expected in expected_values.items():
            if row.get(column) != expected:
                raise ValueError(f"第 {start + 1} 行「{column}」不符，预期 {expected!r}，实读 {row.get(column)!r}")

    actual_digest = hashlib.sha256(actual).hexdigest()
    if actual_digest != expected_digest:
        raise ValueError(f"台账 SHA-256 不符，预期 {expected_digest}，实读 {actual_digest}")
    return actual_digest


def lock_writer(stream, *, label="2B"):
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


def replace_ledger(path, original, updated, *, label="2B"):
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


def plan_dispatch_completion(path, dispatch, sha, status, report, report_ref, folder, reason=None, *,
                             formal_status=None):
    from aspen_batch_acceptance import native_path

    require_static_dispatch(dispatch)
    report_sha = hashlib.sha256(native_path(report).read_bytes()).hexdigest()
    writeback = {"status": status, "report": report_ref, "report_sha256": report_sha, "folder": folder}
    if formal_status is not None:
        writeback["formal_status"] = formal_status
    if reason:
        writeback["reason"] = reason
    matching = [item for item in dispatch["items"] if item["sha256"].strip().lower() == sha]
    released = dispatch.get("released_items", [])
    validate_dispatch(path, {"items": released})
    previous_writebacks = [item["2b_writeback"] for item in released
                           if item["sha256"].strip().lower() == sha and item.get("2b_writeback")]
    if writeback in previous_writebacks:
        return None
    if any(previous.get("report") == report_ref for previous in previous_writebacks):
        raise ValueError("本报告已有结案记录，请用原命令重试或按独立台账修正办理")
    pending = [item for item in matching if holds_reservation(dispatch, item)]
    if not pending:
        # A legacy table may still carry a formal receipt marked completed.
        pending = [item for item in matching if item.get("dispatch_outcome") == "completed"]
    if len(pending) != 1 or pending[0].get("dispatch_outcome") not in {RECEIVED, "completed"}:
        raise ValueError("派工表须有本件唯一的已收件条目，请核对原轮次和正式报告")
    entry = pending[0]
    receipt_status = (entry.get("intake") or {}).get("receipt_status")
    if receipt_status is not None:
        from aspen_progress import decision_reason
        decision_reason(receipt_status, status, reason)
    received_report = item_report(entry)
    if not received_report:
        raise ValueError("派工条目缺少已登记的正式报告")
    received_sha = entry.get("latest_report_sha256")
    if received_sha is None:  # Old formal receipts recorded the path only.
        received_path = ROOT / report_reference(received_report)
        received_sha = hashlib.sha256(native_path(received_path).read_bytes()).hexdigest()
    if fingerprint(received_sha, "收件报告") != report_sha:
        raise ValueError("回写报告指纹与本件已登记的收件报告不同，请先核对收件")
    dispatch["items"].remove(entry)
    entry.update(dispatch_outcome="completed", **{"2b_writeback": writeback, "closed_at": iso_now()})
    dispatch.setdefault("released_items", released).append(entry)
    return (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")


def writeback_main(argv):
    from aspen_batch_acceptance import native_path

    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", help="从归档执行回执读取原件、裁定和正式报告")
    parser.add_argument("--formal-status", choices=FORMAL_STATUSES,
                        help="主控确认的形式验收状态，省略时保留各行原值")
    parser.add_argument("--dispatch", type=Path, help="本件原派工表，2B 回读通过后将收件条目移入历史")
    parser.add_argument("--sha256", help="原件完整 SHA-256")
    parser.add_argument("--reason", help="手动回写与正式回执不同的裁定时，注明独立证据和依据")
    parser.add_argument("--status", choices=sorted(STATUSES), help="主控确认的目标状态")
    parser.add_argument("--report", type=Path, help="支持本次裁定的本地报告文件")
    parser.add_argument("--folder", type=Path, help="成果归档目录，仅在需要更新文件夹栏时指定")
    parser.add_argument("--expect-status", choices=sorted(STATUSES), help="仅当目前仍是指定状态时更新")
    parser.add_argument("--ledger", type=Path, help="2B 主账 CSV，默认使用本机正式 2B")
    parser.add_argument("--dry-run", action="store_true", help="预览匹配行和拟写状态")
    args = parser.parse_args(argv)

    try:
        if args.archive:
            from dsh_archive_item_2b import read_archive_receipt

            if args.sha256 or args.status or args.report or args.folder or args.reason is not None:
                raise ValueError("--archive 与手动原件及裁定参数互斥")
            archive, report_path = read_archive_receipt(ROOT, args.archive)
            args.sha256, args.status = archive["sha256"], archive["decision"]
            args.report, args.folder = ROOT / report_path, ROOT / archive["folder"]
        elif not (args.sha256 and args.status and args.report):
            raise ValueError("须提供 --archive 或同时提供 --sha256、--status 和 --report")
        sha256 = fingerprint(args.sha256, "--sha256 ")
        ledger = ledger_path(ROOT, args.ledger)
        report = material_path(ROOT, args.report)
        if not native_path(report).is_file():
            raise ValueError("--report 必须指向已有报告文件")
        folder = None
        if args.folder is not None:
            folder = material_path(ROOT, args.folder)
            if not folder.is_relative_to(ROOT / ARCHIVE):
                raise ValueError("归档目录须位于 2B 成果区")
            if not folder.is_dir():
                raise ValueError("--folder 必须指向已有归档目录")
            folder = project_reference(folder)

        from aspen_progress import writeback_reason
        reason = writeback_reason(ROOT, report, args.status, args.reason, archive if args.archive else None)
        if reason and not (args.archive or args.dispatch):
            raise ValueError("手动差异裁定须带 --dispatch 留存依据，或使用 --archive")
        report_ref = project_reference(report)
        status_source = f"DSH 主控裁定·{report_ref}"
        update_args = (sha256, args.status, status_source, folder, args.expect_status)
        dispatch = dispatch_path(args.dispatch) if args.dispatch is not None else None
        with ExitStack() as locks:
            if not args.dry_run:
                lock = state_path(ROOT, PICK_LOCK)
                lock.parent.mkdir(parents=True, exist_ok=True)
                lock_writer(locks.enter_context(lock.open("a+b")), label="跨执行端选件")
                lock = ledger_lock_path(ledger)
                lock_writer(locks.enter_context(lock.open("a+b")))
                if dispatch is not None:
                    lock = work_path(ROOT, dispatch.with_name(f".{dispatch.name}.pick.lock"))
                    lock_writer(locks.enter_context(lock.open("a+b")), label="派工表")
            if pending_transactions(ROOT):
                raise ValueError("存在未完成的 2A 转入事务，请先恢复事务再回写 2B")
            dispatch_before = dispatch_after = None
            if dispatch is not None:
                dispatch_before = dispatch.read_bytes()
                dispatch_after = plan_dispatch_completion(
                    dispatch, load_dispatch(dispatch, dispatch_before), sha256, args.status, report,
                    report_ref, folder, reason, formal_status=args.formal_status,
                )
                if dispatch_after is not None and sha256 in dispatch_scan(dispatch)[0]:
                    raise ValueError("本件在另一轮次仍有占位，请先核对本次裁定所属的派工表")
            else:
                occupancy, _ = dispatch_scan()
                if sha256 in occupancy:
                    raise ValueError("本件已有派工占位，须同时指定其原派工表 --dispatch")

            original = ledger.read_bytes()
            updated, result = plan_update(original, *update_args, allow_already_written=dispatch is not None,
                                          formal_status=args.formal_status)
            if dispatch is not None and dispatch_after is None and updated != original:
                raise ValueError("本次派工已结案，2B 已有不同内容，请核对最新裁定")
            expected_digest = hashlib.sha256(updated).hexdigest()
            if args.dry_run:
                ledger_sha256_after, verification = expected_digest, "not_run"
            else:
                if updated != original:
                    replace_ledger(ledger, original, updated)
                try:
                    ledger_sha256_after = verify_written_ledger(
                        ledger, sha256, args.status, status_source, result["archive_folders"], expected_digest,
                        formal_status=args.formal_status,
                    )
                except (OSError, ValueError, csv.Error) as error:
                    raise ValueError(f"2B 落盘核对失败（原件 {sha256}），请确认当前落盘状态：{error}") from error
                verification = "passed"
                if dispatch_after is not None:
                    try:
                        replace_ledger(dispatch, dispatch_before, dispatch_after, label="派工表")
                        if dispatch.read_bytes() != dispatch_after:
                            raise ValueError("派工表回读不一致")
                    except (OSError, ValueError) as error:
                        raise ValueError(f"2B 已回读核验，请用本次原命令重试派工收尾：{error}") from error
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
    if args.formal_status is not None:
        result["formal_status"] = args.formal_status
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


def validate_dispatch(path, dispatch, *, require_stage=False):
    if not isinstance(dispatch, dict) or not isinstance(dispatch.get("items"), list):
        raise ValueError(f"{path} 的派工记录必须含有 items 数组")
    if require_stage and dispatch.get("stage") != "2B":
        raise ValueError(f"{path} 缺少 2B 派工阶段标记")
    for number, item in enumerate(dispatch["items"], 1):
        source = f"{path} 的第 {number} 条派工记录"
        if not isinstance(item, dict):
            raise ValueError(f"{source}必须是对象")
        fingerprint(item.get("sha256"), source)
    return dispatch


def load_dispatch(path, content=None):
    content = path.read_bytes() if content is None else content
    return validate_dispatch(path, json.loads(content.decode("utf-8-sig")), require_stage=True)


def dispatch_table_paths(path=None, root=None, include_target=False):
    """列出项目内全部派工表；同一次扫描只读每张表一次。"""
    root = (ROOT if root is None else Path(root)).resolve()
    target = None
    if path is not None:
        target = (Path(path) if Path(path).is_absolute() else root / path).resolve()
    seen = set()
    for other in root.glob("work/2b/*/dispatch.json"):
        if not other.is_file():
            continue
        resolved = dispatch_path(other, root=root)
        if resolved in seen:
            continue
        seen.add(resolved)
        if target is not None and resolved == target and not include_target:
            continue
        yield other


def dispatch_item_state(item):
    if item.get("dispatch_outcome"):
        return item["dispatch_outcome"]
    return "bound" if item.get("threadId") and item.get("hostId") else "reserved"


def dispatch_is_closed(dispatch):
    return (dispatch.get("closeout_only") or dispatch.get("new_dispatch_allowed") is False
            or dispatch_is_finished(dispatch))


def dispatch_is_finished(dispatch):
    return bool(dispatch.get("endedAt") or dispatch.get("state") in {"closed", "finished"})


def item_report(item):
    for key in ("latest_report", "finalReport", "report", "implementation_report", "preparation_report"):
        value = item.get(key)
        if isinstance(value, str) and value.strip():
            return value.strip()
    return None


def holds_reservation(dispatch, item):
    outcome = item.get("dispatch_outcome")
    # Older tables used the round's finish marker to close execution-only entries.
    return outcome == RECEIVED or (
        outcome not in RELEASED_OUTCOMES
        and (dispatch.get("writeback_required") or not dispatch_is_finished(dispatch))
    )


def dispatch_scan(path=None, *, root=None, include_target=False):
    """Read active reservations separately from dispatch history."""
    root = (ROOT if root is None else Path(root)).resolve()
    occupancy, history = {}, {}
    now = time.time()
    for table in dispatch_table_paths(path, root, include_target=include_target):
        dispatch = json.loads(table.read_text(encoding="utf-8-sig"))
        if isinstance(dispatch, dict) and "issue" in dispatch and "items" not in dispatch:
            continue
        validate_dispatch(table, dispatch)
        released = dispatch.get("released_items", [])
        validate_dispatch(table, {"items": released})
        mtime = table.stat().st_mtime
        active = dispatch["items"]
        for order, item in enumerate([*active, *released]):
            sha = item["sha256"].strip().lower()
            held = order < len(active) and holds_reservation(dispatch, item)
            record = {
                "dispatch": table.relative_to(root).as_posix(),
                "round": dispatch.get("round"),
                "selection": dispatch.get("selection"),
                "outcome": item.get("dispatch_outcome"),
                "state": dispatch_item_state(item),
                "thread": item.get("threadId"),
                "host": item.get("hostId"),
                "report": item_report(item),
                "gap": item.get("gap"),
                "delivery_sha256": item.get("delivery_sha256") or item.get("deliverySha256"),
                "mtime": mtime,
                "order": order,
                "age_hours": round((now - mtime) / 3600.0, 2),
            }
            if held:
                occupancy.setdefault(sha, record)
            else:
                history.setdefault(sha, []).append({**record, "item": item})
    return occupancy, history


def iso_now():
    return datetime.now().astimezone().isoformat(timespec="seconds")


def round_gap(args, dispatch):
    return (args.gap or dispatch.get("gap") or "").strip() or DEFAULT_GAP


def prior(sha256, *, root=None):
    """Read historical reports and the last delivery fingerprint for the task card."""
    sha = fingerprint(sha256, "原件")
    _, history = dispatch_scan(root=root)
    records = sorted(history.get(sha, ()), key=lambda record: (record["mtime"], record["order"]))
    result = {
        "attempts": [
            {key: record[key] for key in ("round", "outcome", "thread", "report", "gap")}
            for record in records
        ],
    }
    delivery = next((record["delivery_sha256"] for record in reversed(records)
                     if record["delivery_sha256"]), None)
    if delivery:
        result["last_delivery_sha256"] = delivery
    return result


def assess_candidates(ledger, *, clauses=(), high_level=False, snapshot=False):
    occupancy, _ = dispatch_scan()
    transferring = {path.parent.name for path in pending_transactions(ROOT)}
    candidates = read_candidates(ledger, high_level=high_level, snapshot=snapshot)
    entries = []
    skipped = []
    for item in candidates:
        if not matches(item, clauses):
            continue
        if item.get("skip_automation"):
            skipped.append(item)
            continue
        sha = item["sha256"]
        holder = occupancy.get(sha)
        reason = "pending_transfer" if sha in transferring else "occupied" if holder is not None else None
        entries.append((item, reason, holder))
    return sum(item["status"] == STATIC_PASSED for item in candidates), entries, skipped


def read_candidates(path, *, include_evidence=False, high_level=False, snapshot=False):
    from dsh_update_2a import HIGH_LEVEL_STATUS_COLUMN, INVESTIGATION_COLUMN, rows_digest

    candidates = {}
    originals = {}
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
        for key, column in (("high_level_status", HIGH_LEVEL_STATUS_COLUMN),
                            ("formal_status", FORMAL_STATUS_COLUMN),
                            ("investigation_status", INVESTIGATION_COLUMN)):
            value = row.get(column, "")
            if candidate.setdefault(key, value) != value:
                candidate[key] = None
        if snapshot:
            originals.setdefault(sha256, []).append(row)
        if row.get(AUTOMATION_COLUMN, "").strip() == SPECIAL_HANDLING:
            candidate["skip_automation"] = True

        member = row.get("容器内位置") or None
        outer = row.get("外层 SHA-256") or None
        if bool(member) != bool(outer):
            raise ValueError(f"{source}的包内位置与外层指纹须同时登记")
        location = {
            "name": name,
            "product": row["产品"],
            "original_path": row["原路径"],
            "installed_path": row.get("本机完整路径") or None,
            "archive_dir": row.get("文件夹") or None,
            "container_member": member,
            "container_sha256": fingerprint(outer, source) if outer else None,
        }
        if include_evidence:
            location["status_source"] = row.get("状态来源") or None
        candidate["locations"].append(location)
    for sha256, rows in originals.items():
        candidates[sha256]["ledger_rows_sha256"] = rows_digest(rows, high_level=high_level)
    return candidates.values()


def positive_count(value):
    number = int(value)
    if number < 1:
        raise argparse.ArgumentTypeError("件数须为正整数")
    return number


def exclusion_counts(entries):
    return dict(sorted(Counter(reason for _, reason, _ in entries if reason).items()))


def dispatch_path(value=None, *, root=ROOT):
    from aspen_batch_acceptance import ordinary_path

    root = ordinary_path(root)
    path = work_path(root, value or DEFAULT_DISPATCH)
    relative = path.relative_to(root / WORK)
    if relative.name != "dispatch.json" or len(relative.parts) != 2:
        raise ValueError("派工表须使用 work/2b/<轮次>/dispatch.json")
    return path


def require_open_dispatch(path, dispatch):
    if dispatch_is_closed(dispatch):
        raise ValueError(f"{path} 已结案或仅限结案，请指定本轮派工表")


def require_static_dispatch(dispatch):
    if dispatch.get("selection") == "high-level-source":
        raise ValueError("第五阶段派工表须使用高级源码流程")


def ledger_lock_path(ledger, root=ROOT):
    lock = ledger.with_name(f".{ledger.name}.dsh-write.lock")
    return project_path(root, lock.relative_to(root))


def register(args):
    from aspen_prepare_round_2b import prepared
    path = dispatch_path(args.dispatch)
    if not path.is_file():
        raise ValueError(f"{path} 尚未准备，请主控运行 tools/aspen_prepare_round_2b.py")
    ledger = args.ledger
    global_lock = state_path(ROOT, PICK_LOCK)
    global_lock.parent.mkdir(parents=True, exist_ok=True)
    with ExitStack() as locks:
        for lock_path, label in (
            (global_lock, "跨执行端选件"),
            (ledger_lock_path(ledger), "2B"),
            (work_path(ROOT, path.with_name(f".{path.name}.pick.lock")), "派工表"),
        ):
            lock_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        require_static_dispatch(dispatch)
        require_open_dispatch(path, dispatch)
        if dispatch.get("recheck_only"):
            raise ValueError("复验派工表只接续已登记原件，请用日常派工表选新件")
        prepared(dispatch)
        from aspen_verifier_release import require_active
        require_active(ROOT, dispatch)
        _, entries, _ = assess_candidates(ledger, clauses=conditions(args))
        available = [item for item, reason, _ in entries if reason is None]
        requested = [fingerprint(value, "--sha256") for value in getattr(args, "sha256", ())]
        if not requested and len(available) < args.count:
            counts = exclusion_counts(entries)
            reasons = "，".join(f"{reason} {count}" for reason, count in counts.items())
            raise ValueError(f"要求登记 {args.count} 件，当前仅有 {len(available)} 件可派（{reasons or '无其他候选'}）")
        items = choose(entries, args.count, requested)

        work_root = path.parent
        if dispatch.get("work_root") and work_path(ROOT, dispatch["work_root"]) != work_root:
            raise ValueError("2B 工作目录须为本轮派工表所在目录")
        dispatch.setdefault("work_root", work_root.relative_to(ROOT).as_posix())
        gap = round_gap(args, dispatch)
        registered_at = iso_now()
        legacy = [item for item in dispatch["items"] if not holds_reservation(dispatch, item)]
        if legacy:
            dispatch.setdefault("released_items", []).extend(legacy)
            dispatch["items"] = [item for item in dispatch["items"] if holds_reservation(dispatch, item)]
        dispatch["writeback_required"] = True
        for item in items:
            workdir = work_path(ROOT, work_root / item["sha256"])
            locations = item["locations"]
            if len(locations) == 1 or not any(loc["container_member"] for loc in locations):
                selected = next((loc for loc in locations if loc["installed_path"]
                                 and (ROOT / loc["installed_path"]).is_file()), locations[0])
                item["selected_location"] = {
                    key: selected[key] for key in ("product", "original_path", "installed_path",
                                                   "container_member", "container_sha256") if selected[key]
                }
            item.update(
                workdir=workdir.relative_to(ROOT).as_posix(),
                gap=gap,
                registered_at=registered_at,
            )
        dispatch["items"].extend(items)
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        replace_ledger(path, original, updated, label="派工表")
        if path.read_bytes() != updated:
            raise ValueError("派工表写入后回读不一致，请核对后再继续")
        return {"dispatch": str(path),
                "items": [{"sha256": item["sha256"], "name": item["name"]} for item in items]}


def audit(args):
    passed, entries, skipped = assess_candidates(args.ledger, clauses=conditions(args))
    reasons = exclusion_counts(entries)
    ineligible = sum(reasons.values())
    stats = {}
    for item, reason, _ in entries:
        counts = stats.setdefault(item["status"], {"total": 0, "eligible": 0})
        counts["total"] += 1
        counts["eligible"] += int(reason is None)
    return {
        "passed": passed,
        "total": len(entries),
        "eligible": len(entries) - ineligible,
        "ineligible": ineligible,
        "skipped": len(skipped),
        "skipped_items": [
            {"sha": item["sha256"], "name": item["name"], "reason": SPECIAL_HANDLING}
            for item in skipped
        ],
        "by_status": stats,
        "reasons": reasons,
        "items": [
            {"sha": item["sha256"], "name": item["name"], "status": item["status"],
             "formal_status": item["formal_status"], "investigation_status": item["investigation_status"],
             "high_level_status": item["high_level_status"],
             "eligible": reason is None, "reason": reason, "holder": holder}
            for item, reason, holder in entries if args.all or reason is not None
        ],
    }


def report_reference(value):
    path = material_path(ROOT, value)
    if not long_path(path).is_file() or path.suffix.lower() not in {".md", ".json"}:
        raise ValueError("报告须为项目内已落盘的 Markdown 或 JSON 文件")
    return path.relative_to(ROOT).as_posix()


def dispatch_action(action, args):
    path = dispatch_path(args.dispatch)
    sha = fingerprint(args.sha256, "原件")
    if not path.is_file():
        raise ValueError(f"{path} 不存在，请核对选件返回的派工表路径")
    with ExitStack() as locks:
        if action != "show":
            for lock_path, label in (
                (state_path(ROOT, ROUTER / "controller.lock"), "主控交接"),
                (state_path(ROOT, PICK_LOCK), "跨执行端选件"),
                (work_path(ROOT, path.with_name(f".{path.name}.pick.lock")), "派工表"),
            ):
                lock_path.parent.mkdir(parents=True, exist_ok=True)
                lock_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        require_static_dispatch(dispatch)
        history = dispatch.get("released_items", [])
        validate_dispatch(path, {"items": history})
        matching = [item for item in dispatch["items"] if item["sha256"].strip().lower() == sha]
        active = [item for item in matching if holds_reservation(dispatch, item)]
        past = [item for item in history if item["sha256"].strip().lower() == sha]
        past.extend(item for item in matching if not holds_reservation(dispatch, item))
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
                from aspen_batch_acceptance import native_path

                report = report_reference(args.report)
                if previous is not None:
                    if args.outcome == "preparation-only":
                        matches_report = previous.get("preparation_report") == report
                    else:
                        matches_report = (
                            previous.get("dispatch_outcome") == "completed"
                            and previous.get("latest_report") == report
                            and previous.get("latest_report_sha256")
                            == hashlib.sha256(native_path(ROOT / report).read_bytes()).hexdigest()
                        )
                    if not matches_report:
                        raise ValueError("该聊天的占位已释放，结案类型或报告与既有记录不一致")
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
                    report_sha = hashlib.sha256(native_path(ROOT / report).read_bytes()).hexdigest()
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
    parser = argparse.ArgumentParser(prog=f"dsh_update_2b.py {action}")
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


def audit_args(argv):
    parser = argparse.ArgumentParser(prog="dsh_update_2b.py audit", description="只读核对 2B 台账和占位。")
    parser.add_argument("--all", action="store_true", help="同时列出可派件")
    options(parser)
    args = parser.parse_args(argv)
    try:
        args.ledger = ledger_path(ROOT)
        return audit(args)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


def pick_args(argv):
    parser = argparse.ArgumentParser(
        prog="dsh_update_2b.py pick", description="按调用方条件登记 2B 原件。")
    parser.add_argument("count", type=positive_count, help="选件并登记的件数")
    parser.add_argument("--dispatch", type=Path, default=DEFAULT_DISPATCH, help="已经准备的本轮派工表")
    parser.add_argument("--gap", help="登记时共同适用的本轮缺口或任务范围")
    options(parser)
    parser.add_argument("--sha256", action="append", default=[], help="指定完整原件 SHA-256，可重复")
    args = parser.parse_args(argv)
    try:
        args.ledger = ledger_path(ROOT)
        return register(args)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


def emit(result):
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, separators=(",", ":")) + "\n").encode("utf-8"))


def main():
    argv = sys.argv[1:]
    action = argv[0] if argv else None
    if action in {"show", "bind", "receive"}:
        emit(action_args(action, argv[1:]))
    elif action == "audit":
        emit(audit_args(argv[1:]))
    elif action == "pick":
        emit(pick_args(argv[1:]))
    else:
        writeback_main(argv)


if __name__ == "__main__":
    main()

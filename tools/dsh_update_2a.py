"""管理 Aspen 逐件派工，并在 2A 回写核验后解除正式占位。"""

import argparse
import codecs
from collections import Counter
from contextlib import ExitStack
import csv
import errno
import hashlib
import io
from datetime import datetime
import json
import os
from pathlib import Path, PureWindowsPath
import re
import sys
import tempfile
import time
import zipfile


ROOT = Path(__file__).resolve().parents[1]
if ROOT.name == "逐文件逆向重建工具":
    ROOT = ROOT.parent
    sys.path.insert(0, str(ROOT / "tools"))
from aspen_selection import choose, conditions, matches, options

INVENTORIES = ROOT / "工程台账" / "current"
ROUTER = Path(".local/codex-router")
DEFAULT_DISPATCH = ROUTER / "dispatch.json"
DEFAULT_GAP = "按本轮派工目标核对原件身份、历史证据和具体交付缺口。"
HIGH_LEVEL_SELECTION = "high-level-source"
HIGH_LEVEL_DISPATCH = Path(f".local/{HIGH_LEVEL_SELECTION}/dispatch.json")
HIGH_LEVEL_STATUS_COLUMN = "高级源码状态"
HIGH_LEVEL_UNPASSED = "未通过"
HIGH_LEVEL_STATUSES = (HIGH_LEVEL_UNPASSED, "已通过")
HIGH_LEVEL_GAP = "制作高级源码包，提交回编汇编、差异清单及等价性证明。"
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
STATIC_PASSED = "静态验收通过"
STATUSES = {STATIC_PASSED, *UNFINISHED}
FORMAL_STATUS_COLUMN = "形式验收状态"
INVESTIGATION_COLUMN = "深度调查状态"
FORMAL_STATUSES = ("是", "否")
REQUIRED_LEDGER_COLUMNS = {"原件SHA256", "原文件名", "产品", "本机完整路径", "状态"}


DEFAULT_LEDGER = INVENTORIES / "2A-需要逆向.csv"
TRANSFER_JOURNALS = Path(".local/2a-to-2b")
REQUIRED_COLUMNS = {"原件SHA256", "状态", "状态来源", "文件夹"}
WRITE_RETRY_SECONDS = 5.0
WRITER_LOCK_SECONDS = 60.0
# 多路同时选件时每个写者都要先读完其他轮次的占位。
PICK_LOCK_SECONDS = 60.0


def owner_options(parser, *, required=False):
    parser.add_argument("--controller", required=required, help="多主控编号，如 OCG1")
    parser.add_argument("--session", required=required, help="DSH 主控父会话 ID，不填 API 密钥")


def owner_identity(args):
    controller = getattr(args, "controller", None)
    session = getattr(args, "session", None)
    if controller is None and session is None:
        return None
    if not re.fullmatch(r"[A-Za-z][A-Za-z0-9_-]{0,23}", controller or ""):
        raise ValueError("请指定 --controller 主控编号（字母开头，最多 24 位）")
    if not re.fullmatch(r"[A-Za-z0-9._:-]{1,160}", session or ""):
        raise ValueError("请指定 --session 主控父会话 ID")
    return {"controller": controller.upper(), "session": session}


def check_owner(dispatch, args):
    identity = owner_identity(args)
    if "dsh_owner" not in dispatch:
        if identity is not None:
            raise ValueError("该表未登记多主控归属，请用 dsh_controllers.py start 返回的派工表")
        return
    if identity is None or dispatch["dsh_owner"] != identity:
        raise ValueError("主控编号或父会话不匹配，请核对 --controller 和 --session，禁止代领或代收")
    if dispatch_is_finished(dispatch):
        raise ValueError("本主控轮次已结束，请用 dsh_controllers.py start 开新轮次")


def controller_capacity(dispatch, running):
    if not isinstance(running, int) or running < 0:
        raise ValueError("多主控选件须用 --running 提供 list_agents 的实际占用数")
    limit = dispatch.get("dsh_limit")
    if limit is None:
        return None  # 未登记目标的旧表沿用主控按提示词和实际空位调度。
    if type(limit) is not int or limit < 1:
        raise ValueError("并发目标须为正整数，请用 dsh_controllers.py start --limit 更新")
    active = Counter(dispatch_item_state(row) for row in dispatch["items"] if holds_reservation(dispatch, row))
    # 已绑定的逐件会话也包含在 running 中。未绑定的预留另计，避免响应丢失后重复补位。
    return max(0, limit - active["reserved"] - max(active["bound"], running))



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


def rows_digest(rows, *, high_level=False):
    """同指纹的所有产品行共同绑定，其他原件的回写或表内换序不影响本件。"""
    # 第四阶段独立回写，新增此列前的在途任务也沿用原件快照。
    independent = {INVESTIGATION_COLUMN}
    if not high_level:
        independent.add(HIGH_LEVEL_STATUS_COLUMN)
    rows = ({key: value for key, value in row.items() if key not in independent} for row in rows)
    lines = sorted(json.dumps(row, ensure_ascii=False, sort_keys=True, separators=(",", ":")) for row in rows)
    return hashlib.sha256("\n".join(lines).encode("utf-8")).hexdigest()


def plan_update(original, sha256, status, status_source, folder, expect_status, *,
                allow_already_written=False, expected_rows=None, formal_status=None, high_level=False):
    lines = list(io.StringIO(original.decode("utf-8-sig"), newline=""))
    status_column = HIGH_LEVEL_STATUS_COLUMN if high_level else "状态"
    changes = {status_column: status}
    if high_level:
        if status not in HIGH_LEVEL_STATUSES:
            raise ValueError(f"「{status_column}」只能填写「未通过」或「已通过」")
    else:
        changes["状态来源"] = status_source
        if folder is not None:
            changes["文件夹"] = folder
        if formal_status is not None:
            if formal_status not in FORMAL_STATUSES:
                raise ValueError(f"「{FORMAL_STATUS_COLUMN}」只能填写「是」或「否」")
            changes[FORMAL_STATUS_COLUMN] = formal_status

    previous_statuses = set()
    previous_rows = []
    archive_folders = []
    replacements = []
    for start, end, row in matching_rows(lines, sha256):
        missing = changes.keys() - row.keys()
        if missing:
            raise ValueError(f"2A 缺少列 {', '.join(sorted(missing))}")
        previous_rows.append(row.copy())
        previous_statuses.add(row[status_column])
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
    if expected_rows is not None and (replacements or high_level):
        if high_level and not replacements and allow_already_written:
            # 恢复已写台账、尚未解除占位的裁定，仍核对选件时绑定的其他字段。
            for row in previous_rows:
                row[status_column] = HIGH_LEVEL_UNPASSED
        if rows_digest(previous_rows, high_level=high_level) != expected_rows:
            raise ValueError("选件后本件 2A 记录已变化，保留派工占位，请核对最新裁定")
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


def verify_written_ledger(ledger, sha256, status, status_source, archive_folders, expected_digest, *,
                          formal_status=None, high_level=False):
    actual = ledger.read_bytes()
    rows = list(matching_rows(io.StringIO(actual.decode("utf-8-sig"), newline=""), sha256))
    if len(rows) != len(archive_folders):
        raise ValueError(f"原件匹配行数不符，预期 {len(archive_folders)}，实读 {len(rows)}")

    for (start, _, row), folder in zip(rows, archive_folders):
        if high_level:
            expected_values = {HIGH_LEVEL_STATUS_COLUMN: status}
        else:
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


def lock_2a_writer(stream, *, label="2A"):
    """只在本入口等待短时的写锁竞争，锁到手后才读取数据。"""
    timeout = PICK_LOCK_SECONDS if label == "跨执行端选件" else WRITER_LOCK_SECONDS
    delay = 0.05
    deadline = time.monotonic() + timeout
    while True:
        try:
            return lock_writer(stream, label=label)
        except OSError as error:
            if (getattr(error.__cause__, "errno", None) not in (errno.EACCES, errno.EAGAIN)
                    or time.monotonic() >= deadline):
                raise
            time.sleep(min(delay, max(0, deadline - time.monotonic())))
            delay = min(0.5, delay * 1.6)


def replace_2a_file(path, original, updated, *, label="2A"):
    """Windows 读者可能短时阻止替换。只重试本文件，每次重新比较原内容。"""
    deadline = time.monotonic() + WRITE_RETRY_SECONDS
    while True:
        try:
            return replace_ledger(path, original, updated, label=label)
        except OSError as error:
            if (os.name != "nt" or getattr(error, "winerror", None) not in (5, 32, 33)
                    or not error.filename2 or Path(error.filename2) != path
                    or time.monotonic() >= deadline):
                raise
            time.sleep(0.05)


def plan_dispatch_completion(path, dispatch, sha, status, report, report_ref, folder, reason=None, *,
                             formal_status=None, high_level=False, archive_ref=None):
    if high_level and dispatch.get("selection") != HIGH_LEVEL_SELECTION:
        raise ValueError("请指定本件原高级源码派工表")
    if not high_level and dispatch.get("selection") == HIGH_LEVEL_SELECTION:
        raise ValueError("高级源码派工表须按高级源码验收流程回写")
    from aspen_batch_acceptance import native_path

    report_sha = hashlib.sha256(native_path(report).read_bytes()).hexdigest()
    writeback_key = "high_level_writeback" if high_level else "2a_writeback"
    writeback = {"status": status, "report": report_ref, "report_sha256": report_sha}
    if not high_level:
        writeback["folder"] = folder
    if formal_status is not None:
        writeback["formal_status"] = formal_status
    if reason:
        writeback["reason"] = reason
    matching = [item for item in dispatch["items"] if item["sha256"].strip().lower() == sha]
    released = dispatch.get("released_items", [])
    validate_dispatch(path, {"items": released})
    if any(item["sha256"].strip().lower() == sha and item.get(writeback_key) == writeback
           for item in released):
        return None, None
    if any(item["sha256"].strip().lower() == sha and is_closed_report(item, report_ref)
           for item in released):
        raise ValueError("报告属于本表已结案的派工，不能用于另一轮交件或改写新派工")
    pending = [item for item in matching if holds_reservation(dispatch, item)]
    if not pending:
        # A legacy table may still carry a formal receipt marked completed.
        pending = [item for item in matching if item.get("dispatch_outcome") == "completed"]
    if len(pending) != 1 or pending[0].get("dispatch_outcome") not in {RECEIVED, "completed"}:
        raise ValueError("派工表须有本件唯一的已收件条目，请核对原轮次和正式报告")
    entry = pending[0]
    if not high_level:
        intake = entry.get("intake") or {}
        if dispatch.get("verifier_release") and intake.get("state") == "blocked" and status != "待静态验收":
            raise ValueError("材料阻塞，须先补件重新收件。缺少完整回编件时记待静态验收，补齐后逐字节复验")
        if intake.get("receipt_status") is not None:
            from aspen_progress import decision_reason
            decision_reason(intake["receipt_status"], status, reason)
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
    entry.update(dispatch_outcome="completed", closed_at=iso_now())
    entry[writeback_key] = writeback
    if archive_ref:
        entry["archive_receipt"] = archive_ref
    dispatch.setdefault("released_items", released).append(entry)
    updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
    return updated, entry.get("ledger_rows_sha256")


def writeback_main(argv, *, high_level=False, line="2A"):
    from aspen_batch_acceptance import native_path, ordinary_path

    resolve_dispatch, read_dispatch, scan_dispatch = dispatch_path, load_dispatch, dispatch_scan
    default_ledger = DEFAULT_LEDGER
    pick_lock = ROOT / ".local/.dispatch-pick.lock"
    if high_level and line == "2B":
        import dsh_update_2b as active_line
        from dsh_paths_2b import ledger_path
        resolve_dispatch, read_dispatch, scan_dispatch = (
            active_line.dispatch_path, active_line.load_dispatch, active_line.dispatch_scan)
        default_ledger = ledger_path(ROOT)
        pick_lock = ROOT / active_line.PICK_LOCK

    if high_level:
        parser = argparse.ArgumentParser(prog="高级源码回写.py", description=f"回写 {line} 台账的「高级源码状态」。",
                                         epilog="收件流程沿用 show、bind 和 receive 子命令。")
        parser.set_defaults(archive=None, formal_status=None, folder=None, ledger=None)
    else:
        parser = argparse.ArgumentParser(description=__doc__)
        parser.add_argument("--archive", help="从归档执行回执读取原件、裁定和正式报告")
        parser.add_argument("--formal-status", choices=FORMAL_STATUSES,
                            help="主控确认的形式验收状态，省略时保留各行原值")
        parser.add_argument("--folder", type=Path, help="成果归档目录，仅在需要更新文件夹栏时指定")
        parser.add_argument("--ledger", type=Path, help="2A 主账 CSV，默认使用本机正式 2A")
    statuses = HIGH_LEVEL_STATUSES if high_level else sorted(STATUSES)
    parser.add_argument("--dispatch", type=Path, default=HIGH_LEVEL_DISPATCH if high_level else None,
                        help="本件原派工表，2A 回读通过后将收件条目移入历史")
    owner_options(parser)
    parser.add_argument("--sha256", required=high_level, help="原件完整 SHA-256")
    parser.add_argument("--reason", help="记录主控裁定依据" if high_level else
                        "手动回写与正式回执不同的裁定时，注明独立证据和依据")
    parser.add_argument("--status", choices=statuses, required=high_level, help="主控确认的目标状态")
    parser.add_argument("--report", type=Path, required=high_level, help="支持本次裁定的本地报告文件")
    parser.add_argument("--expect-status", choices=statuses, help="仅当目前仍是指定状态时更新")
    parser.add_argument("--dry-run", action="store_true", help="预览匹配行和拟写状态")
    args = parser.parse_args(argv)

    try:
        if args.archive:
            from dsh_archive_item import A_CSV, ledger_directories, read_archive_receipt

            if args.sha256 or args.status or args.report or args.folder or args.reason is not None:
                raise ValueError("--archive 与手动原件及裁定参数互斥")
            archive, report_path = read_archive_receipt(ROOT, args.archive)
            args.sha256, args.status = archive["sha256"], archive["decision"]
            args.report, args.folder = ROOT / report_path, ROOT / archive["folder"]
            if args.ledger is None:
                args.ledger = ROOT / ledger_directories(ROOT)[0] / A_CSV
        elif not (args.sha256 and args.status and args.report):
            raise ValueError("须提供 --archive 或同时提供 --sha256、--status 和 --report")
        sha256 = fingerprint(args.sha256, "--sha256 ")
        ledger = (args.ledger or default_ledger).resolve(strict=True)
        report = ordinary_path(native_path(args.report).resolve(strict=True))
        if not native_path(report).is_file():
            raise ValueError("--report 必须指向已有报告文件")
        folder = None
        if args.folder is not None:
            folder = args.folder.resolve(strict=True)
            if not folder.is_dir():
                raise ValueError("--folder 必须指向已有归档目录")
            folder = project_reference(folder)

        if high_level:
            reason = (args.reason or "").strip() or None
        else:
            from aspen_progress import writeback_reason
            reason = writeback_reason(ROOT, report, args.status, args.reason, archive if args.archive else None)
            if reason and not (args.archive or args.dispatch):
                raise ValueError("手动差异裁定须带 --dispatch 留存依据，或使用 --archive")
        report_ref = project_reference(report)
        status_source = f"DSH 主控裁定·{report_ref}"
        update_args = (sha256, args.status, status_source, folder, args.expect_status)
        dispatch = resolve_dispatch(args.dispatch) if args.dispatch is not None else None
        if owner_identity(args) and dispatch is None:
            raise ValueError("多主控回写须指定 --dispatch")
        formal_ledger = ledger == default_ledger.resolve()
        if dispatch is not None and not formal_ledger:
            raise ValueError(f"解除正式派工占位须回写本机正式 {line}")
        with ExitStack() as locks:
            if not args.dry_run:
                if formal_ledger:
                    pick_lock.parent.mkdir(exist_ok=True)
                    lock_2a_writer(locks.enter_context(pick_lock.open("a+b")), label="跨执行端选件")
                lock = ledger.with_name(f".{ledger.name}.dsh-write.lock")
                lock_2a_writer(locks.enter_context(lock.open("a+b")))
                if dispatch is not None:
                    lock = dispatch.with_name(f".{dispatch.name}.pick.lock")
                    lock_2a_writer(locks.enter_context(lock.open("a+b")), label="派工表")
                if formal_ledger:
                    for plan in (ROOT / TRANSFER_JOURNALS).glob("*/*/plan.json"):
                        if not (plan.parent / "result.json").is_file():
                            raise ValueError(f"2A 转 2B 事务尚未完成，请先恢复原件 {plan.parent.parent.name}")

            dispatch_before = dispatch_after = expected_rows = None
            if dispatch is not None:
                dispatch_before = dispatch.read_bytes()
                table = read_dispatch(dispatch, dispatch_before)
                if high_level and table.get("high_level_line", "2A") != line:
                    raise ValueError("工作线与原高级源码派工表不符")
                check_owner(table, args)
                dispatch_after, expected_rows = plan_dispatch_completion(
                    dispatch, table, sha256, args.status, report, report_ref, folder, reason,
                    formal_status=args.formal_status, high_level=high_level,
                    archive_ref=project_reference(ROOT / args.archive) if args.archive and "dsh_owner" in table else None)
                if dispatch_after is not None and sha256 in scan_dispatch(dispatch)[0]:
                    raise ValueError("本件在另一轮次仍有占位，请先核对本次裁定所属的派工表")
            elif formal_ledger:
                occupancy, _ = dispatch_scan()
                if sha256 in occupancy:
                    raise ValueError("本件已有派工占位，须同时指定其原派工表 --dispatch")

            original = ledger.read_bytes()
            updated, result = plan_update(original, *update_args, allow_already_written=dispatch is not None,
                                          expected_rows=expected_rows, formal_status=args.formal_status,
                                          high_level=high_level)
            if dispatch is not None and dispatch_after is None and updated != original:
                raise ValueError(f"本次派工已结案，{line} 已有不同内容，请核对最新裁定")
            expected_digest = hashlib.sha256(updated).hexdigest()
            if args.dry_run:
                ledger_sha256_after, verification = expected_digest, "not_run"
            else:
                if updated != original:
                    replace_2a_file(ledger, original, updated)
                try:
                    ledger_sha256_after = verify_written_ledger(
                        ledger, sha256, args.status, status_source, result["archive_folders"], expected_digest,
                        formal_status=args.formal_status, high_level=high_level
                    )
                except (OSError, ValueError, csv.Error) as error:
                    raise ValueError(f"{line} 落盘核对失败（原件 {sha256}），请确认当前落盘状态：{error}") from error
                verification = "passed"
                if dispatch_after is not None:
                    try:
                        replace_2a_file(dispatch, dispatch_before, dispatch_after, label="派工表")
                        if dispatch.read_bytes() != dispatch_after:
                            raise ValueError("派工表回读不一致")
                    except (OSError, ValueError) as error:
                        raise ValueError(f"{line} 已回读核验，请用本次原命令重试派工收尾：{error}") from error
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
                **({"dsh_owner": dispatch["dsh_owner"], "latest_report_sha256": item.get("latest_report_sha256")}
                   if "dsh_owner" in dispatch else {}),
                "outcome": item.get("dispatch_outcome"),
                "state": dispatch_item_state(item),
                "thread": item.get("threadId"),
                "host": item.get("hostId"),
                "report": item_report(item),
                "intake": item.get("intake"),
                "gap": item.get("gap"),
                "delivery_sha256": item.get("delivery_sha256") or item.get("deliverySha256"),
                "mtime": mtime,
                "order": order,
                "age_hours": round((now - mtime) / 3600.0, 2),
            }
            if held:
                occupancy.setdefault(sha, record)
            else:
                record["closed_at"] = item.get("closed_at") or item.get("registered_at")
                record["item"] = item
                record["verifier_identity"] = dispatch.get("verifier_identity")
                record["selection"] = dispatch.get("selection")
                history.setdefault(sha, []).append(record)
    return occupancy, history


def iso_now():
    return datetime.now().astimezone().isoformat(timespec="seconds")


def round_gap(args, dispatch, *, high_level=False):
    return (args.gap or dispatch.get("gap") or "").strip() or (HIGH_LEVEL_GAP if high_level else DEFAULT_GAP)


def history_order(record):
    try:
        stamp = datetime.fromisoformat(record["closed_at"]).timestamp()
    except (TypeError, ValueError, OverflowError, OSError):
        stamp = record["mtime"]
    return stamp, record["order"]


def verified_history(root, sha, record):
    """Read the original intake binding. Never use this instead of hashing a new delivery."""
    from aspen_batch_acceptance import Batch, native_path, object_record, parse_json, reconcile

    batch = Batch(root)
    row = record["item"]
    path, report, material = batch.read_report(row, {}, sha, record["round"])
    if batch.file_hash(path) != row.get("latest_report_sha256") or report.get("original_sha256") != sha:
        raise ValueError("历史报告指纹或原件身份不符")
    verifier = batch.pinned_verifier({"verifier_identity": record["verifier_identity"]})
    if report.get("run_receipts") or row.get("delivery_archive_sha256"):
        # ZIP and unpacked-tree hashes are distinct, use the full DSH run binding.
        checked = batch.item(row, {}, sha, verifier, record["round"])
        return {key: checked[key] for key in ("report", "report_sha256", "receipt", "receipt_sha256",
                "delivery", "delivery_sha256", "delivery_archive_sha256") if key in checked}
    receipt_path = reconcile("历史回执", [("派工表", row.get("latest_receipt")),
                                          ("报告", report.get("receipt"))], batch.path)
    receipt_text = batch.text(receipt_path)
    receipt_pin = batch.file_hash(receipt_path)
    if ("evidence", receipt_path, receipt_pin) not in material:
        raise ValueError("历史回执与报告证据不一致")
    reconcile("历史回执指纹", [("报告", report.get("receipt_sha256")),
                                  ("派工表", row.get("receipt_sha256")), ("实算", receipt_pin)])
    receipt = object_record(parse_json(receipt_text))
    identity = object_record(receipt.get("verifier"))
    if (receipt.get("scope") != "whole_item_static" or receipt.get("expected_sha256") != sha
            or receipt.get("observed_sha256") != sha or identity.get("unavailable_files") != []
            or identity.get("source_tree_sha256") != verifier["source_tree_sha256"]
            or identity.get("version") != verifier["version"]
            or receipt.get("status") != record["intake"].get("receipt_status")):
        raise ValueError("历史回执身份或状态不符")
    tree = fingerprint(receipt.get("delivery_sha256"), "历史回执交付")
    reconcile("历史交付指纹", [("派工表", row.get("delivery_sha256")), ("回执", tree),
                                  ("期望", receipt.get("expected_delivery_sha256"))])
    paths = [p for role, p, pin in material if role in {"source", "stage"} and pin == tree]
    if row.get("latest_delivery"):
        paths = [p for p in paths if p == batch.path(row["latest_delivery"])]
    if len(paths) != 1 or not native_path(paths[0]).is_dir():
        raise ValueError("无法唯一定位上次送验交付")
    return {"report": batch.reference(path), "report_sha256": batch.file_hash(path),
            "receipt": batch.reference(receipt_path), "receipt_sha256": receipt_pin,
            "delivery": batch.reference(paths[0]), "delivery_sha256": tree}


def prior(sha256, *, root=None):
    """Read historical reports and the last delivery fingerprint for the task card."""
    sha = fingerprint(sha256, "原件")
    _, history = dispatch_scan(root=root)
    records = sorted((record for record in history.get(sha, ()) if record.get("selection") != HIGH_LEVEL_SELECTION),
                     key=history_order)
    result = {
        "attempts": [
            {key: record[key] for key in ("round", "outcome", "thread", "report", "gap")}
            for record in records
        ],
    }
    last = next((r for r in reversed(records) if r["outcome"] != "preparation-only"), None)
    if last and last["intake"]:
        if not isinstance(last["intake"], dict) or last["intake"].get("state") != "ready":
            result["history_notice"] = "最近报告未通过收件核对，先查缺项。"
        else:
            try:
                checked = verified_history(ROOT if root is None else root, sha, last)
            except (ValueError, OSError, TypeError, KeyError, zipfile.BadZipFile) as exc:
                result["history_notice"] = f"最近报告未能恢复交付绑定，不回退更早指纹：{exc}"
            else:
                result.update(last_verified=checked, last_delivery_sha256=checked["delivery_sha256"])
    elif last and last.get("delivery_sha256"):
        result["last_delivery_sha256"] = last["delivery_sha256"]
    return result


def assess_candidates(ledger, licenses, *, snapshot=False, high_level=False, clauses=()):
    from dsh_transfer_2b import pending_transactions

    occupancy, _ = dispatch_scan()
    licensed = read_license_fingerprints(licenses)
    transferring = {journal.parent.name for journal in pending_transactions(ROOT)}
    candidates = read_candidates(ledger, snapshot=snapshot, require_formal_status=not high_level, high_level=high_level)
    passed = 0
    entries = []
    for item in candidates:
        passed += int(item["status"] == STATIC_PASSED)
        if not matches(item, clauses):
            continue
        sha = item["sha256"]
        holder = occupancy.get(sha)
        reason = None
        if sha in licensed:
            reason = "license"
        elif sha in transferring:
            reason = "pending_2b"
        elif holder is not None:
            reason = "occupied"
        entries.append((item, reason, holder))
    return passed, entries


def read_license_fingerprints(path):
    known = {
        fingerprint(row["SHA-256"], source)
        for source, row in read_rows(path, {"SHA-256"})
        if row["SHA-256"].strip()
    }
    if path.name == "2B-许可证相关.csv":
        from dsh_paths_2b import LEDGER

        directory = path.parent
        work_ledger = directory / LEDGER.name
        if directory.name == "current" and directory.parent.name == "inventories":
            work_ledger = directory.parents[1] / LEDGER
        if work_ledger.is_file():
            known.update(fingerprint(row["原件SHA256"], source)
                         for source, row in read_rows(work_ledger, {"原件SHA256"}))
    return known


def logical_path(row):
    """2A 只存实际安装位置。为报告、派工及 2B 接口生成相对路径。"""
    installed = row["本机完整路径"]
    if not installed or not installed.strip():
        raise ValueError("2A 缺少本机完整路径")
    from aspen_batch_acceptance import ordinary_path

    path = PureWindowsPath(ordinary_path(Path(installed)))
    if not path.name or ".." in path.parts:
        raise ValueError(f"2A 本机完整路径无效：{installed}")
    # 保留非系统盘和网络共享的卷标，防止不同盘的同路径文件合并。
    relative = path.relative_to(path.anchor) if path.drive.lower() == "c:" and path.root else path
    member = row.get("容器内位置")
    return relative.as_posix() + ("!/" + member if member else "")


def read_candidates(path, *, include_evidence=False, snapshot=False, require_formal_status=False, high_level=False):
    candidates = {}
    originals = {}
    required = REQUIRED_LEDGER_COLUMNS
    if require_formal_status:
        required = required | {FORMAL_STATUS_COLUMN}
    if high_level:
        required = required | {HIGH_LEVEL_STATUS_COLUMN}
    for source, row in read_rows(path, required):
        sha256 = fingerprint(row["原件SHA256"], source)
        status = row["状态"].strip()
        if status not in STATUSES:
            raise ValueError(f"{source}的当前状态无法识别 {status!r}")
        name = row["原文件名"].strip()
        if not name or not row["本机完整路径"].strip():
            raise ValueError(f"{source}缺少原件名或本机完整路径")

        formal_status = row.get(FORMAL_STATUS_COLUMN)
        candidate = candidates.get(sha256)
        if candidate is None:
            candidate = {"name": name, "sha256": sha256, "status": status,
                         "formal_status": formal_status, "locations": []}
            candidates[sha256] = candidate
        elif candidate["status"] != status:
            raise ValueError(f"{source}与主账中同指纹原件的当前状态不一致")
        elif candidate["formal_status"] != formal_status:
            candidate["formal_status"] = None
        for key, column in (("high_level_status", HIGH_LEVEL_STATUS_COLUMN),
                            ("investigation_status", INVESTIGATION_COLUMN)):
            value = row.get(column)
            if candidate.setdefault(key, value) != value:
                candidate[key] = None

        location = {
            "name": name,
            "product": row["产品"],
            "original_path": logical_path(row),
            "installed_path": row["本机完整路径"],
            "archive_dir": row.get("文件夹") or None,
            "container_member": row.get("容器内位置") or None,
            "container_sha256": row.get("外层 SHA-256") or None,
        }
        if include_evidence:
            location["status_source"] = row.get("状态来源") or None
        candidate["locations"].append(location)
        if snapshot:
            originals.setdefault(sha256, []).append(row)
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


def queue_summary(entries):
    """Summarize reservations without rehashing deliveries under the pick lock."""
    queues = {}
    for _, reason, holder in entries:
        if reason != "occupied":
            continue
        queue = queues.setdefault(holder["dispatch"], Counter())
        if holder["state"] != RECEIVED:
            queue["in_progress"] += 1
            if holder["state"] in ("reserved", "bound"):
                queue[holder["state"]] += 1
            continue
        queue["received"] += 1
        intake = holder.get("intake") or {}
        state = intake.get("state")
        queue[state if state in ("ready", "blocked") else "unchecked"] += 1
    return queues


def queue_hint(entries, *, high_level=False):
    queues = queue_summary(entries)
    if not queues:
        return ""
    details = []
    for path, q in queues.items():
        details.append(f"{path} 在途 {q['in_progress']}（未绑定 {q['reserved']}，已绑定 {q['bound']}），"
                       f"已收未回写 {q['received']}"
                       f"（收件预检齐备 {q['ready']}，需补件 {q['blocked']}，未预检 {q['unchecked']}）")
    if not high_level and any(q["received"] for q in queues.values()):
        details.append("已有归档回执先回写 2A，其余按原表用 batch-acceptance --ready-only 送验，"
                       "按 blocked 补件。回写回读后才释放占位")
    return "。" + "。".join(details)


def register(args, *, high_level=False):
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
            lock_2a_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        require_open_dispatch(path, dispatch)
        check_owner(dispatch, args)
        if "dsh_owner" in dispatch:
            if high_level:
                raise ValueError("多主控派工表仅限常规 2A")
            free = controller_capacity(dispatch, getattr(args, "running", None))
            if free is not None and args.count > free:
                raise ValueError(f"本轮并发目标 {dispatch['dsh_limit']} 路，本次仅余 {free} 个名额，请先核对占位和 list_agents")
        if dispatch.get("recheck_only"):
            raise ValueError("复验派工表只接续已登记原件，请用日常派工表选新件")
        prepared(dispatch)
        from aspen_verifier_release import require_active
        require_active(ROOT, dispatch)
        validate_dispatch(path, {"items": dispatch.get("released_items", [])})
        if dispatch.get("selection") == HIGH_LEVEL_SELECTION:
            if not high_level:
                raise ValueError("请使用高级源码抽卡脚本为本轮补位")
        elif high_level:
            if path == dispatch_path() or dispatch["items"] or dispatch.get("released_items"):
                raise ValueError("请为高级源码指定一张单独准备的空派工表")
            dispatch["selection"] = HIGH_LEVEL_SELECTION
        _, entries = assess_candidates(ledger, args.licenses, snapshot=True, high_level=high_level,
                                       clauses=conditions(args))
        available = [item for item, reason, _ in entries if reason is None]
        requested = [fingerprint(value, "--sha256") for value in getattr(args, "sha256", ())]
        if not requested and len(available) < args.count:
            counts = exclusion_counts(entries)
            reasons = "，".join(f"{reason} {count}" for reason, count in counts.items())
            raise ValueError(f"要求登记 {args.count} 件，当前仅有 {len(available)} 件可派（{reasons or '无其他候选'}）"
                             + queue_hint(entries, high_level=high_level))
        items = choose(entries, args.count, requested)

        work_root = dispatch.get("work_root") or dispatch.get("workdir") or dispatch_work_root(path)
        if not isinstance(work_root, (str, Path)):
            raise ValueError("派工表工作目录须为路径")
        work_root = (ROOT / work_root).resolve()
        if not work_root.is_relative_to(ROOT) or work_root == ROOT:
            raise ValueError("派工表工作目录必须位于项目内")
        dispatch.setdefault("work_root", work_root.relative_to(ROOT).as_posix())

        gap = round_gap(args, dispatch, high_level=high_level)
        registered_at = iso_now()
        legacy = [item for item in dispatch["items"] if not holds_reservation(dispatch, item)]
        if legacy:
            dispatch.setdefault("released_items", []).extend(legacy)
            dispatch["items"] = [item for item in dispatch["items"] if holds_reservation(dispatch, item)]
        dispatch["writeback_required"] = True
        for item in items:
            workdir = work_root / item["sha256"]
            item.update(workdir=workdir.relative_to(ROOT).as_posix(), gap=gap, registered_at=registered_at)
        dispatch["items"].extend(items)
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        replace_2a_file(path, original, updated, label="派工表")
        if path.read_bytes() != updated:
            raise ValueError("派工表写入后回读不一致，请核对后再继续")
        return {"dispatch": str(path),
                "items": [{"sha256": item["sha256"], "name": item["name"]} for item in items]}


def round_audit(path, dispatch, ledger):
    # 历史只供核对。未通过件在同轮再次派工是正常情况。
    completed = {item["sha256"].strip().lower()
                 for entries in (dispatch["items"], dispatch.get("released_items", []))
                 for item in entries if item.get("dispatch_outcome") == "completed"}
    active = [item for item in dispatch["items"] if holds_reservation(dispatch, item)]
    repeated = sorted({item["sha256"].strip().lower() for item in active
                       if dispatch_item_state(item) == "reserved"} & completed)
    # 只比较同一份报告。后续轮次有新的正式报告时，原裁定是历史记录。
    writes = {}
    for item in dispatch.get("released_items", []):
        wb = item.get("2a_writeback")
        if isinstance(wb, dict) and wb.get("report") and wb.get("status"):
            key = item["sha256"].strip().lower(), f"DSH 主控裁定·{wb['report']}"
            writes[key] = wb["status"], (item.get("intake") or {}).get("receipt_status")
    conflicts = {}
    pending_after_fail = set()
    current = {}
    for _, row in read_rows(ledger, REQUIRED_LEDGER_COLUMNS):
        sha = row["原件SHA256"].strip().lower()
        current[sha] = row["状态"].strip()
        expected, receipt = writes.get((sha, row.get("状态来源")), (None, None))
        if receipt == "fail" and expected == "待静态验收":
            pending_after_fail.add(sha)
        if expected and row["状态"].strip() != expected:
            conflicts[sha] = {"sha256": sha, "name": row["原文件名"],
                              "writeback": expected, "ledger": row["状态"].strip()}
    # 2A 已通过、派工尚未释放的条目也要列出，不能只从未通过件倒推。
    outstanding = []
    for item in active:
        sha = item["sha256"].strip().lower()
        outstanding.append({
            "sha256": sha, "name": item.get("name"), "state": dispatch_item_state(item),
            "status": current.get(sha), "registered_at": item.get("registered_at"),
            "threadId": item.get("threadId"), "hostId": item.get("hostId"), "report": item_report(item),
        })
    return {
        "dispatch": path.relative_to(ROOT).as_posix(),
        "completed": len(completed),
        "active": dict(Counter(dispatch_item_state(item) for item in active)),
        "outstanding": outstanding,
        "reserved_after_completion": repeated,
        "pending_after_fail": sorted(pending_after_fail),
        "status_conflicts": list(conflicts.values()),
    }


def audit(args):
    extra = {}
    if getattr(args, "dispatch", None) is not None:
        path = dispatch_path(args.dispatch)
        original = path.read_bytes()
        ledger_before = args.ledger.read_bytes()
        dispatch = load_dispatch(path, original)
        validate_dispatch(path, {"items": dispatch.get("released_items", [])})
        extra["round_audit"] = round_audit(path, dispatch, args.ledger)
        if "dsh_owner" in dispatch:
            extra["round_audit"]["dsh_owner"] = dispatch["dsh_owner"]
    passed, entries = assess_candidates(args.ledger, args.licenses, clauses=conditions(args))
    if extra and (original != path.read_bytes() or ledger_before != args.ledger.read_bytes()):
        raise ValueError("核对期间 2A 或本轮派工表发生变化，请重试 audit")
    reasons = exclusion_counts(entries)
    ineligible = sum(reasons.values())
    eligible = len(entries) - ineligible
    queues = queue_summary(entries)
    stats = {}
    for item, reason, _ in entries:
        counts = stats.setdefault(item["status"], {"total": 0, "eligible": 0})
        counts["total"] += 1
        counts["eligible"] += int(reason is None)
    return {
        "passed": passed,
        "total": len(entries),
        "eligible": eligible,
        "ineligible": ineligible,
        "by_status": stats,
        "reasons": reasons,
        **extra,
        **({"queues": queues} if queues else {}),
        "items": [
            {"sha": item["sha256"], "name": item["name"], "status": item["status"],
             "formal_status": item["formal_status"], "eligible": reason is None,
             "investigation_status": item["investigation_status"], "high_level_status": item["high_level_status"],
             "reason": reason, "holder": holder}
            for item, reason, holder in entries if args.all or reason is not None
        ],
    }


def report_reference(value):
    from dsh_transfer_2b import long_path

    root = long_path(ROOT.resolve())
    path = long_path(ROOT / value).resolve(strict=True)
    if not path.is_relative_to(root) or not path.is_file() or path.suffix.lower() not in {".md", ".json"}:
        raise ValueError("报告须为项目内已落盘的 Markdown 或 JSON 文件")
    return path.relative_to(root).as_posix()


def same_report(reference, report):
    from aspen_batch_acceptance import native_path

    return bool(reference) and native_path(ROOT / reference).resolve() == native_path(ROOT / report).resolve()


def is_closed_report(item, report):
    """同一表内重派的报告路径必须独立，原始报告和归档副本均属于原派工。"""
    written = item.get("2a_writeback") or item.get("high_level_writeback") or {}
    return (item.get("dispatch_outcome") == "completed"
            and (same_report(item_report(item), report) or same_report(written.get("report"), report)))


def check_intake(dispatch, row, sha, report, args):
    """Run the same one-item checks as --ready-only, without a dispatch write lock."""
    from aspen_batch_acceptance import Batch, report_record

    batch = Batch(ROOT)
    path = batch.path(report)
    content = batch.text(path)
    candidate = row.copy()
    previous = item_report(row)
    recheck = dispatch.get("recheck_only") or row.get("recheck_of")
    if previous and not same_report(previous, report):
        # Explicitly replacing a report must retire its aliases and selection together.
        for key in ("report", "finalReport", "implementation_report", "latest_receipt", "receipt",
                    "receipt_sha256", "intake"):
            candidate.pop(key, None)
        if not recheck:
            for key in ("latest_delivery", "delivery_sha256", "delivery_archive_sha256"):
                candidate.pop(key, None)
    candidate.update(dispatch_outcome=RECEIVED, latest_report=report,
                     latest_report_sha256=batch.file_hash(path))
    explicit = False
    for key in ("latest_receipt", "latest_delivery"):
        value = getattr(args, key, None)
        if value is not None:
            selected = batch.path(str(value))
            if key == "latest_delivery" and recheck and selected != batch.path(row.get(key)):
                raise ValueError("复验须沿用原登记的冻结交付路径")
            candidate[key] = batch.reference(selected)
            explicit = True
    try:
        metadata = report_record(path, content)
    except ValueError:
        # Older free-text reports are still receivable, but cannot enter the checklist.
        metadata = {}
    if metadata.get("original_sha256") is not None and fingerprint(metadata["original_sha256"], "报告") != sha:
        raise ValueError("逐件报告的原件 SHA-256 与派工不符")
    if metadata.get("round") is not None and metadata["round"] != dispatch.get("round"):
        raise ValueError("逐件报告轮次与派工不符")
    if dispatch.get("selection") == HIGH_LEVEL_SELECTION:
        if explicit:
            raise ValueError("高级源码用正式报告收件，请提供 --report")
        return candidate
    try:
        _, indexed = batch.receipt_index(dispatch, batch.index(dispatch["items"], "派工表 items"))
        checked = batch.item(candidate, indexed.get(sha, {}), sha, batch.pinned_verifier(dispatch),
                             dispatch.get("round"))
        if "archive_materials" not in checked:
            raise ValueError("缺少可交归档脚本的材料清单")
    except (OSError, ValueError, zipfile.BadZipFile) as exc:
        if explicit:
            raise ValueError(f"指定交接材料未通过预检，未变更派工：{exc}") from exc
        candidate["intake"] = {"state": "blocked", "reason": str(exc)}
    else:
        from aspen_progress import verify_progress
        verify_progress(dispatch, row, sha, metadata, checked, batch)
        candidate.update(latest_receipt=checked["receipt"], receipt_sha256=checked["receipt_sha256"],
                         latest_delivery=checked["delivery"], delivery_sha256=checked["delivery_sha256"])
        if "delivery_archive_sha256" in checked:
            candidate["delivery_archive_sha256"] = checked["delivery_archive_sha256"]
        candidate["intake"] = {"state": "ready", "receipt_status": checked["receipt_status"]}
        for key in ("comparison_status", "different_bytes", "first_difference", "difference_log", "log_sha256"):
            if key in checked:
                candidate["intake"][key] = checked[key]
    return candidate


def prepare_intake(path, sha, args):
    dispatch = load_dispatch(path)
    check_owner(dispatch, args)
    row = next((r for r in dispatch["items"] if r["sha256"].strip().lower() == sha
                and holds_reservation(dispatch, r)), None)
    if not row or (row.get("threadId"), row.get("hostId")) != (args.thread_id.strip(), args.host_id.strip()):
        return None
    report = report_reference(args.report)
    candidate = check_intake(dispatch, row, sha, report, args)
    return row, intake_context(dispatch), candidate


def intake_context(dispatch):
    return {k: dispatch.get(k) for k in ("round", "selection", "verifier", "verifier_identity", "verifierIdentity",
                                        "receipt_index", "receiptIndex")}


def dispatch_action(action, args, *, high_level=False):
    line = getattr(args, "line", "2A")
    if high_level and line == "2B":
        import dsh_update_2b as active_line
        path = active_line.dispatch_path(args.dispatch or "work/2b/high-level-source/dispatch.json")
        pick_lock = ROOT / active_line.PICK_LOCK
    else:
        path = dispatch_path(args.dispatch)
        pick_lock = ROOT / ".local/.dispatch-pick.lock"
    sha = fingerprint(args.sha256, "原件")
    if not path.is_file():
        raise ValueError(f"{path} 不存在，请核对选件返回的派工表路径")
    prepared = None
    if action == "receive" and args.outcome == RECEIVED:
        prepared = prepare_intake(path, sha, args)
    elif action == "receive" and (getattr(args, "latest_receipt", None) or getattr(args, "latest_delivery", None)):
        raise ValueError("准备实验不能指定正式回执或交付")
    with ExitStack() as locks:
        if action != "show":
            for lock_path, label in (
                (ROOT / ROUTER / "controller.lock", "主控交接"),
                (pick_lock, "跨执行端选件"),
                (path.with_name(f".{path.name}.pick.lock"), "派工表"),
            ):
                lock_path.parent.mkdir(parents=True, exist_ok=True)
                lock_2a_writer(locks.enter_context(lock_path.open("a+b")), label=label)
        original = path.read_bytes()
        dispatch = load_dispatch(path, original)
        if action != "show":
            check_owner(dispatch, args)
        if high_level and (dispatch.get("selection") != HIGH_LEVEL_SELECTION
                           or dispatch.get("high_level_line", "2A") != line
                           or (dispatch.get("stage") == "2B") != (line == "2B")):
            raise ValueError("请指定本件原高级源码派工表")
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
                            and same_report(item_report(previous), report)
                            and previous.get("latest_report_sha256")
                            == hashlib.sha256(native_path(ROOT / report).read_bytes()).hexdigest()
                        )
                    if not matches_report:
                        raise ValueError("该聊天的占位已释放，结案类型或报告与既有记录不一致")
                    item = previous
                elif not active or owner != (thread, host):
                    raise ValueError("收件须匹配本件已登记的聊天和主机标识")
                elif any(is_closed_report(row, report) for row in past):
                    raise ValueError("该报告属于已结案的派工，请提交本次重派的新报告")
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
                    previous_report = item_report(item)
                    same = same_report(previous_report, report)
                    report_sha = hashlib.sha256(native_path(ROOT / report).read_bytes()).hexdigest()
                    if same and item.get("latest_report_sha256") not in (None, report_sha):
                        raise ValueError("已登记的正式报告已变化，请按逐件规则提交一份新报告")
                    if (item.get("dispatch_outcome") in {RECEIVED, "completed"} and previous_report
                            and not same and previous_report != args.previous_report):
                        raise ValueError("已收件，替换报告前用 show 核对并传入 --previous-report 原值")
                    if (not prepared or prepared[0] != item or prepared[1] != intake_context(dispatch)
                            or prepared[2]["latest_report"] != report or prepared[2]["latest_report_sha256"] != report_sha):
                        raise ValueError("收件预检期间派工条目或报告已变化，请重新核对并收件")
                    if item != prepared[2]:
                        item.clear()
                        item.update(prepared[2])
                        dispatch["writeback_required"] = True
                        changed = True

        if changed:
            updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
            replace_2a_file(path, original, updated, label="派工表")
            if path.read_bytes() != updated:
                raise ValueError("派工表写入后回读不一致，请用 show 核对后再继续")
        return {"dispatch": str(path), "sha256": sha, "name": item.get("name"),
                "state": dispatch_item_state(item), "threadId": item.get("threadId"), "hostId": item.get("hostId"),
                "report": item_report(item), "changed": changed,
                "latest_receipt": item.get("latest_receipt"), "intake": item.get("intake")}


def action_args(action, argv, *, high_level=False):
    script = "高级源码回写.py" if high_level else "dsh_update_2a.py"
    parser = argparse.ArgumentParser(prog=f"{script} {action}")
    parser.add_argument("sha256", help="已登记的完整原件 SHA-256")
    parser.add_argument("--dispatch", type=Path, default=None if high_level else DEFAULT_DISPATCH,
                        help="本轮派工表")
    if high_level:
        parser.add_argument("--line", choices=("2A", "2B"), default="2A", help="工作线，默认 2A")
    if action != "show":
        owner_options(parser)
        parser.add_argument("--thread-id", required=True, help="已核对的聊天标识")
        parser.add_argument("--host-id", required=True, help="已核对的主机标识")
    if action == "receive":
        parser.add_argument("--outcome", choices=(RECEIVED, "preparation-only"), default=RECEIVED)
        parser.add_argument("--report", type=Path, required=True, help="已核对的正式报告或准备实验报告")
        parser.add_argument("--previous-report", help="同聊天再次交件时 show 返回的 report 原值")
        if not high_level:
            parser.add_argument("--latest-receipt", help="旧报告有多份回执时，指定报告中列出的正式整件回执")
            parser.add_argument("--latest-delivery", help="多个同指纹交付目录时，指定已登记的冻结目录")
    args = parser.parse_args(argv)
    if high_level and args.line == "2A" and args.dispatch is None:
        args.dispatch = HIGH_LEVEL_DISPATCH
    try:
        return dispatch_action(action, args, high_level=high_level)
    except (OSError, ValueError) as error:
        parser.error(str(error))


def audit_args(argv):
    parser = argparse.ArgumentParser(prog="dsh_update_2a.py audit",
                                     description="只读核对 2A 台账和占位，可显式指定条件。")
    parser.add_argument("--all", action="store_true", help="同时列出可派件")
    parser.add_argument("--dispatch", type=Path, help="核对本轮占位及同报告的 2A 回写状态")
    options(parser)
    args = parser.parse_args(argv)
    args.ledger = DEFAULT_LEDGER
    args.licenses = DEFAULT_LEDGER.with_name("2B-许可证相关.csv")
    try:
        return audit(args)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


def pick_args(argv, *, high_level=False):
    prog = "高级源码抽卡.py" if high_level else "dsh_update_2a.py pick"
    description = "按调用方条件登记 2A 原件。"
    parser = argparse.ArgumentParser(
        prog=prog, description=description)
    parser.add_argument("count", type=positive_count, help="选件并登记的件数")
    default_dispatch = HIGH_LEVEL_DISPATCH if high_level else DEFAULT_DISPATCH
    parser.add_argument("--dispatch", type=Path, default=default_dispatch,
                        help=f"已经准备的本轮派工表，默认为 {default_dispatch.as_posix()}")
    options(parser, status_field="high_level_status" if high_level else "status")
    parser.add_argument("--sha256", action="append", default=[], help="指定完整原件 SHA-256，可重复")
    if not high_level:
        owner_options(parser)
        parser.add_argument("--running", type=int, help="本主控 list_agents 返回的 running，包含复核和归档")
    parser.add_argument("--gap", help="登记时共同适用的本轮缺口或任务范围")
    args = parser.parse_args(argv)
    args.ledger = DEFAULT_LEDGER
    args.licenses = DEFAULT_LEDGER.with_name("2B-许可证相关.csv")
    try:
        return register(args, high_level=high_level)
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

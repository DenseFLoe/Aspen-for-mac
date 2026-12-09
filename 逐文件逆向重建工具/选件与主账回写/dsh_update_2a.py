"""将主控已有证据支持的逐件裁定回写到 2A 开发主账。"""

import argparse
import codecs
import csv
import hashlib
import io
import json
import os
from pathlib import Path
import sys
import tempfile

from dsh_pick_items import INVENTORIES, STATUSES, fingerprint


ROOT = INVENTORIES.parents[1]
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


def plan_update(original, sha256, status, status_source, folder, expect_status):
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
    if expect_status is not None and previous_statuses != {expect_status}:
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


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--archive", help="从归档执行回执读取原件、裁定和正式报告")
    parser.add_argument("--sha256", help="原件完整 SHA-256")
    parser.add_argument("--status", choices=sorted(STATUSES), help="主控确认的目标状态")
    parser.add_argument("--report", type=Path, help="支持本次裁定的本地报告文件")
    parser.add_argument("--folder", type=Path, help="成果归档目录，仅在需要更新文件夹栏时指定")
    parser.add_argument("--expect-status", choices=sorted(STATUSES), help="仅当目前仍是指定状态时更新")
    parser.add_argument("--ledger", type=Path, help="2A 主账 CSV，默认使用本机正式 2A")
    parser.add_argument("--dry-run", action="store_true", help="预览匹配行和拟写状态")
    args = parser.parse_args()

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
        if args.dry_run:
            original = ledger.read_bytes()
            updated, result = plan_update(original, *update_args)
            ledger_sha256_after = hashlib.sha256(updated).hexdigest()
            verification = "not_run"
        else:
            lock_path = ledger.with_name(f".{ledger.name}.dsh-write.lock")
            with lock_path.open("a+b") as lock:
                lock_writer(lock)
                if ledger in {DEFAULT_LEDGER, ROOT / "工程台账/current" / DEFAULT_LEDGER.name}:
                    for plan in (ROOT / TRANSFER_JOURNALS).glob("*/*/plan.json"):
                        if not (plan.parent / "result.json").is_file():
                            raise ValueError(f"2A 转 2B 事务尚未完成，请先恢复原件 {plan.parent.parent.name}")
                original = ledger.read_bytes()
                updated, result = plan_update(original, *update_args)
                expected_digest = hashlib.sha256(updated).hexdigest()
                if updated != original:
                    replace_ledger(ledger, original, updated)
                try:
                    ledger_sha256_after = verify_written_ledger(
                        ledger, sha256, args.status, status_source, result["archive_folders"], expected_digest
                    )
                except (OSError, ValueError, csv.Error) as error:
                    raise ValueError(f"2A 落盘核对失败（原件 {sha256}），请确认当前落盘状态：{error}") from error
                verification = "passed"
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
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8"))


if __name__ == "__main__":
    main()

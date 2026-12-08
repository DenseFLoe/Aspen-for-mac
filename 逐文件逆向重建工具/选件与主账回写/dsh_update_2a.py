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
REQUIRED_COLUMNS = {"原件SHA256", "状态", "状态来源", "文件夹"}


def project_reference(path):
    if path.is_relative_to(ROOT):
        return path.relative_to(ROOT).as_posix()
    return path.as_posix()


def plan_update(original, sha256, status, status_source, folder, expect_status):
    lines = list(io.StringIO(original.decode("utf-8-sig"), newline=""))
    reader = csv.reader(lines, strict=True)
    columns = next(reader, [])
    missing = REQUIRED_COLUMNS.difference(columns)
    if missing:
        raise ValueError(f"2A 缺少列 {', '.join(sorted(missing))}")
    if len(columns) != len(set(columns)):
        raise ValueError("2A 有重复列名")

    hash_index = columns.index("原件SHA256")
    status_index = columns.index("状态")
    changes = {status_index: status, columns.index("状态来源"): status_source}
    if folder is not None:
        changes[columns.index("文件夹")] = folder

    previous_statuses = set()
    matched_rows = 0
    replacements = []
    end = reader.line_num
    for row in reader:
        start, end = end, reader.line_num
        if not row:
            continue
        if len(row) != len(columns):
            raise ValueError(f"2A 第 {start + 1} 行的列数与表头不一致")
        if row[hash_index].strip().lower() != sha256:
            continue

        matched_rows += 1
        previous_statuses.add(row[status_index])
        if all(row[index] == value for index, value in changes.items()):
            continue
        for index, value in changes.items():
            row[index] = value
        buffer = io.StringIO(newline="")
        csv.writer(buffer).writerow(row)
        last_line = lines[end - 1]
        ending = last_line[len(last_line.rstrip("\r\n")):]
        replacements.append((start, end, buffer.getvalue().removesuffix("\r\n") + ending))

    if not matched_rows:
        raise ValueError("2A 没有这个原件的完整 SHA-256")
    if expect_status is not None and previous_statuses != {expect_status}:
        raise ValueError(f"2A 当前状态与预期不符，实际为 {', '.join(sorted(previous_statuses))}")

    for start, end, replacement in reversed(replacements):
        lines[start:end] = [replacement]
    encoding = "utf-8-sig" if original.startswith(codecs.BOM_UTF8) else "utf-8"
    return "".join(lines).encode(encoding), {
        "matched_rows": matched_rows,
        "changed_rows": len(replacements),
        "previous_statuses": sorted(previous_statuses),
    }


def lock_writer(stream):
    try:
        if os.name == "nt":
            import msvcrt

            stream.seek(0)
            msvcrt.locking(stream.fileno(), msvcrt.LK_NBLCK, 1)
        else:
            import fcntl

            fcntl.flock(stream.fileno(), fcntl.LOCK_EX | fcntl.LOCK_NB)
    except OSError as error:
        raise OSError("无法取得 2A 写锁，请等当前写入结束后重试") from error


def replace_ledger(path, original, updated):
    stream = tempfile.NamedTemporaryFile(dir=path.parent, prefix=f".{path.name}.", delete=False)
    staged = Path(stream.name)
    try:
        with stream:
            stream.write(updated)
            stream.flush()
            os.fsync(stream.fileno())
        if path.read_bytes() != original:
            raise ValueError("2A 在准备写入时发生变化，请核对最新状态后重试")
        os.replace(staged, path)
    finally:
        staged.unlink(missing_ok=True)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sha256", required=True, help="原件完整 SHA-256")
    parser.add_argument("--status", choices=sorted(STATUSES), required=True, help="主控确认的目标状态")
    parser.add_argument("--report", type=Path, required=True, help="支持本次裁定的本地报告文件")
    parser.add_argument("--folder", type=Path, help="成果归档目录，仅在需要更新文件夹栏时指定")
    parser.add_argument("--expect-status", choices=sorted(STATUSES), help="仅当目前仍是指定状态时更新")
    parser.add_argument("--ledger", type=Path, default=DEFAULT_LEDGER, help="2A 主账 CSV，默认使用本机正式 2A")
    parser.add_argument("--dry-run", action="store_true", help="预览匹配行和拟写状态")
    args = parser.parse_args()

    try:
        sha256 = fingerprint(args.sha256, "--sha256 ")
        ledger = args.ledger.resolve(strict=True)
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
        else:
            lock_path = ledger.with_name(f".{ledger.name}.dsh-write.lock")
            with lock_path.open("a+b") as lock:
                lock_writer(lock)
                original = ledger.read_bytes()
                updated, result = plan_update(original, *update_args)
                if updated != original:
                    replace_ledger(ledger, original, updated)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))

    result.update({
        "sha256": sha256,
        "status": args.status,
        "report": report_ref,
        "ledger": project_reference(ledger),
        "ledger_sha256_before": hashlib.sha256(original).hexdigest(),
        "ledger_sha256_after": hashlib.sha256(updated).hexdigest(),
        "dry_run": args.dry_run,
    })
    if folder is not None:
        result["folder"] = folder
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8"))


if __name__ == "__main__":
    main()

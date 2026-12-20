"""按完整原件 SHA-256 回写本线的「高级源码独立验收」。"""

import argparse
import codecs
from contextlib import ExitStack
import csv
import hashlib
import io
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import dsh_update_2a as ledger
from dsh_transfer_2b import pending_transactions
from 高级源码范围 import check_membership, ledger_file, line_option, picker_2b


COLUMN = "高级源码独立验收"
STATUSES = ("未通过", "通过")


def replace_cell(record, row, status):
    # 按已解析的字段长度定位，保留原有引号、转义、换行和其他字段的原文。
    pos = 0
    for name, value in row.items():
        quoted = record.startswith('"', pos)
        raw = '"' + value.replace('"', '""') + '"' if quoted else value
        if not record.startswith(raw, pos):
            raise ValueError("台账原始字段与 CSV 解析结果不一致")
        if name == COLUMN:
            start = pos + int(quoted)
            end = pos + len(raw) - int(quoted)
            return record[:start] + status + record[end:]
        pos += len(raw) + 1
    raise ValueError(f"本线台账缺少列 {COLUMN}")


def plan_update(original, sha256, status, expect_status=None):
    if status not in STATUSES:
        raise ValueError(f"「{COLUMN}」只能写入「未通过」或「通过」")
    lines = list(io.StringIO(original.decode("utf-8-sig"), newline=""))
    matches = list(ledger.matching_rows(lines, sha256))
    if not matches:
        raise ValueError("本线台账没有这个原件的完整 SHA-256")
    if COLUMN not in matches[0][2]:
        raise ValueError(f"本线台账缺少列 {COLUMN}")
    previous = sorted({row[COLUMN] for _, _, row in matches})
    if expect_status is not None and previous != [expect_status]:
        raise ValueError(f"「{COLUMN}」与预期不符，实际为 {previous}")

    changed = 0
    for start, end, row in reversed(matches):
        if row[COLUMN] != status:
            lines[start:end] = [replace_cell("".join(lines[start:end]), row, status)]
            changed += 1
    encoding = "utf-8-sig" if original.startswith(codecs.BOM_UTF8) else "utf-8"
    return "".join(lines).encode(encoding), {
        "matched_rows": len(matches), "changed_rows": changed, "previous_statuses": previous,
    }


def writeback(sha256, status, *, expect_status=None, dry_run=False, line="2A"):
    sha256 = ledger.fingerprint(sha256, "--sha256 ")
    path = ledger_file(ledger.ROOT, line)
    active_line = ledger if line == "2A" else picker_2b
    with ExitStack() as locks:
        if not dry_run:
            global_lock = ledger.ROOT / (".local/.dispatch-pick.lock" if line == "2A" else picker_2b.PICK_LOCK)
            global_lock.parent.mkdir(parents=True, exist_ok=True)
            ledger.lock_2a_writer(locks.enter_context(global_lock.open("a+b")), label="跨执行端选件")
            lock = path.with_name(f".{path.name}.dsh-write.lock")
            ledger.lock_2a_writer(locks.enter_context(lock.open("a+b")))

        if line == "2A" and pending_transactions(ledger.ROOT):
            raise ValueError("2A 转 2B 事务尚未完成，请先恢复事务")
        check_membership(ledger.ROOT, sha256, line)
        original = path.read_bytes()
        updated, result = plan_update(original, sha256, status, expect_status)
        if updated != original and sha256 in active_line.dispatch_scan()[0]:
            raise ValueError("本件仍有派工占位，请在原派工结案后回写独立验收")
        if not dry_run:
            if updated != original:
                ledger.replace_2a_file(path, original, updated)
            if path.read_bytes() != updated:
                raise ValueError(f"{line} 回读与预期不符，请核对原件 {sha256} 的落盘状态")

    return {
        "sha256": sha256, "column": COLUMN, "status": status, **result,
        "ledger": path.relative_to(ledger.ROOT).as_posix(),
        "ledger_sha256_before": hashlib.sha256(original).hexdigest(),
        "ledger_sha256_after": hashlib.sha256(updated).hexdigest(),
        "dry_run": dry_run, "verification": "not_run" if dry_run else "passed",
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    parser.add_argument("--sha256", required=True, help="原件完整 SHA-256，同指纹各行同步更新")
    parser.add_argument("--status", required=True, choices=STATUSES, help="独立验收结果")
    parser.add_argument("--expect-status", choices=STATUSES, help="仅当所有匹配行均为此值时更新")
    parser.add_argument("--dry-run", action="store_true", help="只预览，不写文件")
    line_option(parser)
    args = parser.parse_args(argv)
    try:
        ledger.emit(writeback(**vars(args)))
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


if __name__ == "__main__":
    main()

"""回写主控裁定，核验本线台账后解除高级源码派工占位。"""

import argparse
import csv
from pathlib import Path
import sys


sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
from dsh_update_2a import (HIGH_LEVEL_STATUSES, action_args, emit, fingerprint, load_dispatch,
                            read_candidates, report_reference, writeback_main)
from 高级源码归档 import RECEIPT, ROOT, locations, long_path, relative_path, require, verify_archive
from 高级源码范围 import check_line, check_membership, ledger_file, line_option, picker_2b, round_path


def main(argv):
    if argv and argv[0] in {"show", "bind", "receive"}:
        emit(action_args(argv[0], argv[1:], high_level=True))
        return

    parser = argparse.ArgumentParser(description=__doc__, epilog="用 show、bind、receive 管理原派工表的收件。")
    parser.add_argument("--archive", help="高级源码归档脚本生成的归档回执")
    parser.add_argument("--sha256", help="手动核对已经归档的原件完整 SHA-256")
    parser.add_argument("--status", choices=HIGH_LEVEL_STATUSES, help="手动核对的主控裁定")
    parser.add_argument("--report", help="手动核对的已收件裁定报告")
    parser.add_argument("--dispatch", type=Path, help="原高级源码派工表")
    line_option(parser)
    parser.add_argument("--reason", help="记入派工表的裁定依据")
    parser.add_argument("--expect-status", choices=HIGH_LEVEL_STATUSES, help="原状态核对条件")
    parser.add_argument("--dry-run", action="store_true", help="只预检回写")
    args = parser.parse_args(argv)
    try:
        root = long_path(ROOT)
        if args.archive:
            require(not (args.sha256 or args.status or args.report), "--archive 与手动裁定参数互斥")
            receipt = relative_path(root, args.archive)
        else:
            require(args.sha256 and args.status and args.report, "请用 --archive 指定归档回执")
            sha = fingerprint(args.sha256, "原件")
            candidates = read_candidates if args.line == "2A" else picker_2b.read_candidates
            item = next((row for row in candidates(ledger_file(root, args.line)) if row["sha256"] == sha), None)
            require(item is not None, f"当前 {args.line} 无此完整原件 SHA-256")
            reports, _ = locations(root, sha, item["name"], line=args.line)
            receipt = reports / RECEIPT
        plan = verify_archive(root, receipt, line=args.line)
        check_membership(root, plan["sha256"], args.line)
        require(plan.get("baseline_source") == "archive", "回执未绑定本线归档基准，停止本件并报主控")
        if not args.archive:
            require(plan["sha256"] == sha and plan["status"] == args.status
                    and plan["report"]["source"] == report_reference(args.report), "手动裁定与归档回执不符")
        dispatch = round_path(args.dispatch or (plan["dispatch"] if args.archive else None), args.line)
        check_line(load_dispatch(dispatch), args.line)
        require(dispatch.relative_to(ROOT).as_posix() == plan["dispatch"], "回写须使用归档回执所列的原派工表")
    except (OSError, ValueError, TypeError, KeyError, csv.Error) as error:
        parser.error(str(error))

    options = ["--sha256", plan["sha256"], "--status", plan["status"], "--report", str(ROOT / plan["report"]["source"]),
               "--dispatch", str(dispatch)]
    if args.reason:
        options.extend(["--reason", args.reason])
    if args.expect_status:
        options.extend(["--expect-status", args.expect_status])
    if args.dry_run:
        options.append("--dry-run")
    writeback_main(options, high_level=True, line=args.line)


if __name__ == "__main__":
    main(sys.argv[1:])

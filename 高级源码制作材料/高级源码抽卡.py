"""按调用方条件登记本线高级源码任务。"""

import argparse
from collections import defaultdict
from contextlib import ExitStack
import csv
import json
from pathlib import Path, PureWindowsPath
import sys


sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "tools"))
import aspen_prepare_round
import aspen_verifier_release
import dsh_update_2a as picker
import aspen_prepare_round_2b
from aspen_selection import choose, conditions, options
from 高级源码范围 import check_line, ledger_file, line_option, picker_2b, round_path


def assess(ledger, *, line="2A", snapshot=False, clauses=()):
    if line == "2A":
        licenses = ledger.with_name("2B-许可证相关.csv")
        _, entries = picker.assess_candidates(ledger, licenses, snapshot=snapshot, high_level=True, clauses=clauses)
    else:
        _, entries, _ = picker_2b.assess_candidates(ledger, snapshot=snapshot, high_level=True, clauses=clauses)
    return entries


def register(args):
    line = getattr(args, "line", "2A")
    path = round_path(args.dispatch, line)
    if not path.is_file():
        raise ValueError(f"{path} 尚未准备，请先运行高级源码流程 prepare")
    ledger = ledger_file(picker.ROOT, line).resolve(strict=True)
    active_line = picker if line == "2A" else picker_2b
    prep = aspen_prepare_round if line == "2A" else aspen_prepare_round_2b
    global_lock = picker.ROOT / (".local/.dispatch-pick.lock" if line == "2A" else picker_2b.PICK_LOCK)
    global_lock.parent.mkdir(parents=True, exist_ok=True)
    with ExitStack() as locks:
        for lock, label in ((global_lock, "跨执行端选件"),
                            (ledger.with_name(f".{ledger.name}.dsh-write.lock"), line),
                            (path.with_name(f".{path.name}.pick.lock"), "派工表")):
            picker.lock_2a_writer(locks.enter_context(lock.open("a+b")), label=label)
        original = path.read_bytes()
        table = active_line.load_dispatch(path, original)
        check_line(table, line)
        picker.require_open_dispatch(path, table)
        if table.get("recheck_only"):
            raise ValueError("复验派工表只接续已登记原件，请用日常派工表选件")
        prep.prepared(table)
        aspen_verifier_release.require_active(picker.ROOT, table)
        picker.validate_dispatch(path, {"items": table.get("released_items", [])})
        from 高级源码流程 import check_settings, long_path
        if (table.get("selection") != picker.HIGH_LEVEL_SELECTION
                or "routing" not in check_settings(long_path(picker.ROOT), table)):
            raise ValueError("新派工请先用高级源码流程 prepare 准备独立分流轮次")

        entries = assess(ledger, line=line, snapshot=True, clauses=conditions(args))
        # 附加条件只能缩小范围，不能绕过正式领件条件。
        entries = [(item, reason or (None if item.get("status") == "静态验收通过"
                    and item.get("formal_status") == "是" and item.get("high_level_status") == "未通过"
                    else "不匹配 Win 高级源码领件条件"), extra) for item, reason, extra in entries]
        available = [item for item, reason, _ in entries if reason is None]
        requested = [picker.fingerprint(s, "--sha256") for s in getattr(args, "sha256", None) or []]
        if not requested and len(available) < args.count:
            counts = "，".join(f"{reason} {count}" for reason, count in picker.exclusion_counts(entries).items())
            raise ValueError(f"要求登记 {args.count} 件，当前仅有 {len(available)} 件可派（{counts or '无其他候选'}）"
                             + picker.queue_hint(entries, high_level=True))
        items = choose(entries, args.count, requested)
        namesakes = defaultdict(set)
        for candidate in active_line.read_candidates(ledger):
            for location in candidate["locations"]:
                namesakes[PureWindowsPath(location["name"]).name.casefold()].add(candidate["sha256"])

        work_root = table.get("work_root") or table.get("workdir") or picker.dispatch_work_root(path)
        if not isinstance(work_root, (str, Path)):
            raise ValueError("派工表工作目录须为路径")
        work_root = (picker.ROOT / work_root).resolve()
        if not work_root.is_relative_to(picker.ROOT) or work_root == picker.ROOT:
            raise ValueError("派工表工作目录必须位于项目内")
        table.setdefault("work_root", work_root.relative_to(picker.ROOT).as_posix())
        gap = picker.round_gap(args, table, high_level=True)
        registered_at = picker.iso_now()
        legacy = [item for item in table["items"] if not picker.holds_reservation(table, item)]
        if legacy:
            table.setdefault("released_items", []).extend(legacy)
            table["items"] = [item for item in table["items"] if picker.holds_reservation(table, item)]
        table["writeback_required"] = True
        for item in items:
            sha = item["sha256"]
            item.update(workdir=(work_root / sha).relative_to(picker.ROOT).as_posix(), gap=gap,
                        registered_at=registered_at,
                        namesake_shas=sorted(namesakes[PureWindowsPath(item["name"]).name.casefold()] - {sha}))
        table["items"].extend(items)
        updated = json.dumps(table, ensure_ascii=False, indent=2).encode("utf-8") + b"\n"
        picker.replace_2a_file(path, original, updated, label="派工表")
        if path.read_bytes() != updated:
            raise ValueError("派工表写入后回读不一致，请核对后再继续")
    return {"dispatch": str(path), "line": line, "items": [{"sha256": item["sha256"], "name": item["name"],
            "locations": item["locations"],
            "static_status": item["status"], "investigation_status": item["investigation_status"],
            "routing": "领卡核原件格式和基准"} for item in items]}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("count", type=picker.positive_count, help="选件并登记的件数")
    parser.add_argument("--dispatch", type=Path, help="已经准备的本轮派工表")
    line_option(parser)
    parser.add_argument("--gap", help="本轮共同适用的缺口或任务范围")
    parser.add_argument("--sha256", action="append", help="按完整原件指纹指定，可重复")
    options(parser, status_field="high_level_status")
    args = parser.parse_args(argv)
    try:
        return register(args)
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))


if __name__ == "__main__":
    picker.emit(main())

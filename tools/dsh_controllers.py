"""常规 2A 多主控开工、原表接班、交班审计及单机发布互斥。"""

import argparse
from collections import Counter
from contextlib import ExitStack
from datetime import datetime
import json
from pathlib import Path
import subprocess
import uuid

import aspen_prepare_round as preparation
import dsh_update_2a as dispatch


def tables():
    for path in dispatch.dispatch_table_paths():
        table = json.loads(path.read_text(encoding="utf-8-sig"))
        if isinstance(table, dict) and "issue" in table and "items" not in table:
            continue
        dispatch.validate_dispatch(path, table)
        yield path, table


def reservations(table):
    return [row for row in table["items"] if dispatch.holds_reservation(table, row)]


def overview(archives=False):
    rounds, legacy, receipts = [], [], []
    total = Counter()
    for path, table in tables():
        active = reservations(table)
        name = dispatch.project_reference(path)
        counts = Counter(map(dispatch.dispatch_item_state, active))
        if "dsh_owner" not in table:
            if active:
                legacy.append({"dispatch": name, "active": dict(counts)})
            continue
        completed = [row for row in table.get("released_items", []) if "2a_writeback" in row]
        total.update(counts)
        total["completed"] += len(completed)
        if archives:
            for row in completed:
                wb = row["2a_writeback"]
                if wb["status"] == dispatch.STATIC_PASSED:
                    receipts.append({"dispatch": name, "sha256": row["sha256"],
                                     "formal_status": wb.get("formal_status"),
                                     "receipt": row.get("archive_receipt"), "closed_at": row.get("closed_at")})
        if not dispatch.dispatch_is_finished(table) or active:
            rounds.append({**table["dsh_owner"], "dispatch": name, "active": dict(counts),
                           "limit": table.get("dsh_limit"),
                           "completed": len(completed),
                           "outstanding": [{"sha256": row["sha256"], "state": dispatch.dispatch_item_state(row),
                                            "threadId": row.get("threadId"), "hostId": row.get("hostId"),
                                            "report": dispatch.item_report(row)} for row in active]})
    result = {"rounds": rounds,
              "managed_totals": dict(total), "legacy_active": legacy}
    if archives:
        result["pass_history"] = receipts
    record = dispatch.ROOT / ".local/2a-publication.json"
    if record.is_file():
        result["publication"] = json.loads(record.read_text(encoding="utf-8"))
    return result


def locked(stack, path, label):
    path.parent.mkdir(exist_ok=True, parents=True)
    dispatch.lock_2a_writer(stack.enter_context(path.open("a+b")), label=label)


def write(path, before, data):
    raw = (json.dumps(data, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
    dispatch.replace_2a_file(path, before, raw, label="主控登记")
    if path.read_bytes() != raw:
        raise ValueError("登记回读不一致，请用 overview 核对")


def manage(args):
    identity = dispatch.owner_identity(args)
    controller = identity["controller"]
    previous = getattr(args, "take_over", None)
    limit = getattr(args, "limit", None)
    if limit is not None and (type(limit) is not int or limit < 1):
        raise ValueError("--limit 并发目标须为正整数")
    with ExitStack() as stack:
        # 与选件、回写同序。台账锁也保护归档期间的归属，不在归档过程中换主控。
        locked(stack, dispatch.ROOT / ".local/.dispatch-pick.lock", "跨执行端选件")
        ledger = dispatch.DEFAULT_LEDGER
        locked(stack, ledger.with_name(f".{ledger.name}.dsh-write.lock"), "2A")
        matches = []
        for path, table in tables():
            if "dsh_owner" not in table or dispatch.dispatch_is_finished(table):
                continue
            owner = table["dsh_owner"]
            if owner["controller"] == controller:
                matches.append(path)
            elif owner["session"] == identity["session"]:
                raise ValueError("当前父会话已经登记到其他主控，不能重复开工")
        if len(matches) > 1:
            raise ValueError("同一编号存在多张未结派工表，请先核对 overview")
        if not matches:
            if previous is not None or args.action == "finish":
                raise ValueError("没有该主控的未结轮次，请核对 overview")
            name = f"round-{datetime.now():%Y%m%d-%H%M%S%f}-{controller}"
            path = dispatch.dispatch_path(Path("work") / name / "dispatch.json")
            preparation.prepare(path, args.python, owner=identity, limit=limit)
            table = dispatch.load_dispatch(path)
            dispatch.check_owner(table, args)
            state = "started"
        else:
            path = matches[0]
            locked(stack, path.with_name(f".{path.name}.pick.lock"), "派工表")
            before = path.read_bytes()
            table = dispatch.load_dispatch(path, before)
            owner = table["dsh_owner"]
            if previous is not None:
                if owner != {"controller": controller, "session": previous} or previous == args.session:
                    raise ValueError("交接前父会话已变化或与新会话相同，请先核对 overview")
                table.setdefault("dsh_handoffs", []).append({"from": previous, "to": args.session,
                                                          "at": dispatch.iso_now()})
                table["dsh_owner"] = identity
                state = "transferred"
            else:
                dispatch.check_owner(table, args)
                state = "resumed"
                if args.action == "finish":
                    if reservations(table):
                        raise ValueError("仍有未结占位，请先核对原表并回写，不能结束轮次")
                    table.update(state="finished", endedAt=dispatch.iso_now())
                    state = "finished"
            changed_limit = limit is not None and limit != table.get("dsh_limit")
            if changed_limit:
                table["dsh_limit"] = limit
            if changed_limit or state in {"transferred", "finished"}:
                write(path, before, table)
        return {"status": state, **identity, "dispatch": dispatch.project_reference(path),
                "limit": table.get("dsh_limit"),
                "outstanding": dispatch.round_audit(path, table, ledger)["outstanding"]}


def publication(action, value):
    """在多个 GitHub 调用之间持有登记，崩溃后须核对原任务再按原标识释放。"""
    root = dispatch.ROOT / ".local"
    with ExitStack() as stack:
        locked(stack, root / ".2a-publication.lock", "2A 发布")
        path = root / "2a-publication.json"
        before = path.read_bytes() if path.exists() else None
        record = json.loads(before) if before is not None else {}
        if action == "publish-begin":
            if record.get("id"):
                raise ValueError("另有 2A 发布在途，请核对 overview 中的 publication")
            record = {"id": uuid.uuid4().hex, "manifest": value, "started": dispatch.iso_now()}
        else:
            if not value or record.get("id") != value:
                raise ValueError("发布标识不匹配，保留原发布占位")
            record = {"last_manifest": record["manifest"], "ended": dispatch.iso_now()}
        write(path, before, record)
        return record


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    start = commands.add_parser("start", help="建表或原表恢复")
    dispatch.owner_options(start, required=True)
    start.add_argument("--limit", type=int, help="本次开工提示词指定的并发数，恢复时省略沿用原值")
    start.add_argument("--python", help="新建时指定验收器 Python")
    start.add_argument("--take-over", metavar="OLD_SESSION", help="核实旧主控已停后显式接班")
    dispatch.owner_options(commands.add_parser("finish", help="无未结占位时结束本轮"), required=True)
    commands.add_parser("overview", help="只读汇总各轮占位").add_argument("--archives", action="store_true")
    commands.add_parser("publish-begin", help="发布脚本内部登记").add_argument("manifest")
    commands.add_parser("publish-end", help="发布结束或确认中断后释放").add_argument("id")
    args = parser.parse_args()
    try:
        if args.action == "overview":
            result = overview(args.archives)
        elif args.action.startswith("publish-"):
            result = publication(args.action, args.manifest if args.action == "publish-begin" else args.id)
        else:
            result = manage(args)
        dispatch.emit(result)
    except (ValueError, OSError, TypeError, KeyError, subprocess.TimeoutExpired) as error:
        parser.error(str(error))


if __name__ == "__main__":
    main()

"""从当前 Aspen 2A 选件，并管理逐件派工登记。"""

import argparse
from contextlib import ExitStack
import csv
import json
from pathlib import Path
import random
import re
import sys


ROOT = Path(__file__).resolve().parents[1]
if ROOT.name == "逐文件逆向重建工具":
    ROOT = ROOT.parent
    sys.path.insert(0, str(ROOT / "tools"))
INVENTORIES = ROOT / "inventories" / "current"
ROUTER = Path(".local/codex-router")
DEFAULT_DISPATCH = ROUTER / "dispatch.json"
DEFAULT_GAP = "按当前 2A 状态及已有证据核对静态验收缺口，补齐适用交付与回执。"
UNFINISHED = (
    "待静态验收",
    "静态验收未通过",
    "未成功",
    "尚无主干结论",
)
STATUSES = {"静态验收通过", *UNFINISHED}
REQUIRED_LEDGER_COLUMNS = {"原件SHA256", "原文件名", "产品", "原路径", "状态"}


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
    return {item["sha256"].strip().lower() for item in dispatch["items"]}


def read_dispatch(path):
    return dispatch_fingerprints(load_dispatch(path))


def other_dispatches(path, root=None):
    root = ROOT if root is None else root
    for pattern in ("dispatch.json", ".local/*/dispatch.json", "work/*/dispatch.json",
                    ".local/codex-router/round-*/dispatch.json"):
        for other in root.glob(pattern):
            if other.resolve() == path:
                continue
            dispatch = json.loads(other.read_text(encoding="utf-8-sig"))
            # Tool repair chats use a separate schema and hold no original-item reservations.
            if isinstance(dispatch, dict) and "issue" in dispatch and "items" not in dispatch:
                continue
            yield other, validate_dispatch(other, dispatch)


def registered_elsewhere(path):
    return {sha for _, dispatch in other_dispatches(path) for sha in dispatch_fingerprints(dispatch)}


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


def selection(args, dispatch, *, reserved=(), register=False):
    excluded = {fingerprint(value, "--exclude ") for value in args.exclude}
    excluded.update(reserved)
    excluded.update(dispatch_fingerprints(dispatch))
    excluded.update(read_license_fingerprints(args.licenses))
    wanted = (args.status,) if args.status else UNFINISHED
    available = [
        item for item in read_candidates(args.ledger)
        if item["status"] in wanted and item["sha256"] not in excluded
        and (args.sha256 is None or item["sha256"] == args.sha256)
    ]
    if register:
        count = getattr(args, "count", None)
        if count is not None and len(available) < count:
            raise ValueError(f"要求登记 {count} 件，当前仅有 {len(available)} 件可派")
        items = random.sample(available, min(args.limit, len(available)))
    else:
        available.sort(key=lambda item: wanted.index(item["status"]))
        items = available if args.all else available[:args.limit]
    return {"status_filter": args.status, "available": len(available), "items": items}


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


def dispatch_is_closed(dispatch):
    return (dispatch.get("closeout_only") or dispatch.get("new_dispatch_allowed") is False
            or dispatch.get("endedAt") or dispatch.get("state") == "closed")


def require_open_dispatch(path, dispatch):
    if dispatch_is_closed(dispatch):
        raise ValueError(f"{path} 已结案或仅限结案，请指定本轮派工表")


def register(args):
    from aspen_prepare_round import prepared
    from dsh_transfer_2b import pending_transactions
    from dsh_update_2a import lock_writer, replace_ledger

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
        reserved = registered_elsewhere(path)
        reserved.update(journal.parent.name for journal in pending_transactions(ROOT))
        items = selection(args, dispatch, reserved=reserved, register=True)["items"]
        if not items:
            return {"dispatch": str(path), "items": []}

        work_root = dispatch.get("work_root") or dispatch.get("workdir") or dispatch_work_root(path)
        if not isinstance(work_root, (str, Path)):
            raise ValueError("派工表工作目录须为路径")
        work_root = (ROOT / work_root).resolve()
        if not work_root.is_relative_to(ROOT) or work_root == ROOT:
            raise ValueError("派工表工作目录必须位于项目内")
        dispatch.setdefault("work_root", work_root.relative_to(ROOT).as_posix())

        gap = (args.gap or "").strip() or str(dispatch.get("gap") or "").strip() or DEFAULT_GAP
        for item in items:
            workdir = work_root / item["sha256"]
            item.update(workdir=workdir.relative_to(ROOT).as_posix(), gap=gap)
        dispatch["items"].extend(items)
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        replace_ledger(path, original, updated, label="派工表")
        return {"dispatch": str(path),
                "items": [{"sha256": item["sha256"], "name": item["name"]} for item in items]}


def dispatch_item_state(item):
    if item.get("dispatch_outcome"):
        return item["dispatch_outcome"]
    return "bound" if item.get("threadId") and item.get("hostId") else "reserved"


def report_reference(value):
    from dsh_transfer_2b import long_path

    root = long_path(ROOT.resolve())
    path = long_path(ROOT / value).resolve(strict=True)
    if not path.is_relative_to(root) or not path.is_file() or path.suffix.lower() not in {".md", ".json"}:
        raise ValueError("报告须为项目内已落盘的 Markdown 或 JSON 文件")
    return path.relative_to(root).as_posix()


def dispatch_action(action, args):
    from dsh_update_2a import lock_writer, replace_ledger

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
                if not active or previous is not None:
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
                    raise ValueError("释放须匹配本件已登记的聊天和主机标识")
                elif args.outcome == "preparation-only":
                    if any(item.get(key) for key in ("dispatch_outcome", "latest_report", "finalReport",
                                                     "report", "implementation_report", "latest_delivery",
                                                     "latest_receipt")):
                        raise ValueError("已有正式收件记录，不能作为准备实验释放")
                    item.update(dispatch_outcome=args.outcome, preparation_report=report)
                    dispatch["items"].remove(item)
                    dispatch.setdefault("released_items", history).append(item)
                    changed = True
                elif item.get("dispatch_outcome") != args.outcome or item.get("latest_report") != report:
                    if item.get("dispatch_outcome") == args.outcome and item.get("latest_report") != args.previous_report:
                        raise ValueError("已收件，替换报告前用 show 核对并传入 --previous-report 原值")
                    item.update(dispatch_outcome=args.outcome, latest_report=report)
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
    parser = argparse.ArgumentParser(prog=f"dsh_pick_items.py {action}")
    parser.add_argument("sha256", help="已登记的完整原件 SHA-256")
    parser.add_argument("--dispatch", type=Path, default=DEFAULT_DISPATCH, help="本轮派工表")
    if action != "show":
        parser.add_argument("--thread-id", required=True, help="已核对的聊天标识")
        parser.add_argument("--host-id", required=True, help="已核对的主机标识")
    if action == "release":
        parser.add_argument("--outcome", choices=("completed", "preparation-only"), required=True)
        parser.add_argument("--report", type=Path, required=True, help="已核对的正式报告或准备实验报告")
        parser.add_argument("--previous-report", help="同聊天再次交件时 show 返回的 report 原值")
    try:
        return dispatch_action(action, parser.parse_args(argv))
    except (OSError, ValueError) as error:
        parser.error(str(error))


def main():
    if len(sys.argv) > 1 and sys.argv[1] in {"show", "bind", "release"}:
        emit(action_args(sys.argv[1], sys.argv[2:]))
        return
    parser = argparse.ArgumentParser(description=__doc__, epilog="派工命令：show、bind、release，可分别加 --help。")
    parser.add_argument("count", nargs="?", type=positive_count, help="选件并登记的件数")
    parser.add_argument("--status", choices=UNFINISHED, help="只选该状态，登记时默认从所有未通过状态随机抽取")
    size = parser.add_mutually_exclusive_group()
    size.add_argument("--limit", type=positive_count, help="旧入口最多返回的件数，默认 1")
    size.add_argument("--all", action="store_true", help="返回全部符合条件的件")
    parser.add_argument("--dispatch", type=Path, help=f"本轮派工表，登记时默认 {DEFAULT_DISPATCH.as_posix()}")
    parser.add_argument("--register", action="store_true", help="沿用 --limit 的登记方式")
    parser.add_argument("--gap", help="登记时共同适用的本轮缺口或任务范围")
    parser.add_argument("--sha256", help="只选这个完整原件 SHA-256")
    parser.add_argument("--exclude", action="append", default=[], metavar="SHA256", help="额外排除一个原件，可重复指定")
    parser.add_argument("--ledger", type=Path, default=INVENTORIES / "2A-需要逆向.csv", help="2A 主账 CSV")
    parser.add_argument("--licenses", type=Path, default=INVENTORIES / "2B-许可证相关.csv", help="2B 许可证 CSV")
    args = parser.parse_args()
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


if __name__ == "__main__":
    main()

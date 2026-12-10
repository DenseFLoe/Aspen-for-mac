#!/usr/bin/env python3
import argparse
import contextlib
import io
import json
import shutil
import subprocess
import sys
from collections import Counter
from fcntl import LOCK_EX, flock
from hashlib import sha256 as content_sha256
from pathlib import Path
from tempfile import mkdtemp
from types import SimpleNamespace
from uuid import uuid4
from zipfile import BadZipFile

sys.dont_write_bytecode = True
import dependencies
import dispatch
import ledger
from 批处理.batch import VERSIONS, archive_kind, collect, collect_item, check_item
from 批处理.evidence import checked_round, json_record, reference, round_identity, workspace_path, write_new_json
from 批处理.task_temp import round_stats
from 归档.archive import publish_local
from 校验.validate import read_manifest, regular_files, relative_path, sha256


DEFAULT_COUNT = 10
INDEPENDENT_INDEX = dispatch.TOOLS / "独立工单.json"
CURRENT = dispatch.WORK / ".当前主控轮次.json"


def round_path(path):
    path = workspace_path(reference(path.absolute()))
    if not path.is_relative_to(dispatch.WORK) or path == dispatch.WORK:
        raise ValueError("轮次须位于逐件工作区的独立目录")
    return path


def locked(path=dispatch.TOOLS / ".排工锁"):
    stream = path.open("a")
    try:
        flock(stream, LOCK_EX)
    except BaseException:
        stream.close()
        raise
    return stream


def owns(entry, owner):
    return entry.get("stage") == ledger.ACTIVE and entry.get("owner") == owner


def recover_reservations(table, board):
    for item in table["items"]:
        entry = board["entries"][item["sha256"]]
        if owns(entry, table["owner"]):
            continue
        if (not ledger.can_take(entry) or entry.get("updated") != item.get("previous_updated")
                or entry.get("stage") != item["previous_stage"] or entry.get("note") != item["previous_note"]
                or entry.get("archive", {}).get("archive_fingerprint") != item["previous_archive_sha256"]):
            raise ValueError("已有派工表包含已收工或状态发生变化的工单，请核对原表")
        ledger.update(entry, ledger.ACTIVE, dispatch.timestamp(), owner=table["owner"])
    if table["items"]:
        dispatch.save(board, refresh_archives=False)


def independent_jobs(index, chains, entries, materials):
    if index["version"] != 1:
        raise ValueError("不支持此独立工单清单版本")
    tracked = {original for chain in chains for original in chain["steps"]}
    reviews = {record["case"]: record for record in index.get("reviews", [])}
    seen = set()
    rows = []
    for job in index["items"]:
        original = job["case"]
        if len(original) != 64 or not dependencies.CASE_ID.fullmatch(original):
            raise ValueError("独立工单须使用完整 2A 原件 SHA-256")
        if original in seen:
            raise ValueError(f"独立工单编号重复 {job['case']}")
        seen.add(original)
        if original in tracked or original not in entries:
            continue
        if not job["scope"].strip() or not job["acceptance"].strip() or not job["required_inputs"]:
            raise ValueError(f"独立工单缺少范围、验收目标或验收证据 {job['case']}")
        entry = entries[original]
        inputs = dependencies.input_states(job["required_inputs"])
        step = job | {"after": [], "verified_state": None, "inputs": inputs}
        case = dependencies.describe({"id": None, "evidence": []}, original, {original: step}, entries, materials)
        review = reviews.get(original, {})
        if (review.get("decision") in ("defer", "reject") and review["basis"] ==
                dependencies.candidate_record(original, entry, materials)["basis"]):
            case["state"] = "独立工单已核对暂不安排"
        elif entry.get("archive", {}).get("archive_fingerprint") != job.get("previous_archive_sha256"):
            case["state"] = "2A 归档版本已变化"
        elif not dependencies.registration_current(job, original, entry, materials):
            case["state"] = "独立工单蓝本已变化"
        rows.append(case | {"selection": "2A 独立工单", "additional_scopes": []})
    return rows


def work_scope(row):
    fields = ("sha256", "chain", "scope", "acceptance", "required_inputs", "downstream_checks", "dependency_basis")
    return json.dumps([row.get(field) for field in fields], sort_keys=True)


def open_rows(table):
    return [row for row in table["items"] if "closed" not in row]


def work_dir(row):
    return workspace_path(row["work"]).parent


def ready_deliveries(rows):
    ready, retry = [], []
    for row in rows:
        state = acceptance_readiness(row)
        can_receive = row.get("handoff_protocol") != 1 or execution_state(row)[0] == "inactive"
        if state == "ready" and can_receive:
            ready.append(row["sha256"])
        elif state == "retry":
            retry.append(row["sha256"])
    return ready, retry


def recover_claims(root, table, board):
    if table.get("claiming"):
        recover_reservations({"items": [row for row in open_rows(table)
                                        if row["sha256"] in table["claiming"]],
                              "owner": table["owner"]}, board)
        table["claiming"] = []
        dispatch.write_json(root / "派工.json", table)


def capacity(table, entries):
    # The 2A owner is global. Include older/manual reservations, even if their
    # worker cannot yet be verified. Include any unfinished local writeback.
    active = {original for original, entry in entries.items() if entry.get("stage") == ledger.ACTIVE}
    tables = [table] + [other for other in dispatch.managed_tables(entries) if other["owner"] != table["owner"]]
    active.update(row["sha256"] for current in tables for row in open_rows(current))
    extra = sum(slot["state"] == "active" for current in tables for slot in current["slots"].values())
    in_flight = len(active) + extra
    limit = table["requested"]
    return in_flight, max(0, limit - in_flight), limit


def current_round():
    if CURRENT.is_file():
        return workspace_path(json_record(CURRENT)[0]["round"])
    return None


def execution_state(row):
    directory = work_dir(row)
    binding = directory / "执行人.json"
    sending = directory / "派发意图.json"
    observation = directory / "执行核对.json"
    worker = json_record(binding)[0]["worker"] if binding.is_file() else None
    ticket = json_record(sending)[0]["ticket"] if sending.is_file() else None
    observed = json_record(observation)[0] if observation.is_file() else {}
    if observed.get("ticket") != ticket:
        observed = {}
    if observed.get("state") == "ended":
        return "inactive", worker or observed.get("worker")
    if observed.get("state") == "not-sent":
        return "awaiting_dispatch", None
    if observed.get("state") in ("running", "unknown"):
        return observed["state"], worker or observed.get("worker")
    if worker:
        return ("running" if ticket else "unknown"), worker
    if ticket:
        return "dispatch_uncertain", None
    return ("awaiting_dispatch" if row.get("handoff_protocol") == 1 else "unknown"), None


def row_states(rows):
    ready, retry = ready_deliveries(rows)
    states = []
    for row in rows:
        original = row["sha256"]
        execution, worker = execution_state(row)
        state = execution
        if original in ready:
            state = "awaiting_acceptance"
        elif original in retry:
            state = "awaiting_repair"
        elif acceptance_readiness(row) == "ready":
            state = "awaiting_executor_end"
        states.append({"sha256": original, "name": row["name"], "state": state, "worker": worker,
                       "execution": execution})
    return states, ready, retry


def schedule_result(root, table, entries, *, added=0):
    in_flight, free, limit = capacity(table, entries)
    active_rows = open_rows(table)
    states, accepting, retry = row_states(active_rows)
    by_id = {state["sha256"]: state for state in states}
    dispatchable = [row for row in active_rows if owns(entries.get(row["sha256"], {}), table["owner"])
                    and by_id[row["sha256"]]["state"] == "awaiting_dispatch"]
    local_in_flight = len(active_rows) + sum(slot["state"] == "active" for slot in table["slots"].values())
    is_current = current_round() == root
    stopped = table.get("stop")
    complete = table["mode"] == "once" and table["initial_selection"] and not local_in_flight
    items = dispatchable if is_current and not stopped else []
    discovery = table.get("discovery", {}) if free else {}
    actions = []
    if items:
        actions.append("send")
    if accepting:
        actions.append("finish")
    if any(state["execution"] in ("unknown", "dispatch_uncertain") or
           state["state"] in ("awaiting_executor_end", "inactive") for state in states):
        actions.append("reconcile")
    if retry:
        actions.append("repair_or_hold")
    if in_flight > local_in_flight:
        actions.append("audit")
    if dispatchable and not items:
        actions.append("release_unsent")
    if free and not stopped and not complete and is_current and table["mode"] == "continuous":
        actions.append("discover")
    if any(state["execution"] == "running" for state in states):
        actions.append("wait_executor")
    shortfall_reason = None
    if free:
        shortfall_reason = ("stop" if stopped else "single_round" if table["mode"] == "once" else
                            "superseded" if not is_current else "candidate_review" if discovery.get("unreviewed") else
                            "preparation_failed" if table["blocked"] else "pending_inputs_or_no_eligible_jobs")
    return {
        "status": "draining" if stopped and local_in_flight else "stopped" if stopped else
                  "complete" if complete else "superseded" if not is_current else
                  "reserved" if items or added else
                  "waiting" if in_flight else "needs_review",
        "mode": table["mode"], "target": table["requested"], "limit": limit, "in_flight": in_flight, "free": free,
        "local_in_flight": local_in_flight, "shortfall": free, "reserved_now": added,
        "items": items, "ready_to_finish": accepting,
        "retry_finish": retry, "unbound": [row["sha256"] for row in dispatchable],
        "auxiliary": [slot for slot in table["slots"].values() if slot["state"] != "done"],
        "blocked": table["blocked"], "dispatch": reference(root / "派工.json"),
        "selection_summary": table.get("selection_summary", {}),
        "shortfall_reason": shortfall_reason,
        "occupancy": {"work_orders": dict(Counter(state["state"] for state in states)),
                      "auxiliary": local_in_flight - len(active_rows), "other_rounds": in_flight - local_in_flight},
        "states": states, "actions": actions, "discovery": discovery,
        "scope": {"chains": table["chains"], "originals": table["originals"]},
        "selection": reference(root / "依赖建议.json") if (root / "依赖建议.json").is_file() else None,
        "stop": table.get("stop"),
    }


def fill(root, table, board):
    recover_claims(root, table, board)
    entries = board["entries"]
    _, free, _ = capacity(table, entries)
    if current_round() != root or table.get("stop") or (table["mode"] == "once" and table["initial_selection"]):
        return schedule_result(root, table, entries)
    if free and checked_round(root / "验收环境.json") != table["verifier_sha256"]:
        raise ValueError("派工表与验收环境不匹配")
    for slot in table["slots"].values():
        if not free:
            break
        if slot["state"] == "queued":
            slot["state"] = "active"
            free -= 1
    if not free:
        dispatch.write_json(root / "派工.json", table)
        return schedule_result(root, table, entries)

    catalog = dispatch.read_json(dispatch.MATERIAL_CATALOG)
    index, index_digest = json_record(dependencies.INDEX)
    all_chains = dependencies.load_chains(index, entries)
    chains = all_chains
    independent, independent_digest = [], None
    standalone = {"version": 1, "items": []}
    if table["chains"]:
        chains = [chain for chain in chains if chain["id"] in table["chains"]]
        if len(chains) != len(table["chains"]):
            raise ValueError("本轮指定的调用链未全部登记")
    elif INDEPENDENT_INDEX.is_file():
        standalone, independent_digest = json_record(INDEPENDENT_INDEX)
        independent = independent_jobs(standalone, chains, entries, catalog["cases"])

    latest_scopes = {work_scope(row): row for row in table["items"]}
    handled_scopes = {scope for scope, row in latest_scopes.items() if "closed" in row and "resumed" not in row}
    active_ids = {row["sha256"] for row in open_rows(table)}
    for other in dispatch.managed_tables(entries):
        if other["owner"] == table["owner"]:
            continue
        active_ids.update(row["sha256"] for row in open_rows(other))
        for row in other["items"]:
            closed = row.get("closed", {})
            digest = closed.get("archive_sha256")
            current = entries.get(row["sha256"], {}).get("archive", {}).get("archive_fingerprint")
            if closed.get("status") == "verified" and digest and digest == current:
                handled_scopes.add(work_scope(row))

    def handled(row):
        return work_scope(row) in handled_scopes

    plan = dependencies.plan(chains, entries, catalog["cases"], len(entries) + 1,
                             ready_only=True, handled=handled)
    requested = table["originals"]
    ready = []
    deferred = [row for row in plan["deferred"] if not requested or row["sha256"] in requested]
    for row in plan["selected"] + independent:
        if requested and row["sha256"] not in requested:
            continue
        if handled(row):
            deferred.append(row | {"state": "本轮范围已处理"})
        elif row["sha256"] in active_ids:
            deferred.append(row | {"state": "已有工单尚未收尾"})
        elif row["state"] == "可开工":
            ready.append(row)
        else:
            deferred.append(row)

    items, blocked = [], []
    previous_failures = {row["sha256"]: row for row in table["blocked"]}
    previous_ids = {row["sha256"] for row in table["items"]}
    for position, row in enumerate(ready):
        if len(items) == free:
            deferred.extend(ready[position:])
            break
        original = row["sha256"]
        entry = entries[original]
        work_root = root / "工单"
        if original in previous_ids:
            work_root /= f"续派-{len(table['items']) + len(items) + 1}"
        basis = None
        if previous := previous_failures.get(original):
            basis = dependencies.candidate_record(original, entry, catalog["cases"])["basis"]
            if basis == previous.get("basis"):
                blocked.append(previous)
                continue
        try:
            with contextlib.redirect_stdout(sys.stderr):
                dispatch.prepare(SimpleNamespace(work_root=work_root), original, entry, catalog)
            prior = entry.get("archive", {})
            link = prior.get("link")
            archive = (dispatch.OFFICIAL / relative_path(link).parents[1] if link
                       else dispatch.OFFICIAL / "待补候选" / row["name"])
            items.append(row | {"work": reference(work_root / row["id"] / row["name"]),
                                "handoff_protocol": 1,
                                "archive": reference(archive), "previous_archive_sha256": prior.get("archive_fingerprint"),
                                "previous_stage": entry.get("stage"), "previous_note": entry.get("note"),
                                "previous_updated": entry.get("updated")})
        except (OSError, ValueError, KeyError, BadZipFile) as error:
            basis = basis or dependencies.candidate_record(original, entry, catalog["cases"])["basis"]
            blocked.append({"sha256": original, "name": row["name"], "reason": str(error), "basis": basis})
    table["items"].extend(items)
    table["claiming"] = [row["sha256"] for row in items]
    table["initial_selection"] = True
    table["blocked"] = blocked
    table["selection_summary"] = dict(Counter(row["state"] for row in deferred))
    table["discovery"] = {}
    remaining = free - len(items)
    if remaining and not table["chains"] and table["mode"] == "continuous":
        table["discovery"] = dependencies.discover_candidates(
            board, catalog, all_chains, standalone, originals=requested,
            excluded=active_ids | {row["sha256"] for row in items},
            limit=min(remaining, DEFAULT_COUNT))
    dispatch.write_json(root / "依赖建议.json", plan | {
        "requested": free, "selected": items, "deferred": deferred, "ready_count": len(ready),
        "shortfall": free - len(items), "blocked": blocked, "ledger_commit": board["commit"],
        "index_sha256": index_digest, "independent_index_sha256": independent_digest,
    })
    dispatch.write_json(root / "派工.json", table)
    recover_claims(root, table, board)
    return schedule_result(root, table, entries, added=len(items))


def start(args):
    root = round_path(args.round)
    if root.parent != dispatch.WORK:
        raise ValueError("新开及接管的轮次须位于逐件工作区的直接子目录，旧轮次仍可收件")
    pin_path = root / "验收环境.json"
    dispatch_path = root / "派工.json"
    with locked():
        board = dispatch.read_json(dispatch.LEDGER)
        config = {"mode": "once" if args.once else "continuous", "requested": args.count or DEFAULT_COUNT,
                  "chains": sorted(set(args.chain or [])),
                  "originals": sorted({ledger.resolve(board["entries"], value) for value in args.item or []})}
        if dispatch_path.is_file():
            table, identity = checked_dispatch(root)
            if "mode" not in table:
                raise ValueError("历史派工表沿用 finish；新开工须另选轮次目录")
            persisted = {key: table[key] for key in config}
            if (config != persisted or json_record(identity)[0]["fortran"] != args.fortran
                    or not dispatch.scheduling(table)):
                raise ValueError(f"本次开工 {config}，已存 {persisted}，停止记录 {table.get('stop')}。"
                                 "原轮次可用 status/refill/finish 接续；新配置须另开轮次")
            activate_round(root, args.takeover)
            return start_result(root, table, board)
        if root.exists() and not pin_path.is_file():
            raise ValueError("请为新轮次选择独立目录")
        chains = config["chains"]
        if chains:
            index = dispatch.read_json(dependencies.INDEX)
            if set(chains) - {chain["id"] for chain in index["chains"]}:
                raise ValueError("指定的调用链未登记")
        identity = round_identity(fortran=args.fortran)
        check_takeover(root, args.takeover)
        root.mkdir(parents=True, exist_ok=True)
        save_receipt(pin_path, identity)
        table = {"round": root.name, "owner": f"主控/{reference(root)}", **config,
                 "initial_selection": False, "slots": {}, "verifier_sha256": sha256(pin_path),
                 "items": [], "blocked": [], "claiming": []}
        write_new_json(dispatch_path, table)
        activate_round(root, args.takeover)
        return start_result(root, table, board)


def start_result(root, table, board):
    result = settle(root, table, board)
    audit = audit_records(board["entries"])
    result["historical"] = {"active": [record for record in audit["active"] if record["owner"] != table["owner"]],
                            "unmatched": audit["unmatched"], "unreconciled": audit["unreconciled"],
                            "unreadable_tables": audit["unreadable_tables"]}
    return result


def check_takeover(root, allowed):
    previous = current_round()
    if previous and previous != root:
        prior = managed_round(previous)
        if dispatch.scheduling(prior) and not allowed:
            raise ValueError(f"{reference(previous)} 仍为主控轮次。用原轮次续跑，或按本次指令另开并加 --takeover")


def activate_round(root, allowed):
    check_takeover(root, allowed)
    if current_round() != root:
        dispatch.write_json(CURRENT, {"round": reference(root)})


def checked_dispatch(root):
    table, _ = json_record(root / "派工.json")
    pin = root / "验收环境.json"
    if table["round"] != root.name or json_record(pin)[1] != table["verifier_sha256"]:
        raise ValueError("派工表和固定验收环境不匹配")
    if table["owner"] != f"主控/{reference(root)}":
        raise ValueError("派工表的总账占位不属于本轮主控")
    return table, pin


def choose(table, ids):
    if not ids:
        return table["items"]
    rows = []
    for value in ids:
        if len(value) not in (12, 64):
            raise ValueError("请用本轮原件指纹编号选件")
        matches = [row for row in table["items"] if row["sha256"].startswith(value)]
        if len(matches) != 1 or matches[0] in rows:
            raise ValueError("原件编号未唯一匹配本轮工单或重复传入")
        rows.append(matches[0])
    return rows


def handoff(args):
    root = round_path(args.round)
    with locked():
        table = managed_round(root)
        board = dispatch.read_json(dispatch.LEDGER)
        recover_claims(root, table, board)
        item, = choose({"items": open_rows(table)}, [args.item])
        if not owns(board["entries"][item["sha256"]], table["owner"]):
            raise ValueError("2A 原件当前不归本轮主控")
        directory = work_dir(item)
        sending = directory / "派发意图.json"
        binding = directory / "执行人.json"
        active = json_record(sending)[0] if sending.is_file() else {}
        state, worker = execution_state(item)
        if args.command == "send":
            if current_round() != root or table.get("stop") or item.get("releasing"):
                raise ValueError("轮次已停派、已移交或工单正在释放")
            if state != "awaiting_dispatch" or acceptance_readiness(item):
                return {"dispatch_now": False, "state": state, "ticket": active.get("ticket"), "worker": worker}
            ticket = uuid4().hex
            record = {"ticket": ticket, "sha256": item["sha256"], "created": dispatch.timestamp()}
            save_receipt(directory / f"派发-{ticket}.json", record)
            dispatch.write_json(sending, record)
            return {"dispatch_now": True, "ticket": ticket, "item": item}
        if args.command == "observe":
            if active.get("ticket") != args.ticket:
                raise ValueError("核对须对应当前派发凭据，旧式无票占位省略 --ticket")
            if args.worker and worker and args.worker != worker:
                raise ValueError("核对的工作者与已有绑定不符")
            if args.state == "running" and not (args.worker or worker):
                raise ValueError("实际运行状态须提供工作者标识")
            if args.state == "not-sent" and (worker or acceptance_readiness(item)):
                raise ValueError("已有执行标识或交付，不能登记为未派发")
            record = {"ticket": args.ticket, "state": args.state, "worker": args.worker or worker,
                      "reason": args.reason}
            digest = content_sha256(json.dumps(record, sort_keys=True).encode()).hexdigest()[:16]
            save_receipt(directory / f"执行核对-{digest}.json", record)
            dispatch.write_json(directory / "执行核对.json", record)
            return schedule_result(root, table, board["entries"])
        if active.get("ticket") != args.ticket or state == "awaiting_dispatch":
            raise ValueError("绑定须对应尚有效的派发凭据")
        if worker and worker != args.worker:
            raise ValueError("工作者标识与执行端核对结果不符")
        record = {"sha256": item["sha256"], "worker": args.worker, "ticket": args.ticket}
        save_receipt(binding, record)
        return record


class FinishFailure(ValueError):
    def __init__(self, kind, message):
        super().__init__(message)
        self.kind = kind


def run_gate(mode, name, root, catalog, pin, report, *, archive_root):
    args = [sys.executable, str(dispatch.TOOLS / "批处理/run.py"), mode, name,
            "--catalog", str(catalog), "--archive-root", str(archive_root),
            "--pin", str(pin), "--report", str(report)]
    if mode == "archive":
        args.extend(("--work-root", str(root)))
    result = subprocess.run(args, capture_output=True, check=False)
    if result.returncode:
        step = mode
        if report.is_file():
            record, _ = json_record(report)
            step = record["cases"][0].get("stage") or mode
        kind = {"取包和素材校验": "materials", "分指纹素材校验": "materials",
                "脱敏扫描": "credential_scan", "回读验收环境": "environment"}.get(step, "acceptance")
        raise FinishFailure(kind, f"{name} 在「{step}」未通过，核对 {reference(report.parent)}")


def delivery_outcome(report, original):
    try:
        outcome, report_digest = json_record(report)
    except (OSError, ValueError) as error:
        raise FinishFailure("delivery", f"交付报告无法复核 {error}") from None
    if (outcome.get("original_sha256") != original or outcome.get("status") not in ("候选待补", "候选待核验")
            or not isinstance(outcome.get("summary"), str) or not outcome["summary"].strip()
            or not isinstance(outcome.get("gap"), str)
            or (outcome["status"] == "候选待补" and not outcome["gap"].strip())
            or type(outcome.get("dependency_verified")) is not bool):
        raise FinishFailure("delivery", "交付须登记原件指纹、候选状态、实测范围、剩余缺口和依赖验收结果")
    return outcome, report_digest


def prepare_archive(item, entry, root, pin, pin_digest, *, attempt=None):
    work = workspace_path(item["work"])
    name, original = item["name"], item["sha256"]
    report = (attempt or work.parent) / "交付.json"
    outcome, report_digest = delivery_outcome(report, original)
    intent_path = (attempt or work.parent) / "待入档.json"
    if intent_path.exists():
        intent, _ = json_record(intent_path)
        if (intent["report_sha256"] != report_digest or intent["verifier_sha256"] != pin_digest
                or intent["report"] != reference(report)):
            raise FinishFailure("intent_conflict", "交付或验收环境与已有入档记录不一致")
        return intent
    attempt = attempt or Path(mkdtemp(prefix="主控验收-", dir=work.parent))
    staged_root = attempt / "复跑归档"
    archive_report = attempt / "归档回执.json"
    replay_report = attempt / "复跑回执.json"
    run_gate("archive", name, work.parent, work / "本件清单.json", pin, archive_report, archive_root=staged_root)
    staged = staged_root / name
    replay_catalog = staged / "Mac成果/验收/复验清单.json"
    run_gate("replay", name, work.parent, replay_catalog, pin, replay_report, archive_root=staged_root)
    record = {"report": reference(report), "replay": reference(replay_report), "archive": reference(staged)}
    checked = collect_item(record, original, name, entry, root, pin_digest)
    if checked["report_sha256"] != report_digest:
        raise ValueError("主控验收期间交付报告发生变化")
    intent = checked | {
        "status": outcome["status"], "note": outcome["gap"].strip() or outcome["summary"].strip(),
        "dependency_verified": outcome["dependency_verified"],
        "archive_receipt": reference(archive_report), "archive_receipt_sha256": sha256(archive_report),
    }
    write_new_json(intent_path, intent)
    return intent


def delivery_digest(path):
    if path.is_symlink() or not path.is_file():
        return None
    return sha256(path)


def acceptance_progress(row):
    directory = work_dir(row)
    path = directory / "主控收件进度.json"
    if not path.exists():
        return None, None
    state, _ = json_record(path)
    attempt = workspace_path(state["attempt"])
    if attempt.parent != directory or not attempt.name.startswith("主控验收-"):
        raise ValueError("验收进度与工单目录不一致")
    metadata, _ = json_record(attempt / "验收版本.json")
    return attempt, metadata


def acceptance_readiness(row):
    directory = work_dir(row)
    output = directory / "主控收件.json"
    try:
        receipt = json_record(output)[0] if output.exists() else None
        if receipt and receipt["status"] == "verified":
            return "ready"
        report = directory / "交付.json"
        if receipt and receipt["status"] == "blocked":
            attempt, metadata = acceptance_progress(row)
            if receipt.get("writeback_pending") and attempt and receipt.get("attempt") == reference(attempt):
                return "retry"
            if (attempt and receipt.get("attempt") != reference(attempt)
                    or receipt.get("report_sha256", (metadata or {}).get("report_sha256"))
                    != delivery_digest(report)) and report.is_file():
                return "ready"
            return "retry"
        if not report.is_file():
            attempt, _ = acceptance_progress(row)
            if attempt:
                return "ready" if (attempt / "待入档.json").is_file() else "retry"
            return None
        return "ready"
    except (OSError, ValueError, KeyError, TypeError):
        return "retry"


def acceptance_pending(row, entry, owner):
    directory = work_dir(row)
    output = directory / "主控收件.json"
    if output.exists() and json_record(output)[0]["status"] == "verified":
        return True
    attempt, _ = acceptance_progress(row)
    if attempt:
        root = workspace_path(owner.removeprefix("主控/"))
        if attempt_record(root, row, attempt, "提交选择").exists():
            return True
    if owns(entry, owner):
        return False
    return ((directory / "待入档.json").is_file()
            or bool(attempt and (attempt / "待入档.json").is_file()))


def delivery_inputs(row):
    work = workspace_path(row["work"])
    roots = ("Mac成果/源码", "Mac成果/验收", "GitHub素材")
    files = {key: delivery_digest(work / key) for key in ("本件清单.json", "Mac成果/README.md")}
    for field in roots:
        source = work / field
        if source.exists() or source.is_symlink():
            files.update({f"{field}/{name}": sha256(path) for name, path in regular_files(source).items()})
    if files["本件清单.json"]:
        catalog, _ = json_record(work / "本件清单.json")
        case = catalog["cases"][row["name"]]
        for nested in case.get("nested_assets", {}).values():
            path = relative_path(nested["path"])
            files[path.as_posix()] = delivery_digest(workspace_path(reference(work / path)))
        for fixture in case.get("fixtures", {}).values():
            path = dependencies.local_path(fixture["path"])
            files[f"外部输入/{fixture['path']}"] = delivery_digest(path)
    return {"sha256": row["sha256"], "report_sha256": delivery_digest(work.parent / "交付.json"),
            "files": files, "required_inputs": dependencies.input_states(row.get("required_inputs", []))}


def downstream_checks(item, intent, pin_digest):
    checks = item.get("downstream_checks", [])
    if not checks:
        return []
    _, (_, files, catalog_path, catalog_digest, _) = check_item(intent, pin_digest)
    catalog, digest = json_record(catalog_path)
    replay, replay_digest = json_record(workspace_path(intent["replay"]))
    if digest != catalog_digest or replay_digest != intent["replay_sha256"]:
        raise ValueError("读取下游结果时复验清单或回执已变化")
    name = item["name"]
    case = catalog["cases"][name]
    result, = [row for row in replay["cases"] if row["case"] == name]
    artifact = f"Mac成果/成品/{case['artifact']}"
    records = []
    for check in checks:
        command = check["command"]
        if len(command) < 3:
            raise ValueError(f"下游 {check['name']} 缺少验收命令参数")
        script = Path(command[1]).name
        script_path = f"Mac成果/验收/{script}"
        if (command[:2] != ["python3", f"{{tests}}/{script}"] or "{artifact}" not in command[2:]
                or case["checks"].count(command) != 1 or result["test"]["commands"].count(script) != 1
                or files[script_path] != check["script_sha256"]):
            raise ValueError(f"下游 {check['name']} 的验收入口未按派工复跑")
        records.append({"upstream": name, "downstream": check["name"], "status": "passed",
                        "check": script_path, "check_sha256": files[script_path],
                        "archive_sha256": intent["archive_sha256"], "artifact": artifact,
                        "artifact_sha256": files[artifact], "fixtures": case.get("fixtures", {}),
                        "replay": intent["replay"], "replay_sha256": replay_digest})
    return records


def archive_fingerprint(path):
    digest = sha256(path / "SHA256SUMS")
    read_manifest(path)
    if sha256(path / "SHA256SUMS") != digest:
        raise ValueError(f"校验期间归档变化 {path.name}")
    return digest


def install(item, intent, entry, owner, pin_digest, *, commit_choice=None):
    original, name = item["sha256"], item["name"]
    staged, _ = check_item(intent, pin_digest)
    if sha256(workspace_path(intent["archive_receipt"])) != intent["archive_receipt_sha256"]:
        raise ValueError("主控归档回执已变化")
    prior = workspace_path(item["archive"])
    archive_kind(prior, name, original)
    expected = item["previous_archive_sha256"]
    archived = entry.get("archive", {})
    digest = intent["archive_sha256"]
    destination = workspace_path(reference(VERSIONS / "候选" / original / digest / name))
    link = (destination / "Mac成果/README.md").relative_to(dispatch.OFFICIAL).as_posix()
    if not owns(entry, owner):
        if (archived.get("link") == link and archived.get("archive_fingerprint") == digest
                and archive_fingerprint(destination) == digest
                and entry.get("stage") == intent["status"] and entry.get("note") == intent["note"]):
            return destination
        raise ValueError("2A 工单当前不归本轮主控")
    if archived.get("archive_fingerprint") != expected:
        raise ValueError("领取后 2A 归档指纹已变化")
    if (expected and archive_fingerprint(prior) != expected
            or not expected and (prior / "Mac成果/README.md").is_file()):
        raise ValueError("领取后原归档已变化，请核对现有版本")
    if dispatch.archive_original(name, staged, {original: entry}) != original:
        raise ValueError("新归档说明未登记本件完整 SHA-256")
    if commit_choice:
        save_receipt(*commit_choice)
    if not destination.exists():
        destination.parent.mkdir(parents=True, exist_ok=True)
        copy_parent = Path(mkdtemp(prefix=".校验副本-", dir=destination.parent))
        try:
            copy = copy_parent / name
            shutil.copytree(staged, copy, symlinks=True)
            if archive_fingerprint(copy) != digest:
                raise ValueError("归档副本校验失败")
            publish_local(copy, destination)
        finally:
            shutil.rmtree(copy_parent)
    if archive_fingerprint(destination) != digest:
        raise ValueError("入档回读指纹不符")
    return destination


def save_receipt(path, data):
    if path.exists():
        existing, _ = json_record(path)
        if existing != data:
            raise ValueError(f"已有回执与本次处理不一致 {path.name}")
    else:
        write_new_json(path, data)


def close_dependencies(items, approved, *, dry_run=False):
    if not any(item.get("chain") is not None for item in items):
        return
    index, _ = json_record(dependencies.INDEX)
    entries = dispatch.read_json(dispatch.LEDGER)["entries"]
    current = {chain["id"]: chain["steps"] for chain in dependencies.load_chains(index, entries)}
    changed = False
    matched = set()
    for chain in index["chains"]:
        for step in chain["steps"]:
            item = next((row for row in items if chain["id"] == row.get("chain")
                         and row["sha256"].startswith(step["case"])), None)
            if item is None:
                continue
            intent = item["intent"]
            verified = item["sha256"] in approved
            if verified and not intent["dependency_verified"]:
                raise ValueError(f"交付尚有依赖验收缺口 {item['name']}")
            contract = current[chain["id"]][item["sha256"]]
            expected = {"scope": contract["scope"], "acceptance": contract["acceptance"],
                        "required_inputs": contract["inputs"], "downstream_checks": contract.get("downstream_checks", []),
                        "dependency_basis": contract["dependency_basis"]}
            if any(key in item and item[key] != value for key, value in expected.items()):
                if verified:
                    raise FinishFailure("intent_conflict", f"依赖范围、验收目标或证据已变化 {item['name']}")
                continue
            matched.add(item["sha256"])
            field = "verified" if verified else "partial_verification"
            if not verified and "verified" in step:
                continue
            value = {"path": intent["replay"], "sha256": intent["replay_sha256"]}
            if step.get(field) != value:
                step[field] = value
                changed = True
            if verified:
                if step.get("verified_basis") != contract["dependency_basis"]:
                    step["verified_basis"] = contract["dependency_basis"]
                    changed = True
                report, digest = json_record(workspace_path(intent["report"]))
                if digest != intent["report_sha256"]:
                    raise FinishFailure("intent_conflict", "读回的交付报告与收件指纹不一致")
                if step.get("verified_scope") != report["summary"]:
                    step["verified_scope"] = report["summary"]
                    changed = True
    if any(row["sha256"] in approved - matched and row.get("chain") is not None for row in items):
        raise FinishFailure("intent_conflict", "当前依赖清单缺少派工时确认的验收目标")
    if changed and not dry_run:
        dispatch.write_json(dependencies.INDEX, index)


def finish_receipt(root, table, rows, receipt):
    output = root / "主控收尾.json"
    if "mode" in table:
        row, = rows
        output = work_dir(row) / "主控收件.json"
    elif len(rows) != len(table["items"]):
        selected = sorted(row["sha256"] for row in rows)
        key = content_sha256("".join(selected).encode()).hexdigest()[:12]
        output = root / f"主控收尾-部分-{key}.json"
        receipt = receipt | {"selected_originals": selected, "round_items": len(table["items"])}
    if not output.is_file() or json_record(output)[0] != receipt:
        dispatch.write_json(output, receipt)
    return receipt


def finish_stage(root, table, pin, rows, approved, *, prepared=None, commit_choice=None):
    board = dispatch.read_json(dispatch.LEDGER)
    items, pending = [], []
    for row in rows:
        try:
            requirements = dependencies.input_states(row.get("required_inputs", []))
            missing = [item["name"] for item in requirements if item["state"] != "已核对"]
            if missing:
                raise ValueError("验收输入缺失或已变化 " + "、".join(missing))
            intent = prepared if prepared is not None else prepare_archive(
                row, board["entries"][row["sha256"]], root, pin, table["verifier_sha256"])
            checks = downstream_checks(row, intent, table["verifier_sha256"])
            if row["sha256"] in approved and not intent["dependency_verified"]:
                raise ValueError("逐件报告仍有依赖目标未通过")
            items.append(row | {"intent": intent, "downstream_results": checks})
        except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
            pending.append({"sha256": row["sha256"], "name": row["name"], "reason": str(error),
                            "kind": getattr(error, "kind", "acceptance")})
    with locked():
        board = dispatch.read_json(dispatch.LEDGER)
        handoff, outcomes, applied = [], {}, []
        for row in items:
            original, intent = row["sha256"], row["intent"]
            try:
                if commit_choice:
                    close_dependencies([row], approved, dry_run=True)
                destination = install(row, intent, board["entries"][original], table["owner"],
                                      table["verifier_sha256"], commit_choice=commit_choice)
            except (OSError, ValueError, KeyError, TypeError) as error:
                pending.append({"sha256": original, "name": row["name"], "reason": str(error),
                                "kind": getattr(error, "kind", "writeback")})
                continue
            handoff.append({"sha256": original, "name": row["name"], "archive": reference(destination),
                            "report": intent["report"], "replay": intent["replay"]})
            outcomes[original] = {"status": intent["status"], "note": intent["note"], "owner": table["owner"]}
            applied.append(row)
        if not handoff:
            return {"status": "blocked", "items": [], "pending": pending}
        key = content_sha256(json.dumps(handoff, sort_keys=True).encode()).hexdigest()[:12]
        incoming = root / f"收件-{key}.json"
        save_receipt(incoming, {"items": handoff})
        checklist, status = collect(SimpleNamespace(dispatch=[incoming], output=None, pin=pin, ready_only=False))
        if status:
            return {"status": "blocked", "items": [], "pending": pending + checklist["blocked"]}
        checklist_path = root / f"批次验收清单-{key}.json"
        save_receipt(checklist_path, checklist)
        ledger_report = io.StringIO()
        with contextlib.redirect_stdout(ledger_report):
            dispatch.refresh_batch(board, dispatch.read_json(dispatch.MATERIAL_CATALOG)["cases"], checklist_path,
                                   False, outcomes=outcomes)
        close_dependencies(applied, approved)
        refreshed = dispatch.read_json(dispatch.LEDGER)["entries"]
        materials = dispatch.read_json(dispatch.MATERIAL_CATALOG)["cases"]
        chains = dependencies.load_chains(dispatch.read_json(dependencies.INDEX), refreshed)
        downstream = dependencies.downstream(chains, outcomes.keys(), refreshed, materials)
        receipt = {"status": "partial" if pending else "verified", "checklist": reference(checklist_path),
                   "items": [{key: value for key, value in row.items() if key != "changed"}
                             for row in json.loads(ledger_report.getvalue())["items"]], "pending": pending,
                   "downstream": [{"chain": group["chain"], "items": [
                       {key: row[key] for key in ("sha256", "name", "state", "waiting_for")}
                       for row in group["affected"]]} for group in downstream]}
        checks = [check for row in applied for check in row["downstream_results"]]
        if checks:
            receipt["downstream_checks"] = checks
        return receipt


def attempt_record(root, row, attempt, name):
    return root / f"{name}-{row['sha256']}-{attempt.name}.json"


def new_attempt(row, inputs):
    directory = work_dir(row)
    attempt = Path(mkdtemp(prefix="主控验收-", dir=directory))
    report = directory / "交付.json"
    if inputs["report_sha256"] is not None:
        frozen = attempt / "交付.json"
        if delivery_digest(report) != inputs["report_sha256"]:
            raise FinishFailure("delivery", "复制前交付报告发生变化")
        contents = report.read_bytes()
        if content_sha256(contents).hexdigest() != inputs["report_sha256"]:
            raise FinishFailure("delivery", "复制期间交付报告发生变化")
        with frozen.open("xb") as stream:
            stream.write(contents)
    write_new_json(attempt / "验收版本.json", inputs)
    dispatch.write_json(directory / "主控收件进度.json", {"attempt": reference(attempt)})
    return attempt


def managed_finish(args, root, table, pin, row, approved):
    directory = work_dir(row)
    output = directory / "主控收件.json"
    last = json_record(output)[0] if output.exists() else {}
    if last.get("status") == "verified":
        if approved and last.get("dependency_approved") is False:
            raise ValueError("这版交付已按部分依赖目标收件，新增验收目标须另立工单")
        return last
    entry = dispatch.read_json(dispatch.LEDGER)["entries"][row["sha256"]]
    own = owns(entry, table["owner"])
    attempt, metadata = acceptance_progress(row)
    if not attempt and not own and (directory / "待入档.json").is_file():
        # The historical intent still points at the original report. Its
        # fingerprints must agree before the older transaction can be replayed.
        result = finish_stage(root, table, pin, [row], approved)
        return finish_receipt(root, table, [row], result)

    ev = getattr(args, "retry_evidence", None)
    retry = None
    if ev:
        path = workspace_path(ev)
        digest = delivery_digest(path)
        if digest is None:
            raise ValueError("重试证据须为已核对的工作区普通文件")
        retry = {"path": ev, "sha256": digest}
    kind, frozen = "delivery", False
    try:
        existing_intent = attempt and (attempt / "待入档.json").exists()
        has_commit = attempt and attempt_record(root, row, attempt, "提交选择").exists()
        if not existing_intent and (has_commit or not own):
            raise FinishFailure("intent_conflict", "2A 占位或提交已变化，缺少原待入档记录")
        frozen = existing_intent and (not own or has_commit)
        if not frozen:
            inputs = delivery_inputs(row)
            same = bool(metadata and inputs == {key: metadata[key] for key in inputs})
            if same and last.get("status") == "blocked" and last.get("attempt") == reference(attempt):
                new_evidence = retry and retry["sha256"] != last.get("retry_evidence", {}).get("sha256")
                if not new_evidence:
                    return last
            if not (same and existing_intent):
                old_approval = attempt_record(root, row, attempt, "本轮依赖确认") if same else None
                keep_approval = bool(old_approval and old_approval.exists()
                                     and json_record(old_approval)[0] == {
                                         "inputs_sha256": sha256(attempt / "验收版本.json")})
                attempt = new_attempt(row, inputs)
                metadata = inputs
                if keep_approval:
                    save_receipt(attempt_record(root, row, attempt, "本轮依赖确认"),
                                 {"inputs_sha256": sha256(attempt / "验收版本.json")})
            kind = "materials"
            missing = [item["name"] for item in metadata["required_inputs"] if item["state"] != "已核对"]
            if missing:
                raise FinishFailure(kind, "验收输入缺失或已变化 " + "、".join(missing))
            kind = "environment"
            if checked_round(pin) != table["verifier_sha256"]:
                raise FinishFailure(kind, "派工表与验收环境不匹配")
        else:
            if last.get("status") == "blocked" and last.get("attempt") == reference(attempt):
                if not (retry and retry["sha256"] != last.get("retry_evidence", {}).get("sha256")):
                    return last

        approval = attempt_record(root, row, attempt, "本轮依赖确认")
        fixed, inputs_digest = json_record(attempt / "验收版本.json")
        if fixed != metadata:
            raise FinishFailure("intent_conflict", "验收期间版本指纹发生变化")
        approval_record = {"inputs_sha256": inputs_digest}
        if approved and own and not frozen:
            save_receipt(approval, approval_record)
        planned = approval.exists() and json_record(approval)[0] == approval_record
        if approval.exists() and not planned:
            raise FinishFailure("intent_conflict", "依赖确认与验收版本指纹不符")
        kind = "acceptance"
        intent = prepare_archive(row, entry, root, pin, table["verifier_sha256"], attempt=attempt)
        if not frozen and delivery_inputs(row) != inputs:
            raise FinishFailure("delivery", "验收期间工作者交付变化，请提交新版本")
        if planned and not intent["dependency_verified"]:
            raise FinishFailure("approval", "逐件报告仍有依赖目标未通过")
        kind = "writeback"
        choice = attempt_record(root, row, attempt, "提交选择")
        fixed_intent, intent_digest = json_record(attempt / "待入档.json")
        if fixed_intent != intent:
            raise FinishFailure("intent_conflict", "待入档记录在提交前发生变化")
        selection = {"approved": planned, "intent_sha256": intent_digest, "inputs_sha256": inputs_digest}
        commit_choice = None
        if choice.exists():
            prior, _ = json_record(choice)
            if any(prior[key] != selection[key] for key in ("intent_sha256", "inputs_sha256")):
                raise FinishFailure("intent_conflict", "待入档记录与提交时冻结的指纹不符")
            if approved and not prior["approved"]:
                raise FinishFailure("approval", "已冻结这版交付的依赖确认，请完成原收件事务")
            planned = prior["approved"]
        elif not own:
            raise FinishFailure("intent_conflict", "2A 占位已变化且缺少已冻结的提交选择")
        else:
            commit_choice = choice, selection
        selected = {row["sha256"]} if planned else set()
        result = finish_stage(root, table, pin, [row], selected, prepared=intent, commit_choice=commit_choice)
        result["dependency_approved"] = planned
    except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
        result = {"status": "blocked", "items": [], "pending": [{"sha256": row["sha256"], "name": row["name"],
                  "kind": getattr(error, "kind", kind), "reason": str(error)}]}
    result["report_sha256"] = metadata["report_sha256"] if frozen else delivery_digest(directory / "交付.json")
    if retry:
        result["retry_evidence"] = retry
    if attempt:
        result["attempt"] = reference(attempt)
        if result["status"] == "blocked":
            result["writeback_pending"] = attempt_record(root, row, attempt, "提交选择").exists()
        key = content_sha256(json.dumps(result, sort_keys=True).encode()).hexdigest()
        save_receipt(attempt / f"收件结果-{key}.json", result)
    return finish_receipt(root, table, [row], result)


def settle(root, table, board):
    recover_releases(root, table, board)
    result = fill(root, table, board)
    if result["status"] in ("stopped", "complete") and not (root / "主控收尾.json").is_file():
        save_receipt(root / "主控收尾.json", {
            "status": result["status"], "stop": table.get("stop"),
            "items": [{"sha256": row["sha256"], "name": row["name"], **row["closed"]} for row in table["items"]],
            "auxiliary": table["slots"], "temporary_files": round_stats(root),
        })
    return result


def finish(args):
    root = round_path(args.round)
    with locked(root / ".收工锁"):
        with locked():
            table, pin = checked_dispatch(root)
            if "mode" not in table:
                rows = choose(table, args.item)
            else:
                board = dispatch.read_json(dispatch.LEDGER)
                recover_claims(root, table, board)
                rows = open_rows(table)
                requested = args.item or args.verified
                if requested:
                    value = requested[0]
                    if len(requested) == 1 and not any(row["sha256"].startswith(value) for row in rows):
                        closed = [row for row in table["items"] if row.get("closed", {}).get("status") == "verified"
                                  and row["sha256"].startswith(value)]
                        if len(value) in (12, 64) and closed and len({row["sha256"] for row in closed}) == 1:
                            item = closed[-1]
                            if args.verified:
                                choose({"items": [item]}, args.verified)
                            result, _ = json_record(work_dir(closed[-1]) / "主控收件.json")
                            if result["status"] != "verified":
                                raise ValueError("已关闭工单的收件回执与派工状态不符")
                            if args.verified and result.get("dependency_approved") is False:
                                raise ValueError("这版交付已按部分依赖目标收件，新增验收目标须另立工单")
                            return result | {"scheduling": settlement_result(root, table, board)}
                    rows = choose({"items": rows}, requested)
                else:
                    ready, _ = ready_deliveries(rows)
                    rows = choose({"items": rows}, ready[:1]) if ready else []
                if not rows:
                    return settle(root, table, board)
                if len(rows) != 1:
                    raise ValueError("持续及新单轮派工每次收一件，收件后立即回报可派工作")
                if rows[0].get("handoff_protocol") == 1 and execution_state(rows[0])[0] != "inactive":
                    raise ValueError("收件前先用 observe 核实工作者已结束；派发未绑定时仍可登记核对")
        approved = {row["sha256"] for row in choose({"items": rows}, args.verified)} if args.verified else set()
        if "mode" not in table:
            if getattr(args, "retry_evidence", None):
                raise ValueError("历史派工表沿用原收件勾稽，不能登记新版返修证据")
            receipt = finish_receipt(root, table, rows, finish_stage(root, table, pin, rows, approved))
            with locked():
                current = current_round()
                if current:
                    board = dispatch.read_json(dispatch.LEDGER)
                    receipt |= {"scheduling": settlement_result(current, managed_round(current), board)}
            return receipt
        receipt = managed_finish(args, root, table, pin, rows[0], approved)
        with locked():
            table, _ = json_record(root / "派工.json")
            board = dispatch.read_json(dispatch.LEDGER)
            if receipt["status"] == "verified":
                item, = [row for row in open_rows(table) if row["work"] == rows[0]["work"]]
                archive = board["entries"][item["sha256"]]["archive"]
                item["closed"] = {"status": "verified", "receipt": reference(work_dir(item) / "主控收件.json"),
                                  "archive_sha256": archive["archive_fingerprint"]}
                dispatch.write_json(root / "派工.json", table)
            return receipt | {"scheduling": settlement_result(root, table, board)}


def settlement_result(root, table, board):
    try:
        result = settle(root, table, board)
        current = current_round()
        if current and current != root:
            result["current_scheduling"] = settlement_result(current, managed_round(current), board)
        return result
    except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
        # Acceptance and writeback have already finished. Keep their receipt
        # and report the scheduling failure independently.
        return schedule_result(root, table, board["entries"]) | {"error": str(error)}


def managed_round(root):
    table, _ = checked_dispatch(root)
    if "mode" not in table:
        raise ValueError("历史派工表沿用原收件入口，持续调度请新开轮次")
    return table


def release_historical(args, root, board):
    entries = board["entries"]
    original = ledger.resolve(entries, args.item)
    entry = entries[original]
    evidence = recovery_evidence(args.evidence)
    key = content_sha256(json.dumps([original, args.reason, evidence], sort_keys=True).encode()).hexdigest()[:16]
    receipt = root / f"历史占位核对-{key}.json"
    if entry.get("stage") != ledger.ACTIVE:
        if receipt.is_file():
            dispatch.save_work_list(board)
            return
        raise ValueError("该旧工单当前没有在途占位")
    records = audit_records(entries)["active"]
    if any(row["sha256"] == original and row["delivered"] for row in records):
        raise ValueError("历史工单有交付，请从原派工表收件")
    if args.hold:
        raise ValueError("历史占位先核对并交还，再通过当前 2A 候选评估登记阻塞和恢复条件")
    dispatch.check_manual_update(entry, args.confirmed_inactive, args.reason)
    save_receipt(receipt, {"sha256": original, "owner": entry.get("owner"), "reason": args.reason,
                           "evidence": evidence, "previous_updated": entry.get("updated")})
    ledger.update(entry, ledger.WAITING, dispatch.timestamp(), note=args.reason)
    dispatch.save(board, refresh_archives=False)


def recover_releases(root, table, board):
    entries = board["entries"]
    for row in table["items"]:
        if not (intent := row.get("releasing") or row.get("resuming")):
            continue
        entry = entries[row["sha256"]]
        releasing = "releasing" in row
        previous = owns(entry, table["owner"]) if releasing else entry.get("stage") == "暂缓"
        if previous:
            ledger.update(entry, intent["stage"], intent["updated"], note=intent["note"])
            dispatch.save(board, refresh_archives=False)
        elif (entry.get("updated") != intent["updated"] or entry.get("note", "") != intent["note"]
              or entry.get("stage", ledger.WAITING) != intent["stage"]):
            raise ValueError("总账与释放或恢复记录不符，请核对原任务和回执")
        else:
            dispatch.save_work_list(board)
        if releasing:
            row["closed"] = row.pop("releasing")
        else:
            row["resumed"] = row.pop("resuming")
        dispatch.write_json(root / "派工.json", table)


def mark_release(row, reason, *, blocker=None):
    row["releasing"] = {"status": "held" if blocker else "released", "reason": reason,
                        "stage": "暂缓" if blocker else row["previous_stage"] or ledger.WAITING,
                        "note": reason if blocker else row["previous_note"] or "", "updated": dispatch.timestamp()}
    if blocker:
        row["releasing"]["blocker"] = blocker


def recovery_evidence(value):
    if not value:
        raise ValueError("须提供可回读的工作区相对证据路径")
    path = workspace_path(value)
    if not path.is_file():
        raise ValueError("缺少普通证据文件")
    return {"path": reference(path), "sha256": sha256(path)}


def review_candidate(args, table, board):
    if table.get("stop") or table["mode"] != "continuous" or table["chains"]:
        raise ValueError("只有开放的持续轮次可以登记独立 2A 工单")
    catalog = dispatch.read_json(dispatch.MATERIAL_CATALOG)
    chain_index = dispatch.read_json(dependencies.INDEX)
    chains = dependencies.load_chains(chain_index, board["entries"])
    standalone = dispatch.read_json(INDEPENDENT_INDEX) if INDEPENDENT_INDEX.is_file() else {"version": 1, "items": []}
    decision, _ = json_record(workspace_path(args.decision))
    if table["originals"] and decision.get("case") not in table["originals"]:
        raise ValueError("独立工单超出本轮选件范围")
    updated = dependencies.review_candidate(board, catalog, chains, standalone, decision)
    dispatch.write_json(INDEPENDENT_INDEX, updated)


def manage(args):
    root = round_path(args.round)
    # Release must not run while the same item is being accepted.
    lock = locked(root / ".收工锁") if args.command in ("release", "resume") else contextlib.nullcontext()
    with lock, locked():
        table = managed_round(root)
        board = dispatch.read_json(dispatch.LEDGER)
        if args.command == "status":
            return schedule_result(root, table, board["entries"])
        recover_claims(root, table, board)
        recover_releases(root, table, board)
        if args.command == "check-exit":
            result = settle(root, table, board)
            result["exit_allowed"] = ((result["status"] == "superseded" and not result["local_in_flight"])
                                      or (result["status"] in ("stopped", "complete") and not result["in_flight"]))
            if result["exit_allowed"] and current_round() == root:
                unreadable = audit_records(board["entries"])["unreadable_tables"]
                if unreadable:
                    result |= {"exit_allowed": False, "unreadable_tables": unreadable}
            return result
        if args.command == "stop":
            if table["mode"] == "once" and table["initial_selection"] and not open_rows(table):
                return settle(root, table, board)
            record = {"kind": args.kind, "reason": args.reason}
            if args.kind in ("exhausted", "blocked"):
                record["evidence"] = recovery_evidence(args.evidence)
            if table.get("stop", record) != record:
                raise ValueError("本轮已登记停止原因")
            if args.kind == "exhausted" and not table.get("stop"):
                if current_round() != root:
                    raise ValueError("只有当前主控可核实选件耗尽")
                latest = settle(root, table, board)
                unreadable = audit_records(board["entries"])["unreadable_tables"]
                if (latest["in_flight"] or latest["items"] or latest["blocked"] or unreadable
                        or latest["discovery"].get("unreviewed")):
                    return latest | {"error": "仍有待派、在途、待排查备料、历史占位或待核对候选",
                                     "unreadable_tables": unreadable}
            table["stop"] = record
            for slot in table["slots"].values():
                if slot["state"] == "queued":
                    slot["state"] = "cancelled"
            for row in open_rows(table):
                if (execution_state(row)[0] == "awaiting_dispatch" and not acceptance_readiness(row)
                        and owns(board["entries"][row["sha256"]], table["owner"])):
                    mark_release(row, "停派时确认未发往执行端")
        elif args.command == "release" and args.historical:
            release_historical(args, root, board)
        elif args.command == "release":
            matches = [row for row in table["items"] if row["sha256"].startswith(args.item)]
            if matches and not any("closed" not in row for row in matches):
                if matches[-1]["closed"]["status"] in ("released", "held") and matches[-1]["closed"]["reason"] == args.reason:
                    return settle(root, table, board)
            row, = choose({"items": open_rows(table)}, [args.item])
            entry = board["entries"][row["sha256"]]
            if not owns(entry, table["owner"]) or acceptance_pending(row, entry, table["owner"]):
                raise ValueError("总账占位已变化或仍需完成入档，先用 finish 核对")
            if execution_state(row)[0] not in ("inactive", "awaiting_dispatch"):
                raise ValueError("先用 observe 核实执行端结束或确无派发")
            if acceptance_readiness(row) and not args.hold:
                raise ValueError("工单有待收交付，使用 finish 或保留阻塞证据后暂缓")
            blocker = None
            if args.hold:
                if not args.resume_when or not args.resume_when.strip():
                    raise ValueError("暂缓须登记恢复条件 --resume-when")
                blocker = {"evidence": recovery_evidence(args.evidence), "resume_when": args.resume_when}
            mark_release(row, args.reason, blocker=blocker)
        elif args.command == "resume":
            if table.get("stop") or current_round() != root or table["mode"] != "continuous":
                raise ValueError("恢复须在当前开放的持续轮次登记")
            source = round_path(args.source_round) if args.source_round else root
            history_table = table if source == root else managed_round(source)
            recover_releases(source, history_table, board)
            history = [row for row in history_table["items"] if row["sha256"].startswith(args.item)
                       and row.get("closed", {}).get("status") == "held"]
            if not history or len({row["sha256"] for row in history}) != 1:
                raise ValueError("编号未唯一匹配暂缓工单")
            row = history[-1]
            if "resumed" not in row:
                evidence = recovery_evidence(args.evidence)
                if evidence == row["closed"]["blocker"]["evidence"]:
                    raise ValueError("恢复须提供已满足条件的新证据")
                entry = board["entries"][row["sha256"]]
                if (entry.get("stage") != "暂缓" or entry.get("updated") != row["closed"]["updated"]
                        or entry.get("note") != row["closed"]["note"]):
                    raise ValueError("暂缓工单的 2A 状态已变化，请核对")
                row["resuming"] = {"stage": row["previous_stage"] or ledger.WAITING,
                                   "note": row["previous_note"] or "", "evidence": evidence,
                                   "reason": args.reason, "updated": dispatch.timestamp()}
                dispatch.write_json(source / "派工.json", history_table)
                recover_releases(source, history_table, board)
        elif args.command == "review":
            if current_round() != root:
                raise ValueError("选件评估须由当前主控登记")
            review_candidate(args, table, board)
        elif args.command == "refill" and args.retry_preparation:
            evidence = recovery_evidence(args.retry_preparation)
            if evidence == table.get("preparation_retry"):
                raise ValueError("此证据已用于备料重试，须先核对新变化")
            table["preparation_retry"] = evidence
            table["blocked"] = []
        elif args.command == "slot":
            slots = table["slots"]
            if args.done:
                if slots.get(args.task, {}).get("state") not in ("active", "done"):
                    raise ValueError("该工作尚未占用名额")
                slots[args.task]["state"] = "done"
            else:
                if current_round() != root or table.get("stop") or table["mode"] != "continuous":
                    raise ValueError("只有正在持续调度的轮次可以新增独立工作")
                if args.task in slots and slots[args.task]["kind"] != args.kind:
                    raise ValueError("该工作已登记为其他类型")
                if args.task in slots and slots[args.task]["state"] == "done":
                    raise ValueError("该工作已完成，请给后续工作另取名称")
                slots.setdefault(args.task, {"task": args.task, "kind": args.kind, "state": "queued"})
        dispatch.write_json(root / "派工.json", table)
        return settlement_result(root, table, board)


def audit_records(entries):
    active, unreconciled, historic, unreadable, auxiliary = [], [], 0, [], []
    matched = set()
    for path in dispatch.dispatch_paths(entries):
        try:
            data, _ = json_record(path, object_only=False)
            if not isinstance(data, dict) or "owner" not in data:
                historic += 1
                continue
            owner = data["owner"]
            if owner != f"主控/{reference(path.parent)}":
                continue
            historic += "mode" not in data
            auxiliary.extend(slot | {"round": reference(path.parent)} for slot in data.get("slots", {}).values()
                             if slot["state"] == "active")
            for row in open_rows(data):
                original = row["sha256"]
                record = {"sha256": original, "name": row.get("name"), "owner": owner, "dispatch": reference(path)}
                directory = work_dir(row) if row.get("work") else path.parent / "工单" / original[:12]
                delivered = (directory / "交付.json").is_file()
                if not owns(entries.get(original, {}), owner):
                    if "mode" in data:
                        unreconciled.append(record | {"delivered": delivered, "state": "needs_recovery"})
                    continue
                matched.add(original)
                facts = {"state": "awaiting_acceptance" if delivered else "unknown", "worker": None}
                if row.get("work") and "mode" in data:
                    facts = row_states([row])[0][0]
                active.append(record | facts | {"bound": (directory / "执行人.json").is_file(), "delivered": delivered})
        except (OSError, ValueError, KeyError, TypeError):
            unreadable.append(reference(path))
    unmatched = [{"sha256": original, "name": entry["name"], "owner": entry.get("owner"), "state": "unknown"}
                 for original, entry in entries.items() if entry.get("stage") == ledger.ACTIVE and original not in matched]
    return {"status": "checked", "active": active, "unmatched": unmatched, "unreconciled": unreconciled,
            "historical_tables": historic, "unreadable_tables": unreadable, "auxiliary": auxiliary}


def audit(_args):
    with locked():
        return audit_records(dispatch.read_json(dispatch.LEDGER)["entries"])



def main():
    parser = argparse.ArgumentParser(description="Aspen Mac 本地主控的默认派工与收工入口")
    modes = parser.add_subparsers(dest="command", required=True)
    prepare = modes.add_parser("start", help="固定验收环境，默认持续调度，重复调用按实际空位补派")
    prepare.add_argument("--round", required=True, type=Path)
    prepare.add_argument("--count", type=int, help=f"持续维持的目标与上限，默认 {DEFAULT_COUNT}")
    prepare.add_argument("--once", action="store_true", help="只选首批，收件后不补位")
    prepare.add_argument("--chain", action="append")
    prepare.add_argument("--item", action="append", help="限制本轮工单范围，可重复")
    prepare.add_argument("--fortran", action="store_true")
    prepare.add_argument("--takeover", action="store_true", help="接管新派工，保留其他轮次的在途工作")
    send = modes.add_parser("send", help="落盘派发凭据，只有 dispatch_now 为 true 时才调用执行端")
    assign = modes.add_parser("bind", help="登记执行端实际返回的工单标识")
    observe = modes.add_parser("observe", help="用已核实的执行端状态消除派发或收件不确定性")
    for command in (send, assign, observe):
        command.add_argument("--round", required=True, type=Path)
        command.add_argument("--item", required=True)
    assign.add_argument("--worker", required=True)
    assign.add_argument("--ticket", required=True)
    observe.add_argument("--worker")
    observe.add_argument("--ticket")
    observe.add_argument("--state", required=True, choices=("running", "ended", "not-sent", "unknown"))
    observe.add_argument("--reason", required=True)
    accept = modes.add_parser("finish", help="逐件独立验收、归档和回写 2A，释放后立即补位")
    accept.add_argument("--round", required=True, type=Path)
    accept.add_argument("--item", action="append", help="指定要收件的编号，新轮次每次一件")
    accept.add_argument("--verified", action="append", help="主控确认已实现整项依赖验收目标的编号")
    accept.add_argument("--retry-evidence", help="外部条件变化后，登记工作区内的复核证据再试")
    status = modes.add_parser("status", help="读取实际占用、可交给执行端的工单和待收件")
    refill = modes.add_parser("refill", help="空位或选件条件有变化时重新补位")
    refill.add_argument("--retry-preparation", help="备料外部条件变化的工作区相对证据路径")
    exit_check = modes.add_parser("check-exit", help="退出前复查派工、收件、历史占位及收尾状态")
    stop = modes.add_parser("stop", help="停止新增派工，保留在途任务并正常收件")
    stop.add_argument("--kind", required=True, choices=("user", "exhausted", "blocked"))
    stop.add_argument("--reason", required=True)
    stop.add_argument("--evidence", help="耗尽或全局阻塞的工作区相对证据路径")
    release = modes.add_parser("release", help="人工核实执行端已结束且无需收件后交还占位，并立即补位")
    release.add_argument("--item", required=True)
    release.add_argument("--confirmed-inactive", action="store_true", required=True)
    release.add_argument("--hold", action="store_true", help="按原因标为暂缓")
    release.add_argument("--historical", action="store_true", help="核实并释放旧式派工的占位，再补当前轮次")
    release.add_argument("--reason", required=True)
    release.add_argument("--evidence", help="历史释放或暂缓的工作区相对证据路径")
    release.add_argument("--resume-when", help="暂缓后恢复的可检查条件")
    resume = modes.add_parser("resume", help="核对新证据后解除暂缓并重新选件，保留原交付")
    resume.add_argument("--item", required=True)
    resume.add_argument("--reason", required=True)
    resume.add_argument("--evidence", required=True)
    resume.add_argument("--source-round", type=Path, help="暂缓记录所在的原轮次，默认本轮")
    review = modes.add_parser("review", help="核对并登记独立 2A 候选的评估记录")
    review.add_argument("--decision", required=True, help="工作区相对 JSON 路径")
    slot = modes.add_parser("slot", help="登记独立工作，获得名额后开始，结束后补位")
    slot.add_argument("--task", required=True)
    slot_action = slot.add_mutually_exclusive_group(required=True)
    slot_action.add_argument("--kind", choices=("验收", "归档", "独立复核", "调查", "补证", "工具修复", "发布"))
    slot_action.add_argument("--done", action="store_true")
    for command in (status, refill, exit_check, stop, release, resume, review, slot):
        command.add_argument("--round", required=True, type=Path)
    modes.add_parser("audit", help="只读核对 2A 在途占位与历史派工表")
    args = parser.parse_args()
    if getattr(args, "count", None) is not None and args.count < 1:
        parser.error("--count 必须至少为 1")
    if hasattr(args, "reason") and not args.reason.strip():
        parser.error("--reason 须写明核对结果或停止原因")
    if hasattr(args, "task") and not args.task.strip():
        parser.error("--task 须填写工作名称")
    if getattr(args, "retry_evidence", None) and len(args.item or []) != 1:
        parser.error("--retry-evidence 须和一个 --item 同用")
    if args.command in ("bind", "observe") and args.worker is not None and not args.worker.strip():
        parser.error("--worker 须填写执行端标识")
    try:
        handlers = dict.fromkeys(("send", "bind", "observe"), handoff) | {"start": start, "finish": finish, "audit": audit}
        result = handlers.get(args.command, manage)(args)
        print(json.dumps(result, ensure_ascii=False))
        scheduling = result.get("scheduling", result)
        failed = result.get("status") in ("blocked", "partial") or result.get("exit_allowed") is False
        return 2 if failed or scheduling.get("error") or scheduling.get("current_scheduling", {}).get("error") else 0
    except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
        print(f"主控操作未完成。{error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())

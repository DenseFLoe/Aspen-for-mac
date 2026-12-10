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
from zipfile import BadZipFile

sys.dont_write_bytecode = True
import dependencies
import dispatch
import ledger
from 批处理.batch import VERSIONS, archive_kind, collect, collect_item, check_item
from 批处理.evidence import checked_round, json_record, reference, round_identity, workspace_path, write_new_json
from 归档.archive import publish_local
from 校验.validate import read_manifest, relative_path, sha256


DEFAULT_COUNT = 10
INDEPENDENT_INDEX = dispatch.TOOLS / "独立工单.json"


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
        if entry.get("archive", {}).get("archive_fingerprint") != job.get("previous_archive_sha256"):
            case["state"] = "2A 归档版本已变化"
        rows.append(case | {"selection": "2A 独立工单", "additional_scopes": []})
    return rows


def work_scope(row):
    fields = ("sha256", "chain", "scope", "acceptance", "required_inputs", "downstream_checks")
    return json.dumps([row[field] for field in fields], sort_keys=True)


def open_rows(table):
    return [row for row in table["items"] if "closed" not in row]


def work_dir(row):
    return workspace_path(row["work"]).parent


def ready_deliveries(rows):
    ready, retry = [], []
    for row in rows:
        directory = work_dir(row)
        if (directory / "交付.json").is_file():
            receipt = directory / "主控收件.json"
            target = retry if receipt.is_file() and json_record(receipt)[0]["status"] == "blocked" else ready
            target.append(row["sha256"])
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
    tables = [table] + [other for other in dispatch.managed_tables() if other["owner"] != table["owner"]]
    active.update(row["sha256"] for current in tables for row in open_rows(current))
    extra = sum(slot["state"] == "active" for current in tables for slot in current["slots"].values())
    in_flight = len(active) + extra
    limit = min((current["requested"] for current in tables if dispatch.scheduling(current)),
                default=table["requested"])
    return in_flight, max(0, limit - in_flight), limit


def schedule_result(root, table, entries, *, added=0):
    in_flight, free, limit = capacity(table, entries)
    active_rows = open_rows(table)
    dispatchable = [row for row in active_rows if owns(entries.get(row["sha256"], {}), table["owner"])
                    and not (work_dir(row) / "执行人.json").exists()
                    and not (work_dir(row) / "交付.json").exists()]
    accepting, retry = ready_deliveries(active_rows)
    local_in_flight = len(active_rows) + sum(slot["state"] == "active" for slot in table["slots"].values())
    return {
        "status": "draining" if table.get("stop") and local_in_flight else
                  "stopped" if table.get("stop") else
                  "complete" if table["mode"] == "once" and table["initial_selection"] and not local_in_flight else
                  "reserved" if dispatchable or added else
                  "waiting" if in_flight else "needs_review",
        "mode": table["mode"], "target": table["requested"], "limit": limit, "in_flight": in_flight, "free": free,
        "local_in_flight": local_in_flight, "shortfall": free, "reserved_now": added,
        "items": [] if table.get("stop") else dispatchable, "ready_to_finish": accepting,
        "retry_finish": retry, "unbound": [row["sha256"] for row in dispatchable],
        "auxiliary": [slot for slot in table["slots"].values() if slot["state"] != "done"],
        "blocked": table["blocked"], "dispatch": reference(root / "派工.json"),
        "selection_summary": table.get("selection_summary", {}),
        "selection": reference(root / "依赖建议.json") if (root / "依赖建议.json").is_file() else None,
        "stop": table.get("stop"),
    }


def fill(root, table, board):
    recover_claims(root, table, board)
    entries = board["entries"]
    _, free, _ = capacity(table, entries)
    if table.get("stop") or (table["mode"] == "once" and table["initial_selection"]):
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
    chains = dependencies.load_chains(index, entries)
    independent, independent_digest = [], None
    if table["chains"]:
        chains = [chain for chain in chains if chain["id"] in table["chains"]]
        if len(chains) != len(table["chains"]):
            raise ValueError("本轮指定的调用链未全部登记")
    elif INDEPENDENT_INDEX.is_file():
        standalone, independent_digest = json_record(INDEPENDENT_INDEX)
        independent = independent_jobs(standalone, chains, entries, catalog["cases"])

    handled_scopes = {work_scope(row) for row in table["items"] if "closed" in row}

    def handled(row):
        return work_scope(row) in handled_scopes

    plan = dependencies.plan(chains, entries, catalog["cases"], len(entries) + 1,
                             ready_only=True, handled=handled)
    requested = table["originals"]
    active_ids = {row["sha256"] for row in open_rows(table)}
    ready = []
    deferred = [row for row in plan["deferred"] if not requested or row["sha256"] in requested]
    for row in plan["selected"] + independent:
        if requested and row["sha256"] not in requested:
            continue
        if handled(row):
            deferred.append(row | {"state": "本轮范围已处理"})
        elif row["sha256"] in active_ids:
            deferred.append(row | {"state": "本轮尚未收尾"})
        elif row["state"] == "可开工":
            ready.append(row)
        else:
            deferred.append(row)

    items, blocked = [], []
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
        try:
            with contextlib.redirect_stdout(sys.stderr):
                dispatch.prepare(SimpleNamespace(work_root=work_root), original, entry, catalog)
            prior = entry.get("archive", {})
            link = prior.get("link")
            archive = (dispatch.OFFICIAL / relative_path(link).parents[1] if link
                       else dispatch.OFFICIAL / "待补候选" / row["name"])
            items.append(row | {"work": reference(work_root / row["id"] / row["name"]),
                                "archive": reference(archive), "previous_archive_sha256": prior.get("archive_fingerprint"),
                                "previous_stage": entry.get("stage"), "previous_note": entry.get("note"),
                                "previous_updated": entry.get("updated")})
        except (OSError, ValueError, KeyError, BadZipFile) as error:
            blocked.append({"sha256": original, "name": row["name"], "reason": str(error)})
    table["items"].extend(items)
    table["claiming"] = [row["sha256"] for row in items]
    table["initial_selection"] = True
    table["blocked"] = blocked
    table["selection_summary"] = dict(Counter(row["state"] for row in deferred))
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
    pin_path = root / "验收环境.json"
    dispatch_path = root / "派工.json"
    with locked():
        board = dispatch.read_json(dispatch.LEDGER)
        if dispatch_path.is_file():
            table, identity = checked_dispatch(root)
            if "mode" not in table:
                # Existing dispatch tables keep their original scope and fixed paths.
                if any((work_dir(item) / "待入档.json").exists() for item in table["items"]):
                    raise ValueError("历史派工表已进入收件，请用 finish 或另建持续轮次")
                recover_reservations(table, board)
                return table
            for field, value in (("mode", "once" if args.once else None), ("requested", args.count),
                                 ("chains", sorted(set(args.chain)) if args.chain else None),
                                 ("originals", sorted({ledger.resolve(board["entries"], value)
                                                       for value in args.item}) if args.item else None)):
                if value is not None and table[field] != value:
                    raise ValueError("开工参数与已保存的轮次配置不同")
            if args.fortran and not json_record(identity)[0]["fortran"]:
                raise ValueError("本轮未固定 Fortran 环境")
            return settle(root, table, board)
        if root.exists() and not pin_path.is_file():
            raise ValueError("请为新轮次选择独立目录")
        entries = board["entries"]
        requested = sorted({ledger.resolve(entries, value) for value in args.item or []})
        chains = sorted(set(args.chain or []))
        if chains:
            index = dispatch.read_json(dependencies.INDEX)
            if set(chains) - {chain["id"] for chain in index["chains"]}:
                raise ValueError("指定的调用链未登记")
        identity = round_identity(fortran=args.fortran)
        root.mkdir(parents=True, exist_ok=True)
        save_receipt(pin_path, identity)
        table = {"round": root.name, "owner": f"主控/{reference(root)}", "requested": args.count or DEFAULT_COUNT,
                 "mode": "once" if args.once else "continuous", "chains": chains, "originals": requested,
                 "initial_selection": False, "slots": {}, "verifier_sha256": sha256(pin_path),
                 "items": [], "blocked": [], "claiming": []}
        write_new_json(dispatch_path, table)
        return settle(root, table, board)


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


def bind(args):
    root = round_path(args.round)
    with locked():
        table, _ = checked_dispatch(root)
        board = dispatch.read_json(dispatch.LEDGER)
        recover_claims(root, table, board)
        items = open_rows(table) if "mode" in table else table["items"]
        item, = choose({"items": items}, [args.item])
        if "mode" in table and not owns(board["entries"][item["sha256"]], table["owner"]):
            raise ValueError("2A 原件当前不归本轮主控")
        path = work_dir(item) / "执行人.json"
        record = {"sha256": item["sha256"], "worker": args.worker}
        save_receipt(path, record)
        return record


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
        raise ValueError(f"{name} 在「{step}」未通过，核对 {reference(report.parent)}")


def prepare_archive(item, entry, root, pin, pin_digest):
    work = workspace_path(item["work"])
    name, original = item["name"], item["sha256"]
    report = work.parent / "交付.json"
    outcome, report_digest = json_record(report)
    if (outcome.get("original_sha256") != original or outcome.get("status") not in ("候选待补", "候选待核验")
            or not outcome.get("summary", "").strip() or not isinstance(outcome.get("gap"), str)
            or (outcome["status"] == "候选待补" and not outcome["gap"].strip())
            or type(outcome.get("dependency_verified")) is not bool):
        raise ValueError("交付须登记原件指纹、候选状态、实测范围、剩余缺口和依赖验收结果")
    intent_path = work.parent / "待入档.json"
    if intent_path.exists():
        intent, _ = json_record(intent_path)
        if intent["report_sha256"] != report_digest or intent["verifier_sha256"] != pin_digest:
            raise ValueError("交付或验收环境已变化，请先核对已有入档记录")
        return intent
    attempt = Path(mkdtemp(prefix="主控验收-", dir=work.parent))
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


def install(item, intent, entry, owner, pin_digest):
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


def close_dependencies(items, approved):
    index, _ = json_record(dependencies.INDEX)
    changed = False
    for chain in index["chains"]:
        for step in chain["steps"]:
            item = next((row for row in items if chain["id"] == row["chain"]
                         and row["sha256"].startswith(step["case"])), None)
            if item is None:
                continue
            intent = item["intent"]
            verified = item["sha256"] in approved
            if verified and not intent["dependency_verified"]:
                raise ValueError(f"交付尚有依赖验收缺口 {item['name']}")
            field = "verified" if verified else "partial_verification"
            if not verified and "verified" in step:
                continue
            value = {"path": intent["replay"], "sha256": intent["replay_sha256"]}
            if step.get(field) != value:
                step[field] = value
                changed = True
            if verified:
                report, _ = json_record(workspace_path(intent["report"]))
                if step.get("verified_scope") != report["summary"]:
                    step["verified_scope"] = report["summary"]
                    changed = True
    if changed:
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


def finish_stage(args, root, table, pin, rows):
    approved = {row["sha256"] for row in choose({"items": rows}, args.verified)} if args.verified else set()
    board = dispatch.read_json(dispatch.LEDGER)
    items, pending = [], []
    for row in rows:
        try:
            requirements = dependencies.input_states(row.get("required_inputs", []))
            missing = [item["name"] for item in requirements if item["state"] != "已核对"]
            if missing:
                raise ValueError("验收输入缺失或已变化 " + "、".join(missing))
            intent = prepare_archive(row, board["entries"][row["sha256"]], root, pin, table["verifier_sha256"])
            checks = downstream_checks(row, intent, table["verifier_sha256"])
            if row["sha256"] in approved and not intent["dependency_verified"]:
                raise ValueError("逐件报告仍有依赖目标未通过")
            items.append(row | {"intent": intent, "downstream_results": checks})
        except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
            pending.append({"sha256": row["sha256"], "name": row["name"], "reason": str(error)})
    with locked():
        board = dispatch.read_json(dispatch.LEDGER)
        handoff, outcomes, applied = [], {}, []
        for row in items:
            original, intent = row["sha256"], row["intent"]
            try:
                destination = install(row, intent, board["entries"][original], table["owner"],
                                      table["verifier_sha256"])
            except (OSError, ValueError, KeyError, TypeError) as error:
                pending.append({"sha256": original, "name": row["name"], "reason": str(error)})
                continue
            handoff.append({"sha256": original, "name": row["name"], "archive": reference(destination),
                            "report": intent["report"], "replay": intent["replay"]})
            outcomes[original] = {"status": intent["status"], "note": intent["note"], "owner": table["owner"]}
            applied.append(row)
        if not handoff:
            return finish_receipt(root, table, rows, {"status": "blocked", "items": [], "pending": pending})
        key = content_sha256(json.dumps(handoff, sort_keys=True).encode()).hexdigest()[:12]
        incoming = root / f"收件-{key}.json"
        save_receipt(incoming, {"items": handoff})
        checklist, status = collect(SimpleNamespace(dispatch=[incoming], output=None, pin=pin, ready_only=False))
        if status:
            return finish_receipt(root, table, rows, {"status": "blocked", "items": [],
                                                      "pending": pending + checklist["blocked"]})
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
        return finish_receipt(root, table, rows, receipt)


def settle(root, table, board):
    result = fill(root, table, board)
    if result["status"] in ("stopped", "complete"):
        save_receipt(root / "主控收尾.json", {
            "status": result["status"], "stop": table.get("stop"),
            "items": [{"sha256": row["sha256"], "name": row["name"], **row["closed"]} for row in table["items"]],
            "auxiliary": table["slots"],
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
                if args.item:
                    rows = choose({"items": rows}, args.item)
                elif args.verified:
                    rows = choose({"items": rows}, args.verified)
                else:
                    ready, _ = ready_deliveries(rows)
                    rows = choose({"items": rows}, ready[:1]) if ready else []
                if not rows:
                    return settle(root, table, board)
                if len(rows) != 1:
                    raise ValueError("持续及新单轮派工每次收一件，收件后立即回报可派工作")
        receipt = finish_stage(args, root, table, pin, rows)
        if "mode" not in table:
            return receipt
        with locked():
            table, _ = json_record(root / "派工.json")
            board = dispatch.read_json(dispatch.LEDGER)
            if receipt["status"] == "verified":
                item, = [row for row in open_rows(table) if row["work"] == rows[0]["work"]]
                item["closed"] = {"status": "verified", "receipt": reference(work_dir(item) / "主控收件.json")}
                dispatch.write_json(root / "派工.json", table)
            try:
                scheduling = settle(root, table, board)
            except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
                # Acceptance and writeback have already finished. Keep their
                # receipt and report the scheduling failure independently.
                scheduling = schedule_result(root, table, board["entries"]) | {"error": str(error)}
            return receipt | {"scheduling": scheduling}


def managed_round(root):
    table, _ = checked_dispatch(root)
    if "mode" not in table:
        raise ValueError("历史派工表沿用原收件入口，持续调度请新开轮次")
    return table


def release_historical(args, board):
    entries = board["entries"]
    entry = entries[ledger.resolve(entries, args.item)]
    if entry.get("stage") != ledger.ACTIVE:
        raise ValueError("该旧工单当前没有在途占位")
    dispatch.check_manual_update(entry, args.confirmed_inactive, args.reason)
    ledger.update(entry, "暂缓" if args.hold else ledger.WAITING, dispatch.timestamp(), note=args.reason)
    dispatch.save(board, refresh_archives=False)


def manage(args):
    root = round_path(args.round)
    # Release must not run while the same item is being accepted.
    lock = locked(root / ".收工锁") if args.command == "release" else contextlib.nullcontext()
    with lock, locked():
        table = managed_round(root)
        board = dispatch.read_json(dispatch.LEDGER)
        if args.command == "status":
            return schedule_result(root, table, board["entries"])
        recover_claims(root, table, board)
        if args.command == "stop":
            if table["mode"] == "once" and table["initial_selection"] and not open_rows(table):
                return settle(root, table, board)
            record = {"kind": args.kind, "reason": args.reason}
            if table.get("stop", record) != record:
                raise ValueError("本轮已登记停止原因")
            table["stop"] = record
            for slot in table["slots"].values():
                if slot["state"] == "queued":
                    slot["state"] = "cancelled"
        elif args.command == "release" and args.historical:
            release_historical(args, board)
        elif args.command == "release":
            row, = choose({"items": open_rows(table)}, [args.item])
            entry = board["entries"][row["sha256"]]
            state = "暂缓" if args.hold else row["previous_stage"] or ledger.WAITING
            released = {"status": "released", "reason": args.reason, "stage": state}
            if "releasing" not in row:
                if not owns(entry, table["owner"]):
                    raise ValueError("总账占位已变化，请先核对原任务和收件记录")
                row["releasing"] = released | {"updated": dispatch.timestamp()}
                dispatch.write_json(root / "派工.json", table)
            intent = row["releasing"]
            if intent != released | {"updated": intent["updated"]}:
                raise ValueError("已有不同的交还记录，请按原记录复核")
            note = args.reason if args.hold else row["previous_note"] or ""
            if owns(entry, table["owner"]):
                ledger.update(entry, state, intent["updated"], note=note)
                dispatch.save(board, refresh_archives=False)
            elif (entry.get("updated") != intent["updated"] or entry.get("note", "") != note
                  or entry.get("stage", ledger.WAITING) != state):
                raise ValueError("总账与交还记录不符，请保留占位并核对")
            row["closed"] = released
            del row["releasing"]
        elif args.command == "slot":
            slots = table["slots"]
            if args.done:
                if slots.get(args.task, {}).get("state") not in ("active", "done"):
                    raise ValueError("该工作尚未占用名额")
                slots[args.task]["state"] = "done"
            else:
                if table.get("stop") or table["mode"] != "continuous":
                    raise ValueError("只有正在持续调度的轮次可以新增独立工作")
                if args.task in slots and slots[args.task]["kind"] != args.kind:
                    raise ValueError("该工作已登记为其他类型")
                if args.task in slots and slots[args.task]["state"] == "done":
                    raise ValueError("该工作已完成，请给后续工作另取名称")
                slots.setdefault(args.task, {"task": args.task, "kind": args.kind, "state": "queued"})
        dispatch.write_json(root / "派工.json", table)
        return settle(root, table, board)


def audit(_args):
    with locked():
        entries = dispatch.read_json(dispatch.LEDGER)["entries"]
        active, unreconciled, historic, unreadable = [], [], 0, []
        matched = set()
        for path in dispatch.WORK.rglob("派工.json"):
            try:
                data, _ = json_record(path, object_only=False)
            except (OSError, ValueError):
                unreadable.append(reference(path))
                continue
            if not isinstance(data, dict) or "owner" not in data:
                historic += 1
                continue
            owner = data["owner"]
            if owner != f"主控/{reference(path.parent)}":
                continue
            historic += "mode" not in data
            for row in data.get("items", []):
                if "closed" in row:
                    continue
                original = row.get("sha256")
                record = {"sha256": original, "name": row.get("name"), "owner": owner, "dispatch": reference(path)}
                if not owns(entries.get(original, {}), owner):
                    if "mode" in data:
                        unreconciled.append(record)
                    continue
                matched.add(original)
                directory = work_dir(row) if row.get("work") else path.parent / "工单" / original[:12]
                active.append(record | {"bound": (directory / "执行人.json").is_file(),
                               "delivered": (directory / "交付.json").is_file()})
        unmatched = [{"sha256": original, "name": entry["name"], "owner": entry.get("owner")}
                     for original, entry in entries.items() if entry.get("stage") == ledger.ACTIVE
                     and original not in matched]
        return {"status": "checked", "active": active, "unmatched": unmatched, "unreconciled": unreconciled,
                "historical_tables": historic, "unreadable_tables": unreadable}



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
    assign = modes.add_parser("bind", help="登记执行端实际返回的工单标识")
    assign.add_argument("--round", required=True, type=Path)
    assign.add_argument("--item", required=True)
    assign.add_argument("--worker", required=True)
    accept = modes.add_parser("finish", help="逐件独立验收、归档和回写 2A，释放后立即补位")
    accept.add_argument("--round", required=True, type=Path)
    accept.add_argument("--item", action="append", help="指定要收件的编号，新轮次每次一件")
    accept.add_argument("--verified", action="append", help="主控确认已实现整项依赖验收目标的编号")
    status = modes.add_parser("status", help="读取实际占用、可交给执行端的工单和待收件")
    refill = modes.add_parser("refill", help="空位或选件条件有变化时重新补位")
    stop = modes.add_parser("stop", help="停止新增派工，保留在途任务并正常收件")
    stop.add_argument("--kind", required=True, choices=("user", "exhausted", "blocked"))
    stop.add_argument("--reason", required=True)
    release = modes.add_parser("release", help="人工核实执行端已结束且无需收件后交还占位，并立即补位")
    release.add_argument("--item", required=True)
    release.add_argument("--confirmed-inactive", action="store_true", required=True)
    release.add_argument("--hold", action="store_true", help="按原因标为暂缓")
    release.add_argument("--historical", action="store_true", help="核实并释放旧式派工的占位，再补当前轮次")
    release.add_argument("--reason", required=True)
    slot = modes.add_parser("slot", help="登记独立工作，获得名额后开始，结束后补位")
    slot.add_argument("--task", required=True)
    slot_action = slot.add_mutually_exclusive_group(required=True)
    slot_action.add_argument("--kind", choices=("验收", "归档", "独立复核", "工具修复", "发布"))
    slot_action.add_argument("--done", action="store_true")
    for command in (status, refill, stop, release, slot):
        command.add_argument("--round", required=True, type=Path)
    modes.add_parser("audit", help="只读核对 2A 在途占位与历史派工表")
    args = parser.parse_args()
    if getattr(args, "count", None) is not None and args.count < 1:
        parser.error("--count 必须至少为 1")
    if hasattr(args, "reason") and not args.reason.strip():
        parser.error("--reason 须写明核对结果或停止原因")
    if hasattr(args, "task") and not args.task.strip():
        parser.error("--task 须填写工作名称")
    try:
        result = {"start": start, "bind": bind, "finish": finish, "audit": audit}.get(args.command, manage)(args)
        print(json.dumps(result, ensure_ascii=False))
        return 2 if result.get("status") in ("blocked", "partial") or result.get("scheduling", {}).get("error") else 0
    except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
        print(f"主控操作未完成。{error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())

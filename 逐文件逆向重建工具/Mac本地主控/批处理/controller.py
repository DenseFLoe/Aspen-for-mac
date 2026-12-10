#!/usr/bin/env python3
import argparse
import contextlib
import io
import json
import shutil
import subprocess
import sys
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
    changed = False
    for item in table["items"]:
        entry = board["entries"][item["sha256"]]
        if owns(entry, table["owner"]):
            continue
        if (not ledger.can_take(entry) or entry.get("updated") != item.get("previous_updated")
                or entry.get("stage") != item["previous_stage"] or entry.get("note") != item["previous_note"]
                or entry.get("archive", {}).get("archive_fingerprint") != item["previous_archive_sha256"]):
            raise ValueError("已有派工表包含已收工或状态发生变化的工单，请核对原表")
        ledger.update(entry, ledger.ACTIVE, dispatch.timestamp(), owner=table["owner"])
        changed = True
    if changed:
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


def round_plan(plan, independent, count, requested):
    candidates = plan["selected"] + independent
    ready = [row for row in candidates if row["state"] == "可开工"]
    if requested:
        ready = [row for row in ready if row["sha256"] in requested]
        if {row["sha256"] for row in ready} != requested or len(ready) > count:
            raise ValueError("指定原件当前无法全部领取，请核对前置依赖和派工名额")
    return ready, [row for row in candidates if row not in ready] + plan["deferred"]


def start(args):
    root = round_path(args.round)
    pin_path = root / "验收环境.json"
    dispatch_path = root / "派工.json"
    with locked():
        board = dispatch.read_json(dispatch.LEDGER)
        catalog = dispatch.read_json(dispatch.MATERIAL_CATALOG)
        entries = board["entries"]
        if dispatch_path.is_file():
            table, _ = json_record(dispatch_path)
            if root.name != table["round"] or checked_round(pin_path) != table["verifier_sha256"]:
                raise ValueError("已有派工表不匹配本轮验收环境")
            if any((root / "工单" / item["id"] / "待入档.json").exists() for item in table["items"]):
                raise ValueError("本轮已进入收工阶段，请使用 主控 finish")
            recover_reservations(table, board)
            return table
        index, index_digest = json_record(dependencies.INDEX)
        chains = dependencies.load_chains(index, entries)
        independent, independent_digest = [], None
        if args.chain:
            chain_ids = {chain["id"] for chain in chains}
            if set(args.chain) - chain_ids:
                raise ValueError("指定的调用链未登记")
            chains = [chain for chain in chains if chain["id"] in args.chain]
        elif INDEPENDENT_INDEX.is_file():
            standalone, independent_digest = json_record(INDEPENDENT_INDEX)
            independent = independent_jobs(standalone, chains, entries, catalog["cases"])
        requested = {ledger.resolve(entries, value) for value in args.item or []}
        plan = dependencies.plan(chains, entries, catalog["cases"], len(entries) + 1, ready_only=True)
        ready, deferred = round_plan(plan, independent, args.count, requested)
        plan |= {"requested": args.count, "selected": [], "deferred": deferred,
                 "ready_count": len(ready), "shortfall": args.count - min(args.count, len(ready)),
                 "ledger_commit": board["commit"], "index_sha256": index_digest,
                 "independent_index_sha256": independent_digest}
        if not ready:
            return {"status": "blocked", "requested": args.count, "shortfall": args.count,
                    "items": [], "blocked": [], "plan": plan}
        identity = round_identity(fortran=args.fortran)
        if root.exists():
            if not pin_path.is_file():
                raise ValueError("请为新轮次选择独立目录")
            save_receipt(pin_path, identity)
        else:
            root.mkdir()
            write_new_json(pin_path, identity)
        items, blocked = [], []
        owner = f"主控/{reference(root)}"
        for position, row in enumerate(ready):
            if len(items) == args.count:
                deferred.extend(ready[position:])
                break
            original = row["sha256"]
            entry = entries[original]
            try:
                with contextlib.redirect_stdout(sys.stderr):
                    dispatch.prepare(SimpleNamespace(work_root=root / "工单"), original, entry, catalog)
                prior = entry.get("archive", {})
                link = prior.get("link")
                archive = (dispatch.OFFICIAL / relative_path(link).parents[1] if link
                           else dispatch.OFFICIAL / "待补候选" / row["name"])
                items.append(row | {"work": reference(root / "工单" / row["id"] / row["name"]),
                                    "archive": reference(archive), "previous_archive_sha256": prior.get("archive_fingerprint"),
                                    "previous_stage": entry.get("stage"), "previous_note": entry.get("note"),
                                    "previous_updated": entry.get("updated")})
            except (OSError, ValueError, KeyError, BadZipFile) as error:
                blocked.append({"sha256": original, "name": row["name"], "reason": str(error)})
                continue
            ledger.update(entry, ledger.ACTIVE, dispatch.timestamp(), owner=owner)
        table = {"status": "reserved" if items else "blocked", "round": root.name, "owner": owner,
                 "requested": args.count, "shortfall": args.count - len(items),
                 "verifier_sha256": sha256(pin_path), "items": items, "blocked": blocked}
        save_receipt(root / "依赖建议.json", plan | {"selected": items, "shortfall": table["shortfall"],
                                                   "blocked": blocked})
        write_new_json(dispatch_path, table)
        if items:
            dispatch.save(board, refresh_archives=False)
        return table


def checked_dispatch(root):
    table, _ = json_record(root / "派工.json")
    pin = root / "验收环境.json"
    if table["round"] != root.name or checked_round(pin) != table["verifier_sha256"]:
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
    table, _ = checked_dispatch(root)
    item, = choose(table, [args.item])
    path = workspace_path(item["work"]).parent / "执行人.json"
    record = {"sha256": item["sha256"], "worker": args.worker}
    if path.exists():
        prior, _ = json_record(path)
        if prior != record:
            raise ValueError("工单已绑定其他执行人，请核对原任务")
    else:
        write_new_json(path, record)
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
    if len(rows) != len(table["items"]):
        selected = sorted(row["sha256"] for row in rows)
        key = content_sha256("".join(selected).encode()).hexdigest()[:12]
        output = root / f"主控收尾-部分-{key}.json"
        receipt = receipt | {"selected_originals": selected, "round_items": len(table["items"])}
    if not output.is_file() or json_record(output)[0] != receipt:
        dispatch.write_json(output, receipt)
    return receipt


def finish(args):
    root = round_path(args.round)
    with locked(root / ".收工锁"):
        table, pin = checked_dispatch(root)
        rows = choose(table, args.item)
        approved = {row["sha256"] for row in choose(table, args.verified)} if args.verified else set()
        if approved - {row["sha256"] for row in rows}:
            raise ValueError("只可确认本次收工选中的依赖工单")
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


def main():
    parser = argparse.ArgumentParser(description="Aspen Mac 本地主控的默认派工与收工入口")
    modes = parser.add_subparsers(dest="command", required=True)
    prepare = modes.add_parser("start", help="固定验收环境，优先领依赖工单，再从 2A 补位")
    prepare.add_argument("--round", required=True, type=Path)
    prepare.add_argument("--count", type=int, default=DEFAULT_COUNT, help="本轮名额，默认 %(default)s")
    prepare.add_argument("--chain", action="append")
    prepare.add_argument("--item", action="append", help="指定就绪工单编号，可重复")
    prepare.add_argument("--fortran", action="store_true")
    assign = modes.add_parser("bind", help="登记执行端实际返回的工单标识")
    assign.add_argument("--round", required=True, type=Path)
    assign.add_argument("--item", required=True)
    assign.add_argument("--worker", required=True)
    accept = modes.add_parser("finish", help="独立验收、复跑、归档和回写 2A")
    accept.add_argument("--round", required=True, type=Path)
    accept.add_argument("--item", action="append", help="只处理指定工单编号，可重复")
    accept.add_argument("--verified", action="append", help="主控确认已实现整项依赖验收目标的编号，可重复")
    args = parser.parse_args()
    if getattr(args, "count", 1) < 1:
        parser.error("--count 必须至少为 1")
    try:
        result = {"start": start, "bind": bind, "finish": finish}[args.command](args)
        print(json.dumps(result, ensure_ascii=False))
        return 0 if args.command == "bind" or result["status"] in ("reserved", "verified") else 2
    except (OSError, ValueError, KeyError, TypeError, BadZipFile) as error:
        print(f"主控操作未完成。{error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())

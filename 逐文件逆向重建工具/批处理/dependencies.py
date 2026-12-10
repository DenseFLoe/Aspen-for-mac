#!/usr/bin/env python3
"""Query known Aspen call-chain blockers against the local 2A ledger."""

import argparse
import json
import re
import sys
from collections import Counter
from hashlib import sha256 as bytes_sha256
from pathlib import Path

sys.dont_write_bytecode = True
import dispatch
import ledger
from 取包.fetch import material_directories, material_file
from 校验.validate import relative_path, sha256


PROJECT = dispatch.TOOLS.parent
INDEX = dispatch.TOOLS / "依赖清单.json"
CASE_ID = re.compile(r"[0-9a-f]{12}|[0-9a-f]{64}")
FULL_ID = re.compile(r"[0-9a-f]{64}")


def local_path(value):
    path = PROJECT / relative_path(value)
    if not path.resolve().is_relative_to(PROJECT):
        raise ValueError(f"记录位于工作区之外 {value}")
    return path


def evidence_state(record):
    path = local_path(record["path"])
    expected = record["sha256"]
    if not re.fullmatch(r"[0-9a-f]{64}", expected):
        raise ValueError(f"证据须登记完整 SHA-256 {record['path']}")
    if not path.is_file():
        return "证据缺失"
    return "已核对" if sha256(path) == expected else "证据已变更"


def input_states(records):
    return [row | {"state": evidence_state(row["evidence"]) if row["evidence"] else "证据缺失"}
            for row in records]


def resolve_id(entries, value):
    if not CASE_ID.fullmatch(value):
        raise ValueError(f"依赖清单须使用 2A 原件编号 {value}")
    return ledger.resolve(entries, value)


def verification_state(receipt, name):
    state = evidence_state(receipt)
    if state != "已核对":
        return state
    report = dispatch.read_json(local_path(receipt["path"]))
    matches = [row for row in report["cases"] if row["case"] == name]
    if report.get("mode") not in ("archive", "replay") or len(matches) != 1 or matches[0]["status"] != "passed":
        return "回执未证明本件通过"
    return "已核对"


def load_chains(index, entries):
    if index["version"] != 1:
        raise ValueError("不支持此依赖清单版本")
    chains = []
    chain_ids = set()
    for chain in index["chains"]:
        key = chain["id"]
        if key in chain_ids or not key:
            raise ValueError(f"调用链编号重复或为空 {key}")
        chain_ids.add(key)
        evidence = [row | {"state": evidence_state(row)} for row in chain["evidence"]]
        if not evidence:
            raise ValueError(f"调用链缺少证据 {key}")
        steps = {}
        for row in chain["steps"]:
            sid = resolve_id(entries, row["case"])
            after = [resolve_id(entries, case) for case in row.get("after", [])]
            if sid in steps or any(parent not in steps for parent in after):
                raise ValueError(f"{key} 的工单重复或前置件未排在本件之前 {row['case']}")
            if not row["scope"].strip() or not row["acceptance"].strip():
                raise ValueError(f"工单缺少范围或验收目标 {row['case']}")
            receipt = row.get("verified")
            state = verification_state(receipt, entries[sid]["name"]) if receipt else None
            inputs = input_states(row.get("required_inputs", []))
            step = row | {"case": sid, "after": after, "verified_state": state, "inputs": inputs}
            basis = dependency_basis(evidence, step, steps)
            if receipt and row.get("verified_basis", basis) != basis:
                step["verified_state"] = "验收依据变化"
            steps[sid] = step | {"dependency_basis": basis}
        if not steps:
            raise ValueError(f"调用链缺少工单 {key}")
        chains.append(chain | {"evidence": evidence, "steps": steps})
    return chains


def dependency_basis(evidence, step, steps):
    parents = [(original, steps[original].get("verified"), steps[original]["verified_state"])
               for original in step["after"]]
    return digest_json([evidence, parents, step["scope"], step["acceptance"], step["inputs"],
                        step.get("downstream_checks", [])])


def baseline_replay(entry):
    link = entry.get("archive", {}).get("link")
    if not link:
        return None
    archive = local_path((dispatch.OFFICIAL.relative_to(PROJECT) / relative_path(link)).as_posix()).parent.parent
    catalog = archive / "Mac成果/验收/复验清单.json"
    if not catalog.is_file():
        return None
    return ["python3", "逐文件逆向重建工具/批处理/run.py", "replay", entry["name"],
            "--archive-root", archive.parent.relative_to(PROJECT).as_posix(),
            "--catalog", catalog.relative_to(PROJECT).as_posix()]


def describe(chain, sid, steps, entries, materials):
    step, entry = steps[sid], entries[sid]
    after = [x for x in step["after"] if steps[x]["verified_state"] != "已核对"]
    local_ready = dispatch.has_local_material(sid, entry, materials)
    if step["verified_state"] == "已核对":
        ready = "已用新成品验证"
    elif ((step["verified_state"] and step["verified_state"] != "验收依据变化")
          or any(row["state"] != "已核对" for row in chain["evidence"])):
        ready = "证据待复核"
    elif not local_ready:
        ready = "缺本地蓝本"
    elif not ledger.can_take(entry):
        ready = "2A 当前不可领"
    elif after:
        ready = "等前置"
    elif any(row["state"] != "已核对" for row in step["inputs"]):
        ready = "缺验收输入"
    else:
        ready = "可开工"
    return {"id": sid[:12], "sha256": sid, "name": entry["name"], "original_path": entry["path"],
            "chain": chain["id"], "mac_status": ledger.mac_status(entry), "github_status": entry["github"],
            "github_folder": entry["folder"],
            "local_material": local_ready, "state": ready, "waiting_for": [key[:12] for key in after],
            "scope": step["scope"], "acceptance": step["acceptance"],
            "required_inputs": step["inputs"], "downstream_checks": step.get("downstream_checks", []),
            "dependency_basis": step.get("dependency_basis"),
            "verification": step.get("verified"), "baseline_replay": baseline_replay(entry)}


def plan(chains, entries, materials, count, *, ready_only=False, handled=None):
    selected, deferred = {}, []
    for chain in chains:
        for sid, step in chain["steps"].items():
            row = describe(chain, sid, chain["steps"], entries, materials)
            if row["state"] == "已用新成品验证":
                continue
            if handled and handled(row):
                deferred.append(row | {"state": "本轮范围已处理"})
                continue
            waiting = (key for key in step["after"] if chain["steps"][key]["verified_state"] != "已核对")
            can_plan = row["state"] == "可开工" or (
                not ready_only and row["state"] == "等前置" and all(key in selected for key in waiting))
            if can_plan and sid in selected:
                selected[sid]["additional_scopes"].append({key: row[key] for key in
                                                            ("chain", "scope", "acceptance", "waiting_for")})
            elif can_plan and len(selected) < count:
                selected[sid] = row | {"additional_scopes": []}
            else:
                deferred.append(row)
    return {"requested": count, "selected": list(selected.values()), "deferred": deferred,
            "chains": [{key: value for key, value in chain.items() if key != "steps"} for chain in chains]}


def digest_json(value):
    return bytes_sha256(json.dumps(value, sort_keys=True, separators=(",", ":")).encode()).hexdigest()


def catalog_materials(original, entry, cases):
    case = cases.get(original)
    if (not case or case.get("original_sha256") != original or case["name"] != entry["name"]
            or not case["assets"]):
        raise ValueError("缺少与 2A 对应的备料清单")
    directories = set(material_directories(dispatch.OFFICIAL, case["name"], original))
    result = []
    for asset in case["assets"]:
        local = relative_path(asset["local_path"])
        source = relative_path(asset["path"])
        if (dispatch.OFFICIAL / local.parent not in directories or local.name != source.name
                or not FULL_ID.fullmatch(asset["sha256"])):
            raise ValueError("登记素材的位置或指纹与原件不符")
        result.append({"path": (dispatch.OFFICIAL / local).relative_to(PROJECT).as_posix(), "sha256": asset["sha256"]})
    if len({row["path"] for row in result}) != len(result):
        raise ValueError("备料清单包含重复素材路径")
    return result


def registration_current(job, original, entry, cases):
    if "materials" not in job:  # Legacy independent jobs already pin their evidence separately.
        return True
    try:
        return job["materials"] == catalog_materials(original, entry, cases)
    except (KeyError, TypeError, ValueError):
        return False


def file_identity(path):
    info = path.stat()
    return [info.st_dev, info.st_ino, info.st_size, info.st_mtime_ns, info.st_ctime_ns]


def candidate_record(original, entry, cases):
    archive = entry.get("archive", {}).get("archive_fingerprint")
    materials, identities = [], []
    state = "待核对"
    try:
        materials = catalog_materials(original, entry, cases)
        identities = [file_identity(material_file(PROJECT, relative_path(row["path"]))) for row in materials]
    except FileNotFoundError:
        state = "缺本地蓝本"
    except (OSError, KeyError, TypeError, ValueError):
        state = "备料清单或路径待核查"
    basis = digest_json([original, entry["name"], entry["path"], ledger.mac_status(entry),
                         archive, materials, identities, state])
    return {"case": original, "basis": basis, "name": entry["name"], "original_path": entry["path"],
            "mac_status": ledger.mac_status(entry), "materials": materials, "material_state": state,
            "previous_archive_sha256": archive, "archive_link": entry.get("archive", {}).get("link")}


def check_candidate_material(row, entry, cases):
    if row["material_state"] != "待核对":
        return row
    try:
        valid = all(sha256(material_file(PROJECT, relative_path(material["path"]))) == material["sha256"]
                    for material in row["materials"])
    except (OSError, ValueError):
        valid = False
    if candidate_record(row["case"], entry, cases)["basis"] != row["basis"]:
        return row | {"material_state": "核对期间材料已变化"}
    return row | {"material_state": "已核对" if valid else "素材指纹待核查"}


def discovery_indexes(index, chains):
    if index["version"] != 1:
        raise ValueError("不支持此独立工单清单版本")
    tracked = {original for chain in chains for original in chain["steps"]}
    registered = {job["case"]: job for job in index["items"]}
    if len(registered) != len(index["items"]):
        raise ValueError("独立工单编号重复")
    reviewed = {row["case"]: row for row in index.get("reviews", [])}
    return tracked, registered, reviewed


def discover_candidates(board, catalog, chains, index, *, originals=(), excluded=(), limit=10):
    """Screen the indexed 2A rows and hash only the bounded shortlist."""
    if type(limit) is not int or limit < 0:
        raise ValueError("候选清单数量须为非负整数")
    entries, cases = board["entries"], catalog["cases"]
    tracked, registered, reviewed = discovery_indexes(index, chains)
    omitted = tracked | set(excluded)
    summary, pending, snapshot = Counter(), [], []
    requested = set(originals)
    for original, entry in ledger.select(entries, "全部", "", "*", False):
        if original in omitted or (requested and original not in requested):
            continue
        if not ledger.can_take(entry):
            state = ledger.mac_status(entry)
            summary[state] += 1
            snapshot.append((original, state))
            continue
        if entry["upstream_status"] != ledger.STATIC_OK or original not in cases:
            summary["缺已核对 Windows 蓝本"] += 1
            snapshot.append((original, entry["upstream_status"], "缺已核对 Windows 蓝本"))
            continue
        row = candidate_record(original, entry, cases)
        job, review = registered.get(original), reviewed.get(original, {})
        if (job and job.get("previous_archive_sha256") == row["previous_archive_sha256"]
                and registration_current(job, original, entry, cases)):
            state = "已登记独立工单"
        elif review.get("basis") == row["basis"] and review["decision"] in ("defer", "reject"):
            state = "已暂缓" if review["decision"] == "defer" else "已核对范围"
        else:
            state = "待判断"
            pending.append(row)
        summary[state] += 1
        snapshot.append((original, row["basis"], state))
    pending.sort(key=lambda row: (row["case"] not in registered, row["material_state"] != "待核对"))
    return {"items": [check_candidate_material(row, entries[row["case"]], cases) for row in pending[:limit]],
            "unreviewed": len(pending), "summary": dict(summary),
            "snapshot": digest_json([board["commit"], snapshot, dict(summary)])}


def review_candidate(board, catalog, chains, index, request):
    original, basis, action = (request[key] for key in ("case", "basis", "decision"))
    if not FULL_ID.fullmatch(original) or not FULL_ID.fullmatch(basis):
        raise ValueError("独立工单审查须使用完整原件和候选摘要")
    entries, cases = board["entries"], catalog["cases"]
    tracked, registered, reviewed = discovery_indexes(index, chains)
    entry = entries.get(original)
    if not entry or original in tracked or entry["upstream_status"] != ledger.STATIC_OK:
        raise ValueError("2A 当前状态或调用链范围不允许独立登记")
    prior = registered.get(original, {})
    previous = reviewed.get(original, {})
    if action == "register" and previous.get("decision") == action and previous.get("basis") == basis:
        fields = ("scope", "acceptance", "required_inputs")
        normalized = request | {key: request[key].strip() for key in fields[:2] if isinstance(request.get(key), str)}
        if all(key in prior and prior[key] == normalized.get(key) for key in fields):
            return index  # The subsequent refill may already have claimed this item.
    if not ledger.can_take(entry):
        raise ValueError("2A 当前状态不允许独立登记")
    row = check_candidate_material(candidate_record(original, entry, cases), entry, cases)
    if row["basis"] != basis or row["material_state"] == "核对期间材料已变化":
        raise ValueError("候选依据已变化，请重新发现并核对")

    record = {"case": original, "basis": basis, "decision": action}
    if action == "register":
        scope, acceptance, requirements = (request[key] for key in ("scope", "acceptance", "required_inputs"))
        if (row["material_state"] != "已核对" or not isinstance(scope, str) or not scope.strip()
                or not isinstance(acceptance, str) or not acceptance.strip()
                or not isinstance(requirements, list) or not requirements or request.get("after")
                or any(not item["name"].strip() or item["state"] != "已核对" for item in input_states(requirements))):
            raise ValueError("独立登记须提供已核对蓝本、独立范围、验收目标及带指纹的验收输入")
        job = {"case": original, "scope": scope.strip(), "acceptance": acceptance.strip(),
               "required_inputs": requirements, "previous_archive_sha256": row["previous_archive_sha256"],
               "materials": row["materials"]}
        if prior == job:
            return index
        if (prior and prior.get("previous_archive_sha256") == row["previous_archive_sha256"]
                and registration_current(prior, original, entry, cases)):
            raise ValueError("当前版本已有独立范围，请先核对已登记工单")
        index = index | {"items": [item for item in index["items"] if item["case"] != original] + [job]}
        if prior:
            record["previous_job"] = prior
    elif action in ("defer", "reject", "reopen"):
        reason = request["reason"].strip()
        condition = request.get("resume_when", "").strip()
        if not reason or (action == "defer" and not condition):
            raise ValueError("须写明核对结果，暂缓时还须写明恢复条件")
        if action == "reopen" and previous.get("decision") == "reopen" and previous.get("basis") == basis:
            return index
        if action == "reopen" and previous.get("decision") not in ("defer", "reject"):
            raise ValueError("该候选没有待恢复的审查记录")
        record |= {"reason": reason, "resume_when": condition}
    else:
        raise ValueError("未知候选审查操作")
    if record == reviewed.get(original):
        return index
    return index | {"reviews": index.get("reviews", []) + [record]}


def downstream(chains, seeds, entries, materials):
    found = set(seeds)
    while True:
        expanded = found | {sid for chain in chains for sid, step in chain["steps"].items()
                            if found.intersection(step["after"])}
        if expanded == found:
            break
        found = expanded

    groups = []
    for chain in chains:
        affected = [describe(chain, sid, chain["steps"], entries, materials)
                    for sid, step in chain["steps"].items()
                    if sid not in seeds and found.intersection(step["after"])]
        if affected:
            groups.append({"chain": chain["id"], "title": chain["title"], "affected": affected})
    return groups


def main():
    parser = argparse.ArgumentParser(description="按已核对依赖查阻塞、列下一轮 2A 工单及下游复验")
    parser.add_argument("--index", type=Path, default=INDEX)
    parser.add_argument("--json", action="store_true", help="输出可供自动化读取的 JSON")
    modes = parser.add_subparsers(dest="mode", required=True)
    for name, help_text in [("list", "查看已登记的调用链"), ("plan", "生成只读派工建议")]:
        command = modes.add_parser(name, help=help_text)
        command.add_argument("--chain", action="append", help="按调用链编号筛选，可重复")
        if name == "plan":
            command.add_argument("--count", type=int, default=10)
    reverse = modes.add_parser("downstream", help="查直接和间接受影响的下游工单")
    reverse.add_argument("cases", nargs="+", help="2A 原件编号或唯一文件名")
    args = parser.parse_args()
    if getattr(args, "count", 1) < 1:
        parser.error("--count 必须至少为 1")
    try:
        board = dispatch.read_json(dispatch.LEDGER)
        entries = board["entries"]
        materials = dispatch.read_json(dispatch.MATERIAL_CATALOG)["cases"]
        chains = load_chains(dispatch.read_json(args.index), entries)
        selected_chains = getattr(args, "chain", None)
        if selected_chains:
            unknown = set(selected_chains) - {chain["id"] for chain in chains}
            if unknown:
                raise ValueError("未知调用链 " + "、".join(sorted(unknown)))
            chains = [chain for chain in chains if chain["id"] in selected_chains]
        if args.mode == "plan":
            result = plan(chains, entries, materials, args.count)
        elif args.mode == "downstream":
            seeds = {ledger.resolve(entries, case) for case in args.cases}
            result = downstream(chains, seeds, entries, materials)
        else:
            result = [chain | {"steps": [describe(chain, sid, chain["steps"], entries, materials)
                                         for sid in chain["steps"]]} for chain in chains]
    except (KeyError, TypeError, ValueError, OSError) as error:
        parser.exit(1, f"依赖查询失败。{error}\n")

    if args.json:
        print(json.dumps({"ledger_commit": board["commit"], "result": result}, ensure_ascii=False, indent=2))
    elif args.mode == "plan":
        requested = result["requested"]
        ready_count = len({row["sha256"] for row in result["selected"] + result["deferred"]
                           if row["state"] == "可开工"})
        print(f"计划名额 {requested} 件，当前就绪 {ready_count} 件，缺额 {max(0, requested - ready_count)} 件。")
        for row in result["selected"]:
            waiting = "、".join(row["waiting_for"])
            state = f"{row['state']} {waiting}" if waiting else row["state"]
            print(f"{row['id']}  {row['name']}  {state}  {row['scope']}")
        for row in result["deferred"]:
            inputs = "、".join(value["name"] for value in row["required_inputs"] if value["state"] != "已核对")
            print(f"留待后续  {row['id']}  {row['name']}  {row['state']}  {inputs}".rstrip())
    elif args.mode == "downstream":
        for group in result:
            print(f"{group['chain']}  {group['title']}")
            for row in group["affected"]:
                print(f"{row['id']}  {row['name']}  {row['acceptance']}")
        if not result:
            print("依赖清单中没有登记受影响的下游。")
    else:
        for chain in result:
            print(f"{chain['id']}  {chain['title']}  {chain['blocker']}")
            for row in chain["evidence"]:
                print(f"  {row['state']}  {row['path']}")
            for row in chain["steps"]:
                print(f"  {row['id']}  {row['name']}  {row['state']}")
                for requirement in row["required_inputs"]:
                    print(f"    {requirement['state']}  {requirement['name']}")


if __name__ == "__main__":
    main()

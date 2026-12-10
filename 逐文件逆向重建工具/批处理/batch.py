#!/usr/bin/env python3
import argparse
import json
import subprocess
import sys
from pathlib import Path

sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from 批处理.evidence import (CHECKLIST_SCHEMA, PROJECT, TOOLS, checked_round, json_record, reference,
                         round_identity, workspace_path, write_new_json)
from 批处理.run import OFFICIAL
from 取包.fetch import GIT_COMMIT, ORIGINAL_SHA256
from 校验.validate import read_manifest, relative_path, sha256


ACCEPTANCE = Path("Mac成果/验收")
PASSED_SCANS = {"passed", "passed_with_reviewed_false_positives"}
VERSIONS = OFFICIAL / "版本归档"


def archive_kind(path, name, original):
    if path == OFFICIAL / name:
        return "正式"
    if path == OFFICIAL / "待补候选" / name:
        return "候选"
    if path.is_relative_to(VERSIONS):
        parts = path.relative_to(VERSIONS).parts
        if (len(parts) == 4 and parts[0] in ("正式", "候选") and parts[1] == original
                and ORIGINAL_SHA256.fullmatch(parts[2]) and parts[3] == name):
            return parts[0]
    raise ValueError(f"归档位置未登记到本件 {name}")


def original_id(item, entries):
    key = item.get("sha256") or item["id"]
    if ORIGINAL_SHA256.fullmatch(key):
        original = key
    else:
        matches = [sha for sha in entries if len(key) >= 12 and sha.startswith(key)]
        if len(matches) != 1:
            raise ValueError("短编号未唯一匹配 2A 原件")
        original, = matches
    name = item["name"]
    if entries[original]["name"] != name or len(relative_path(name).parts) != 1:
        raise ValueError("派工名称与 2A 原件不符")
    return original, name


def archive_evidence(archive, original, name):
    if archive.name != name or not archive.is_dir() or archive.resolve() != archive:
        raise ValueError("归档目录与原件不符")
    manifest_path = archive / "SHA256SUMS"
    if manifest_path.is_symlink() or not manifest_path.is_file():
        raise ValueError("缺少普通 SHA256SUMS 文件")
    digest = sha256(manifest_path)
    files = read_manifest(archive)
    if sha256(manifest_path) != digest:
        raise ValueError("核对期间归档指纹变化")
    catalog_path = archive / ACCEPTANCE / "复验清单.json"
    catalog, catalog_digest = json_record(catalog_path)
    case = catalog["cases"][name]
    if case.get("original_sha256") != original or not GIT_COMMIT.fullmatch(catalog["commit"]):
        raise ValueError("归档复验清单的原件或素材提交不符")
    receipt, receipt_digest = json_record(archive / ACCEPTANCE / "本地工具复验.json")
    if (catalog_digest != files.get((ACCEPTANCE / catalog_path.name).as_posix())
            or receipt_digest != files.get((ACCEPTANCE / "本地工具复验.json").as_posix())
            or receipt["commit"] != catalog["commit"] or receipt["sources"] != case["assets"]):
        raise ValueError("归档内复验清单、回执和素材记录不一致")
    products = {case["artifact"]: receipt["build"]["sha256"]}
    products.update({file: detail["sha256"]
                     for file, detail in receipt["build"].get("additional_artifacts", {}).items()})
    if any(files.get(f"Mac成果/成品/{file}") != expected for file, expected in products.items()):
        raise ValueError("归档成品与构建回执的指纹不一致")
    return digest, files, catalog_path, catalog_digest, receipt


def match_replay(path, original, name, evidence, pin=None):
    manifest_digest, files, _, catalog_digest, archived = evidence
    report, digest = json_record(path)
    if report["mode"] != "replay" or report["commit"] != archived["commit"] or report["repo"] != archived["upstream"]:
        raise ValueError("复跑回执的模式、素材仓库或提交不符")
    rows = [row for row in report["cases"] if row["case"] == name
            and row.get("original_sha256", original) == original]
    if len(rows) != 1 or rows[0]["status"] != "passed":
        raise ValueError("复跑回执没有唯一通过的原件记录")
    row, = rows
    result = row["archive"]
    if (result["matches_existing"] is not True or result["credential_scan"] not in PASSED_SCANS
            or result["checked_files"] != len(files) or row["build"] != archived["build"]
            or row["test"] != archived["test"]):
        raise ValueError("复跑的构建、验收或归档记录与当前归档不符")
    binding = result.get("manifest_sha256")
    verifier = report.get("verifier_sha256")
    if binding is not None and binding != manifest_digest:
        raise ValueError("复跑回执绑定了另一版归档")
    if (verifier is not None and not ORIGINAL_SHA256.fullmatch(verifier)
            or pin is not None and verifier != pin):
        raise ValueError("复跑回执的验收环境不符")
    if pin is not None and (binding is None or row.get("original_sha256") != original
                            or report.get("catalog_sha256") != catalog_digest):
        raise ValueError("本轮回执未绑定当前原件、归档和复验清单")
    return {
        "replay": reference(path), "replay_sha256": digest, "verifier_sha256": verifier,
        "archive_bound": binding is not None, "commands": len(row["test"]["commands"]),
        "checked_files": len(files), "coverage": row["test"]["coverage"],
    }


def collect_item(item, original, name, entry, round_dir, pin):
    report_path = (workspace_path(item["report"]) if "report" in item
                   else round_dir / "工单" / original[:12] / "交付.json")
    report, report_digest = json_record(workspace_path(reference(report_path)))
    report_ids = [report[key] for key in ("original_sha256", "原件SHA256", "原件_SHA256") if key in report]
    if any(value != original for value in report_ids):
        raise ValueError("逐件报告的完整原件指纹不符")
    if not report_ids and report_path.parent.name not in (original, original[:12]):
        raise ValueError("逐件报告须登记完整原件指纹或位于原件编号目录下")
    if "archive" in item:
        archive = workspace_path(item["archive"])
    else:
        prior = entry.get("archive", {}).get("link")
        archive = (OFFICIAL / relative_path(prior).parents[1] if prior
                   else OFFICIAL / name)
        archive = workspace_path(reference(archive))
    evidence = archive_evidence(archive, original, name)
    first = None
    if "replay" in item or pin is not None:
        path = item.get("replay", reference(round_dir / f"主控复跑-{original[:12]}.json"))
        best = match_replay(workspace_path(path), original, name, evidence, pin)
    else:
        first_path = workspace_path(reference(round_dir / f"主控复跑-{original[:12]}.json"))
        _, first = json_record(first_path)
        candidates = [first_path]
        downstream = round_dir / "下游复验回执"
        if downstream.is_dir():
            candidates = sorted(path for path in downstream.iterdir()
                                if path.name.startswith(name + "-") and path.name.endswith("-replay.json")) + candidates
        matches = []
        for path in candidates:
            try:
                matches.append(match_replay(workspace_path(reference(path)), original, name, evidence))
            except (OSError, ValueError, KeyError, TypeError):
                continue
        if not matches:
            raise ValueError("本轮回执均无法与当前归档匹配")
        if len(matches) > 2 or (len(matches) == 2 and matches[-1]["replay"] != reference(first_path)):
            raise ValueError("多个下游回执匹配，须在派工中明确登记 replay")
        best = matches[0]
    result = {
        "sha256": original, "name": name, "report": reference(report_path), "report_sha256": report_digest,
        "archive": reference(archive), "archive_sha256": evidence[0], "catalog_sha256": evidence[3],
        **best,
    }
    if first is not None:
        result["first_replay"] = reference(first_path)
        result["first_replay_sha256"] = first
    return result


def collect(args):
    board, _ = json_record(TOOLS / "2A待工作清单.json")
    pin = checked_round(args.pin) if args.pin else None
    dispatches, items, blocked = [], [], []
    seen = set()
    for source in args.dispatch:
        source = workspace_path(reference(source.absolute()))
        dispatch, digest = json_record(source, object_only=False)
        if isinstance(dispatch, dict) and dispatch.get("mode") in ("continuous", "once"):
            raise ValueError("主控派工表记录在途和历史工单，请用 controller.py finish 或已生成的收件表")
        rows = dispatch if isinstance(dispatch, list) else dispatch.get("items", dispatch.get("工单"))
        if not isinstance(rows, list) or not rows:
            raise ValueError(f"派工表没有逐件记录 {source.name}")
        dispatches.append({"path": reference(source), "sha256": digest})
        for row in rows:
            if not isinstance(row, dict):
                raise ValueError("派工条目须为对象")
            original, name = original_id(row, board["entries"])
            if original in seen:
                raise ValueError(f"派工表重复登记原件 {name} {original[:12]}")
            seen.add(original)
            try:
                items.append(collect_item(row, original, name, board["entries"][original], source.parent, pin))
            except (OSError, ValueError, KeyError, TypeError) as error:
                blocked.append({"sha256": original, "name": name, "reason": str(error)})
    result = {"schema": CHECKLIST_SCHEMA, "dispatches": dispatches, "verifier_sha256": pin,
              "items": items, "blocked": blocked}
    if not items or (blocked and not args.ready_only):
        return result, 2
    if args.output:
        write_new_json(args.output, result)
    return result, 0


def load_checklist(path):
    checklist, digest = json_record(path)
    if checklist.get("schema") != CHECKLIST_SCHEMA or not checklist.get("items"):
        raise ValueError("请提供有效的 Mac 批次验收清单")
    for record in checklist["dispatches"]:
        if sha256(workspace_path(record["path"])) != record["sha256"]:
            raise ValueError("派工表已发生变化，请重新收件")
    originals = [item["sha256"] for item in checklist["items"]]
    if len(set(originals)) != len(originals) or not all(ORIGINAL_SHA256.fullmatch(sha) for sha in originals):
        raise ValueError("清单存在重复或无效的原件指纹")
    return checklist, digest


def check_item(item, pin):
    archive = workspace_path(item["archive"])
    evidence = archive_evidence(archive, item["sha256"], item["name"])
    replay = match_replay(workspace_path(item["replay"]), item["sha256"], item["name"], evidence, pin)
    if (evidence[0] != item["archive_sha256"] or evidence[3] != item["catalog_sha256"]
            or sha256(workspace_path(item["report"])) != item["report_sha256"]
            or any(item[key] != value for key, value in replay.items())):
        raise ValueError(f"归档、报告或复跑回执已变化 {item['name']}")
    if "first_replay" in item and sha256(workspace_path(item["first_replay"])) != item["first_replay_sha256"]:
        raise ValueError(f"首次复跑回执已变化 {item['name']}")
    return archive, evidence


def selected_items(checklist, requested):
    rows = {item["sha256"]: item for item in checklist["items"]}
    if len(set(requested)) != len(requested) or any(sha not in rows for sha in requested):
        raise ValueError("请选择清单中互不重复的完整原件 SHA-256")
    return [rows[sha] for sha in requested]


def recheck(args):
    checklist, old_digest = load_checklist(args.checklist)
    pin = checked_round(args.pin)
    items = selected_items(checklist, args.item)
    targets = []
    for item in items:
        if item["verifier_sha256"] == pin:
            raise ValueError("验收环境未变化，可在原轮次继续复跑")
        archive, evidence = check_item(item, checklist["verifier_sha256"])
        targets.append((item, archive, evidence[2]))
    output = workspace_path(reference(args.output_dir.absolute()))
    if not output.is_relative_to(PROJECT / "逐件工作区"):
        raise ValueError("复验输出须位于逐件工作区的新目录")
    if any(output.is_relative_to(archive) for _, archive, _ in targets):
        raise ValueError("复验输出须位于冻结归档之外")
    output.mkdir()
    ready, failed = [], []
    for item, archive, catalog in targets:
        replay = output / (item["sha256"] + ".json")
        result = subprocess.run([sys.executable, str(TOOLS / "批处理/run.py"), "replay", item["name"],
                                 "--archive-root", str(archive.parent), "--catalog", str(catalog),
                                 "--pin", str(args.pin), "--report", str(replay)],
                                capture_output=True, check=False)
        if result.returncode == 0:
            try:
                evidence = archive_evidence(archive, item["sha256"], item["name"])
                match_replay(replay, item["sha256"], item["name"], evidence, pin)
                if evidence[0] != item["archive_sha256"]:
                    raise ValueError("换版复验期间冻结归档变化")
            except (OSError, ValueError, KeyError, TypeError):
                failed.append({"sha256": item["sha256"], "reason": "换版复验回读未通过"})
                continue
            ready.append({key: item[key] for key in ("sha256", "name", "report", "archive")}
                         | {"replay": reference(replay), "previous_replay": item["replay"],
                            "previous_replay_sha256": item["replay_sha256"],
                            "previous_verifier_sha256": item["verifier_sha256"]})
        else:
            failed.append({"sha256": item["sha256"], "exit_code": result.returncode,
                           "replay": reference(replay) if replay.is_file() else None})
    dispatch = output / "派工.json"
    write_new_json(dispatch, {"items": ready, "failed": failed, "source_checklist_sha256": old_digest,
                              "verifier_sha256": pin})
    return {"dispatch": reference(dispatch), "passed": len(ready), "failed": failed}, int(bool(failed))


def main():
    parser = argparse.ArgumentParser(description="Mac 逐件开工自检、批次收件和换版复验")
    commands = parser.add_subparsers(dest="command", required=True)
    pin = commands.add_parser("pin", help="固定本轮验收脚本和工具链")
    pin.add_argument("--output", required=True, type=Path)
    pin.add_argument("--fortran", action="store_true", help="核对并固定 ASPEN_FC")
    collect_cmd = commands.add_parser("collect", help="从派工表生成批次验收清单")
    collect_cmd.add_argument("--dispatch", required=True, action="append", type=Path)
    collect_cmd.add_argument("--pin", type=Path)
    collect_cmd.add_argument("--output", type=Path)
    collect_cmd.add_argument("--ready-only", action="store_true")
    recheck_cmd = commands.add_parser("recheck", help="用新的固定环境复跑原冻结归档")
    recheck_cmd.add_argument("--checklist", required=True, type=Path)
    recheck_cmd.add_argument("--pin", required=True, type=Path)
    recheck_cmd.add_argument("--item", required=True, action="append", help="完整原件 SHA-256，可重复")
    recheck_cmd.add_argument("--output-dir", required=True, type=Path)
    args = parser.parse_args()
    try:
        if args.command == "pin":
            write_new_json(args.output, round_identity(fortran=args.fortran))
            result, status = {"pin": str(args.output), "sha256": sha256(args.output)}, 0
        elif args.command == "collect":
            result, status = collect(args)
        else:
            result, status = recheck(args)
        print(json.dumps(result, ensure_ascii=False))
        return status
    except (OSError, ValueError, KeyError, TypeError) as error:
        print(f"批次操作未完成。{error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())

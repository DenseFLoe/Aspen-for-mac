"""按原件归档最新的双汇编报告、AI 裁定和已通过的高级源码包。"""

import argparse
from contextlib import ExitStack
import csv
from pathlib import Path
import sys
from types import SimpleNamespace


ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
from aspen_batch_acceptance import parse_json
from dsh_archive_item import check_targets, component, identify, material_identity, publish, relative_path, source_path
from dsh_transfer_2b import digest, entry_type, file_digest, json_bytes, long_path, project_path, require
from dsh_update_2a import (HIGH_LEVEL_SELECTION, HIGH_LEVEL_STATUSES,
                           RECEIVED, fingerprint, item_report, load_dispatch, lock_2a_writer,
                           replace_2a_file, report_reference)
from 高级源码范围 import archive_area, check_line, check_membership, ledger_file, line_option, picker_2b, round_path


VERIFIER_REPORT = "验收器报告.jsonl"
AI_REPORT = "AI裁定报告.txt"
RECEIPT = "归档回执.json"


def locations(root, sha, name, *, line="2A"):
    folder = archive_area(line) / component(name)
    reports = folder / "高级源码报告"
    packages = folder / "高级源码成果"
    for base in (reports, packages):
        require(entry_type(project_path(root, base)) in (None, "directory"), f"逐件归档目录异常：{base}")
    return reports / sha, packages / sha


def verifier_report(raw):
    records = [parse_json(line) for line in raw.decode("utf-8-sig").splitlines()]
    require(len(records) >= 2 and all(isinstance(record, dict) for record in records), "验收器报告不完整")
    inputs, summary = records[0], records[-1]
    differences = records[1:-1]
    require(inputs.get("type") == "inputs" and inputs.get("schema") == "asm-text-diff/v1"
            and summary.get("type") == "summary" and all(record.get("type") == "diff" for record in differences)
            and summary.get("diff_blocks") == len(differences)
            and summary.get("status") == ("different" if differences else "identical"), "双汇编验收器报告格式或汇总不符")
    for side in ("left", "right"):
        require(isinstance(inputs.get(side), dict), f"验收器报告缺少 {side} 输入")
        fingerprint(inputs[side].get("sha256"), f"验收器报告 {side} 输入")
    return summary["status"]


def read_receipt(root, reference):
    path = project_path(root, reference)
    require(entry_type(path) == "file", f"缺少高级源码归档回执：{reference}")
    data = parse_json(path.read_text(encoding="utf-8-sig"))
    require(isinstance(data, dict) and isinstance(data.get("plan"), dict)
            and data.get("plan_sha256") == digest(json_bytes(data["plan"])), f"归档回执指纹不符：{reference}")
    return data


def verify_archive(root, reference, *, line="2A"):
    receipt = read_receipt(root, reference)
    plan = receipt["plan"]
    sha = fingerprint(plan["sha256"], "归档回执")
    require(plan.get("line", "2A") == line, "归档回执工作线不符")
    reports, packages = locations(root, sha, plan["name"], line=line)
    require(reference == reports / RECEIPT, "归档回执不在本件的高级源码报告目录")
    require(plan["status"] in HIGH_LEVEL_STATUSES
            and (plan["status"] != "已通过" or (plan["package"] and plan["verifier"])), "归档回执缺少裁定或通过材料")
    require(file_digest(project_path(root, reports / AI_REPORT)) == plan["report"]["sha256"], "AI 裁定报告回读不符")
    if plan["verifier"] is not None:
        require(file_digest(project_path(root, reports / VERIFIER_REPORT)) == plan["verifier"]["sha256"],
                "验收器报告回读不符")
    if plan["package"] is not None:
        package = plan["package"]
        target = packages / component(Path(package["path"]).name)
        require(package["path"] == target.as_posix() and material_identity(project_path(root, target))[1] == package["sha256"],
                "已通过的高级源码包回读不符")
    for evidence in plan.get("evidence", []):
        target = relative_path(root, evidence["path"])
        require(target.is_relative_to(reports / "证据") and file_digest(project_path(root, target)) == evidence["sha256"],
                f"归档证据回读不符：{target}")
    return plan


def reviewed_material(root, dispatch, table, entry, args, report, report_sha):
    from 高级源码流程 import SCHEMA, SETTINGS, read_json, source_file, verify_material, load_card

    require("routing" in table.get(SETTINGS, {}), "缺少归档基准分流记录，停止本件并报主控")
    require(args.review, "请按高级源码流程登记主控裁定，再用 --review 指定裁定记录")
    ref = source_file(root, args.review)
    require(ref == entry.get("high_level_review"), "裁定记录与原派工表登记不符")
    review = read_json(verify_material(root, ref))
    require(review["schema"] == SCHEMA and review["sha256"] == entry["sha256"].strip().lower()
            and review["dispatch"] == dispatch.relative_to(root).as_posix() and review["status"] == args.status
            and review["report"] == {"path": report.as_posix(), "sha256": report_sha}, "本次裁定与收件或归档参数不符")
    files = [("主控裁定", ref), ("逐件报告", review["worker_report"])]
    if review["independent_review"]:
        files.append(("独立复核", review["independent_review"]))
    frozen, pin = load_card(root, dispatch, table, entry)
    if args.status == "已通过":
        evidence = review["evidence"]
        require(evidence and review["independent_review"] and review["checklist"], "通过裁定缺少送验和复核证据")
        require(pin == evidence["card"] and evidence.get("routing") == frozen["routing"]
                and evidence.get("baseline") == frozen["baseline"], "归档路线、基准与送验记录不符")
        verify_material(root, evidence["package"], package=True)
        for baseline in frozen["baseline"]:
            verify_material(root, baseline, package=True)
        require(not args.package or relative_path(root, args.package).as_posix() == evidence["package"]["path"],
                "拟归档源码包与主控复核交付不同")
        args.package = evidence["package"]["path"]
        logs = [unit["log"]["path"] for unit in evidence["comparisons"]]
        require(logs and (not args.verifier_report or relative_path(root, args.verifier_report).as_posix() in logs),
                "拟归档验收器报告与主控复核证据不同")
        args.verifier_report = args.verifier_report or logs[-1]
        files.extend((key, evidence[key]) for key in ("card", "build", "proof"))
        files.append(("送验清单", review["checklist"]))
        for index, unit in enumerate(evidence["comparisons"], start=1):
            files.extend((f"{index:02d}-{role}", unit[role]) for role in ("baseline", "rebuilt", "log"))
    for _, item in files:
        verify_material(root, item)
    return ref, frozen, files


def archive(root, dispatch, args):
    sha = fingerprint(args.sha256, "原件")
    table = load_dispatch(dispatch)
    line = args.line
    check_line(table, line)
    check_membership(root, sha, line)
    require(table.get("selection") == HIGH_LEVEL_SELECTION, "请指定原高级源码派工表")
    entries = [entry for entry in table["items"] if entry["sha256"].strip().lower() == sha]
    require(len(entries) == 1 and entries[0].get("dispatch_outcome") == RECEIVED, "请先在原派工表收件")
    report = Path(report_reference(args.report))
    report_raw = source_path(root, report).read_bytes()
    report_sha = digest(report_raw)
    require(item_report(entries[0]) == report.as_posix() and entries[0].get("latest_report_sha256") == report_sha,
            "AI 裁定报告须与原派工表登记的报告和指纹一致")
    review, frozen, evidence = reviewed_material(root, dispatch, table, entries[0], args, report, report_sha)

    require(bool(args.product) == bool(args.original_path), "指定包内件位置时须同时给出产品和原路径")
    scope = {"product": args.product, "original_path": args.original_path} if args.product else None
    if frozen and scope is None:
        scope = {key: frozen["original_identity"][key] for key in ("product", "original_path")}
    original = args.original or (frozen["original"] if frozen else None)
    if line == "2A":
        name, identity = identify(root, sha, scope, original)
    else:
        from 高级源码流程 import card_original
        current = next((row for row in picker_2b.read_candidates(ledger_file(root, line)) if row["sha256"] == sha), None)
        require(current is not None, "当前 2B 无此完整原件 SHA-256")
        name, identity = card_original(root, current, SimpleNamespace(
            original=original, product=(scope or {}).get("product"), original_path=(scope or {}).get("original_path")))
    if frozen and frozen.get("routing"):
        require(name == frozen["name"] and identity == frozen["original_identity"], "归档原件位置与领卡记录不符")
    reports, packages = locations(root, sha, name, line=line)
    receipt_path = reports / RECEIPT
    for filename in (AI_REPORT, VERIFIER_REPORT, RECEIPT):
        require(entry_type(project_path(root, reports / filename)) in (None, "file"), f"归档报告目标被目录占用：{filename}")
    previous = read_receipt(root, receipt_path)["plan"] if entry_type(project_path(root, receipt_path)) else None
    verifier = None
    verifier_raw = None
    if args.verifier_report:
        log = relative_path(root, args.verifier_report)
        verifier_raw = source_path(root, log).read_bytes()
        verifier = {"sha256": digest(verifier_raw), "comparison": verifier_report(verifier_raw)}
    elif previous and previous["verifier"]:
        verifier = previous["verifier"]
        require(file_digest(project_path(root, reports / VERIFIER_REPORT)) == verifier["sha256"], "上次验收器报告回读不符")

    package = None
    operations = []
    if args.status == "已通过":
        require(args.package and args.verifier_report, "已通过须提交本次源码包及验收器报告")
        package_source = relative_path(root, args.package)
        target = packages / component(package_source.name)
        entries, package_sha = material_identity(source_path(root, package_source, target))
        package_dir = project_path(root, packages)
        if package_dir.exists():
            require(all(child.name == target.name for child in package_dir.iterdir()), "本件已有其他合格包，请先核对既有归档")
        package = {"path": target.as_posix(), "sha256": package_sha}
        operations.append({"role": "source", "source": package_source.as_posix(), "entries": entries, **package})
    else:
        require(not args.package, "未通过裁定只归档报告")

    plan = {"sha256": sha, "name": name, "status": args.status, "original_identity": identity,
            "dispatch": dispatch.relative_to(root).as_posix(), "report": {"source": report.as_posix(), "sha256": report_sha},
            "verifier": verifier, "package": package}
    if line == "2B":
        plan["line"] = line
    if review:
        plan["review"] = review
        if frozen and frozen.get("routing"):
            plan["route"] = frozen["routing"]["route"]
            plan["baseline_source"] = frozen["routing"]["source"]
        plan["evidence"] = []
        for role, item in evidence:
            target = reports / "证据" / review["sha256"][:16] / f"{role}-{Path(item['path']).name}"
            archived = {"path": target.as_posix(), "sha256": item["sha256"]}
            plan["evidence"].append(archived)
            operations.append({"role": "evidence", "source": item["path"], "entries": {".": item["sha256"]}, **archived})
    plan_sha = digest(json_bytes(plan))
    if previous and previous["report"]["sha256"] == report_sha:
        require(previous == plan, "此份裁定报告已经绑定另一份归档，请为变更后的裁定提交新报告")
    missing = check_targets(root, operations)
    receipt = {"plan": plan, "plan_sha256": plan_sha}
    if args.apply:
        require(fingerprint(args.apply, "预检计划") == plan_sha, "归档材料或裁定已变化，请重跑预检")
        if operations:
            publish(root, operations, missing)
        updates = {reports / AI_REPORT: report_raw, receipt_path: json_bytes(receipt)}
        if verifier_raw is not None:
            updates = {reports / VERIFIER_REPORT: verifier_raw, **updates}
        for reference, raw in updates.items():
            target = project_path(root, reference)
            target.parent.mkdir(parents=True, exist_ok=True)
            prior = target.read_bytes() if entry_type(target) is not None else None
            if prior != raw:
                replace_2a_file(target, prior, raw, label="高级源码归档")
        verify_archive(root, receipt_path, line=line)
    return {"dry_run": not args.apply, "plan_sha256": plan_sha, "status": args.status,
            "archive": receipt_path.as_posix(), "reports": reports.as_posix(), "package": package}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--sha256", required=True, help="原件完整 SHA-256")
    parser.add_argument("--dispatch", type=Path, help="原高级源码派工表")
    line_option(parser)
    parser.add_argument("--status", choices=HIGH_LEVEL_STATUSES, required=True, help="主控裁定")
    parser.add_argument("--report", required=True, help="已收件的 AI 裁定报告")
    parser.add_argument("--review", help="高级源码流程 review 生成的主控裁定记录")
    parser.add_argument("--verifier-report", help="本次原生对照或中间语言原文核对的 JSONL 报告，默认取最后一组")
    parser.add_argument("--package", help="通过的高级源码包，支持文件或目录")
    parser.add_argument("--original", type=Path, help="本机原件不可直接读取时使用同指纹原件或提取件")
    parser.add_argument("--product", help="多个包内位置可选时指定本线台账中的产品")
    parser.add_argument("--original-path", help="多个包内位置可选时指定派工表中的 original_path，由本机完整路径和成员位置生成")
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--dry-run", action="store_true", help="预检归档位置和材料")
    mode.add_argument("--apply", metavar="PLAN_SHA256", help="按预检计划归档并回读核对")
    args = parser.parse_args(argv)
    try:
        root = long_path(ROOT)
        dispatch = project_path(root, round_path(args.dispatch, args.line).relative_to(ROOT))
        with ExitStack() as locks:
            if args.apply:
                ledger = ledger_file(root, args.line)
                pick_lock = root / (".local/.dispatch-pick.lock" if args.line == "2A" else picker_2b.PICK_LOCK)
                for lock, label in ((pick_lock, "跨执行端选件"),
                                    (ledger.with_name(f".{ledger.name}.dsh-write.lock"), args.line),
                                    (dispatch.with_name(f".{dispatch.name}.pick.lock"), "派工表")):
                    lock_2a_writer(locks.enter_context(lock.open("a+b")), label=label)
            result = archive(root, dispatch, args)
    except (OSError, ValueError, TypeError, KeyError, csv.Error) as error:
        parser.error(str(error))
    sys.stdout.buffer.write(json_bytes(result))


if __name__ == "__main__":
    main()

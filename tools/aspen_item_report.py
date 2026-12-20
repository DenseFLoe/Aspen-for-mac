"""从派工、冻结材料和逐件回执生成报告及同名说明。"""

import argparse
from datetime import datetime, timedelta, timezone
from html import escape
from hashlib import file_digest
from aspen_byte_result import BYTE_VERSIONS, receipt_exit, evidence_name
import json
from pathlib import Path, PureWindowsPath
import shutil
from uuid import uuid4

from aspen_work_summary import emit, sha_arg, summarize_report
from dsh_archive_item import component, material_identity, relative_path, source_path
from dsh_update_2a import fingerprint, load_dispatch, read_license_fingerprints
from dsh_transfer_2b import B_CSV, ROOT, digest, json_bytes, ledger_directories, long_path, project_path, require


SECTIONS = {
    "changes": "本次修改",
    "analysis": "分析结论",
    "gaps": "剩余缺口",
    "next_steps": "后续建议",
}
ROLES = {"source", "stage", "rebuilt", "evidence"}
EXIT_CODES = {"pass": 0, "fail": 1, "inconclusive": 2}


def read_object(path):
    raw = long_path(path).read_bytes()
    value = json.loads(raw.decode("utf-8-sig"))
    require(isinstance(value, dict), f"须为 JSON 对象：{path}")
    return value, digest(raw)


def dispatch_item(dispatch, sha):
    matches = [row for row in dispatch["items"] if fingerprint(row["sha256"], "派工表") == sha]
    require(len(matches) == 1, "派工表须含一条匹配完整原件 SHA-256 的记录")
    row = matches[0]
    selected = row.get("selected_location") or {}
    scope = {
        "product": selected.get("product") or row.get("product"),
        "original_path": selected.get("original_path") or row.get("logical") or row.get("relative_path")
        or row.get("original_path"),
    }
    locations = row.get("locations") or [
        {**row, "original_path": row.get("original_path") or row.get("logical") or row.get("relative_path")}
    ]
    matches = [loc for loc in locations if all(not value or loc.get(key) == value
                                              for key, value in scope.items())
               and (not selected.get("installed_path") or
                    PureWindowsPath(loc.get("installed_path") or ".") ==
                    PureWindowsPath(selected["installed_path"]))]
    require(matches, "派工位置与本件登记位置不符")
    require(len(matches) == 1 or not any(loc.get("container_member") for loc in matches),
            "包内件有多个位置，请先在派工表登记唯一 selected_location")
    location = matches[0]
    location = {
        "name": component(PureWindowsPath(location.get("name") or row["name"]).name),
        "product": location.get("product"),
        "original_path": location.get("original_path") or scope["original_path"],
        "container_member": location.get("container_member"),
        "container_sha256": location.get("container_sha256"),
    }
    require(location["product"] and location["original_path"], "派工条目缺少产品或原路径")
    if location["container_member"] or location["container_sha256"]:
        require(location["container_member"], "包内件缺少成员位置")
        location["container_sha256"] = fingerprint(location["container_sha256"], "外层原件")
    return row, location


def load_materials(root, manifest):
    materials = manifest.get("materials")
    require(isinstance(materials, list), "交付清单须含 materials 数组")
    result = {}
    for material in materials:
        require(isinstance(material, dict) and set(material) <= {"role", "path", "sha256", "name"}
                and material.get("role") in ROLES, "交付清单含无效的材料声明")
        rel = relative_path(root, material.get("path"))
        source = source_path(root, rel)
        name = component(material.get("name", rel.name))
        key = PureWindowsPath(rel)
        require(key not in result, f"材料重复：{rel}")
        _, sha = material_identity(long_path(source))
        if "sha256" in material:
            require(sha == fingerprint(material["sha256"], f"材料 {rel}"), f"材料指纹不符：{rel}")
        result[key] = {"role": material["role"], "path": rel.as_posix(), "name": name, "sha256": sha}
    return result


def read_dsh_receipt(root, rel, run, sha, deliveries):
    require(run.get("action") == "check" and run.get("state") == "verifier_finished" and
            run.get("current_binding") == "matches_declaration" and run.get("runId") == rel.parent.name and
            relative_path(root, run.get("receipt")) == rel, f"DSH 运行回执身份或状态不符：{rel}")
    require(fingerprint(run.get("sha256"), str(rel)) == sha, f"DSH 运行回执原件指纹不符：{rel}")
    archive = relative_path(root, run.get("archive"))
    archive_sha = fingerprint(run.get("archiveSha256"), str(rel))
    require(deliveries.get(PureWindowsPath(archive)) == archive_sha, f"DSH 运行回执归档包与清单不符：{rel}")
    report = relative_path(root, run.get("report"))
    require(report == rel.with_name("item.json"), f"DSH 运行回执须引用同目录的 item.json：{rel}")
    data, actual = read_object(source_path(root, report))
    require(actual == fingerprint(run.get("reportSha256"), str(rel)), f"DSH 原始回执指纹不符：{report}")
    exit_code = run.get("verify_exit")
    summary = run.get("summary")
    require(isinstance(summary, dict) and summary.get("status") == data.get("status") and
            type(exit_code) is int and receipt_exit(data) == exit_code,
            f"DSH 摘要或退出码与原始回执状态不符：{rel}")
    return data, report, actual, archive_sha, exit_code


def read_receipt(root, rel, sha, verifier, deliveries):
    data, receipt_sha = read_object(source_path(root, rel))
    evidence = [(rel, receipt_sha)]
    archive_sha = exit_code = None
    if rel.name == "run.json" and data.get("action") == "check":
        data, rel, receipt_sha, archive_sha, exit_code = read_dsh_receipt(root, rel, data, sha, deliveries)
        evidence.append((rel, receipt_sha))
    require(data.get("scope") == "whole_item_static", f"须为逐件整件验收回执：{rel}")
    require(fingerprint(data.get("expected_sha256"), str(rel)) == sha, f"回执原件指纹不符：{rel}")
    status = data.get("status")
    require(status in EXIT_CODES, f"未知回执状态：{rel}")
    observed = data.get("observed_sha256")
    if observed is not None:
        require(fingerprint(observed, str(rel)) == sha, f"回执实读原件指纹不符：{rel}")
    actual = data.get("verifier")
    require(isinstance(actual, dict) and not actual.get("unavailable_files") and
            actual.get("version") == verifier["version"] and
            fingerprint(actual.get("source_tree_sha256"), str(rel)) == verifier["source_tree_sha256"],
            f"回执验收器与派工登记不符：{rel}")
    delivery = data.get("delivery_sha256")
    if delivery is not None:
        delivery = fingerprint(delivery, str(rel))
        require(archive_sha or delivery in deliveries.values(), f"回执交付指纹在清单中无匹配：{rel}")
        expected = data.get("expected_delivery_sha256", delivery)
        require(fingerprint(expected, str(rel)) == delivery, f"回执预期与实读交付指纹不符：{rel}")
    if status == "pass":
        require(observed is not None and delivery is not None, f"通过回执缺少实读指纹：{rel}")
    if actual["version"] in BYTE_VERSIONS and data.get("comparison") is not None:
        log = relative_path(root, data.get("difference_log"))
        expected_log = fingerprint(data.get("log_sha256"), str(log))
        with source_path(root, log).open("rb") as stream:
            require(file_digest(stream, "sha256").hexdigest() == expected_log, f"差异日志指纹不符：{log}")
        evidence.append((log, expected_log))
        data["difference_log"] = log.as_posix()
    summary = summarize_report(data, rel.as_posix(), 5)
    return {**summary, "delivery_sha256": delivery, "basis": data.get("basis"), "archive_sha256": archive_sha,
            "delivery_files": data.get("delivery_files"), "sha256": receipt_sha, "verify_exit": exit_code,
            "evidence": evidence}


def field(label, value):
    return f"- {label} <code>{escape(str(value))}</code>\n"


def render(title, fields, materials, receipts, narratives):
    lines = [f"# {escape(title)}\n\n", *(field(label, value) for label, value in fields if value is not None)]
    lines += ["\n## 交付与证据\n\n"]
    lines += [field(entry["role"], f'{entry["path"]} · SHA-256 {entry["sha256"]}') for entry in materials]
    if not materials:
        lines += ["本次清单无交付或证据。\n"]
    else:
        lines += ["\n交付路径和指纹来自冻结清单，归档预检按路径实读核对。\n"]
    lines += ["\n## 验收器实测\n\n"]
    if not receipts:
        lines += ["本次无对应验收回执。\n"]
    for receipt in receipts:
        lines += ["\n", field("回执", receipt["report"]), field("回执 SHA-256", receipt["sha256"]),
                  field("回执状态", receipt["status"]), field("发现总数", receipt["findings_total"])]
        if receipt.get("different_bytes") is not None:
            lines += [field("回编件 SHA-256", receipt["rebuilt_sha256"]),
                      field("整文件逐字节一致", "是" if receipt["full_file_equal"] else "否"),
                      field("差异字节数", receipt["different_bytes"]),
                      field("首个差异偏移", receipt["first_difference"] if receipt["different_bytes"] else "无"),
                      field("差异日志", receipt["difference_log"]), field("日志 SHA-256", receipt["log_sha256"])]
        for key, label in (("basis", "回执依据"), ("verify_exit", "实测退出码"),
                           ("archive_sha256", "DSH 归档包 SHA-256"), ("delivery_sha256", "实读交付 SHA-256"),
                           ("delivery_files", "实读交付文件数")):
            if receipt[key] is not None:
                lines.append(field(label, receipt[key]))
        if receipt["delivery_sha256"] is None:
            lines.append("- 回执未记录交付指纹。\n")
        lines.extend(field("专项", f"{scope} · {status}") for scope, status in receipt["checks"].items())
        lines.extend(field("发现", f'{finding["code"]} × {finding["count"]}') for finding in receipt["findings"])
    for key, label in SECTIONS.items():
        lines += [f"\n## {label}\n\n"]
        lines.extend(f"> {escape(line)}\n" for line in narratives[key].strip().splitlines())
    return "".join(lines).encode("utf-8")


def freeze_evidence(root, output_rel, entries, receipts):
    """Keep subsequent work in the producer's directory out of the archived evidence."""
    # Verifier and DSH receipts are pinned individually and may contain self-references.
    pinned = {PureWindowsPath(path) for receipt in receipts for path, _ in receipt["evidence"]}
    for number, entry in enumerate(entries, 1):
        if entry["role"] != "evidence":
            continue
        rel = Path(entry["path"])
        if PureWindowsPath(rel) in pinned:
            continue
        source = source_path(root, rel)
        files, expected = material_identity(source)
        require(expected == entry["sha256"], f"证据在生成报告期间变化：{rel}")
        frozen = output_rel / "证据" / str(number) / rel.name
        target = source_path(root, frozen)
        target.parent.mkdir(parents=True)
        for name, sha in files.items():
            destination = target / name
            if sha is None:
                destination.mkdir()
            else:
                with (source / name).open("rb") as src, destination.open("xb") as dst:
                    shutil.copyfileobj(src, dst)
        require(material_identity(target)[0] == files, f"证据副本回读不一致：{rel}")
        entry["path"] = frozen.as_posix()


def generate(root, args):
    root = long_path(root)
    sha = args.sha256
    for ledger in ledger_directories(root):
        require(sha not in read_license_fingerprints(project_path(root, Path(ledger) / B_CSV)),
                "原件已在 2B，停止生成 2A 报告")
    dispatch_rel = relative_path(root, args.dispatch)
    dispatch = load_dispatch(source_path(root, dispatch_rel))
    row, original = dispatch_item(dispatch, sha)
    batch = component(dispatch.get("round"))
    workdir = row.get("workdir") or row.get("work_dir")
    if not workdir and dispatch.get("work_root"):
        workdir = Path(dispatch["work_root"]) / component(row.get("item_id", sha))
    work_rel = relative_path(root, str(workdir) if workdir else None)
    recorded = dispatch.get("verifier_identity") or dispatch.get("verifierIdentity") or dispatch.get("verifier")
    require(isinstance(recorded, dict) and recorded.get("version") and not recorded.get("unavailable_files"),
            "派工表缺少固定验收器身份")
    verifier = {"version": recorded["version"],
                "source_tree_sha256": fingerprint(recorded.get("source_tree_sha256"), "派工验收器源码树")}

    manifest_rel = relative_path(root, args.manifest)
    manifest, manifest_sha = read_object(source_path(root, manifest_rel))
    materials = load_materials(root, manifest)
    narrative, _ = read_object(source_path(root, relative_path(root, args.narrative)))
    progress = narrative.pop("progress", None)
    require(set(narrative) == SECTIONS.keys() and
            all(isinstance(value, str) and value.strip() for value in narrative.values()),
            f"撰写内容须填写且只填写 {', '.join(SECTIONS)}")
    deliveries = {key: entry["sha256"] for key, entry in materials.items() if entry["role"] in {"source", "stage"}}
    receipts = []
    seen_receipts = set()
    selected = getattr(args, "primary_receipt", None)
    if len(args.receipt) > 1:
        require(selected, "多份回执须用 --primary-receipt 明确指定其中一份正式回执")
    choice = PureWindowsPath(relative_path(root, selected)) if selected is not None else None
    primary = None
    raw_receipts = set()
    for value in args.receipt:
        rel = relative_path(root, value)
        key = PureWindowsPath(rel)
        require(key not in seen_receipts, f"重复的回执：{rel}")
        seen_receipts.add(key)
        result = read_receipt(root, rel, sha, verifier, deliveries)
        raw = PureWindowsPath(result["report"])
        require(raw not in raw_receipts, f"重复登记同一原始回执：{rel}")
        raw_receipts.add(raw)
        if choice is None or choice == key:
            primary = result
        for source, receipt_sha in result["evidence"]:
            source_key = PureWindowsPath(source)
            existing = materials.get(source_key)
            require(existing is None or (existing["role"] == "evidence" and existing["sha256"] == receipt_sha),
                    f"回执与清单材料冲突：{source}")
            materials.setdefault(source_key, {"role": "evidence", "path": source.as_posix(), "sha256": receipt_sha,
                                              "name": evidence_name(receipt_sha, result)})
            if result.get("log_sha256") == receipt_sha:
                materials[source_key]["name"] = evidence_name(receipt_sha, result)
        receipts.append(result)
    require(choice is None or primary is not None, "--primary-receipt 必须对应本次 --receipt 输入路径")

    now = datetime.now(timezone(timedelta(hours=8)))
    attempt = f"{now:%Y-%m-%d}_{batch}_{now:%H%M%S}_{uuid4().hex[:12]}"
    output_rel = work_rel / "报告" / sha / attempt
    output = long_path(source_path(root, output_rel))
    for key in materials:
        require(not PureWindowsPath(output_rel).is_relative_to(key),
                f"报告目录会写入冻结交付或证据：{key}")
    fields = [
        ("原件", original["name"]), ("产品", original["product"]), ("原路径", original["original_path"]),
        ("原件 SHA-256", sha), ("容器成员位置", original["container_member"]),
        ("外层 SHA-256", original["container_sha256"]), ("作业标识", batch),
        ("逐件标识", row.get("item_id")), ("生成时间", now.isoformat(timespec="seconds")),
        ("派工表", dispatch_rel.as_posix()), ("交付清单", manifest_rel.as_posix()),
        ("交付清单 SHA-256", manifest_sha), ("固定验收器版本", verifier["version"]),
        ("验收器源码树 SHA-256", verifier["source_tree_sha256"]),
        ("正式回执", primary["report"] if primary else None),
    ]
    entries = list(materials.values())
    from aspen_batch_acceptance import Batch, ordinary_path
    from aspen_progress import baseline, check_change, comparison_progress, progress_fields, previous_evidence
    previous = baseline(dispatch, row, sha, ordinary_path(root))
    if previous:
        progress = progress_fields(comparison_progress(progress, primary, previous, narrative))
        progress["previous_report_sha256"] = previous["report_sha256"]
        if primary:
            pins = {item["sha256"] for item in entries if item["role"] == "evidence"}
            pins.difference_update(pin for receipt in receipts for _, pin in receipt["evidence"]
                                   if pin != receipt.get("log_sha256"))
            check_change(progress, previous, primary["delivery_sha256"], pins,
                         previous_evidence(Batch(ordinary_path(root)), previous, primary))
        fields.extend([("接续报告 SHA-256", previous["report_sha256"]), ("接续类别", progress["kind"]),
                       ("本次尝试", progress["attempt"]), ("实测结果", progress["result"]),
                       ("新增证据 SHA-256", progress.get("evidence_sha256")),
                       ("恢复条件", progress.get("recovery"))])
    report_name = f"{attempt}_逐件报告.md"
    evidence = [entry for entry in entries if entry["role"] == "evidence"]
    output.mkdir(parents=True)
    freeze_evidence(root, output_rel, entries, receipts)
    material_rel = output_rel / "归档材料.json"
    handoff = {
        "original_sha256": sha, "round": batch,
        "archive_materials": material_rel.as_posix(),
        "receipts": [Path(receipt["report"]).as_posix() for receipt in receipts],
        "run_receipts": {receipt["report"]: receipt["evidence"][0][0].as_posix()
                         for receipt in receipts if receipt["archive_sha256"]},
        "container_member": original["container_member"],
        "container_sha256": original["container_sha256"],
    }
    if primary:
        handoff.update(receipt=primary["report"], receipt_sha256=primary["sha256"],
                       receipt_status=primary["status"])
    if previous:
        handoff["progress"] = progress
    metadata = "\n\x60\x60\x60batch-acceptance\n" + json.dumps(handoff, ensure_ascii=False) + "\n\x60\x60\x60\n"
    files = {Path(report_name): render(f'{original["name"]} 逐件报告', fields, entries, receipts, narrative)
                                  + metadata.encode("utf-8")}
    for index, entry in enumerate(entries, 1):
        if entry["role"] in {"source", "stage"}:
            name = entry["name"]
            note_rel = Path("说明") / str(index) / f"{name}.md"
            matching = [receipt for receipt in receipts
                        if (receipt["archive_sha256"] or receipt["delivery_sha256"]) == entry["sha256"]]
            files[note_rel] = render(f"{name} 交付说明", fields, [entry, *evidence], matching, narrative)
            entry["note"] = {"path": (output_rel / note_rel).as_posix(), "sha256": digest(files[note_rel])}
    report = {"role": "report", "name": "逐件报告.md", "path": (output_rel / report_name).as_posix(),
              "sha256": digest(files[Path(report_name)])}
    files[Path("归档材料.json")] = json_bytes({"original_sha256": sha, "batch": attempt,
                                             "location": {k: original[k] for k in ("product", "original_path")},
                                             "materials": [*entries, report]})

    # 唯一目录和独占写入保留每次尝试。材料清单最后落盘，作为可交件的标记。
    for rel, content in files.items():
        path = output / rel
        path.parent.mkdir(parents=True, exist_ok=True)
        with path.open("xb") as stream:
            stream.write(content)
    return {"sha256": sha, "round": batch, "batch": attempt, "report": report["path"],
            "materials": material_rel.as_posix(),
            "primary_receipt": handoff.get("receipt"), "receipt_status": handoff.get("receipt_status"),
            **{k: primary[k] for k in ("comparison_status", "different_bytes", "first_difference",
                                       "difference_log", "log_sha256", "rebuilt_sha256", "error")
               if primary and k in primary},
            "receipts": [{"path": receipt["report"], "status": receipt["status"]} for receipt in receipts]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sha256", type=sha_arg)
    parser.add_argument("--dispatch", required=True)
    parser.add_argument("--manifest", required=True)
    parser.add_argument("--narrative", required=True)
    parser.add_argument("--receipt", action="append", default=[])
    parser.add_argument("--primary-receipt", help="多份回执时必填，使用对应的 --receipt 输入路径")
    args = parser.parse_args()
    try:
        emit(generate(ROOT, args))
    except (OSError, ValueError, KeyError, TypeError, AttributeError) as error:
        parser.exit(1, f"{parser.prog}: {error}\n")


if __name__ == "__main__":
    main()

"""按主控裁定复制 2A 逐件交付，核对归档指纹并输出 JSON。"""

import argparse
from contextlib import ExitStack
import csv
import io
import json
import os
from pathlib import Path, PureWindowsPath
import re
import shutil
import sys
import tempfile
import zipfile

from aspen_work_summary import check_original
from aspen_task_cleanup import SCRATCH, open_task
from aspen_batch_acceptance import ordinary_path, parse_json
from dsh_update_2a import STATUSES, fingerprint, read_candidates, read_license_fingerprints
from dsh_transfer_2b import (A, A_CSV, B, B_CSV, ROOT, digest, entry_type, file_digest,
                             json_bytes, ledger_directories, long_path, manifest, pending_transactions,
                             project_path, require)
from dsh_update_2a import check_owner, dispatch_scan, lock_2a_writer, matching_rows, owner_options


PASSED = "静态验收通过"
ROLES = {"source", "stage", "rebuilt", "report", "evidence"}
PROTECTED = tuple(map(Path, (
    B, "物性数据与公式资产", ".local/property-database",
    ".local/formula-extraction-20261116", ".local/extraction-archives-20261117",
    ".local/2a-to-2b", SCRATCH,
)))


def component(value):
    require(isinstance(value, str) and value not in ("", ".", "..")
            and not value.endswith((".", " ")) and not PureWindowsPath(value).is_reserved()
            and not re.search(r'[<>:"/\\|?*\x00-\x1f]', value), f"不安全的 Windows 文件名：{value!r}")
    return value


def relative_path(root, value):
    require(isinstance(value, str) and value.strip(), "材料路径必须是项目内的非空路径")
    path = Path(value)
    if path.is_absolute():
        require(long_path(path).is_relative_to(root), f"路径超出项目：{value}")
        path = long_path(path).relative_to(root)
    require(not PureWindowsPath(path).anchor and path.parts, f"无效项目路径：{value}")
    for part in path.parts:
        component(part)
    return path


def source_path(root, rel, target=None):
    for protected in PROTECTED:
        require(not (rel.is_relative_to(protected) or protected.is_relative_to(rel)),
                f"材料路径与受保护目录相交：{rel}")
    require((not rel.is_relative_to(A) and not Path(A).is_relative_to(rel)) or rel == target,
            f"正式 2A 目录只允许引用本次同一目标：{rel}")
    return project_path(root, rel)


def identify(root, sha, scope, original):
    ledgers = ledger_directories(root)
    for directory in ledgers:
        require(sha not in read_license_fingerprints(project_path(root, Path(directory) / B_CSV)),
                "原件已在 2B，停止 2A 归档")
    rows = read_candidates(project_path(root, Path(ledgers[-1]) / A_CSV))
    item = next((row for row in rows if row["sha256"] == sha), None)
    require(item is not None, "当前 2A 无此完整原件 SHA-256")
    locations = item["locations"]
    name = component(PureWindowsPath(item["name"]).name)
    require(all(PureWindowsPath(location["name"]).name.casefold() == name.casefold() for location in locations),
            "同指纹登记了不同原文件名，请核清归属")
    if scope is not None:
        require(isinstance(scope, dict) and set(scope) == {"product", "original_path"},
                "location 须给出 product 和 original_path")
        # 兼容历史裁定中相对项目根的安装路径。只在台账已登记的位置中匹配。
        path = scope["original_path"]
        require(isinstance(path, str) and path, "裁定中缺少安装位置")
        locations = [loc for loc in locations if loc["product"] == scope["product"]
                     and (loc["original_path"] == path or
                          (not loc["container_member"] and not Path(path).anchor and ".." not in Path(path).parts
                           and ordinary_path((root / loc["installed_path"]).resolve()) == ordinary_path(root / path)))]
        require(locations, "裁定中的产品和安装位置与 2A 不符")
    if any(location["container_member"] for location in locations):
        require(len(locations) == 1, "有多个可选位置且包含包内件，请用 location 指定唯一位置")
    location = next((loc for loc in locations if loc["installed_path"]
                     and (root / loc["installed_path"]).is_file()), locations[0])
    installed = location["installed_path"]
    verified = original or (installed if not location["container_member"] else None)
    if not location["container_member"] and verified:
        verified = str(root / verified)
    bound_location = location | {"installed_path": str(root / installed) if installed else None}
    identity = check_original(sha, bound_location, verified, file_digest)
    return name, {k: location[k] for k in ("product", "original_path", "installed_path")} | identity


def material_identity(path):
    entries = manifest(path)
    require(entries is not None, f"材料不存在：{path}")
    if entries["."] is not None:
        return entries, entries["."]
    files = {name: sha for name, sha in entries.items() if sha is not None}
    require(files, f"交付目录没有文件：{path}")
    # 与静态验收回执的 delivery_sha256 使用相同的目录指纹格式。
    tree = json.dumps(files, ensure_ascii=False, sort_keys=True, separators=(",", ":"))
    return entries, digest(tree.encode("utf-8"))


def archive_sections(folder, sha, batch, verdict):
    reports = folder / "报告" / sha
    sources = folder / "逆向成果" / sha
    return {"source": sources if verdict == PASSED else sources / "阶段成果",
            "stage": sources / "阶段成果", "rebuilt": folder / "回编产物" / sha,
            "report": reports, "evidence": reports / "证据" / batch}


def material_target(sections, role, batch, name, expected):
    section = sections[role]
    if role in {"source", "stage", "rebuilt"}:
        section /= f"sha256-{expected}"
    return section / (f"{batch}-{name}" if role == "report" else name)


def note_revision_target(sections, role, target, canonical_note):
    return sections["evidence"] / "同名说明" / role / target.parent.name / canonical_note.name


def prepare_decision(root, sha, checklist, status, changes, destination, reason=None):
    root = long_path(root)
    checklist_path = source_path(root, relative_path(root, checklist))
    raw = checklist_path.read_bytes()
    batch = parse_json(raw.decode("utf-8-sig"))
    require(isinstance(batch, dict) and batch.get("schema") == "aspen-batch-acceptance-v1"
            and isinstance(batch.get("items"), list), "无效的批次验收清单")
    matches = [item for item in batch["items"] if isinstance(item, dict) and item.get("original_sha256") == sha]
    require(len(matches) == 1, "批次清单须包含唯一的完整原件 SHA-256")
    item = matches[0]
    draft_path = source_path(root, relative_path(root, item.get("archive_materials")))
    draft_raw = draft_path.read_bytes()
    require(digest(draft_raw) == item.get("archive_materials_sha256"), "归档材料清单已变化")
    draft = parse_json(draft_raw.decode("utf-8-sig"))
    require(isinstance(draft, dict) and draft.get("original_sha256") == sha
            and isinstance(draft.get("materials"), list), "归档材料清单未绑定本件")
    materials = draft["materials"]
    positions = {}
    for index, entry in enumerate(materials):
        require(isinstance(entry, dict) and entry.get("role") in ROLES, "归档材料角色无效")
        rel = relative_path(root, entry.get("path"))
        key = PureWindowsPath(rel)
        require(key not in positions, f"归档材料重复：{rel}")
        positions[key] = index
        entry["path"] = rel.as_posix()

    seen = set()
    for change in changes:
        index, _, role = change.partition("=")
        require(index.isascii() and index.isdecimal() and role in {"source", "stage", "rebuilt"},
                "材料分类使用从 0 起的 INDEX=source|stage|rebuilt")
        index = int(index)
        require(index < len(materials) and index not in seen, f"材料编号越界或重复：{index}")
        entry = materials[index]
        require(entry["role"] in {"source", "stage", "rebuilt"}, "报告和证据的归档角色固定")
        entry["role"] = role
        if role == "rebuilt":
            entry.pop("note", None)
        seen.add(index)

    reports = [entry for entry in materials if entry["role"] == "report"]
    require(len(reports) == 1 and reports[0]["path"] == item.get("report")
            and reports[0]["sha256"] == item.get("report_sha256"), "逐件报告与批次清单不符")
    delivery_key = PureWindowsPath(relative_path(root, item.get("delivery")))
    delivery = materials[positions[delivery_key]] if delivery_key in positions else {}
    require(delivery.get("role") in {"source", "stage"}
            and delivery.get("sha256") == item.get("delivery_archive_sha256", item.get("delivery_sha256")),
            "冻结送验交付与批次清单不符")
    evidence = item.get("evidence_sha256")
    require(isinstance(evidence, dict) and evidence.get(item.get("receipt")) == item.get("receipt_sha256")
            and item.get("receipt") in evidence, "批次清单缺少绑定的验收回执")
    for path, expected in evidence.items():
        rel = relative_path(root, path)
        expected = fingerprint(expected, f"证据 {rel}")
        key = PureWindowsPath(rel)
        if key in positions:
            entry = materials[positions[key]]
            require(entry["role"] == "evidence" and entry["sha256"] == expected, f"证据冲突：{rel}")
        else:
            materials.append({"role": "evidence", "path": rel.as_posix(), "sha256": expected})
            positions[key] = len(materials) - 1

    output_rel = relative_path(root, destination)
    output = source_path(root, output_rel)
    require(not any(PureWindowsPath(output_rel).is_relative_to(path) for path in positions),
            "裁定文件不能写入冻结材料")
    decision = draft | {"status": status, "acceptance": {
        "batch": component(batch.get("batch")), "checklist_sha256": digest(raw),
        "receipt_sha256": item["receipt_sha256"],
    }}
    from aspen_progress import decision_reason
    if item.get("comparison_status") == "error":
        require(status == "待静态验收", "比较未完成，补齐材料并重新验收后才能裁定")
    reason = decision_reason(item.get("receipt_status"), status, reason)
    decision["acceptance"].update(receipt_status=item["receipt_status"], reason=reason)
    with output.open("xb") as stream:
        stream.write(json_bytes(decision))
    return {"status": "prepared", "decision": output_rel.as_posix(), "sha256": sha}


def plan_item(root, sha, decision_rel, original):
    decision_path = source_path(root, decision_rel)
    raw = decision_path.read_bytes()
    decision = parse_json(raw.decode("utf-8-sig"))
    require(isinstance(decision, dict) and set(decision) <= {
        "original_sha256", "status", "batch", "materials", "location", "acceptance"}, "无效的主控裁定 JSON")
    require(fingerprint(decision.get("original_sha256"), "主控裁定") == sha, "裁定原件指纹不符")
    verdict = decision.get("status")
    require(isinstance(verdict, str) and verdict in STATUSES, "裁定状态无效；许可件走转入 2B 脚本")
    batch = component(decision.get("batch"))
    acceptance = decision.get("acceptance")
    if acceptance is not None:
        require(isinstance(acceptance, dict) and set(acceptance) - {"receipt_status", "reason"} == {
            "batch", "checklist_sha256", "receipt_sha256"}, "裁定的验收清单引用无效")
        component(acceptance["batch"])
        for key in ("checklist_sha256", "receipt_sha256"):
            fingerprint(acceptance[key], key)
    name, identity = identify(root, sha, decision.get("location"), original)
    folder = Path(A) / name
    sections = archive_sections(folder, sha, batch, verdict)
    materials = decision.get("materials")
    require(isinstance(materials, list), "materials 必须为数组")
    operations = {}

    def add(spec, role, target=None):
        allowed = {"path", "sha256"} if target is not None else {"path", "sha256", "role", "name", "note"}
        require(isinstance(spec, dict) and set(spec) <= allowed, f"无效的 {role} 材料声明")
        rel = relative_path(root, spec.get("path"))
        archive_name = component(spec.get("name", rel.name))
        expected = fingerprint(spec.get("sha256"), f"材料 {rel}")
        if target is None:
            target = material_target(sections, role, batch, archive_name, expected)
        source = source_path(root, rel, target)
        entries, actual = material_identity(source)
        require(actual == expected, f"材料指纹不符：{rel}，预期 {expected}，实读 {actual}")
        if role in {"report", "decision", "note"}:
            require(entries["."] is not None, f"{role} 须是文件：{rel}")
        key = PureWindowsPath(target)
        if key in operations:
            first = operations[key]
            require(first["role"] == role and first["entries"] == entries,
                    f"本批材料在同一目标存在冲突：{target}")
        else:
            operations[key] = {"role": role, "source": rel.as_posix(), "path": target.as_posix(),
                               "sha256": actual, "entries": entries}
        return target

    for spec in materials:
        role = spec.get("role") if isinstance(spec, dict) else None
        require(isinstance(role, str) and role in ROLES, f"未知材料角色：{role!r}")
        target = add(spec, role)
        note = spec.get("note")
        require(note is None or role in {"source", "stage"}, "同名说明仅随源码或阶段交付")
        require(role != "source" or note is not None, "源码交付须附同名说明 note")
        if note is not None:
            canonical_note = target.with_name(f"{target.name}.md")
            previous_note = project_path(root, canonical_note)
            if entry_type(previous_note) == "file" and entry_type(project_path(root, target)) is not None:
                current_note_sha = file_digest(previous_note)
                if isinstance(note, dict) and fingerprint(note.get("sha256"), "本次同名说明") != current_note_sha:
                    add({"path": canonical_note.as_posix(), "sha256": current_note_sha}, "note", canonical_note)
                    note_revision = note_revision_target(sections, role, target, canonical_note)
                    add(note, "note", note_revision)
                    continue
            add(note, "note", canonical_note)

    require(sum(entry["role"] == "report" for entry in operations.values()) == 1, "每次归档须有一份逐件报告")
    require(verdict != PASSED or any(entry["role"] == "source" for entry in operations.values()),
            "通过裁定须列出正式源码交付")
    if acceptance is not None:
        from aspen_progress import decision_reason
        proof = next((entry for entry in operations.values() if entry["role"] == "evidence"
                      and entry["sha256"] == acceptance["receipt_sha256"]), None)
        require(proof is not None, "归档计划缺少批次验收回执")
        actual = parse_json(source_path(root, relative_path(root, proof["source"])).read_text(encoding="utf-8-sig"))
        require(isinstance(actual, dict) and actual.get("status") == acceptance.get("receipt_status", actual.get("status")),
                "裁定登记状态与实读回执不符")
        decision_reason(actual.get("status"), verdict, acceptance.get("reason"))
    add({"path": decision_rel.as_posix(), "sha256": digest(raw)}, "decision",
        sections["report"] / f"{batch}-主控归档裁定.json")
    require(not any(parent in operations for path in operations for parent in path.parents),
            "本批材料的目标路径相互包含")
    return {"sha256": sha, "decision": verdict, "batch": batch, "original_identity": identity,
            "folder": folder.as_posix(), "operations": list(operations.values())}


def check_targets(root, operations):
    missing = []
    for operation in operations:
        target = project_path(root, operation["path"])
        for parent in target.parents:
            if parent == root:
                break
            require(entry_type(parent) in (None, "directory"), f"归档上级路径被文件占用：{parent}")
        existing = manifest(target)
        if existing is None:
            missing.append(operation)
        else:
            require(existing == operation["entries"], f"已有归档与本次材料冲突：{operation['path']}")
    return missing


def publish(root, operations, missing):
    if not missing:
        return
    # Windows rename 在同卷原子发布文件或目录，且目标存在时失败。
    require(os.name == "nt", "正式写入须在 Windows 项目机执行")
    workspace = project_path(root, ".local")
    workspace.mkdir(exist_ok=True)
    temp = Path(tempfile.mkdtemp(dir=workspace, prefix="archive-item-"))
    try:
        staged = []
        for index, operation in enumerate(missing):
            target = project_path(root, operation["path"])
            source = source_path(root, Path(operation["source"]), Path(operation["path"]))
            slot = temp / str(index)
            for relative, sha in operation["entries"].items():
                destination = slot / relative
                if sha is None:
                    destination.mkdir()
                else:
                    shutil.copyfile(source / relative, destination)
            require(manifest(slot) == operation["entries"], f"复制后校验失败：{operation['path']}")
            require(manifest(source) == operation["entries"], f"交付在复制期间变化：{operation['source']}")
            staged.append((slot, target))
        require(check_targets(root, operations) == missing, "准备期间目标目录发生变化，请重跑预检")
        for slot, target in staged:
            project_path(root, target.relative_to(root))
            target.parent.mkdir(parents=True, exist_ok=True)
            slot.rename(target)
        require(not check_targets(root, operations), "归档后缺少材料，请用原计划重跑")
        require(entry_type(temp) == "directory", f"归档暂存目录发生变化：{temp}")
        temp.rmdir()  # All staged entries moved successfully. Never remove a tree here.
    except (OSError, ValueError) as error:
        raise ValueError(f"{error}；归档失败，保留暂存位置：{temp}") from error


def archive_owner(root, args, sha):
    # 正式归档在台账锁内核对。换班与回写也取得同一把锁。
    holder = dispatch_scan(root=ordinary_path(root))[0].get(sha, {})
    check_owner(holder, args)
    if "dsh_owner" in holder and holder["state"] != "received":
        raise ValueError("多主控归档须先由所属主控正式收件")
    return holder


def run(root, args, sha):
    root = long_path(root)
    with ExitStack() as stack:
        if not args.dry_run:
            for directory in ledger_directories(root):
                path = project_path(root, Path(directory) / f".{A_CSV}.dsh-write.lock")
                lock_2a_writer(stack.enter_context(path.open("a+b")), label=directory)
        holder = archive_owner(root, args, sha)
        require(not pending_transactions(root), "存在未完成的 2B 转入事务，请先恢复")
        plan = plan_item(root, sha, relative_path(root, args.decision), args.original)
        if "dsh_owner" in holder:
            reports = [op["sha256"] for op in plan["operations"] if op["role"] == "report"]
            require(reports == [holder.get("latest_report_sha256")], "归档报告与本次多主控收件不符")
        cleanup = getattr(args, "cleanup_task", None)
        if cleanup:
            task = stack.enter_context(open_task(root, cleanup, sha))
            cleanup_plan, streams = stack.enter_context(task.plan("archive", apply=not args.dry_run))
            plan["cleanup_plan_sha256"] = cleanup_plan["plan_sha256"]
        token = digest(json_bytes(plan))
        operations = plan.pop("operations")
        if getattr(args, "receipt_output", None):
            output = PureWindowsPath(relative_path(root, args.receipt_output))
            require(not any(output.is_relative_to(PureWindowsPath(operation["source"])) for operation in operations),
                    "回执文件不能写入冻结材料")
        missing = check_targets(root, operations)
        summary = plan | {"plan_sha256": token,
                          "materials": [{k: operation[k] for k in ("role", "path", "sha256")}
                                        for operation in operations]}
        if args.dry_run:
            if cleanup:
                summary["cleanup"] = cleanup_plan | {"status": "planned"}
            return summary | {"status": "planned", "verification": "not_run",
                              "to_copy": len(missing), "reused": len(operations) - len(missing)}
        require(token == fingerprint(args.apply, "--apply"), "归档计划已变化，请重跑预检")
        publish(root, operations, missing)
        if cleanup:
            summary["cleanup"] = task.apply(cleanup_plan, streams)
        return summary | {"status": "archived", "verification": "passed",
                          "copied": len(missing), "reused": len(operations) - len(missing)}


def archived_materials(root, decision, folder, sha, decision_sha, observed):
    batch = decision["batch"]
    sections = archive_sections(folder, sha, batch, decision["status"])
    result = {}

    def record(role, rel, expected):
        key = PureWindowsPath(rel)
        item = {"role": role, "path": rel.as_posix(), "sha256": expected}
        require(key not in result or result[key] == item, f"正式裁定的材料目标冲突：{rel}")
        result[key] = item

    materials = decision.get("materials")
    require(isinstance(materials, list), "正式裁定缺少材料列表")
    for item in materials:
        require(isinstance(item, dict) and item.get("role") in ROLES, "正式裁定含未知材料角色")
        role = item["role"]
        name = component(item.get("name", relative_path(root, item.get("path")).name))
        expected = fingerprint(item.get("sha256"), "正式裁定材料")
        rel = material_target(sections, role, batch, name, expected)
        record(role, rel, expected)
        note = item.get("note")
        if note is not None:
            require(role in {"source", "stage"} and isinstance(note, dict), "正式裁定的同名说明无效")
            canonical = rel.with_name(f"{rel.name}.md")
            note_sha = fingerprint(note.get("sha256"), "本次同名说明")
            prior = project_path(root, canonical)
            require(entry_type(prior) == "file", f"归档缺少同名说明：{canonical}")
            prior_sha = file_digest(prior)
            record("note", canonical, prior_sha)
            if prior_sha != note_sha:
                revision = note_revision_target(sections, role, rel, canonical)
                legacy = sections["evidence"] / "同名说明" / rel.parent.name / canonical.name
                if PureWindowsPath(revision) not in observed and PureWindowsPath(legacy) in observed:
                    revision = legacy
                record("note", revision, note_sha)
    record("decision", sections["report"] / f"{batch}-主控归档裁定.json", decision_sha)
    return result


def read_archive_receipt(root, reference):
    root = long_path(root)
    path = source_path(root, relative_path(root, reference))
    receipt = parse_json(path.read_text(encoding="utf-8-sig"))
    require(isinstance(receipt, dict) and receipt.get("status") == "archived"
            and receipt.get("verification") == "passed", "须使用归档执行并回读成功的 JSON")
    sha = fingerprint(receipt.get("sha256"), "归档回执原件")
    batch = component(receipt.get("batch"))
    folder = relative_path(root, receipt.get("folder"))
    require(len(folder.parts) == 2 and folder.parts[0] == A, "归档回执的原件目录无效")
    materials = receipt.get("materials")
    require(isinstance(materials, list), "归档回执缺少正式材料")
    decision_rel = folder / "报告" / sha / f"{batch}-主控归档裁定.json"
    decision_path = project_path(root, decision_rel)
    require(entry_type(decision_path) == "file", f"归档缺少正式裁定：{decision_rel}")
    raw = decision_path.read_bytes()
    decision = parse_json(raw.decode("utf-8-sig"))
    require(isinstance(decision, dict) and decision.get("original_sha256") == sha
            and decision.get("batch") == batch and decision.get("status") == receipt.get("decision")
            and receipt.get("decision") in STATUSES, "归档回执与正式裁定不符")
    by_role = {}
    observed = {}
    for item in materials:
        require(isinstance(item, dict) and item.get("role") in ROLES | {"note", "decision"},
                "归档回执含未知材料角色")
        role = item["role"]
        rel = relative_path(root, item.get("path"))
        key = PureWindowsPath(rel)
        require(key not in observed, f"归档回执含重复材料路径：{rel}")
        observed[key] = item
        by_role.setdefault(role, []).append(item)
    expected = archived_materials(root, decision, folder, sha, digest(raw), observed)
    require(observed == expected, "归档回执的材料路径或指纹与正式裁定不符")
    require(len(by_role.get("report", [])) == 1, "归档回执须有唯一的 report")
    item = by_role["report"][0]
    path = project_path(root, item["path"])
    require(entry_type(path) == "file" and file_digest(path) == item["sha256"],
            f"正式归档已变化：{item['path']}")
    return receipt, item["path"]


def publication_files(root, scope):
    """Resolve reviewed archive material numbers to the exact files to publish."""
    root = long_path(root)
    require(isinstance(scope, dict) and set(scope) <= {"archives", "ledger"}
            and isinstance(scope.get("archives"), list) and scope["archives"]
            and type(scope.get("ledger", False)) is bool, "发布范围须列归档回执和明确选中的材料")
    ledgers = ledger_directories(root)
    ledger_rel = Path(ledgers[0]) / A_CSV
    ledger = project_path(root, ledger_rel).read_bytes()
    licensed = set()
    for directory in ledgers:
        licensed.update(read_license_fingerprints(project_path(root, Path(directory) / B_CSV)))
    files = {}
    originals = set()

    def add(rel, sha):
        key = PureWindowsPath(rel)
        require(not {part.casefold() for part in rel.parts} & {".local", ".git"},
                f"发布路径含本地保留目录：{rel}")
        path = project_path(root, rel)
        require(entry_type(path) == "file" and path.stat().st_size < 100 * 1024 * 1024,
                f"发布文件缺失或达到 GitHub 的大小上限：{rel}")
        ref = rel.as_posix()
        current = {"source": ref, "path": ref, "sha256": sha}
        require(key not in files or files[key] == current, f"发布范围内有冲突路径：{rel}")
        files[key] = current

    for selection in scope["archives"]:
        require(isinstance(selection, dict) and set(selection) == {"receipt", "materials"}
                and isinstance(selection["materials"], list) and selection["materials"], "归档发布范围无效")
        archive, report = read_archive_receipt(root, selection["receipt"])
        original = archive["sha256"]
        require(original not in originals and original not in licensed, "发布范围含重复原件或 2B 原件")
        originals.add(original)
        require(archive["decision"] == PASSED, "批次发布只接受通过裁定")
        rows = list(matching_rows(io.StringIO(ledger.decode("utf-8-sig"), newline=""), original))
        require(rows and all(row["状态"] == PASSED and row["文件夹"] == archive["folder"]
                             and row["状态来源"] == f"DSH 主控裁定·{report}" for _, _, row in rows),
                f"2A 尚未回写本次归档裁定：{original}")
        seen = set()
        for choice in selection["materials"]:
            subset = None
            if isinstance(choice, dict):
                require(set(choice) == {"index", "files"} and isinstance(choice["files"], list)
                        and choice["files"], "目录发布范围须列明非空 files 数组")
                subset = choice["files"]
                choice = choice["index"]
            require(type(choice) is int and 0 <= choice < len(archive["materials"]) and choice not in seen,
                    f"发布材料编号重复或越界：{choice!r}")
            seen.add(choice)
            item = archive["materials"][choice]
            rel = relative_path(root, item["path"])
            entries, actual = material_identity(project_path(root, rel))
            require(actual == item["sha256"], f"归档材料指纹已变化：{rel}")
            if entries["."] is not None:
                require(subset is None, f"单文件材料不能指定 files：{rel}")
                add(rel, actual)
            else:
                safe_files = {name: sha for name, sha in entries.items() if sha is not None}
                for name in safe_files if subset is None else subset:
                    require(isinstance(name, str) and name in safe_files, f"所选文件不在归档目录中：{name!r}")
                    add(rel / name, safe_files[name])
    if scope.get("ledger"):
        add(ledger_rel, digest(ledger))
    return sorted(files.values(), key=lambda entry: entry["path"])


def emit(result):
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, separators=(",", ":")) + "\n").encode("utf-8"))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT, help="项目根，隔离试跑可指定副本")
    owner_options(parser)
    parser.add_argument("--sha256", required=True, help="原件完整 SHA-256")
    parser.add_argument("--decision", required=True, help="项目内的主控裁定 JSON")
    parser.add_argument("--original", type=Path, help="备份原件或按登记位置提取的容器成员")
    parser.add_argument("--cleanup-task", help="归档回读成功后清理该任务登记的 archive 文件")
    parser.add_argument("--checklist", help="生成裁定时引用批次验收清单")
    parser.add_argument("--reason", help="与正式回执结论不一致时说明独立证据和依据")
    parser.add_argument("--status", choices=sorted(STATUSES), help="主控确认的 2A 裁定")
    parser.add_argument("--classify", action="append", default=[], metavar="INDEX=ROLE",
                        help="按归档材料清单的序号调整分类，可重复")
    parser.add_argument("--receipt-output", help="保存执行回读 JSON，便于回写和发布")
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--prepare", action="store_true", help="从批次清单生成裁定 JSON")
    mode.add_argument("--dry-run", action="store_true", help="预检归属、材料和目标冲突")
    mode.add_argument("--apply", metavar="PLAN_SHA256", help="执行指定预检计划并回读归档")
    args = parser.parse_args()
    try:
        sha = fingerprint(args.sha256, "--sha256")
        root = args.root.absolute() if args.cleanup_task else args.root.resolve(strict=True)
        if args.prepare:
            archive_owner(root, args, sha)
            require(args.checklist and args.status and not (args.original or args.cleanup_task or args.receipt_output),
                    "--prepare 须提供 --checklist 和 --status")
            emit(prepare_decision(root, sha, args.checklist, args.status, args.classify, args.decision, args.reason))
            return 0
        require(not (args.checklist or args.status or args.classify or args.reason is not None), "裁定生成参数仅用于 --prepare")
        require(not args.receipt_output or args.apply, "--receipt-output 仅用于正式归档")
        receipt_path = None
        if args.receipt_output:
            receipt_path = source_path(root, relative_path(root, args.receipt_output))
            require(not receipt_path.exists() and receipt_path.parent.is_dir(), "回执输出须为现有目录下的新文件")
        result = run(root, args, sha)
        if receipt_path:
            with receipt_path.open("xb") as stream:
                stream.write(json_bytes(result))
        emit(result)
        return int(result.get("cleanup", {}).get("status") == "failed")
    except (OSError, ValueError, csv.Error, zipfile.BadZipFile) as error:
        emit({"status": "error", "verification": "failed", "error": str(error)})
        return 1


if __name__ == "__main__":
    sys.exit(main())

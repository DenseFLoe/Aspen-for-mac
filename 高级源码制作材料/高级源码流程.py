"""高级源码的开工准备、任务卡、逐件报告、批次送验与结案。"""

import argparse
from types import SimpleNamespace
from collections import Counter
from contextlib import contextmanager, ExitStack
import csv
import io
from pathlib import Path, PureWindowsPath
import re
import sys
import zipfile


from 高级源码归档 import ROOT, locations, verifier_report
import 高级源码分流 as routes
import aspen_prepare_round
import aspen_prepare_round_2b
import dsh_update_2a as picker
from aspen_batch_acceptance import ordinary_path, parse_json
from aspen_work_summary import check_original
from dsh_archive_item import component, material_identity, relative_path, source_path
from dsh_transfer_2b import digest, entry_type, file_digest, json_bytes, long_path, project_path, require
from 高级源码范围 import archive_area, check_line, check_membership, line_option, picker_2b, round_line, round_path


SETTINGS = "high_level_workflow"
RULES = "高级源码制作材料/第四阶段验收标准.md"
CRITERIA = "高级源码制作材料/高级源码包最终验收标准.md"
VERIFIER = "高级源码制作材料/asm_text_compare.py"
SCHEMA = "high-level-source/v1"


def read_json(path):
    value = parse_json(path.read_text(encoding="utf-8-sig"))
    require(isinstance(value, dict), f"需要 JSON 对象：{path.name}")
    return value


def save_new(root, reference, data):
    path = source_path(root, reference)
    raw = json_bytes(data)
    original = path.read_bytes() if entry_type(path) == "file" else None
    require(original is None or original == raw, f"内容已冻结，请改用新路径：{reference}")
    if original is None:
        path.parent.mkdir(parents=True, exist_ok=True)
        picker.replace_2a_file(path, None, raw, label="高级源码工作记录")
    return reference.as_posix()


@contextmanager
def dispatch_locks(root, dispatch):
    with ExitStack() as locks:
        lock_ref = picker_2b.PICK_LOCK if dispatch.is_relative_to(root / picker_2b.WORK) else ".local/.dispatch-pick.lock"
        global_lock = project_path(root, lock_ref)
        global_lock.parent.mkdir(parents=True, exist_ok=True)
        for path, label in ((global_lock, "跨执行端选件"),
                            (dispatch.with_name(f".{dispatch.name}.pick.lock"), "派工表")):
            picker.lock_2a_writer(locks.enter_context(path.open("a+b")), label=label)
        yield


def dispatch_reference(root, dispatch):
    return dispatch.relative_to(root).as_posix()


def prepare(root, dispatch, *, line="2A"):
    require(dispatch != long_path(picker.dispatch_path()), "请为高级源码使用单独派工表")
    if dispatch.exists():
        table = picker.load_dispatch(dispatch)
        check_line(table, line)
        require(table.get("selection") == picker.HIGH_LEVEL_SELECTION
                or not (table["items"] or table.get("released_items")), "派工表已有其他工作线的任务")
    # 共用原来的派工准备和写锁，比较器另行固定。
    path = round_path(dispatch_reference(root, dispatch), line)
    if line == "2B":
        aspen_prepare_round_2b.prepare(path, None, high_level=True)
    else:
        aspen_prepare_round.prepare(path, None)
    with dispatch_locks(root, dispatch):
        original = dispatch.read_bytes()
        table = picker.load_dispatch(dispatch, original)
        check_line(table, line)
        picker.require_open_dispatch(dispatch, table)
        require(table.get("selection") == picker.HIGH_LEVEL_SELECTION
                or not (table["items"] or table.get("released_items")), "派工表已有其他工作线的任务")
        if SETTINGS not in table:
            raw = project_path(root, VERIFIER).read_bytes()
            key = digest(raw)
            pin = Path(".local/high-level-verifier") / key / Path(VERIFIER).name
            target = project_path(root, pin)
            if entry_type(target) is None:
                target.parent.mkdir(parents=True, exist_ok=True)
                picker.replace_2a_file(target, None, raw, label="双汇编比对器快照")
            table[SETTINGS] = {"schema": SCHEMA, "verifier": {"path": pin.as_posix(), "sha256": key},
                               "routing": source_file(root, "高级源码制作材料/高级源码分流.py"),
                               "rules": source_file(root, RULES), "criteria": source_file(root, CRITERIA)}
        settings = check_settings(root, table)
        table["selection"] = picker.HIGH_LEVEL_SELECTION
        updated = json_bytes(table)
        if updated != original:
            picker.replace_2a_file(dispatch, original, updated, label="派工表")
    return {"dispatch": dispatch_reference(root, dispatch), "line": line, **settings}


def check_settings(root, table):
    settings = table.get(SETTINGS)
    require(isinstance(settings, dict) and settings.get("schema") == SCHEMA, "请先运行高级源码流程 prepare")
    for key in ("verifier", "rules", *(name for name in ("routing", "criteria") if name in settings)):
        item = settings[key]
        require(file_digest(project_path(root, relative_path(root, item["path"]))) == item["sha256"],
                f"本轮固定的 {key} 文件发生变化，请核对并另开轮次")
    return settings


def read_round(dispatch):
    table = picker.load_dispatch(dispatch)
    require(table.get("selection") == picker.HIGH_LEVEL_SELECTION, "请指定高级源码派工表")
    return table


def active_entry(table, sha):
    entries = [row for row in table["items"] if row["sha256"].strip().lower() == sha and picker.holds_reservation(table, row)]
    require(len(entries) == 1, "原派工表缺少本件唯一的有效占位")
    return entries[0]


def work_record(root, table, row):
    work = relative_path(root, row["workdir"])
    past = sum(item["sha256"].strip().lower() == row["sha256"].strip().lower() for item in table.get("released_items", []))
    attempt = f"{past + 1:03d}-{digest((row.get('registered_at') or '').encode())[:10]}"
    if row.get("deep_attempt"):
        attempt += "-deep-" + str(row["deep_attempt"])
    return work / "高级源码记录" / attempt


def source_file(root, value):
    ref = relative_path(root, value)
    path = source_path(root, ref)
    require(entry_type(path) == "file", f"材料须为项目内文件：{ref}")
    return {"path": ref.as_posix(), "sha256": file_digest(path)}


def material(root, value):
    ref = relative_path(root, value)
    return {"path": ref.as_posix(), "sha256": material_identity(source_path(root, ref))[1]}


def verify_material(root, item, *, package=False):
    path = project_path(root, relative_path(root, item["path"]))
    actual = material_identity(path)[1] if package else file_digest(path)
    require(actual == item["sha256"], f"材料指纹已变化：{item['path']}")
    return path


def legacy_package_matches(path, sha):
    record = path.with_name("源码包核验记录.json")
    if entry_type(record) == "file":
        data = read_json(record)
        name = PureWindowsPath(data.get("package") or data.get("archive_name") or "").name
        if name.casefold() == path.name.casefold():
            return data.get("original_sha256") == sha and data.get("sha") == file_digest(path)
    return False


def resolve_baseline(root, sha, name, *, selected=None, line="2A"):
    folder = archive_area(line) / component(name) / "逆向成果"
    base = project_path(root, folder)
    require(entry_type(base) in (None, "directory"), f"本件标准包目录异常：{folder}")
    scoped = project_path(root, folder / sha)
    packages = {}
    if entry_type(scoped) == "directory":
        for child in sorted(scoped.iterdir()):
            match = re.fullmatch(r"sha256-([0-9a-f]{64})", child.name, flags=re.IGNORECASE)
            if match and entry_type(child) == "directory":
                for package in sorted(child.iterdir()):
                    kind = entry_type(package)
                    if kind == "directory" or (kind == "file" and package.suffix.lower() == ".zip"):
                        packages[package.relative_to(root)] = match[1].lower()
            elif child.suffix.lower() == ".zip" and entry_type(child) == "file":
                packages[child.relative_to(root)] = None
    for path in sorted(base.glob("*.zip")):
        if entry_type(path) == "file" and legacy_package_matches(path, sha):
            packages[path.relative_to(root)] = file_digest(path)
    # 同一原件可能同时有旧包和按交付指纹归档的新版。仅复用可绑定到原件的归档。
    approved = set()
    reports = project_path(root, folder.parent / "报告" / sha)
    for decision in reports.glob("*-主控归档裁定.json"):
        record = read_json(decision)
        if record.get("original_sha256") == sha and record.get("status") == picker.STATIC_PASSED:
            for item in record.get("materials", []):
                if item.get("role") != "source":
                    continue
                # 与 2A 归档时的命名一致。旧工作目录可已移走，只取路径末段。
                package_name = item["name"] if "name" in item else relative_path(root, item.get("path")).name
                approved.add((component(package_name), picker.fingerprint(item.get("sha256"), "归档源码包")))
    if line == "2B" and not approved:
        return []
    for path, expected in list(packages.items()):
        full = project_path(root, path)
        if not approved and (entry_type(full) != "file" or not legacy_package_matches(full, sha)):
            del packages[path]
            continue
        if expected is None:
            expected = file_digest(full)
            packages[path] = expected
        if approved and (path.name, expected) not in approved:
            del packages[path]
    if not packages:
        return []
    paths = [relative_path(root, value) for value in selected] if selected else list(packages)
    if selected and (any(path not in packages for path in paths)
                     or len({packages[path] for path in paths}) != len(paths)):
        raise ArchiveChoice("--baseline 只能选择本件已核验的本线归档包，不能指定制作素材或重复选包")
    if not selected and len(paths) > 1:
        raise archive_choices(root, packages)
    result = []
    for path in paths:
        actual = material_identity(project_path(root, path))[1]
        require(packages[path] in (None, actual), f"标准汇编包与目录指纹不符：{path}")
        result.append({"path": path.as_posix(), "sha256": actual})
    return result


def archive_choices(root, packages):
    """逐包检查候选项。同指纹的副本合并展示，保留全部可指定的路径。"""
    candidates, rejected = {}, []
    for path, expected in packages.items():
        item = {"path": path.as_posix(), "sha256": expected}
        try:
            routes.inventory(root, [item])
        except (OSError, ValueError, KeyError, TypeError, zipfile.BadZipFile) as error:
            rejected.append({**item, "reason": str(error)})
            continue
        if expected in candidates:
            candidates[expected].setdefault("copies", []).append(item["path"])
        else:
            candidates[expected] = item
    require(candidates, "没有可用归档候选：" + "、".join(i["reason"] for i in rejected))
    return ArchiveChoice("本件有多个归档候选，请主控核实并用 --baseline 指定：" +
                         "、".join(i["path"] for i in candidates.values()),
                         list(candidates.values()), rejected)


def card_original(root, row, args):
    sha = row["sha256"].strip().lower()
    name = component(PureWindowsPath(row["name"]).name)
    candidates = row["locations"]
    require(all(PureWindowsPath(location["name"]).name.casefold() == name.casefold() for location in candidates),
            "同一原件指纹登记了不同文件名，请先核清归属")
    require(bool(args.product) == bool(args.original_path), "请同时给出产品和原路径")
    if args.product:
        candidates = [location for location in candidates if location["product"] == args.product
                      and location["original_path"] == args.original_path]
    require(candidates, "派工记录缺少匹配的原件位置")
    if any(location["container_member"] for location in candidates):
        require(len(candidates) == 1, "包内件有多个位置，请用 --product 和 --original-path 指定")
    location = next((item for item in candidates if item["installed_path"] and (root / item["installed_path"]).is_file()),
                    candidates[0])
    installed = str(root / location["installed_path"]) if location["installed_path"] else None
    original = str(root / args.original) if args.original else (None if location["container_member"] else installed)
    identity = check_original(sha, {**location, "installed_path": installed}, original, file_digest)
    return name, {**identity, **{key: location[key] for key in ("product", "original_path", "installed_path")}}


def history_for(root, sha, line="2A"):
    ordinary_root = ordinary_path(root)
    history = []
    active_line = picker if line == "2A" else picker_2b
    for ref in active_line.dispatch_table_paths(root=ordinary_root):
        table = read_json(ref)
        if table.get("selection") != picker.HIGH_LEVEL_SELECTION or round_line(table) != line:
            continue
        for item in table.get("released_items", []):
            if item["sha256"].strip().lower() == sha:
                ruling = item.get("high_level_writeback") or {}
                history.append({"round": table.get("round"), "dispatch": ref.relative_to(ordinary_root).as_posix(),
                                "threadId": item.get("threadId"), "hostId": item.get("hostId"),
                                "status": ruling.get("status"), "report": picker.item_report(item),
                                "gap": item.get("gap"), "closed_at": item.get("closed_at")})
    return sorted(history, key=lambda item: item["closed_at"] or "")


class ArchiveChoice(ValueError):
    """保留占位，等待主控正确指定归档包。"""

    def __init__(self, message, candidates=None, rejected=None):
        super().__init__(message)
        self.candidates = candidates or []
        self.rejected = rejected or []


class ArchiveUnavailable(ValueError):
    """缺少合格的本线归档基准，禁止继续制作。"""


def archived_baseline(root, row, name, selected, *, line="2A"):
    require(row["status"] == picker.STATIC_PASSED and row.get("formal_status") == "是",
            "仅处理静态验收和形式验收均通过的原件")
    try:
        packages = resolve_baseline(root, row["sha256"], name, selected=selected, line=line)
        require(packages, f"没有能绑定本件和交付指纹的合格 {line} 归档汇编包")
        return packages, routes.inventory(root, packages)
    except ArchiveChoice:
        raise
    except (OSError, ValueError, KeyError, TypeError, zipfile.BadZipFile) as error:
        raise ArchiveUnavailable(str(error)) from error


def plan_route(root, row, name, identity, args, *, line="2A"):
    # 深入分析可以更换制作方法，不能借换卡改选另一套标准答案。
    previous = next((item["previous_card"] for item in reversed(row.get("high_level_rework", []))
                     if item.get("previous_card")), None)
    selected = args.baseline
    if previous:
        prior = read_json(verify_material(root, previous))
        require(prior["sha256"] == row["sha256"] and prior["routing"]["source"] == "archive",
                "返修前任务卡未绑定本件归档标准答案")
        fixed = [item["path"] for item in prior["baseline"]]
        require(not selected or [relative_path(root, p).as_posix() for p in selected] == fixed,
                "返修不得更换标准答案")
        selected = fixed
    packages, texts = archived_baseline(root, row, name, selected, line=line)
    if previous:
        require(packages == prior["baseline"] and texts == prior["routing"]["texts"],
                "原任务卡的归档标准答案已变化，停止本件并报主控")
    require(not identity.get("container_member") or identity["member_read_from_container"],
            "无法核实外层成员位置，停止本件并报主控")
    kind, details, _ = routes.classify(routes.read_original(root, identity, args.original))
    # 原件格式决定制作方式，归档包的实际表示决定正式比对内容。
    route = "deep" if row.get("deep_attempt") or args.deep else kind
    return packages, {"route": route, "instruction_kind": kind, "source": "archive", "format": details, "texts": texts,
                      "material_roles": {**routes.MATERIAL_ROLES, "standard_answer":
                                         routes.MATERIAL_ROLES["standard_answer"].replace("2A 归档包", f"{line} 归档包")},
                      "instructions": routes.DIRECTIONS[route]}


def validate_frozen(root, table, row, frozen, ref):
    sha = row["sha256"]
    line = round_line(table)
    check_membership(root, sha, line)
    require(frozen.get("line", "2A") == line, "任务卡工作线与原派工表不符")
    require(row.get("high_level_status") == picker.HIGH_LEVEL_UNPASSED, "高级源码状态异常")
    require(row.get("high_level_card") == source_file(root, ref.as_posix()), "任务卡指纹与派工登记不同")
    require((frozen.get("routing") or {}).get("source") == "archive" and frozen["baseline"],
            "仅接受本线归档汇编包，停止本件并报主控")
    identity = frozen["original_identity"]
    name, current = card_original(root, row, SimpleNamespace(product=identity["product"],
                                 original_path=identity["original_path"], original=frozen["original"]))
    require(name == frozen["name"] and current == identity, "原件、外层或成员位置发生变化")
    selected = [package["path"] for package in frozen["baseline"]]
    packages, texts = archived_baseline(root, row, name, selected, line=line)
    require(packages == frozen["baseline"] and texts == frozen["routing"]["texts"],
            "归档包或汇编成员清单有变，停止本件并报主控")


def skip_unassigned(root, dispatch, row, reason):
    """只释放首次领卡失败且尚未派出的占位，留下主控可查的跳过原因。"""
    if any(row.get(key) for key in ("threadId", "hostId", "dispatch_outcome", "high_level_card",
                                    "high_level_rework", "high_level_review")):
        return False
    with dispatch_locks(root, dispatch):
        before = dispatch.read_bytes()
        table = read_round(dispatch)
        if row not in table["items"]:
            return False
        table["items"].remove(row)
        table.setdefault("released_items", []).append(dict(row, dispatch_outcome="preparation-only",
                                                          archive_blocker=reason, closed_at=picker.iso_now()))
        updated = json_bytes(table)
        picker.replace_2a_file(dispatch, before, updated, label="派工表")
        require(dispatch.read_bytes() == updated, "跳过本件后派工表回读不符，请主控核对")
    return True


def card(root, dispatch, args):
    sha = picker.fingerprint(args.sha256, "原件")
    table = read_round(dispatch)
    line = round_line(table)
    row = active_entry(table, sha)
    base = work_record(root, table, row)
    ref = base / "任务卡.json"
    try:
        settings = check_settings(root, table)
        check_membership(root, sha, line)
        require(row.get("high_level_status") == picker.HIGH_LEVEL_UNPASSED, "仅处理高级源码未通过件")
        card_path = project_path(root, ref)
        if entry_type(card_path) == "file":
            frozen, _ = load_card(root, dispatch, table, row)
            if args.baseline:
                expected = frozen["baseline"]
                require([relative_path(root, value).as_posix() for value in args.baseline]
                        == [item["path"] for item in expected], "本轮任务卡已固定基准包")
            require(not args.deep or frozen["routing"]["route"] == "deep", "已领卡，转深入分析请用 rework --deep")
            if args.product or args.original_path or args.original:
                _, current = card_original(root, row, args)
                require(current == frozen["original_identity"], "已固定的原件位置不符")
        else:
            require(not row.get("high_level_card"), "已登记的冻结任务卡缺失")
            require("routing" in settings, "旧轮次仅保留原任务卡，新件请另开分流轮次")
            name, identity = card_original(root, row, args)
            reports, packages = locations(root, sha, name, line=line)
            baseline, routing = plan_route(root, row, name, identity, args, line=line)
            frozen = {"schema": SCHEMA, "sha256": sha, "dispatch": dispatch_reference(root, dispatch),
                      "line": line, "round": table.get("round"), "attempt": base.name, "name": name,
                      "original_identity": identity, "original": str(args.original) if args.original else None,
                      "baseline": baseline, "routing": routing, "static_status": row["status"],
                      "settings": settings, "reports": reports.as_posix(), "packages": packages.as_posix()}
            with dispatch_locks(root, dispatch):
                before = dispatch.read_bytes()
                latest = read_round(dispatch)
                check_line(latest, line)
                check_membership(root, sha, line)
                now = active_entry(latest, sha)
                require(work_record(root, latest, now) == base and not now.get("high_level_card")
                        and now["locations"] == row["locations"] and check_settings(root, latest) == settings,
                        "领卡期间派工、范围或任务卡有变，重新领卡")
                save_new(root, ref, frozen)
                now["high_level_card"] = source_file(root, ref.as_posix())
                picker.replace_2a_file(dispatch, before, json_bytes(latest), label="派工表")
            load_card(root, dispatch, read_round(dispatch), now)
        history = history_for(root, sha, line)
        # 旧卡按原文核验指纹，展示时仅使用现行任务卡字段。
        fields = ("schema", "sha256", "dispatch", "line", "round", "attempt", "name", "original_identity",
                  "original", "baseline", "routing", "static_status", "settings", "reports", "packages")
        details = {key: frozen[key] for key in fields if key in frozen}
        return {"state": "ready", "card": ref.as_posix(), "gap": row.get("gap"), "workdir": row["workdir"],
                "assignment": "接续" if row.get("high_level_rework") or history else "首次派工",
                "history": history, "rework": row.get("high_level_rework"), **details}
    except (OSError, ValueError, TypeError, KeyError, zipfile.BadZipFile) as error:
        if isinstance(error, ArchiveChoice):
            return {"state": "blocked", "sha256": sha, "dispatch": dispatch_reference(root, dispatch),
                    "name": row["name"], "route": "check", "reason": str(error), "skipped": False,
                    "baseline_candidates": error.candidates, "baseline_rejected": error.rejected,
                    "action": "保留占位，主控核实归档候选后用 --baseline 指定包路径，重新领卡"}
        return {"state": "blocked", "sha256": sha, "dispatch": dispatch_reference(root, dispatch),
                "name": row["name"], "route": "check", "reason": str(error),
                "action": "暂停本件并报主控，禁止用已知条件补充或替换标准答案",
                "skipped": isinstance(error, ArchiveUnavailable) and skip_unassigned(root, dispatch, row, str(error))}


def load_card(root, dispatch, table, row):
    ref = work_record(root, table, row) / "任务卡.json"
    frozen = read_json(project_path(root, ref))
    require(frozen["sha256"] == row["sha256"].strip().lower() and frozen["dispatch"] == dispatch_reference(root, dispatch)
            and frozen["attempt"] == ref.parent.name and frozen["settings"] == check_settings(root, table), "任务卡与本次派工不符")
    validate_frozen(root, table, row, frozen, ref)
    return frozen, {"path": ref.as_posix(), "sha256": file_digest(project_path(root, ref))}


def compare_item(root, frozen, item):
    require(isinstance(item, dict) and set(item) <= {"baseline", "rebuilt", "log", "baseline_member", "baseline_package", "preserved_member"}
            and {"baseline", "rebuilt", "log"} <= set(item), "每组汇编须提供 baseline、rebuilt 和 log")
    result = {role: source_file(root, item[role]) for role in ("baseline", "rebuilt", "log")}
    raw = verify_material(root, result["log"]).read_bytes()
    result["comparison"] = verifier_report(raw)
    inputs = parse_json(raw.decode("utf-8-sig").splitlines()[0])
    require(inputs["left"]["sha256"].lower() == result["baseline"]["sha256"]
            and inputs["right"]["sha256"].lower() == result["rebuilt"]["sha256"], "验收日志未对应本次两份汇编")
    if "preserved_member" in item:
        result["preserved_member"] = relative_path(root, item["preserved_member"]).as_posix()
    if item.get("baseline_package"):
        result["baseline_package"] = relative_path(root, item["baseline_package"]).as_posix()
    if item.get("baseline_member"):
        member = relative_path(root, item["baseline_member"])
        matches = []
        for package in frozen["baseline"]:
            if result.get("baseline_package") and package["path"] != result["baseline_package"]:
                continue
            path = project_path(root, relative_path(root, package["path"]))
            if entry_type(path) == "directory":
                candidate = project_path(path, member)
                if entry_type(candidate) == "file":
                    matches.append(file_digest(candidate))
            elif zipfile.is_zipfile(path):
                with zipfile.ZipFile(path) as archive:
                    matches.extend(digest(archive.read(entry)) for entry in archive.infolist()
                                   if not entry.is_dir() and entry.filename == member.as_posix())
        require(matches == [result["baseline"]["sha256"]], "标准汇编与任务卡固定包中的成员不符或位置不唯一")
        result["baseline_member"] = member.as_posix()
    return result


def report(root, dispatch, args):
    sha = picker.fingerprint(args.sha256, "原件")
    table = read_round(dispatch)
    row = active_entry(table, sha)
    frozen, pin = load_card(root, dispatch, table, row)
    form = read_json(source_path(root, relative_path(root, args.manifest)))
    notes = ("known_conditions", "changes", "analysis", "gaps", "next_steps")
    require(set(form) <= {"package", "build", "proof", "comparisons", *notes}
            and isinstance(form.get("comparisons", []), list), "交付清单字段不符")
    result = {field: form.get(field, "") for field in notes}
    require(all(isinstance(value, str) for value in result.values()), "逐件说明须为文本")
    for field, method in (("package", material), ("build", source_file), ("proof", source_file)):
        result[field] = method(root, form[field]) if form.get(field) else None
    result["comparisons"] = [compare_item(root, frozen, item) for item in form.get("comparisons", [])]
    if frozen.get("routing"):
        result["routing"] = frozen["routing"]
        routes.check_comparisons(root, frozen, result["comparisons"], package=result["package"], complete=not result["gaps"].strip())
    ref = relative_path(root, args.output)
    if result["package"]:
        require(not ref.is_relative_to(Path(result["package"]["path"])), "报告须写在冻结源码包之外")
    result.update(schema=SCHEMA, original_sha256=sha, round=table.get("round"), card=pin)
    return {"report": save_new(root, ref, result), "sha256": sha, "report_sha256": digest(json_bytes(result))}


def submission(root, dispatch, table, row):
    frozen, pin = load_card(root, dispatch, table, row)
    last = (row.get("high_level_rework") or [{}])[-1]
    require(not last or last["report"] != picker.item_report(row), "返修须提交新报告")
    ref = source_file(root, picker.item_report(row))
    require(ref["sha256"] == row.get("latest_report_sha256"), "逐件报告指纹与收件记录不同")
    data = read_json(verify_material(root, ref))
    require(data.get("schema") == SCHEMA and data.get("original_sha256") == frozen["sha256"] and data.get("card") == pin,
            "逐件报告没有绑定本次任务卡")
    require(not data.get("gaps", "").strip(), "有待补缺口，不能送验")
    missing = [field for field in ("package", "build", "proof", "comparisons") if not data.get(field)]
    require(not missing, "缺少送验材料：" + "、".join(missing))
    for field in ("package", "build", "proof"):
        path = verify_material(root, data[field], package=field == "package")
        if frozen.get("routing") and path.is_file():
            require(path.stat().st_size, f"送验材料为空：{field}")
    for unit in data["comparisons"]:
        declared = {role: unit[role]["path"] for role in ("baseline", "rebuilt", "log")}
        if unit.get("baseline_member"):
            declared["baseline_member"] = unit["baseline_member"]
        if unit.get("baseline_package"):
            declared["baseline_package"] = unit["baseline_package"]
        if "preserved_member" in unit:
            declared["preserved_member"] = unit["preserved_member"]
        require(compare_item(root, frozen, declared) == unit, "本次双汇编对照材料指纹发生变化")
    require(data.get("routing") == frozen.get("routing"), "送验路线与任务卡不符")
    routes.check_comparisons(root, frozen, data["comparisons"], package=data["package"], complete=True)
    return {"sha256": frozen["sha256"], "card": pin, "report": ref, "baseline": frozen["baseline"],
            **{field: data[field] for field in ("package", "build", "proof", "comparisons", "gaps", "routing",
                                               "known_conditions") if field in data}}


def batch(root, dispatch):
    table = read_round(dispatch)
    ready = []
    blocked = []
    counts = Counter()
    for row in table["items"]:
        if not picker.holds_reservation(table, row):
            continue
        sha = row["sha256"].strip().lower()
        state = picker.dispatch_item_state(row)
        counts[state] += 1
        try:
            require(state == picker.RECEIVED, f"尚未收件：{state}")
            if row.get("high_level_review"):
                verify_material(root, row["high_level_review"])
                counts["reviewed"] += 1
                continue
            last = (row.get("high_level_rework") or [{}])[-1]
            require(not last or last["report"] != picker.item_report(row), "返修中，待提交新报告")
            ready.append(submission(root, dispatch, table, row))
        except (OSError, ValueError, TypeError, KeyError, zipfile.BadZipFile) as error:
            blocked.append({"sha256": sha, "name": row.get("name"), "state": state, "report": picker.item_report(row),
                            "report_sha256": row.get("latest_report_sha256"), "reason": str(error)})
    return {"schema": SCHEMA, "dispatch": dispatch_reference(root, dispatch), "round": table.get("round"),
            "items": ready, "blocked": blocked, "queues": dict(counts)}


def checklist(root, dispatch, args):
    before = dispatch.read_bytes()
    collected = batch(root, dispatch)
    require(collected["items"], "本批没有可送验件，请运行 audit 查待补原因")
    require(args.ready_only or not collected["blocked"], "仍有未齐备件，可先用 --ready-only 送验齐备件")
    require(dispatch.read_bytes() == before, "生成清单期间派工表变化，请重试")
    dest = relative_path(root, args.output)
    require(all(not dest.is_relative_to(Path(item["package"]["path"])) for item in collected["items"]),
            "送验清单须写在冻结源码包之外")
    return {"checklist": save_new(root, dest, collected), "items": len(collected["items"]),
            "blocked": len(collected["blocked"])}


def review(root, dispatch, args):
    sha = picker.fingerprint(args.sha256, "原件")
    with dispatch_locks(root, dispatch):
        original = dispatch.read_bytes()
        table = read_round(dispatch)
        row = active_entry(table, sha)
        require(picker.dispatch_item_state(row) == picker.RECEIVED, "请先收件")
        check_membership(root, sha, round_line(table))
        if args.status != "已通过":
            load_card(root, dispatch, table, row)
        ruling = source_file(root, args.report)
        require(Path(ruling["path"]).suffix.lower() in {".md", ".json"}, "AI 裁定报告应为 Markdown 或 JSON")
        evidence = None
        checklist_ref = None
        independent = None
        worker = source_file(root, picker.item_report(row))
        require(worker["sha256"] == row.get("latest_report_sha256"), "原收件报告指纹发生变化")
        require(worker["path"] != ruling["path"], "主控裁定请用单独的报告文件")
        if args.status == "已通过":
            require(args.checklist and args.independent_review, "已通过须附批次送验清单和主控独立复核报告")
            checklist_ref = source_file(root, args.checklist)
            sent = read_json(verify_material(root, checklist_ref))
            require(sent.get("schema") == SCHEMA and sent.get("dispatch") == dispatch_reference(root, dispatch),
                    "送验清单不属于本轮")
            evidence = submission(root, dispatch, table, row)
            require(evidence in sent["items"], "本次交付与送验清单不同，须重新送验")
            independent = source_file(root, args.independent_review)
            if evidence.get("routing"):
                require(ruling["sha256"] not in {worker["sha256"], digest(b"")}, "请提交单独的主控裁定")
                require(independent["sha256"] not in {ruling["sha256"], worker["sha256"],
                        evidence["proof"]["sha256"], evidence["build"]["sha256"], digest(b"")},
                        "请提交独立冷编或原文核对的复核记录，不得复用制作方报告或裁定")
        else:
            if args.independent_review:
                independent = source_file(root, args.independent_review)
        dest = relative_path(root, args.output)
        require(not evidence or not dest.is_relative_to(Path(evidence["package"]["path"])), "裁定记录须写在冻结源码包之外")
        value = {"schema": SCHEMA, "sha256": sha, "dispatch": dispatch_reference(root, dispatch), "status": args.status,
                 "worker_report": worker, "report": ruling, "checklist": checklist_ref, "independent_review": independent,
                 "evidence": evidence}
        saved = {"path": dest.as_posix(), "sha256": digest(json_bytes(value))}
        require(not row.get("high_level_review") or row["high_level_review"] == saved,
                "本件已有裁定，变更前先登记返修或补证")
        save_new(root, dest, value)
        row["high_level_review"] = saved
        updated = json_bytes(table)
        if original != updated:
            picker.replace_2a_file(dispatch, original, updated, label="派工表")
    return {"review": saved["path"], "status": args.status, "report_to_receive": ruling["path"],
            "previous_report": worker["path"], "threadId": row.get("threadId"), "hostId": row.get("hostId")}


def rework(root, dispatch, args):
    sha = picker.fingerprint(args.sha256, "原件")
    require(args.gap.strip(), "请写明这次返修的缺口和核对方法")
    require(bool(args.next_thread_id) == bool(args.next_host_id), "换人时请同时提供新聊天和主机标识")
    with dispatch_locks(root, dispatch):
        original = dispatch.read_bytes()
        table = read_round(dispatch)
        row = active_entry(table, sha)
        log = row.setdefault("high_level_rework", [])
        log.append({"gap": args.gap.strip(), "report": picker.item_report(row), "review": row.pop("high_level_review", None),
                    "threadId": row.get("threadId"), "hostId": row.get("hostId"), "registered_at": picker.iso_now()})
        if args.deep:
            require("routing" in check_settings(root, table), "转深入分析须使用分流轮次")
            log[-1]["previous_card"] = row.pop("high_level_card", None)
            row["deep_attempt"] = len(log)
        if args.next_thread_id:
            owner = args.next_thread_id.strip(), args.next_host_id.strip()
            require(all(owner) and not any((item.get("threadId"), item.get("hostId")) == owner
                                           for item in [*table["items"], *table.get("released_items", [])]),
                    "新聊天或主机标识为空，或已在本轮登记")
            row["threadId"], row["hostId"] = owner
            log[-1]["replacement"] = {"threadId": owner[0], "hostId": owner[1]}
        row["gap"] = args.gap.strip()
        picker.replace_2a_file(dispatch, original, json_bytes(table), label="派工表")
    return {"sha256": sha, "dispatch": dispatch_reference(root, dispatch), **log[-1]}


def audit(root, dispatch):
    collected = batch(root, dispatch)
    table = read_round(dispatch)
    completed = [item for item in table.get("released_items", []) if item.get("dispatch_outcome") == "completed"]
    return {"dispatch": collected["dispatch"], "round": collected["round"], "queues": collected["queues"],
            "ready": [item["sha256"] for item in collected["items"]], "blocked": collected["blocked"],
            "skipped": [{"sha256": item["sha256"], "name": item["name"], "reason": item["archive_blocker"]}
                        for item in table.get("released_items", []) if item.get("archive_blocker")],
            "active": [{"sha256": row["sha256"], "name": row.get("name"), "threadId": row.get("threadId"),
                        "hostId": row.get("hostId"), "state": picker.dispatch_item_state(row),
                        "report": picker.item_report(row), "gap": row.get("gap"), "review": row.get("high_level_review"),
                        "rework": (row.get("high_level_rework") or [None])[-1]}
                       for row in table["items"] if picker.holds_reservation(table, row)],
            "released": [{"sha256": row["sha256"], "report": picker.item_report(row), "closed_at": row.get("closed_at"),
                          "status": (row.get("high_level_writeback") or {}).get("status")} for row in completed]}


def close_round(root, dispatch, args):
    dest = relative_path(root, args.output)
    with dispatch_locks(root, dispatch):
        original = dispatch.read_bytes()
        table = read_round(dispatch)
        result = audit(root, dispatch)
        require(not result["active"], "本轮仍有占位，先完成收件、归档与回写")
        published = source_file(root, args.publication) if args.publication else None
        if published:
            remote = read_json(verify_material(root, published))
            require(remote.get("status") in {"published", "verified-existing", "unchanged"}
                    and remote.get("dispatch") == result["dispatch"], "发布回执须来自本轮并已回读")
        require(not any(row["status"] == "已通过" for row in result["released"]) or published or args.publication_blocker,
                "本轮有通过件，请提交发布回执或记录发布阻塞")
        result.update(publication=published, publication_blocker=args.publication_blocker)
        output = save_new(root, dest, result)
        table["state"] = "closed"
        table["closeout_report"] = output
        table["endedAt"] = table.get("endedAt") or picker.iso_now()
        picker.replace_2a_file(dispatch, original, json_bytes(table), label="派工表")
    return {"closeout_report": output, "dispatch": result["dispatch"], "completed": len(result["released"])}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="action", required=True)
    names = {
        "prepare": "准备派工表并固定本轮比较器", "card": "核对原件并领取任务卡", "report": "生成绑定材料指纹的逐件报告",
        "batch-acceptance": "生成批次送验清单", "review": "登记主控复核和裁定", "rework": "登记返修并保留原占位",
        "audit": "核对批次进展和待补材料", "close": "归集回写与发布结果并结案",
    }
    for name, help_text in names.items():
        command = commands.add_parser(name, help=help_text)
        command.add_argument("--dispatch", type=Path)
        line_option(command)
        if name in {"card", "report", "review", "rework"}:
            command.add_argument("sha256", help="原件完整 SHA-256")
        if name in {"report", "batch-acceptance", "review", "close"}:
            command.add_argument("--output", required=True, help="项目内新输出文件")
        if name == "card":
            command.add_argument("--deep", action="store_true", help="复杂或混合件，要求深入汇编分析")
            command.add_argument("--original", type=Path, help="同指纹原件，用于核对身份和格式，不改变标准答案")
            command.add_argument("--product")
            command.add_argument("--original-path")
            command.add_argument("--baseline", action="append", help="只选本件已核验的本线归档包，可重复")
            command.add_argument("--brief", action="store_true")
        elif name == "report":
            command.add_argument("--manifest", required=True)
        elif name == "batch-acceptance":
            command.add_argument("--ready-only", action="store_true")
        elif name == "review":
            command.add_argument("--status", choices=picker.HIGH_LEVEL_STATUSES, required=True)
            command.add_argument("--report", required=True, help="主控 AI 裁定报告")
            command.add_argument("--independent-review", help="主控独立回编和等价性复核报告")
            command.add_argument("--checklist", help="本次使用的送验清单")
        elif name == "rework":
            command.add_argument("--deep", action="store_true", help="保留旧卡和证据，换新卡进入深入分析")
            command.add_argument("--gap", required=True)
            command.add_argument("--next-thread-id", help="原聊天无法续作时，登记接手聊天")
            command.add_argument("--next-host-id", help="接手聊天的主机标识")
        elif name == "close":
            command.add_argument("--publication")
            command.add_argument("--publication-blocker")
    args = parser.parse_args(argv)
    root = long_path(ROOT)
    try:
        dispatch = project_path(root, round_path(args.dispatch, args.line).relative_to(ROOT))
        action = args.action
        if action == "prepare":
            result = prepare(root, dispatch, line=args.line)
        else:
            check_line(read_round(dispatch), args.line)
            handler = {"card": card, "report": report, "batch-acceptance": checklist, "review": review,
                       "rework": rework, "close": close_round, "audit": audit}[action]
            result = handler(root, dispatch) if action == "audit" else handler(root, dispatch, args)
        if action == "card" and args.brief and result["state"] == "ready":
            result = {key: result[key] for key in ("state", "dispatch", "line", "sha256", "name", "card", "workdir", "baseline",
                                                    "assignment", "gap", "rework", "history", "routing", "static_status") if key in result}
            result["history"] = result["history"][-3:]
    except (OSError, ValueError, KeyError, TypeError, csv.Error, zipfile.BadZipFile) as error:
        parser.error(str(error))
    sys.stdout.buffer.write(json_bytes(result))


if __name__ == "__main__":
    main()

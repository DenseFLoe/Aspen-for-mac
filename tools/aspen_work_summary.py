"""Read Aspen snapshots and reports without running builds or changing state."""

import argparse
from collections import Counter, defaultdict
import csv
import hashlib
import io
import json
from pathlib import Path, PureWindowsPath
import re
import sys
import zipfile


ROOT = Path(__file__).resolve().parents[1]
if ROOT.name == "逐文件逆向重建工具":
    ROOT = ROOT.parent
    sys.path.insert(0, str(ROOT / "tools"))
LEDGER = ROOT / ".local/high-level-rebuild-20261125/per-file.jsonl"
DISPATCH = ROOT / ".local/codex-router/dispatch.json"
PENDING = "待静态验收"
CURRENT_TABLE = ROOT / "工程台账/current/2A-需要逆向.csv"
LICENSES = CURRENT_TABLE.with_name("2B-许可证相关.csv")
ARCHIVE = ROOT / "逐文件逆向成果（2A）"
REPORT_DATE = re.compile(r"(?<!\d)(20\d{2})-?(\d{2})-?(\d{2})(?!\d)")
SHA_DIRECTORY = re.compile(r"[0-9a-fA-F]{64}")
ROLE_SECTIONS = {"controller": "主控派工", "item": "逐件执行", "review": "独立复核", "archive": "验收归档"}
OPERATING_RULES = "docs/project-operating-rules.md"
MARKDOWN_HEADING = re.compile(r"^ {0,3}(#{1,6})[ \t]+(.+?)\s*$")
MARKDOWN_FENCE = re.compile(r"^ {0,3}(`{3,}|~{3,})(.*)$")
MATERIAL_OVERVIEW_MAX_ENTRIES = 16
MATERIAL_OVERVIEW_MAX_BYTES = 2048


def sha_arg(value):
    if not re.fullmatch(r"[0-9a-fA-F]{64}", value):
        raise argparse.ArgumentTypeError("expected a complete SHA-256")
    return value.lower()


def compact_json(data):
    return json.dumps(data, ensure_ascii=False, separators=(",", ":"))


def emit(data):
    print(compact_json(data))


def collect_candidates(table, expected_sha, ledger, kind, status):
    table_bytes = table.read_bytes()
    table_sha = hashlib.sha256(table_bytes).hexdigest()
    if table_sha != expected_sha:
        raise ValueError("table SHA-256 mismatch")
    ledger_bytes = ledger.read_bytes()
    by_sha = defaultdict(list)
    reader = csv.DictReader(io.StringIO(table_bytes.decode("utf-8-sig")), strict=True)
    fields = {"原件SHA256", "产品", "原路径", "状态", "文件夹"}
    if not fields.issubset(reader.fieldnames or ()):
        raise ValueError("选件表缺少原件、路径或状态字段")
    for row in reader:
        sha = sha_arg(row["原件SHA256"])
        location = {key: row[key] for key in ("产品", "原路径", "状态", "文件夹")}
        if "状态来源" in reader.fieldnames:
            for key in ("本机完整路径", "安装相对路径", "容器内位置"):
                if key in row:
                    location[key] = row[key]
        by_sha[sha].append(location)
    matches = []
    seen = set()
    for line in ledger_bytes.decode("utf-8-sig").splitlines():
        row = json.loads(line)
        sha = sha_arg(row["sha256"])
        if sha in seen:
            raise ValueError(f"duplicate ledger identity: {sha}")
        seen.add(sha)
        paths = by_sha.get(sha, ())
        if (row["kind"] == kind and row["whole_file_evidence"] == "byte_identical_rebuild"
                and any(path["状态"] == status for path in paths)):
            matches.append({"name": row["name"], "sha256": sha, "locations": paths,
                            "local_evidence": row["whole_file_evidence"],
                            "installed_location": row.get("installed_location")})
    fingerprints = {"table_sha256": table_sha, "ledger_sha256": hashlib.sha256(ledger_bytes).hexdigest()}
    return fingerprints, matches


def pick(args):
    fingerprints, matches = collect_candidates(args.table, args.table_sha256, args.ledger, args.kind, args.status)
    emit({**fingerprints, "status_filter": args.status, "candidates": len(matches),
          "shown": min(len(matches), args.limit)})
    for row in matches[:args.limit]:
        emit(row)


def check_digest(path, expected, label, digest_file=None):
    if digest_file is None:
        with path.open("rb") as original:
            actual = hashlib.file_digest(original, "sha256").hexdigest()
    else:
        actual = digest_file(path)
    if actual != expected:
        raise ValueError(f"{label} SHA-256 mismatch: {path}，预期 {expected}，实际 {actual}")


def check_original(digest, location, original, digest_file):
    from dsh_update_2a import fingerprint

    member = location["container_member"]
    if not member:
        if not original:
            raise ValueError("本件缺少原件路径，请主控核对 2A 或登记已定位的原件")
        check_digest(ROOT / original, digest, "原件", digest_file)
        return {"sha256": digest}

    outer_sha = fingerprint(location["container_sha256"], "2A 外层原件")
    installed = location["installed_path"]
    if not installed:
        raise ValueError("包内件缺少外层原件路径，请主控核对 2A")
    outer = ROOT / installed
    check_digest(outer, outer_sha, "外层原件", digest_file)
    member_path = member.replace("\\", "/")
    actual = None
    if zipfile.is_zipfile(outer):
        with zipfile.ZipFile(outer) as container:
            entries = [entry for entry in container.infolist()
                       if not entry.is_dir() and entry.filename == member_path]
            if len(entries) != 1:
                raise ValueError(f"容器内须有唯一对应成员 {member!r}，实际 {len(entries)} 个")
            with container.open(entries[0]) as source:
                actual = hashlib.file_digest(source, "sha256").hexdigest()
    elif outer.suffix.lower() == ".xls":
        try:
            import olefile
        except ImportError:
            if not original:
                raise ValueError("读取 XLS 成员需要 olefile，或传入按卡内位置提取的 --original") from None
        else:
            with olefile.OleFileIO(outer) as container:
                if not container.exists(member_path):
                    raise ValueError(f"XLS 容器中找不到成员 {member!r}")
                with container.openstream(member_path) as source:
                    actual = hashlib.file_digest(source, "sha256").hexdigest()
    if actual is not None and actual != digest:
        raise ValueError(f"成员 SHA-256 mismatch: {member}，预期 {digest}，实际 {actual}")
    if original:
        check_digest(ROOT / original, digest, "提取件", digest_file)
    elif actual is None:
        raise ValueError(f"请按外层位置提取成员 {member!r}，再通过 --original 核对成员指纹")
    return {"sha256": digest, "container_sha256": outer_sha, "container_member": member,
            "member_read_from_container": actual is not None}


def project_path(value):
    if not isinstance(value, str) or not value.strip():
        return None
    path = (ROOT / value).resolve()
    if not path.is_relative_to(ROOT):
        return None
    return path


def project_reference(path):
    return path.relative_to(ROOT).as_posix() if path else None


def first_existing(*values):
    for value in values:
        path = project_path(value)
        if path and (path.is_file() or path.is_dir()):
            return path
    return None


def evidence_paths(*values):
    paths = {}
    for value in values:
        if isinstance(value, str):
            for reference in value.split("；"):
                if path := first_existing(reference.strip()):
                    paths[path] = None
    return list(paths)


def archive_sections(archives, section, digest, shared_name):
    for archive in archives:
        folders = [archive / section / digest, archive / digest / section]
        if not shared_name or digest in archive.parts:
            folders.append(archive / section)
        for folder in folders:
            path = project_path(str(folder))
            if path and path == folder and path.is_dir():
                yield path


def archive_entries(folder):
    for entry in sorted(folder.iterdir()):
        if project_path(str(entry)) == entry:
            yield entry


def material_entries(entries):
    for entry in entries:
        if entry.is_file():
            yield entry
        elif entry.is_dir() and entry.name != "阶段成果" and not SHA_DIRECTORY.fullmatch(entry.name):
            yield from (path for path in archive_entries(entry) if path.is_file())


def material_overview(folders):
    total = sum(len(entries) for entries in folders.values())
    if not total:
        return None
    directories = {}
    overview = {"directories": directories, "remaining": total}
    for folder, entries in folders.items():
        reference = project_reference(folder)
        for entry in entries:
            if total - overview["remaining"] == MATERIAL_OVERVIEW_MAX_ENTRIES:
                return overview
            names = directories.setdefault(reference, [])
            names.append(entry.name + ("/" if entry.is_dir() else ""))
            overview["remaining"] -= 1
            if len(compact_json(overview).encode("utf-8")) > MATERIAL_OVERVIEW_MAX_BYTES:
                names.pop()
                if not names:
                    del directories[reference]
                overview["remaining"] += 1
                return overview
    return overview


def archive_evidence(digest, archive_dirs, row, index, location, namesakes):
    from dsh_update_2a import read_rows

    indexed = []
    if index.is_file():
        indexed = [entry for _, entry in read_rows(index, {"原件SHA256", "当前源码包", "补充证据"})
                   if entry["原件SHA256"].strip().lower() == digest]
    matching = [entry for entry in indexed if entry.get("产品") == location["product"]
                and entry.get("原相对路径") == location["original_path"]]
    entries = matching or indexed
    index_entry = entries[0] if len(entries) == 1 else {}

    def applicable(paths):
        return [path for path in paths if namesakes.isdisjoint(part.lower() for part in path.parts)]

    scanned = {}

    def direct_entries(folder):
        if folder not in scanned:
            scanned[folder] = list(archive_entries(folder))
        return scanned[folder]

    report_fields = ("latest_report", "finalReport", "report", "implementation_report", "previousReport")
    status_ref = (location.get("status_source") or "").rsplit("·", 1)[-1]
    status_ref = status_ref.rsplit("本机空目录回编复验 ", 1)[-1]
    supplemental = applicable(evidence_paths(index_entry.get("补充证据"), status_ref))
    registered_reports = applicable(evidence_paths(*(row.get(key) for key in report_fields)))
    explicit = {path: len(registered_reports) - n for n, path in enumerate(registered_reports)}
    reports = {path for path in [*registered_reports, *supplemental]
               if path.is_file() and path.suffix.lower() == ".md"}
    for folder in archive_sections(archive_dirs, "报告", digest, bool(namesakes)):
        reports.update(path for path in direct_entries(folder)
                       if path.is_file() and path.suffix.lower() == ".md")

    def report_order(path):
        date = REPORT_DATE.search(path.name)
        return (date.groups() if date else (), path.stat().st_mtime_ns, explicit.get(path, 0), path.as_posix())

    report = max(reports, key=report_order, default=None)
    if report is None:
        report = next((path for path in [*registered_reports, *supplemental]
                       if path.is_file() and path.suffix.lower() == ".json" and
                       (path in explicit or "报告" in path.parts)), None)
    receipt = next((path for path in applicable(evidence_paths(row.get("latest_receipt"), row.get("receipt")))
                    if path.is_file()), None)
    dispatched_delivery = next(iter(applicable(evidence_paths(
        row.get("latest_delivery"), row.get("delivery"), row.get("archive")))), None)
    indexed_path = next((path for path in applicable(evidence_paths(index_entry.get("当前源码包")))
                         if path.is_file()), None)
    delivery = dispatched_delivery or indexed_path or next(
        iter(applicable(evidence_paths(row.get("result_path")))), None)

    packages = {path for path in applicable(evidence_paths(index_entry.get("顶层源码包"))) if path.is_file()}
    stages = {path for path in supplemental if "阶段成果" in path.parts}
    for folder in archive_sections(archive_dirs, "逆向成果", digest, bool(namesakes)):
        packages.update(path for path in material_entries(direct_entries(folder)) if path.suffix.lower() == ".zip")
        stage = folder / "阶段成果"
        if project_path(str(stage)) == stage and stage.is_dir() and not any(
                path.is_relative_to(stage) for path in stages):
            if direct_entries(stage):
                stages.add(stage)
    for stage in sorted(stages):
        if stage.is_dir():
            packages.update(path for path in material_entries(direct_entries(stage)) if path.suffix.lower() == ".zip")
        elif stage.suffix.lower() == ".zip":
            packages.add(stage)

    rebuilt = {path for path in supplemental if "回编产物" in path.parts}
    suffix = PureWindowsPath(location["name"]).suffix.lower()
    for folder in archive_sections(archive_dirs, "回编产物", digest, bool(namesakes)):
        direct_files = []
        for entry in archive_entries(folder):
            if entry.is_dir() and not SHA_DIRECTORY.fullmatch(entry.name):
                files = list(archive_entries(entry))
                artifacts = [path for path in files if path.is_file() and path.suffix.lower() == suffix]
                rebuilt.update(artifacts or ([entry] if files else []))
            elif entry.is_file():
                direct_files.append(entry)
        artifacts = [path for path in direct_files if path.suffix.lower() == suffix]
        rebuilt.update(artifacts or direct_files)

    # Older reports also cite individual files in a batch-wide rebuild directory.
    # A reference to the whole shared batch cannot identify one original's files.
    if report and report.suffix.lower() == ".md":
        references = re.findall(r"`([^`\r\n]+)`", report.read_text(encoding="utf-8-sig", errors="replace"))
        for reference in references:
            parts = PureWindowsPath(reference).parts
            if not parts or parts[0] != "回编产物" or ".." in parts:
                continue
            for archive in [*archive_dirs, ROOT]:
                path = project_path(str(archive.joinpath(*parts)))
                if path and path.is_relative_to(archive / "回编产物") and path.is_file() and applicable([path]):
                    rebuilt.add(path)
                    break

    historical = applicable(evidence_paths(index_entry.get("旧材料归档"), row.get("historical_archive"),
                                          location.get("archive_dir")))
    historical = next((path for path in historical
                       if path not in archive_dirs and path not in stages and path not in rebuilt
                       and path != delivery and (path.is_file() or any(archive_entries(path)))), None)
    supplemental = set(supplemental) - {report, receipt, delivery, historical} - stages - rebuilt - packages
    overview = material_overview({
        folder: applicable(scanned[folder])
        for folder in sorted(scanned, key=lambda folder: folder not in stages)
    })
    evidence = {
        "report": project_reference(report),
        "delivery": project_reference(delivery),
        "delivery_sha256": (row.get("delivery_sha256") if dispatched_delivery else None) or
                           (index_entry.get("源码包SHA256") if delivery and delivery == indexed_path else None),
        "receipt": project_reference(receipt),
        "archive_note": index_entry.get("验收依据或缺口") or None,
        "source_packages": [project_reference(path) for path in sorted(packages - {delivery})],
        "stage_results": [project_reference(path) for path in sorted(stages)],
        "rebuilt": [project_reference(path) for path in sorted(rebuilt)],
        "supplemental_evidence": [project_reference(path) for path in sorted(supplemental)],
        "historical_archive": project_reference(historical),
        "material_overview": overview,
    }
    return {key: value for key, value in evidence.items() if value}


def task_card(digest, dispatch_path, digest_file=None, *, table=CURRENT_TABLE, licenses=LICENSES,
              index=ARCHIVE / "源码包核对表.csv", gap=None, original=None):
    from aspen_prepare_round import CACHE, README, RECEIPT, self_check
    from dsh_update_2a import (
        fingerprint, load_dispatch, prior as prior_evidence, read_candidates, read_license_fingerprints,
    )

    dispatch = load_dispatch(dispatch_path)
    matches = [row for row in dispatch["items"] if row["sha256"].strip().lower() == digest]
    if len(matches) != 1:
        raise ValueError(f"expected one dispatch entry, found {len(matches)}")
    row = matches[0]
    if digest in read_license_fingerprints(licenses):
        raise ValueError("原件在 2B，停止逐件派工")
    startup = self_check(dispatch, ROOT)
    candidates = list(read_candidates(table, include_evidence=True))
    candidate = next((item for item in candidates if item["sha256"] == digest), None)
    if candidate is None:
        raise ValueError("原件不在当前 2A")
    locations = candidate["locations"]
    selected = row.get("selected_location") or {}
    installed = selected.get("installed_path")
    logical = selected.get("original_path") or row.get("logical") or row.get("relative_path") or row.get("original_path")
    product = selected.get("product") or row.get("product")
    if logical or product or installed:
        locations = [loc for loc in locations if (not logical or loc["original_path"] == logical)
                     and (not product or loc["product"] == product)
                     and (not installed or loc["installed_path"] and
                          PureWindowsPath(loc["installed_path"]) == PureWindowsPath(installed))]
    if not locations:
        raise ValueError("派工所指定的产品与原路径在当前 2A 无匹配")
    installed_locations = [loc for loc in locations if loc["installed_path"]
                           and (ROOT / loc["installed_path"]).is_file()]
    location = next((loc for loc in installed_locations if not loc["container_member"]),
                    (installed_locations or locations)[0])
    original = original or row.get("original") or row.get("verified_original")
    if not original and not location["container_member"]:
        original = location["installed_path"]
    original_identity = check_original(digest, location, original, digest_file)

    name = PureWindowsPath(location["name"]).name
    archive = project_path(str(ARCHIVE / name))
    ledger_archive = project_path(location["archive_dir"])
    archive_root = ARCHIVE.resolve()
    if not archive or archive.parent != archive_root:
        raise ValueError("2A 原件目录越出逐件成果区")
    namesakes = {item["sha256"] for item in candidates if item["sha256"] != digest and any(
        PureWindowsPath(loc["name"]).name.casefold() == name.casefold() for loc in item["locations"])
    }
    archive_dirs = [archive]
    if (ledger_archive and ledger_archive != archive and ledger_archive.is_dir()
            and ledger_archive.is_relative_to(archive_root)
            and namesakes.isdisjoint(part.lower() for part in ledger_archive.parts)):
        archive_dirs.insert(0, ledger_archive)
    evidence = archive_evidence(digest, archive_dirs, row, index, location, namesakes)
    history = prior_evidence(digest, root=ROOT)
    prior = {"2a_status": candidate["status"], "attempts": history["attempts"]}
    for key, value in (("folder", location.get("archive_dir")),
                       ("status_source", location.get("status_source")),
                       ("last_delivery_sha256", history.get("last_delivery_sha256"))):
        if value:
            prior[key] = value
    evidence["prior"] = prior
    archive_dir = project_reference(next((path for path in archive_dirs if path.is_dir()), archive))
    receipt_index = first_existing(dispatch.get("receiptIndex"), dispatch.get("receipt_index"))
    if evidence.get("receipt") and receipt_index and receipt_index.is_file():
        entries = json.loads(receipt_index.read_text(encoding="utf-8-sig"))
        if isinstance(entries, list):
            indexed = next((entry for entry in entries if entry.get("sha256", "").lower() == digest
                            and project_path(entry.get("receipt")) == project_path(evidence["receipt"])), {})
            if indexed.get("receiptSha256"):
                evidence["receipt_sha256"] = fingerprint(indexed["receiptSha256"], "回执索引")

    workdir = project_path(row.get("workdir") or row.get("work_dir"))
    gap = gap or row.get("gap")
    if not workdir or not isinstance(gap, str) or not gap.strip():
        raise ValueError("登记逐件工作目录和本轮具体缺口（可通过 --gap 提供）")
    identity = dispatch["verifier_identity"]
    commit = dispatch["main_commit"]
    verification = {
        "python": dispatch["python"], "entry": dispatch["verifier"],
        "source_tree_sha256": identity["source_tree_sha256"],
        "version": identity.get("version"), "main_commit": commit,
        "entry_sha256": dispatch["verifier_sha256"],
        "readme": (CACHE / commit / README).as_posix(), RECEIPT: startup,
    }
    command = dispatch.get("command_template") or dispatch.get("commandTemplate")
    if command:
        verification["command_template"] = command
    if verification["version"] == "2.0.0-byte":
        verification["zip_command_template"] = (
            "py -3 -B -X utf8 tools/aspen_zip_check.py $sha --dispatch $dispatch "
            "--delivery $zip --rebuilt $rebuilt")
        verification["comparison_rule"] = "目录用 command_template，ZIP 用 zip_command_template。零差异才可写逐字节一致，有差异由 AI 读日志裁定。"
    return {
        "round": dispatch.get("round"), "dispatch": str(dispatch_path),
        "sha256": digest, "ledger": {"table": str(table), "status": candidate["status"], **location},
        "original": original, "original_identity": original_identity,
        "archive_dir": archive_dir, "evidence": evidence,
        "gap": gap.strip(), "workdir": project_reference(workdir), "verifier": verification,
        "rules": [f"{OPERATING_RULES}#逐件执行"],
    }


def card(args):
    emit(task_card(args.sha256, args.dispatch, table=args.table, licenses=args.licenses,
                   index=args.index, gap=args.gap, original=args.original))


def read_rule_section(reference, *, include_subsections=False):
    filename, separator, title = reference.partition("#")
    path = project_path(filename)
    if not separator or not title or not path or path.suffix.lower() != ".md":
        raise ValueError("规则章节请使用项目内 Markdown 路径#完整标题")
    lines = path.read_text(encoding="utf-8-sig").splitlines()
    headings = []
    fence = ""
    for index, line in enumerate(lines):
        marker = MARKDOWN_FENCE.match(line)
        if fence:
            if marker and marker[1].startswith(fence) and not marker[2].strip():
                fence = ""
            continue
        if marker:
            fence = marker[1]
        elif heading := MARKDOWN_HEADING.match(line):
            headings.append((index, len(heading[1]), re.sub(r"\s+#+$", "", heading[2])))

    matches = [index for index, (_, _, name) in enumerate(headings) if name == title]
    if len(matches) != 1:
        raise ValueError(f"规则标题须唯一匹配，找到 {len(matches)} 处：{reference}")
    match = matches[0]
    start, level, _ = headings[match]
    end = next((line for line, depth, _ in headings[match + 1:]
                if not include_subsections or depth <= level), len(lines))
    return "\n".join(lines[start:end]).rstrip()


def show_role(args):
    if args.section:
        print(read_rule_section(args.section))
    else:
        reference = f"{OPERATING_RULES}#{ROLE_SECTIONS[args.role]}"
        print(read_rule_section(reference, include_subsections=args.role != "item"))


def summarize_report(data, report, limit):
    if {"scope_matches", "equal_methods", "metadata_or_resource_differences"} <= data.keys():
        keys = ("scope_matches", "equal_methods", "metadata_or_resource_differences")
        return {"report": str(report), **{key: data[key] for key in keys}}
    if "original_methods" in data and "differ_list" in data:
        counts = {key: data[key] for key in ("original_methods", "candidate_methods",
                  "full_equal", "body_equal", "differ", "only_original", "only_candidate", "ambiguous")}
        examples = [{key: finding[key] for key in ("type", "method", "body_equal")}
                    for finding in data["differ_list"][:limit]]
        return {"report": str(report), "counts": counts, "examples": examples}
    if (data.get("verifier") or {}).get("version") == "2.0.0-byte":
        comparison = data.get("comparison", {})
        findings = data.get("findings", [])
        return {"report": str(report), "status": data["status"], "scope": data.get("scope"),
                "checks": {x["scope"]: x["status"] for x in data.get("checks", [])},
                "findings_total": len(findings), "findings": [{**x, "count": 1} for x in findings[:limit]],
                "examples": findings[:limit],
                "full_file_equal": comparison.get("full_file_equal"),
                "different_bytes": comparison.get("different_bytes"),
                "first_difference": comparison.get("first_difference"),
                "difference_log": data.get("difference_log"), "log_sha256": data.get("log_sha256")}
    checks = data.get("checks", [])
    counts = Counter()
    examples = []
    fields = ("code", "method", "token", "rva", "site_rva", "offset", "path", "row", "key")
    for section in [data, *checks]:
        for finding in section.get("findings", []):
            kind = (section.get("scope", "item"), finding["code"])
            counts[kind] += 1
            if len(examples) < limit and counts[kind] == 1:
                location = {key: finding[key] for key in fields if key in finding
                            and isinstance(finding[key], (str, int))}
                examples.append({"scope": kind[0], **location})
    if "status" not in data:
        raise ValueError("unsupported item or managed comparison report")
    return {"report": str(report), "status": data["status"], "scope": data.get("scope"),
            "checks": {check["scope"]: check["status"] for check in checks},
            "findings": [{"scope": scope, "code": code, "count": n}
                         for (scope, code), n in counts.most_common(limit)],
            "findings_total": sum(counts.values()), "examples": examples}


def show(args):
    data = json.loads(args.report.read_text(encoding="utf-8-sig"))
    emit(summarize_report(data, args.report, args.examples))


def batch_acceptance(args):
    from aspen_batch_acceptance import write_checklist

    emit(write_checklist(ROOT, args.dispatch, args.output, ready_only=args.ready_only))


def nonnegative(value):
    number = int(value)
    if number < 0:
        raise argparse.ArgumentTypeError("expected a nonnegative count")
    return number


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(required=True)
    selection = commands.add_parser("pick", help="intersect a pinned table with local rebuild candidates")
    selection.add_argument("--table", type=Path, default=CURRENT_TABLE)
    selection.add_argument("--table-sha256", type=sha_arg, required=True)
    selection.add_argument("--ledger", type=Path, default=LEDGER)
    selection.add_argument("--kind", default="managed")
    selection.add_argument("--status", default=PENDING)
    selection.add_argument("--limit", type=nonnegative, default=5)
    selection.set_defaults(run=pick)
    task = commands.add_parser("card", help="prepare one registered 2A task without changing state")
    task.add_argument("sha256", type=sha_arg)
    task.add_argument("--dispatch", type=Path, default=DISPATCH)
    task.add_argument("--table", type=Path, default=CURRENT_TABLE)
    task.add_argument("--licenses", type=Path, default=LICENSES)
    task.add_argument("--index", type=Path, default=ARCHIVE / "源码包核对表.csv")
    task.add_argument("--gap", help="本轮缺口，覆盖派工记录中的 gap")
    task.add_argument("--original", help="改用已定位的本件原件或按所列位置提取的成员")
    task.set_defaults(run=card)
    role = commands.add_parser("role", help="show a role or one exact Markdown section")
    target = role.add_mutually_exclusive_group(required=True)
    target.add_argument("role", nargs="?", choices=ROLE_SECTIONS)
    target.add_argument("--section", metavar="路径#完整标题", help="只输出指定章节的正文")
    role.set_defaults(run=show_role)
    report = commands.add_parser("show", help="summarize an existing item or managed diff report")
    report.add_argument("report", type=Path)
    report.add_argument("--examples", type=nonnegative, default=3)
    report.set_defaults(run=show)
    batch = commands.add_parser("batch-acceptance", help="collect and check receipt material for one dispatch")
    batch.add_argument("--dispatch", type=Path, required=True)
    batch.add_argument("--output", type=Path, required=True)
    batch.add_argument("--ready-only", action="store_true", help="只收录已核对的件，列出其余卡点")
    batch.set_defaults(run=batch_acceptance)
    args = parser.parse_args()
    try:
        args.run(args)
    except (OSError, ValueError, KeyError, csv.Error, argparse.ArgumentTypeError, zipfile.BadZipFile) as exc:
        parser.exit(2, f"{exc}\n")


if __name__ == "__main__":
    main()

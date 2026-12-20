"""按主控裁定将完整原件指纹从 2A 迁入本机 2B。"""

import argparse
import codecs
from contextlib import ExitStack
import csv
from datetime import datetime, timedelta, timezone
import hashlib
import io
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import sys
import tempfile
import zipfile

from aspen_work_summary import check_original
from dsh_paths_2b import LEDGER as WORK_LEDGER_PATH
from dsh_update_2a import fingerprint, logical_path
from dsh_update_2a import TRANSFER_JOURNALS, lock_writer, replace_ledger


ROOT = Path(__file__).resolve().parents[1]
A, B = "逐文件逆向成果（2A）", "逐文件逆向成果（2B）"
LEDGERS = ("工程台账/current", "inventories/current")
A_CSV, B_CSV, INSTALL = "2A-需要逆向.csv", "2B-许可证相关.csv", "1-本机安装文件与迁移清单.csv"
WORK_LEDGER = WORK_LEDGER_PATH.as_posix()
INDEXES = (
    f"{A}/源码包核对表.csv",
    "逆向成果/逐件总表.csv",
    "逆向成果/源码包核对表.csv",
    "逆向成果/静态验收通过源码包核对表.csv",
    "逆向成果/静态验收通过-未查到成功回编记录.csv",
    "逆向成果/静态验收未通过-待重新回编复验.csv",
)
JOURNALS = TRANSFER_JOURNALS.as_posix()
ORIGINAL, SHA, NAME = "原件SHA256", "SHA-256", "原文件名"
INSTALLED, MEMBER, OUTER = "本机完整路径", "容器内位置", "外层 SHA-256"
LICENSE = "许可证相关"
INSTALL_ACTION = "由 AspenTech 安装与正式授权配置恢复"
A_ID_COLUMNS = ("产品", "层级", MEMBER, OUTER)
WORK_COLUMNS = (ORIGINAL, NAME, INSTALLED, "本机产品归属", "字节数", "状态", "状态来源", "文件夹",
                "主干旧状态", "本机旧状态", *A_ID_COLUMNS, "原路径", "安装文件数", "分类", "本机核对",
                "工作量计数", "形式验收状态", "高级源码状态", "高级源码独立验收")


def require(condition, message):
    if not condition:
        raise ValueError(message)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def file_digest(path):
    with Path(path).open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def json_bytes(data):
    return (json.dumps(data, ensure_ascii=False, sort_keys=True, indent=2) + "\n").encode("utf-8")


def long_path(path):
    if os.name != "nt" or str(path).startswith("\\\\?\\"):
        return path
    if str(path).startswith("\\\\"):
        return Path("\\\\?\\UNC\\" + str(path)[2:])
    return Path("\\\\?\\" + str(path))


def project_path(root, reference):
    relative = Path(reference)
    require(not relative.anchor and ".." not in relative.parts, f"路径超出项目：{reference}")
    path = root
    for part in relative.parts:
        path /= part
        entry_type(path)
    return path


def entry_type(path):
    try:
        metadata = path.lstat()
    except FileNotFoundError:
        return None
    require(not stat.S_ISLNK(metadata.st_mode) and not getattr(metadata, "st_file_attributes", 0) & 0x400,
            f"拒绝经过链接或重解析点：{path}")
    if stat.S_ISDIR(metadata.st_mode):
        return "directory"
    require(stat.S_ISREG(metadata.st_mode), f"不是普通文件：{path}")
    return "file"


def ledger_directories(root):
    """Use one physical ledger when the local compatibility junction points to it."""
    canonical = project_path(root, LEDGERS[0])
    alias = root / Path(LEDGERS[1]).parts[0]
    try:
        info = alias.lstat()
    except FileNotFoundError:
        return LEDGERS
    if getattr(info, "st_reparse_tag", None) != getattr(stat, "IO_REPARSE_TAG_MOUNT_POINT", -1):
        return LEDGERS
    require(alias.resolve(strict=True) == canonical.parent.resolve(strict=True),
            f"台账联接目标不符合项目布局：{alias}")
    return LEDGERS[:1]


def manifest(path):
    kind = entry_type(path)
    if kind is None:
        return None
    if kind == "file":
        return {".": file_digest(path)}
    result = {".": None}
    for child in sorted(path.iterdir()):
        entries = manifest(child)
        require(entries is not None, f"核对材料时文件消失：{child}")
        for item, sha in entries.items():
            result[(Path(child.name) / item).as_posix()] = sha
    return result


def csv_line(values, ending):
    buffer = io.StringIO(newline="")
    csv.writer(buffer).writerow(values)
    line = buffer.getvalue().removesuffix("\r\n")
    return line + ending


class Table:
    def __init__(self, raw, required, label):
        self.raw = raw
        self.label = label
        self.lines = list(io.StringIO(raw.decode("utf-8-sig"), newline=""))
        reader = csv.reader(self.lines, strict=True)
        self.columns = next(reader, [])
        require(len(self.columns) == len(set(self.columns)) and set(required) <= set(self.columns),
                f"列缺失或重复：{label}")
        self.rows = []
        end = reader.line_num
        for row in reader:
            start, end = end, reader.line_num
            if row:
                require(len(row) == len(self.columns), f"列数不符：{label} 第 {start + 1} 行")
                self.rows.append((start, end, dict(zip(self.columns, row))))

    def matching(self, key, sha):
        return [(start, end, row) for start, end, row in self.rows if row[key].strip().lower() == sha]

    def render(self, changes=(), *, append=(), extra=()):
        lines = self.lines.copy()
        ending = "\r\n" if lines[0].endswith("\r\n") else "\n"
        columns = self.columns + [column for column in extra if column not in self.columns]
        for start, end, updated in sorted(changes, reverse=True):
            final = lines[end - 1]
            newline = final[len(final.rstrip("\r\n")):]
            lines[start:end] = [] if updated is None else [
                csv_line([updated[key] for key in columns], newline)]
        if columns != self.columns:
            # 2B 新增字段时保留既有记录原始表示，只补空列。
            require(not changes, "扩列不能同时修改历史行")
            lines[0] = csv_line(columns, ending)
            for start, end, _ in self.rows:
                final = lines[end - 1]
                content = final.rstrip("\r\n")
                lines[end - 1] = content + "," * (len(columns) - len(self.columns)) + final[len(content):]
        if append and not lines[-1].endswith(("\r", "\n")):
            lines[-1] += ending
        lines.extend(csv_line([row.get(key, "") for key in columns], ending) for row in append)
        return "".join(lines).encode("utf-8-sig" if self.raw.startswith(codecs.BOM_UTF8) else "utf-8")


def location_key(path):
    return str(PureWindowsPath(path)).casefold()


def verify_originals(root, rows, sha, original):
    verified = []
    unavailable = []
    for row in rows:
        location = row[INSTALLED]
        installed = root / location
        if row[MEMBER]:
            identity = check_original(sha, {
                "container_member": row[MEMBER], "container_sha256": row[OUTER],
                "installed_path": str(installed),
            }, str(original) if original else None, file_digest)
            verified.append(identity | {"container_path": location})
        elif installed.is_file():
            require(file_digest(installed) == sha, f"本机原件指纹不符：{location}")
            verified.append({"sha256": sha, "path": location})
        else:
            unavailable.append(location)
    if original:
        require(file_digest(original) == sha, f"--original 指纹不符：{original}")
        verified.append({"sha256": sha, "path": str(original)})
    if any(not row[MEMBER] for row in rows):
        require(any("path" in evidence for evidence in verified), "本机原件缺失，请用 --original 指定同指纹原件")
    return {"verified": verified, "unavailable_installations": unavailable}


def install_edits(table, rows, sha, report):
    positions = {}
    independent = set()
    for row in rows:
        require(row[INSTALLED], "2A 缺本机安装位置")
        outer = fingerprint(row[OUTER], "2A 外层") if row[MEMBER] else sha
        require(bool(row[OUTER]) == bool(row[MEMBER]), "2A 容器成员与外层身份不完整")
        key = (location_key(row[INSTALLED]), outer)
        positions.setdefault(key, []).append(row)
        if not row[MEMBER]:
            independent.add(key)
    changes = []
    found = set()
    for start, end, row in table.rows:
        key = (location_key(row[INSTALLED]), row[SHA].strip().lower())
        if key not in positions:
            require(not independent or key[1] != sha, f"安装总清单有未对应 2A 的同指纹位置：{row[INSTALLED]}")
            continue
        require(key not in found, f"安装总清单重复位置：{row[INSTALLED]}")
        found.add(key)
        basis = row["分类依据"]
        changeset = {}
        if key in independent:
            require(row["分类"] == "需要逆向" and all(
                item[MEMBER] or (row[NAME].casefold() == item[NAME].casefold() and row["字节数"] == item["字节数"])
                for item in positions[key]), f"安装分类、名称或大小冲突：{row[INSTALLED]}")
            changeset = {"分类": LICENSE, "新机处理方式": INSTALL_ACTION}
        members = [item[MEMBER] for item in positions[key] if item[MEMBER]]
        note = f"主控转 2B（{sha}）"
        if members:
            note += "，容器成员 " + "、".join(dict.fromkeys(members))
        changes.append((start, end, row | changeset | {"分类依据": f"{basis}；{note}，裁定见 {report}"}))
    require(found == positions.keys(), "安装总清单缺少与 2A 对应的原件或外层指纹位置")
    return changes


def work_rows(rows, sha, archive, report, identity_checks):
    unavailable = set(identity_checks["unavailable_installations"])
    identity_fields = (NAME, INSTALLED, "本机产品归属", "字节数", "主干旧状态", "本机旧状态", *A_ID_COLUMNS)
    return [
        {key: row[key] for key in identity_fields} | {
            ORIGINAL: sha, "原路径": logical_path(row), "分类": LICENSE,
            "状态": "待静态验收", "状态来源": f"主控转入2B·{report}", "文件夹": archive,
            "形式验收状态": "否", "高级源码状态": "未通过", "高级源码独立验收": "未通过",
            "安装文件数": "1", "工作量计数": "1" if index == 0 else "0", "转入报告": report,
            "本机核对": "此安装位置未读，已核对同指纹原件" if row[INSTALLED] in unavailable
            else "本机指纹与转入裁定一致",
        }
        for index, row in enumerate(rows)
    ]


def plan_moves(root, name, sha, archive, shared_name, registered, other_folders):
    operations = []

    def add(source, destination):
        snapshot = manifest(project_path(root, source))
        require(manifest(project_path(root, destination)) is None, f"2B 目标已存在：{destination}")
        operations.append({"source": source, "target": destination, "manifest": snapshot})

    folder = f"{A}/{name}"
    source = project_path(root, folder)
    expected = {"逆向成果", "回编产物", "报告"}
    if entry_type(source) is not None:
        require(source.is_dir(), f"2A 成果目录不是文件夹：{source}")
        for child in sorted(source.iterdir()):
            if child.name.lower() == sha:
                require(entry_type(child) == "directory", f"指纹目录不是文件夹：{child}")
                for entry in sorted(child.iterdir()):
                    add(f"{folder}/{child.name}/{entry.name}", f"{archive}/{entry.name}")
                continue
            if child.name == "指纹待核" or re.fullmatch("[0-9a-fA-F]{64}", child.name):
                continue
            if not child.is_dir() or child.name not in expected:
                require(not shared_name, f"同名件有未按指纹归属的材料：{child}")
                add(f"{folder}/{child.name}", f"{archive}/{child.name}")
                continue
            entry_type(child)
            for entry in sorted(child.iterdir()):
                version = entry.name.lower()
                if version == "指纹待核" or re.fullmatch("[0-9a-f]{64}", version) and version != sha:
                    continue
                require(version == sha or not shared_name, f"同名件有未按指纹归属的材料：{entry}")
                add(f"{folder}/{child.name}/{entry.name}", f"{archive}/{child.name}/{entry.name}")

    for reference in sorted(registered):
        ref = Path(reference)
        if not ref.parts or ref.parts[0] != "逆向成果" or len(ref.parts) < 4:
            continue
        path = project_path(root, ref)
        if entry_type(path) is None:
            continue
        require(path.is_dir() and not any(
            ref == other or ref in other.parents or other in ref.parents for other in other_folders
        ), f"旧归档位置与其他原件相交：{reference}")
        add(ref.as_posix(), f"{archive}/历史归档/{ref.as_posix()}")
    for key in ("source", "target"):
        endpoints = [PureWindowsPath(move[key]) for move in operations]
        require(len(endpoints) == len(set(endpoints)) and not any(
            parent in endpoints for endpoint in endpoints for parent in endpoint.parents
        ), f"材料路径重叠：{key}")
    return operations


def build_plan(root, sha, decision_path, original):
    decision = decision_path.read_bytes()
    require(re.search(rf"(?<![0-9a-f]){sha}(?![0-9a-f])", decision.decode("utf-8-sig"), re.I),
            "主控裁定报告必须记录本件完整 SHA-256")
    day = datetime.now(timezone(timedelta(hours=8))).date().isoformat()
    before, after, history = {}, {}, {}

    def table(ref, required):
        before[ref] = project_path(root, ref).read_bytes()
        return Table(before[ref], required, ref)

    ledgers = ledger_directories(root)
    refs = [f"{directory}/{A_CSV}" for directory in ledgers]
    a_tables = [table(ref, (ORIGINAL, NAME, INSTALLED, "字节数", "文件夹", "状态", "状态来源",
                            "本机产品归属", "主干旧状态", "本机旧状态", *A_ID_COLUMNS)) for ref in refs]
    matches = [source.matching(ORIGINAL, sha) for source in a_tables]
    rows = [row for _, _, row in matches[0]]
    require(rows and all(rows == [row for _, _, row in match] for match in matches[1:]),
            "2A 无匹配项或两套 2A 的匹配记录不一致")
    names = {row[NAME] for row in rows}
    require(len(names) == 1, "同指纹登记了不同文件名，请先核清成果归属")
    name = next(iter(names))
    require(name and PureWindowsPath(name).name == name and not PureWindowsPath(name).is_reserved()
            and not name.endswith((".", " ")) and not re.search(r'[<>:"/\\|?*\x00-\x1f]', name),
            f"原件名无法安全用作目录：{name}")
    locations = [(location_key(row[INSTALLED]), row[OUTER].lower(), row[MEMBER]) for row in rows]
    require(len(locations) == len(set(locations)), "2A 存在重复的安装位置或容器成员")
    shared_name = False
    other_folders = set()
    registered = {row["文件夹"] for row in rows}
    for ref, a_table, matching in zip(refs, a_tables, matches):
        for _, _, row in a_table.rows:
            if row[ORIGINAL].strip().lower() != sha:
                shared_name |= row[NAME].casefold() == name.casefold()
                if row["文件夹"]:
                    other_folders.add(Path(row["文件夹"]))
        history[ref] = rows
        after[ref] = a_table.render((start, end, None) for start, end, _ in matching)

    archive = f"{B}/{name}/{sha}"
    report_dir = f"{B}/{name}/报告/{sha}"
    report = f"{report_dir}/{day}-主控转入2B.md"
    decision_copy = f"{report_dir}/{day}-主控裁定原文.md"
    existing_archive = manifest(project_path(root, archive)) or {}
    require(not any(existing_archive.values()), f"2B 归档目录已有材料：{archive}")
    work = table(WORK_LEDGER, WORK_COLUMNS)
    require(not work.matching(ORIGINAL, sha), f"2B 已含相同原件指纹：{WORK_LEDGER}")
    shared_name |= any(row[NAME].casefold() == name.casefold() for _, _, row in work.rows)
    known_positions = {(location_key(row[INSTALLED]), row[MEMBER]) for _, _, row in work.rows
                       if row[INSTALLED]}
    for directory in ledgers:
        ref = f"{directory}/{B_CSV}"
        b_table = Table(project_path(root, ref).read_bytes(), (SHA, NAME, INSTALLED), ref)
        require(not b_table.matching(SHA, sha), f"2B 已含相同原件指纹：{ref}")
        shared_name |= any(row[NAME].casefold() == name.casefold() for _, _, row in b_table.rows)
        known_positions.update((location_key(row[INSTALLED]), row.get(MEMBER, "")) for _, _, row in b_table.rows
                               if row[INSTALLED])
        ref = f"{directory}/{INSTALL}"
        installed = table(ref, (SHA, NAME, INSTALLED, "分类", "新机处理方式", "分类依据", "字节数"))
        edits = install_edits(installed, rows, sha, report)
        edited_positions = {start for start, _, _ in edits}
        history[ref] = [row for start, _, row in installed.rows if start in edited_positions]
        after[ref] = installed.render(edits)
    for row in rows:
        require((location_key(row[INSTALLED]), row[MEMBER]) not in known_positions,
                f"2B 已登记相同位置的另一条身份：{row[INSTALLED]}")
    primary = history[f"{ledgers[0]}/{INSTALL}"]
    require(all(primary == history[f"{directory}/{INSTALL}"] for directory in ledgers[1:]),
            "两套安装总清单的匹配记录不一致")

    for ref in INDEXES:
        index = table(ref, (ORIGINAL,))
        matching = index.matching(ORIGINAL, sha)
        history[ref] = [row for _, _, row in matching]
        after[ref] = index.render((start, end, None) for start, end, _ in matching)
        for _, _, row in index.rows:
            if row.get("文件夹"):
                if row[ORIGINAL].strip().lower() == sha:
                    registered.add(row["文件夹"])
                else:
                    other_folders.add(Path(row["文件夹"]))

    identities = verify_originals(root, rows, sha, original)
    after[WORK_LEDGER] = work.render(append=work_rows(rows, sha, archive, report, identities), extra=("转入报告",))
    moves = plan_moves(root, name, sha, archive, shared_name, registered, other_folders)
    summary = {
        "sha256": sha, "name": name, "locations": rows, "identity_checks": identities,
        "report": report, "decision_sha256": digest(decision), "decision_source": str(decision_path),
        "archive": archive, "moved_paths": [{key: value for key, value in move.items() if key != "manifest"}
                                          for move in moves],
        "indexes": {ref: len(history[ref]) for ref in INDEXES},
    }
    old_statuses = "\n".join(f"- {row['产品']} · {logical_path(row)} · {row['状态']} · {row['状态来源']}"
                             for row in rows)
    archive_lines = "\n".join(f"- `{move['source']}` → `{move['target']}`" for move in moves)
    report_text = (f"# {name} 主控转入 2B\n\n{day} · 原件 SHA-256 `{sha}`\n\n"
                   f"[主控裁定原文](<{day}-主控裁定原文.md>)\n\n## 转入前的状态与证据\n\n{old_statuses}\n\n"
                   f"## 随件材料\n\n{archive_lines or '本机逐件目录和登记的旧归档中无可迁材料。'}\n\n"
                   f"转入前的台账、索引条目和逐文件指纹留在 `{JOURNALS}/{sha}/`。"
                   "未随件移动的历史快照、批次材料和外部证据可按原有记录查阅。\n")
    generated = {report: report_text.encode("utf-8"), decision_copy: decision}
    for ref in generated:
        require(entry_type(project_path(root, ref)) is None, f"2B 报告已存在：{ref}")
    # 先写入 2B，再更新其余视图，最后从 2A 撤项。
    order = [WORK_LEDGER, *(ref for ref in after if ref != WORK_LEDGER and ref not in refs), *refs]
    journal = {
        "summary": summary, "history": history, "moves": moves,
        "tables": [{"target": ref, "before": digest(before[ref]), "after": digest(after[ref])}
                   for ref in order],
        "generated": {ref: digest(data) for ref, data in generated.items()},
    }
    blobs = {digest(data): data for data in (*before.values(), *after.values(), *generated.values())}
    return journal, blobs


def write_new(path, data):
    """先完整落盘，再排他发布，避免将半写入文件当作事务记录。"""
    staged = tempfile.NamedTemporaryFile(dir=path.parent, prefix=".2b-", delete=False)
    temporary = Path(staged.name)
    try:
        with staged:
            staged.write(data)
            staged.flush()
            os.fsync(staged.fileno())
        os.link(temporary, path)
    finally:
        temporary.unlink()


def pending_transactions(root):
    journals = project_path(root, JOURNALS)
    if not journals.exists():
        return []
    pending = []
    for plan in sorted(journals.glob("*/*/plan.json")):
        project_path(root, plan.relative_to(root))
        if not (plan.parent / "result.json").exists():
            pending.append(plan.parent)
    return pending


def stage_transaction(root, journal, blobs):
    sha = journal["summary"]["sha256"]
    parent = project_path(root, f"{JOURNALS}/{sha}")
    parent.mkdir(parents=True, exist_ok=True)
    folder = Path(tempfile.mkdtemp(prefix="transfer-", dir=parent))
    blob_dir = folder / "blobs"
    blob_dir.mkdir()
    for sha256, data in blobs.items():
        write_new(blob_dir / sha256, data)
    write_new(folder / "plan.json", json_bytes(journal))
    return folder


def table_state(path, record):
    actual = file_digest(path)
    if actual == record["after"]:
        return "after"
    require(actual == record["before"], f"表已产生事务之外的变更：{path}")
    return "before"


def move_state(source, target, snapshot):
    old, new = manifest(source), manifest(target)
    if old == snapshot and new is None:
        return "before"
    if old is None and new == snapshot:
        return "after"
    raise ValueError(f"材料发生变化、路径冲突或缺失：{source} ↔ {target}")


def generated_state(path, expected):
    if entry_type(path) is None:
        return "before"
    require(path.is_file() and file_digest(path) == expected, f"报告位置存在其他内容：{path}")
    return "after"


def transact(root, folder, *, rollback=False):
    plan_path = project_path(root, folder.relative_to(root) / "plan.json")
    journal = json.loads(plan_path.read_bytes())
    token = digest(json_bytes(journal))
    sha = fingerprint(journal["summary"]["sha256"], "事务原件")
    require(folder.parent.name == sha, "事务目录与原件身份不一致")

    def path(ref):
        return project_path(root, ref)

    def blob(sha256):
        file = path(folder.relative_to(root) / "blobs" / fingerprint(sha256, "事务备份"))
        data = file.read_bytes()
        require(digest(data) == sha256, f"事务备份指纹不符：{file}")
        return data

    tables = journal["tables"]
    moves = journal["moves"]
    generated = journal["generated"]
    ledgers = ledger_directories(root)
    common_refs = {*INDEXES, *(f"{base}/{name}" for base in ledgers for name in (A_CSV, INSTALL))}
    expected_refs = common_refs | {WORK_LEDGER}
    legacy_refs = common_refs | {f"{base}/{B_CSV}" for base in ledgers}
    actual_refs = {item["target"] for item in tables}
    report = Path(journal["summary"]["report"])
    archive = Path(journal["summary"]["archive"])
    require(actual_refs in (expected_refs, legacy_refs)
            and len(tables) == len(actual_refs), "事务中的表路径不符合迁移范围")
    require(archive.parts[0] == B and len(archive.parts) == 3 and archive.name == sha
            and report.parent == archive.parent / "报告" / sha
            and all(Path(ref).parent == report.parent for ref in generated)
            and report.as_posix() in generated, "事务归档或报告路径不符合迁移范围")
    for move in moves:
        source, target = Path(move["source"]), Path(move["target"])
        require(len(source.parts) >= 3 and source.parts[0] in {A, "逆向成果"}
                and target.is_relative_to(archive) and target != archive, "事务材料路径不符合迁移范围")

    # 间断后先检查所有文件、两侧目录和备份，再继续任何写入。
    for record in tables:
        table_state(path(record["target"]), record)
        blob(record["before"])
        blob(record["after"])
    for move in moves:
        move_state(path(move["source"]), path(move["target"]), move["manifest"])
    for ref, sha256 in generated.items():
        generated_state(path(ref), sha256)
        blob(sha256)

    def move_materials():
        for move in (reversed(moves) if rollback else moves):
            source, target = path(move["source"]), path(move["target"])
            state = move_state(source, target, move["manifest"])
            if rollback and state == "after":
                target.rename(source)
            elif not rollback and state == "before":
                target.parent.mkdir(parents=True, exist_ok=True)
                source.rename(target)

    def write_reports():
        for ref, sha256 in generated.items():
            report_path = path(ref)
            state = generated_state(report_path, sha256)
            if rollback and state == "after":
                report_path.unlink()
            elif not rollback and state == "before":
                report_path.parent.mkdir(parents=True, exist_ok=True)
                write_new(report_path, blob(sha256))

    def write_tables():
        for record in (reversed(tables) if rollback else tables):
            destination = path(record["target"])
            current = table_state(destination, record)
            expected = "before" if rollback else "after"
            if current != expected and record["before"] != record["after"]:
                replace_ledger(destination, blob(record[current]), blob(record[expected]), label=record["target"])

    try:
        if rollback:
            write_tables()
            write_reports()
            move_materials()
        else:
            move_materials()
            write_reports()
            write_tables()
        side = "before" if rollback else "after"
        readback = {record["target"]: file_digest(path(record["target"])) for record in tables}
        require(all(readback[record["target"]] == record[side] for record in tables), "台账或索引回读失败")
        require(all(move_state(path(move["source"]), path(move["target"]), move["manifest"]) == side
                    for move in moves), "迁移材料回读失败")
        require(all(generated_state(path(ref), sha256) == side for ref, sha256 in generated.items()),
                "迁移报告回读失败")
        result = journal["summary"] | {
            "transaction": folder.relative_to(root).as_posix(), "plan_sha256": token,
            "status": "rolled_back" if rollback else "transferred", "verification": "passed",
            "readback_sha256": readback,
        }
        write_new(folder / "result.json", json_bytes(result))
        return result
    except (OSError, ValueError) as error:
        raise ValueError(f"事务未完成，请重新运行 --recover {sha} 或 --rollback {sha}。{error}") from error


def run(root, args):
    root = long_path(root)
    with ExitStack() as stack:
        if not args.dry_run:
            for rel in (*[f"{base}/{A_CSV}" for base in ledger_directories(root)], WORK_LEDGER, INDEXES[0]):
                ledger = project_path(root, rel)
                lock = project_path(root, ledger.relative_to(root).with_name(f".{ledger.name}.dsh-write.lock"))
                lock_writer(stack.enter_context(lock.open("a+b")), label=rel)
        pending = pending_transactions(root)
        recovery = args.recover or args.rollback
        if recovery:
            sha = fingerprint(recovery, "恢复原件")
            require(len(pending) == 1 and pending[0].parent.name == sha, "没有此原件的唯一未完成事务")
            return transact(root, pending[0], rollback=bool(args.rollback))
        require(not pending, "已有未完成转入事务，请先恢复：" + ", ".join(p.parent.name for p in pending))
        sha = fingerprint(args.sha256, "--sha256")
        journal, blobs = build_plan(root, sha, args.decision.resolve(strict=True),
                                    args.original.resolve(strict=True) if args.original else None)
        token = digest(json_bytes(journal))
        if args.dry_run:
            return journal["summary"] | {
                "plan_sha256": token, "status": "planned", "verification": "not_run",
                "tables": journal["tables"],
            }
        require(token == fingerprint(args.apply, "--apply"), "预检计划已变化，请重新预检并核对")
        folder = stage_transaction(root, journal, blobs)
        return transact(root, folder)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT, help="项目根目录，隔离试跑可指定副本")
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--dry-run", action="store_true", help="只读预检并生成计划指纹")
    mode.add_argument("--apply", metavar="PLAN_SHA256", help="执行与预检指纹一致的计划")
    mode.add_argument("--recover", metavar="ORIGINAL_SHA256", help="续跑未完成的事务")
    mode.add_argument("--rollback", metavar="ORIGINAL_SHA256", help="复原未完成事务的迁移前状态")
    parser.add_argument("--sha256", help="原件完整 SHA-256")
    parser.add_argument("--decision", type=Path, help="已记录原件完整指纹的主控裁定报告")
    parser.add_argument("--original", type=Path, help="同指纹原件或按登记位置提取的容器成员")
    args = parser.parse_args()
    if args.recover or args.rollback:
        if args.sha256 or args.decision or args.original:
            parser.error("恢复或回滚时只传原件完整指纹及适用的 --root")
    elif not (args.sha256 and args.decision):
        parser.error("预检和正式执行均须传 --sha256 与 --decision")
    try:
        result = run(args.root.resolve(strict=True), args)
    except (OSError, ValueError, csv.Error, zipfile.BadZipFile) as error:
        parser.error(str(error))
    sys.stdout.buffer.write(json_bytes(result))


if __name__ == "__main__":
    main()

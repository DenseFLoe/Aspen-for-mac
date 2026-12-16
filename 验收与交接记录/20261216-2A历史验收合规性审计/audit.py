"""Read-only audit of Aspen 2A historical acceptance. Run from the project root."""
import argparse
import collections
import csv
import functools
import hashlib
import json
import os
from pathlib import Path
import re
import zipfile

PASS = "静态验收通过"
CLASS = {1: "严格合规通过", 2: "按正式批准的例外规则合规通过",
         3: "明确不合规通过", 4: "证据不足，无法判定"}
CURRENT = Path("工程台账/current/2A-需要逆向.csv")
ITEMS = Path("逐文件逆向成果（2A）")
HEX = re.compile(r"[0-9a-f]{64}")
NAMES = ("原件SHA256", "原件 SHA-256", "完整原件SHA256", "SHA-256")


def long_path(path):
    path = os.path.abspath(path)
    return Path("\\\\?\\" + path if os.name == "nt" and not path.startswith("\\\\?\\") else path)


def rel(path):
    return Path(path).as_posix()


def rows(path):
    with long_path(path).open(encoding="utf-8-sig", newline="") as handle:
        return list(csv.DictReader(handle))


def load(path):
    try:
        return json.loads(long_path(path).read_text(encoding="utf-8-sig"))
    except (OSError, ValueError):
        return {}


@functools.lru_cache(maxsize=None)
def digest(path):
    try:
        with long_path(path).open("rb") as handle:
            return hashlib.file_digest(handle, "sha256").hexdigest()
    except OSError:
        return ""


def oid(row):
    for key in NAMES:
        value = (row.get(key) or "").lower()
        if HEX.fullmatch(value):
            return value
    return ""


def csv_out(path, records):
    if records:
        with path.open("w", newline="", encoding="utf-8-sig") as handle:
            writer = csv.DictWriter(handle, fieldnames=list(records[0]))
            writer.writeheader()
            writer.writerows(records)


def path_alias(value):
    return Path(re.sub(r"^逐文件逆向成果/", ITEMS.as_posix() + "/", value.strip().replace("\\", "/")))


def item_name(value):
    return (value or "").replace("\\", "/").rsplit("/", 1)[-1]


def inventory(inputs):
    remote = load(inputs / "remote-index.json")
    current = collections.defaultdict(list)
    for row in rows(CURRENT):
        if oid(row):
            current[oid(row)].append(row)
    first_2a = set(current)
    sources = [(CURRENT, rel(CURRENT), "当前")]
    sources.extend((p, rel(p), "本机备份") for p in sorted(
        Path(".local/dsh-takeover-20261206/archived/ledger-backups").glob("2A-*.bak-*")))
    for name in (".local/dsh-takeover-20261206/2A-before-evidence-update.csv",
                 ".local/dsh-takeover-20261206/main-2A.csv",
                 "work/20261213-1042-2a-controller-closeout/before/2A-需要逆向.csv",
                 "验收与交接记录/20261213-2A夜班与回写核查/主控回写核查/before/2A-需要逆向.csv",
                 "工程台账/历史盘点证据/20261204-本机安装清单完善版/2A-需要逆向的文件与内层成员.csv",
                 "工程台账/历史盘点证据/20261204-本机三份清单对账/2A-需要逆向的文件与内层成员.csv"):
        if Path(name).is_file():
            sources.append((Path(name), name, "本机历史"))
    sources.extend((inputs / e["local"], e["ref"] + "/" + e["path"], e["date"])
                   for e in remote if "local" in e and "/2A-" in e["path"])
    history = collections.defaultdict(list)
    manifest = []
    lineage = rows("工程台账/history/旧表接续记录.csv")
    for p, label, date in sources:
        data = rows(p)
        first_2a.update(oid(r) for r in data if oid(r))
        seen = set()
        for r in data:
            sha = oid(r)
            for field in ("状态", "本机旧状态", "主干旧状态", "主干静态验收"):
                if sha and (sha, field) not in seen and r.get(field) == PASS:
                    history[sha].append((label, date, field, r))
                    seen.add((sha, field))
        manifest.append({"来源": label, "时间": date, "SHA256": digest(p),
                         "总行数": len(data), "本快照现行或历史字段通过唯一原件数": len({sha for sha, _ in seen})})
    for line in ("2B", "3"):
        p = next(Path("工程台账/current").glob(f"{line}-*.csv"))
        for r in rows(p):
            sha = oid(r)
            if not sha:
                continue
            if r.get("转入前状态") == PASS:
                first_2a.add(sha)
                history[sha].append((rel(p), "迁出记录", "转入前状态", r))
    for r in lineage:
        sha = oid(r)
        if sha and r.get("旧状态") == PASS:
            history[sha].append(("工程台账/history/旧表接续记录.csv", "历史接续", "旧状态", r))
    legacy_only = collections.defaultdict(list)
    legacy = [(Path("逆向成果/逐件总表.csv"), "逆向成果/逐件总表.csv", "旧总表")]
    legacy.extend((inputs / e["local"], e["ref"] + "/" + e["path"], e["date"])
                  for e in remote if "local" in e and e["path"] == "逆向成果/逐件总表.csv")
    for p, label, date in legacy:
        passed = {oid(r): r for r in rows(p) if oid(r) and r.get("状态") == PASS}
        for sha, r in passed.items():
            target = history if sha in first_2a or sha in history else legacy_only
            target[sha].append((label, date, "状态", r))
        manifest.append({"来源": label, "时间": date, "SHA256": digest(p),
                         "总行数": len(rows(p)), "本快照现行或历史字段通过唯一原件数": len(passed)})
    return current, history, legacy_only, manifest


def package_index():
    index = collections.defaultdict(list)
    for p in (ITEMS / "源码包核对表.csv", Path("逆向成果/静态验收通过源码包核对表.csv"),
              Path("逆向成果/源码包补录明细（2026-12-13）.csv")):
        for r in rows(p):
            sha = oid(r)
            location = r.get("当前源码包") or r.get("当前源码包（项目相对路径）")
            expected = r.get("源码包SHA256") or r.get("完整源码包SHA256")
            if sha and location and expected and HEX.fullmatch(expected):
                path = path_alias(location)
                if (path, expected) not in index[sha]:
                    index[sha].append((path, expected))
    return index


def whole_receipts(directories, allowed, raw_index):
    receipts = collections.defaultdict(dict)
    for directory in directories:
        if not long_path(directory).is_dir():
            continue
        for base, _, files in os.walk(long_path(directory)):
            for name in files:
                if not name.lower().endswith(".json"):
                    continue
                path = Path(os.path.relpath(os.path.join(base, name), long_path(".")))
                j = load(path)
                if not isinstance(j, dict) or j.get("scope") != "whole_item_static":
                    continue
                sha = j.get("expected_sha256")
                if sha not in allowed or j.get("observed_sha256") != sha:
                    continue
                record_receipt(receipts, sha, path, j)
    for record in raw_index:
        path = record.get("local")
        if path and record.get("sha256"):
            j = load(path)
            sha = record["oid"]
            if (isinstance(j, dict) and j.get("scope") == "whole_item_static" and
                    j.get("expected_sha256") == j.get("observed_sha256") == sha):
                record_receipt(receipts, sha, record["path"], j, record["sha256"])
    return receipts


def record_receipt(receipts, sha, path, j, fp=""):
    verifier = j.get("verifier") or {}
    fp = fp or digest(path)
    if fp in receipts[sha]:
        return
    version = verifier.get("version", "")
    findings = j.get("findings") or []
    codes = {f.get("code", "") for f in findings if isinstance(f, dict)}
    for check in j.get("checks") or []:
        codes.update(f.get("code", "") for f in (check.get("findings") or []) if isinstance(f, dict))
    receipts[sha][fp] = {
        "原件SHA256": sha, "整件状态": j.get("status", ""), "版本": version,
        "源码树SHA256": verifier.get("source_tree_sha256", ""),
        "交付树SHA256": j.get("delivery_sha256", ""), "发现代码": "、".join(sorted(codes - {""})),
        "原始回执": rel(path), "回执SHA256": fp}


def location(row, sha):
    original = row.get("本机完整路径", "")
    if not original:
        return "无本机安装路径"
    layer = row.get("层级", "")
    if layer == "独立文件":
        actual = digest(Path(original))
        return "原件完整指纹吻合" if actual == sha else ("原件指纹不符" if actual else "原件不可读")
    if layer == "APWZ 包内成员":
        outer, sep, remainder = original.partition("!/")
        member = row.get("容器内位置") or remainder
        outer_sha = row.get("外层 SHA-256")
        if not member or not HEX.fullmatch(outer_sha or ""):
            return "外层或成员定位缺失"
        if digest(Path(outer)) != outer_sha:
            return "外层指纹未确认"
        try:
            with zipfile.ZipFile(long_path(outer)) as z:
                members = [e for e in z.infolist() if not e.is_dir() and e.filename == member.replace("\\", "/")]
                if len(members) != 1:
                    return "外层未找到唯一指定成员"
                with z.open(members[0]) as handle:
                    return ("外层与成员完整指纹吻合" if hashlib.file_digest(handle, "sha256").hexdigest() == sha
                            else "成员指纹不符")
        except (OSError, ValueError, KeyError, zipfile.BadZipFile):
            return "成员不可读"
    if layer == "COFF 目标文件":
        outer, sep, remainder = original.partition("!/")
        outer_sha = row.get("外层 SHA-256")
        if not HEX.fullmatch(outer_sha or "") or digest(Path(outer)) != outer_sha:
            return "COFF 外层指纹未确认"
        return coff_identity(outer, row.get("容器内位置") or remainder, sha)
    return "需按该格式核对成员"


def coff_identity(outer, member, sha):
    """Read archive member names and bytes without extracting or running code."""
    coordinate = re.fullmatch(r"(.*?) \[归档偏移 (0x[0-9a-fA-F]+)\]", member)
    required_offset = int(coordinate[2], 16) if coordinate else None
    member = coordinate[1] if coordinate else member
    member = member.replace("\\", "/").lstrip("./").casefold()
    matches = []
    long_names = b""
    try:
        with long_path(outer).open("rb") as handle:
            if handle.read(8) != b"!<arch>\n":
                return "COFF 外层格式未确认"
            while header := handle.read(60):
                if len(header) != 60 or header[58:] != b"`\n":
                    return "COFF 成员头无效"
                size = int(header[48:58].strip())
                tag = header[:16].decode("utf-8", errors="replace").strip()
                offset = handle.tell()
                if tag == "//":
                    long_names = handle.read(size)
                elif tag != "/":
                    if tag.startswith("/") and tag[1:].isdigit():
                        entry = long_names[int(tag[1:]):]
                        tag = re.split(rb"(?:\x00|/\n)", entry, 1)[0].decode("utf-8", errors="replace")
                    key = tag.rstrip("/").replace("\\", "/").lstrip("./").casefold()
                    if ((required_offset is None or offset - 60 == required_offset)
                            and (key == member or key.rsplit("/", 1)[-1] == member.rsplit("/", 1)[-1])):
                        matches.append((key == member, hashlib.sha256(handle.read(size)).hexdigest()))
                handle.seek(offset + size + size % 2)
    except (OSError, ValueError):
        return "COFF 外层或成员不可读"
    exact = [value for is_exact, value in matches if is_exact]
    if exact.count(sha) == 1:
        return "外层与成员完整指纹吻合"
    if not exact and sum(value == sha for _, value in matches) == 1:
        return "外层与唯一同 basename 成员指纹吻合，位置写法不同"
    return "COFF 成员位置或指纹未确认"


@functools.lru_cache(maxsize=None)
def git_blob(path):
    with long_path(path).open("rb") as handle:
        h = hashlib.sha1(f"blob {os.fstat(handle.fileno()).st_size}\0".encode(),
                         usedforsecurity=False)
        while block := handle.read(1024 * 1024):
            h.update(block)
    return h.hexdigest()


def historical_zip_acceptance(raw_index, packages, current):
    base = Path(".local/dsh-takeover-20261206")
    tree = load(base / "main-tree.json")
    if tree.get("truncated") is not False:
        return {}
    accepted = {}
    folders = collections.defaultdict(list)
    for row in rows(base / "main-2A.csv"):
        if row.get("状态") == PASS:
            folders[oid(row)].append(row["文件夹"].rstrip("/") + "/")
    blobs = collections.defaultdict(list)
    for node in tree["tree"]:
        if node["path"].casefold().endswith(".zip"):
            blobs[node["sha"]].append(node["path"])
    for record in raw_index:
        sha = record["oid"]
        if sha in accepted or not record.get("sha256"):
            continue
        j = load(record["local"])
        if not isinstance(j, dict):
            continue
        if (j.get("original_sha256") or j.get("sha256") or j.get("original")) != sha:
            continue
        expected = j.get("archive_sha256") or j.get("package_sha256") or j.get("source_zip_sha256") or j.get("source_zip")
        pack = next((p for p, e in packages.get(sha, []) if e == expected and digest(p) == e), None)
        if pack is None:
            continue
        remote_pack = next((n for n in blobs.get(git_blob(pack), []) if
                            any(n.startswith(f) for f in folders.get(sha, []))), "")
        if not remote_pack:
            continue
        name = item_name(record["path"])
        reason = ""
        if name == "冷编读回.json":
            cold = j.get("cold") or []
            if (j.get("whole_file_equal") is True and len(cold) >= 2 and
                len({c.get("directory") for c in cold}) == len(cold) and
                all(c.get("sha256") == sha and c.get("output") and c.get("command") for c in cold) and
                j.get("reconstruction_receipt")):
                reason = "发布回执绑定同一 ZIP，两个独立空目录产物完整指纹均等于原件"
        if name == "发布组冷建.json":
            tools = j.get("tool_inputs") or {}
            if (j.get("original") == j.get("readback") == sha and j.get("source_zip") == expected and
                all(HEX.fullmatch(tools.get(k, {}).get("sha256", "")) for k in ("as", "ld", "objcopy", "nm"))
                and verify_legacy_assembly_package(pack, j.get("name", ""))):
                reason = "发布组原始冷编读回全等，工具四项指纹及同一包的可编辑汇编入口已核对"
        if name == "总控静态复查.json":
            rebuild = (j.get("rebuild") or {}).get("build", {})
            evidence = j.get("independent_static_readback")
            command = rebuild.get("argv") or rebuild.get("command")
            if (j.get("rebuilt_sha256") == sha and
                (j.get("file_bytes_equal") is True or j.get("whole_file_byte_equal") is True) and
                evidence and isinstance(command, list) and rebuild.get("exit_code") == 0 and
                any(re.search(r"\.(?:s|asm|il|cs)$", str(a), re.I) for a in command) and
                j.get("archive_members")):
                reason = "正式历史包与主控回执同目录，空目录构建命令以可编辑文件为输入，独立回读全文件相同"
        if name == "独立复核.json" and isinstance(j.get("original_member"), dict):
            original_member = j["original_member"]
            member = original_member.get("name")
            matching = [r for r in current.get(sha, []) if r.get("外层 SHA-256") == j.get("parent_sha256")
                        and r.get("容器内位置") == member]
            if (j.get("status") in ("pass", "passed") and matching and
                all(location(r, sha) == "外层与成员完整指纹吻合" for r in matching) and
                j.get("rebuilt_sha256") == sha and j.get("complete_binary_mismatches") == 0 and
                j.get("both_sides_parsed_independently") is True and j.get("edit_control") and
                j.get("argv") and j.get("source_members") and j.get("tools")):
                reason = "外层及成员与独立归档回执吻合，源码包和编译记录绑定，回编文件全等"
        if name == "controller-receipt.json":
            other = {e.get("sha256") for e in raw_index if e["oid"] == sha and e["path"] != record["path"]}
            if (j.get("verdict") == PASS and j.get("independent_review_published_sha256") in other and
                j.get("controller_output_sha256") and j.get("task_lead_output_sha256") and
                j.get("independent_coverage") and j.get("run_tools_and_arguments") and j.get("input_zip_members")):
                reason = "主控和独立复核均有发布原始回执，源码包、两次产物及托管语义覆盖可交叉核对"
        if reason:
            accepted[sha] = {"class": 1, "decision": remote_pack, "receipt": record["path"],
                             "reason": reason, "delivery": rel(pack), "delivery_sha": expected}
    return accepted


def verify_legacy_assembly_package(pack, target):
    try:
        with zipfile.ZipFile(long_path(pack)) as z:
            sources = [n for n in z.namelist() if n.lower().endswith(".s")]
            builders = [n for n in z.namelist() if item_name(n) == "assemble_pe.py"]
            if (len(sources) != 1 or len(builders) != 1 or not target or
                    any(item_name(n).lower() == target.lower() for n in z.namelist())):
                return False
            with z.open(builders[0]) as f:
                if hashlib.file_digest(f, "sha256").hexdigest() != "cca1c5722b287e8da928cb1a5b77115b71621b58fe3d81a1bb857a0c5dda792e":
                    return False
            with z.open(sources[0]) as f:
                has_instruction = False
                for line in f:
                    if b".incbin" in line.lower():
                        return False
                    has_instruction = has_instruction or bool(re.match(rb"\s*(?:mov|push|call|ret|sub|lea)\b", line, re.I))
                return has_instruction
    except (OSError, zipfile.BadZipFile):
        return False


def coff_batch_acceptance(current, packages):
    approved = {}
    for sha, rs in current.items():
        r = rs[0]
        if r.get("状态") != PASS or r.get("层级") != "COFF 目标文件":
            continue
        source = r.get("状态来源", "")
        batch = next((n for n in ("20261208-dsh-5x10-1620", "20261208-dsh-2x2-1705") if n in source), "")
        if not batch:
            continue
        item = ITEMS / item_name(r["原文件名"])
        evidence = item / "报告" / (batch + "-主控证据")
        fixed_path = evidence / "package-fixed.json"
        review_path = evidence / "coff-review.json"
        fixed = load(fixed_path)
        cold = load(evidence / "cold-build.json")
        review = load(review_path)
        package_fp = cold.get("source_package_sha256")
        pack = next((p for p, e in packages.get(sha, []) if e == package_fp and digest(p) == e), None)
        candidate = cold.get("cold_build_sha256")
        products = (item / "回编产物").rglob("*.obj")
        if not (pack and candidate and any(digest(p) == candidate for p in products)):
            continue
        equivalent = review.get("result") == "exact_normalized_match" or (
            review.get("result") == "equivalent_register_encoding" and review.get("normalized_register_encodings"))
        if (fixed.get("status") != "inconclusive" or fixed.get("expected_sha256") != sha or
            review.get("original_sha256") != sha or review.get("rebuilt_sha256") != candidate or
            not equivalent or review.get("differences") != {} or
            cold.get("exit_code") != 0 or cold.get("result_matches_review") is not True or
            not cold.get("empty_dir_input") or not cold.get("invocation") or
            not location(r, sha).startswith("外层与")):
            continue
        approved[sha] = {"class": 2, "decision": f"验收与交接记录/{batch}.md",
                         "receipt": rel(fixed_path), "archive": rel(review_path),
                         "reason": "固定 1.10 未定，按同期主控书面批准核对整件。冷编、独立比较、原件成员与 ZIP 指纹一致",
                         "delivery": rel(pack), "delivery_sha": package_fp}
    return approved


def exact_acceptance(work_roots):
    accepted = {}
    for base in work_roots:
        dispatch = load(base / "dispatch.json")
        pinned = dispatch.get("verifier_release", {}).get("source_tree_sha256")
        for item in sorted((base / "decisions").glob("*.json")):
            decision = load(item)
            sha = decision.get("original_sha256")
            if decision.get("status") != PASS or not HEX.fullmatch(sha or ""):
                continue
            ac = decision.get("acceptance") or {}
            if ac.get("receipt_status") != "pass" or ac.get("reason"):
                continue
            archives = [p for p in (base / "archive-receipts").glob(sha + "*.json")]
            for archive in archives:
                ar = load(archive)
                if (ar.get("batch") != decision.get("batch") or ar.get("sha256") != sha or
                        ar.get("decision") != PASS or ar.get("verification") != "passed"):
                    continue
                materials = ar.get("materials") or []
                for evidence in materials:
                    if evidence.get("sha256") != ac.get("receipt_sha256"):
                        continue
                    receipt = Path(evidence["path"])
                    j = load(receipt)
                    if (digest(receipt) != ac["receipt_sha256"] or j.get("status") != "pass" or
                        j.get("expected_sha256") != sha or j.get("observed_sha256") != sha or
                        j.get("scope") != "whole_item_static" or j.get("findings") or
                        not pinned or j.get("verifier", {}).get("source_tree_sha256") != pinned):
                        continue
                    metrics = [c.get("metrics", {}) for c in j.get("checks", []) if c.get("status") == "pass"]
                    exact = any(m.get("full_file_equal") is True and m.get("editable_instructions_verified") is True
                                and m.get("reassembled_sha256") == sha for m in metrics)
                    source = next((m for m in materials if m.get("role") == "source" and
                                  m.get("sha256") == j.get("delivery_sha256")
                                  and long_path(m["path"]).is_dir()), None)
                    if exact and source and independent_exact(base, source["path"], sha, j["delivery_sha256"], pinned):
                        accepted[sha] = {
                            "class": 1, "decision": rel(item), "receipt": rel(receipt),
                            "archive": rel(archive), "reason": "固定版独立编码，整文件一致，原始回执与归档裁定指纹吻合",
                            "delivery": source["path"], "delivery_sha": source["sha256"]}
    return accepted


def independent_exact(base, source_path, sha, tree_sha, pinned):
    roots = (base / "reviews").iterdir()
    parts = Path(source_path).parts
    item = Path(parts[1]).stem if len(parts) > 1 else ""
    for root in roots:
        if not root.is_dir() or not root.name.lower().startswith(item.lower() + "-"):
            continue
        for path in root.rglob("*.json"):
            j = load(path)
            if (not isinstance(j, dict) or j.get("scope") != "whole_item_static" or
                j.get("expected_sha256") != sha or j.get("observed_sha256") != sha or
                j.get("delivery_sha256") != tree_sha or j.get("status") != "pass" or
                j.get("verifier", {}).get("source_tree_sha256") != pinned):
                continue
            if any(c.get("status") == "pass" and c["metrics"].get("full_file_equal") is True and
                   c["metrics"].get("editable_instructions_verified") is True and
                   c["metrics"].get("reassembled_sha256") == sha
                   for c in j.get("checks", []) if isinstance(c.get("metrics"), dict)):
                return True
    return False


def batch_review(current, receipts):
    """Flag the 2200 batch reports for review without adopting their prose conclusions."""
    batch_file = Path("work/20261208-dsh-2200/pass-table.md")
    candidates = []
    cues = re.compile(r"未独立|未复核|反编译失败|无整件|整件.{0,8}未|"
                      r"仅.{0,7}反汇编|只.{0,7}反汇编|占位|implementation.{0,6}unsupported|"
                      r"不影响.{0,8}结论|未恢复")
    for line in batch_file.read_text(encoding="utf-8-sig").splitlines():
        match = re.search(r"\| " + PASS + r" \| " + chr(96) + r"([^" + chr(96) + "]+)" + chr(96), line)
        prefix = re.search(chr(96) + r"([0-9a-f]{12})" + chr(96), line)
        if not match or not prefix:
            continue
        hits = [sha for sha in current if sha.startswith(prefix[1])]
        if len(hits) != 1:
            raise ValueError("批次原件前缀未唯一匹配 " + prefix[1])
        sha = hits[0]
        path = path_alias(match[1])
        try:
            text_lines = long_path(path).read_text(encoding="utf-8-sig").splitlines()
        except OSError:
            text_lines = []
        candidate_lines = [str(i) for i, content in enumerate(text_lines, 1) if cues.search(content)]
        original = sorted({r["整件状态"] for r in receipts.get(sha, {}).values() if r["整件状态"]})
        candidates.append({"原件SHA256": sha, "原件名": item_name(current[sha][0]["原文件名"]),
                           "当前通过": any(r["状态"] == PASS for r in current[sha]), "报告": rel(path),
                           "报告SHA256": digest(path), "缺口或改判措辞候选行": "、".join(candidate_lines),
                           "已读历史整件回执状态": "、".join(original)})
    return candidates


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--inputs", required=True, type=Path)
    parser.add_argument("--output", required=True, type=Path)
    parser.add_argument("--findings", required=True, type=Path)
    args = parser.parse_args()
    current, history, legacy, manifest = inventory(args.inputs)
    packages = package_index()
    transferred = {}
    for category in ("2B", "3"):
        for r in rows(next(Path("工程台账/current").glob(f"{category}-*.csv"))):
            if oid(r):
                transferred[oid(r)] = category
    work_roots = [Path("work") / n for n in ("round-20261215-dev10", "round-20261216-0515-dev11")]
    evidence_root = [ITEMS / n / "报告" for n in sorted({
        item_name(r.get("原文件名")) for sha in history for r in (current.get(sha) or [history[sha][0][3]])
        if item_name(r.get("原文件名")) not in ("", ".", "..")})]
    raw_index = load(args.inputs / "old-evidence-index.json") or []
    for e in raw_index:
        if e.get("local"):
            e["local"] = args.inputs / e["local"]
    receipts = whole_receipts(evidence_root, history, raw_index)
    exact = exact_acceptance(work_roots)
    for sha, qualified in exact.items():
        receipt = Path(qualified["receipt"])
        record_receipt(receipts, sha, receipt, load(receipt))
    historical = historical_zip_acceptance(raw_index, packages, current)
    coff = coff_batch_acceptance(current, packages)
    confirmed = historical | coff | exact
    judgments = load(args.findings)
    output = []
    locs = []
    current_pass = 0
    for sha, events in sorted(history.items()):
        now = current.get(sha, [])
        passed_rows = [r for r in now if r.get("状态") == PASS]
        current_pass += bool(passed_rows)
        row = (passed_rows or now or [events[0][3]])[0]
        names = {r.get("原文件名") or r.get("原件名") or r.get("原件名或成员名") or "" for _, _, _, r in events}
        name = row.get("原文件名") or next(iter(sorted(names - {""})), "")
        state = "、".join(sorted({r["状态"] for r in now})) if now else transferred.get(sha, "当前 2A 无行")
        validation = sorted({location(r, sha) for r in (passed_rows or now)}) if transferred.get(sha) != "2B" else []
        local_pack = [(rel(p), e, digest(p) == e) for p, e in packages.get(sha, [])]
        qualified = confirmed.get(sha, {})
        override = judgments.get(sha, {})
        if override.get("class"):
            qualified = override
        code = qualified.get("class", 4)
        provided = list(receipts.get(sha, {}).values())
        states = collections.Counter(r["整件状态"] for r in provided)
        source = row.get("状态来源", "")
        report = source.split("·", 1)[1] if source.startswith("DSH 主控裁定·") else ""
        latest = next((r for r in provided if report and Path(r["原始回执"]).parent == Path(report).parent
                       and r["整件状态"] in {"fail", "inconclusive"}), {})
        if code == 4:
            reason = ("已有整件非通过回执，仍需绑定当时裁定、同一冻结交付与适用独立证据"
                      if states["fail"] or states["inconclusive"] else
                      "尚未闭合当时正式规则、同一冻结交付与整件原始证据")
        else:
            reason = qualified["reason"]
        dated = sorted((date, label) for label, date, field, _ in events if "T" in date and field == "状态")
        output.append({
            "原件SHA256": sha, "原件名": item_name(name), "分类": CLASS[code], "当前状态或归属": state,
            "当前通过行": len(passed_rows), "原件层级": row.get("层级", ""), "当前身份核验": "、".join(validation),
            "最早旧主干通过快照": " ".join(dated[0]) if dated else "",
            "通过来源数": len({x[0] for x in events}), "本次判据及证据状态": reason,
            "裁定或归档证据": qualified.get("decision", ""), "归档回读": qualified.get("archive", ""),
            "原始验收证据": qualified.get("receipt", "") or latest.get("原始回执", ""),
            "原始回执状态集合": "、".join(f"{k} {v}" for k, v in sorted(states.items()) if k),
            "台账指向报告": report, "核验交付": qualified.get("delivery", "") or next((p for p,e,b in local_pack if b), ""),
            "核验交付SHA256": qualified.get("delivery_sha", "") or next((e for p,e,b in local_pack if b), ""),
            "历史事件备注": override.get("historical", "")})
        for idx, r in enumerate(passed_rows or now, 1):
            locs.append({"原件SHA256": sha, "位置序号": idx, "台账状态": r.get("状态", ""),
                         "产品": r.get("产品", ""), "相对位置": r.get("原路径", ""), "层级": r.get("层级", ""),
                         "外层SHA256": r.get("外层 SHA-256", ""), "成员位置": r.get("容器内位置", ""),
                         "当前身份核验": location(r, sha) if transferred.get(sha) != "2B" else "已转入2B"})
    out = args.output
    out.mkdir(parents=True, exist_ok=True)
    csv_out(out / "全量审计清单.csv", output)
    csv_out(out / "批次报告筛查.csv", batch_review(current, receipts))
    csv_out(out / "台账位置对照.csv", locs)
    csv_out(out / "快照来源.csv", manifest)
    csv_out(out / "原始整件回执索引.csv", [r for sha in sorted(receipts) for r in receipts[sha].values()])
    csv_out(out / "旧总表边界.csv", [{"原件SHA256": sha, "原件名": events[0][3].get("原文件名", ""),
             "现归属": transferred.get(sha, ""), "旧通过快照数": len(events), "来源": events[0][0]}
            for sha, events in sorted(legacy.items())])
    csv_out(out / "异常与复核队列.csv", [r for r in output if
            r["分类"] == CLASS[3] or (r["分类"] == CLASS[4] and
            ("fail " in r["原始回执状态集合"] or "inconclusive " in r["原始回执状态集合"] or
             r["台账指向报告"] or not r["当前通过行"]))])
    stats = {
        "ledger_sha256": digest(CURRENT), "qualified_originals": len(output), "currently_passed": current_pass,
        "currently_passed_rows": sum(r["当前通过行"] for r in output), "legacy_only": len(legacy),
        "scope": dict(collections.Counter(r["当前状态或归属"] for r in output)),
        "classes": dict(collections.Counter(r["分类"] for r in output)),
        "current_classes": dict(collections.Counter(r["分类"] for r in output if r["当前通过行"])),
        "receipt_status": dict(collections.Counter(r["整件状态"] for rs in receipts.values() for r in rs.values())),
        "receipt_reach": len(receipts), "current_with_nonpass_receipt": sum(
            bool(r["当前通过行"] and any(s in r["原始回执状态集合"] for s in ("fail ", "inconclusive "))) for r in output),
        "identity_by_location": dict(collections.Counter(r["当前身份核验"] for r in locs if r["台账状态"] == PASS)),
        "current_bound_package_or_source": sum(bool(r["当前通过行"] and r["核验交付SHA256"]) for r in output),
        "explicit_judgments": len(judgments), "exact_archive_passes": len(exact),
        "historical_bound_passes": len(historical), "approved_coff_passes": len(coff)}
    (out / "分类统计.json").write_text(json.dumps(stats, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(stats, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()

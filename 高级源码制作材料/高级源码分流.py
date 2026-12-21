"""按原件格式选择制作方式，按归档包清点标准答案。只读原件，不加载待验程序集。"""

import io
from pathlib import Path, PurePosixPath
import re
import struct
import zipfile

import asm_text_compare
from aspen_batch_acceptance import parse_json
from dsh_archive_item import material_identity, relative_path, PROTECTED
from dsh_transfer_2b import digest, file_digest, long_path, project_path, require


MATERIAL_ROLES = {
    "standard_answer": "唯一标准答案为 baseline 固定的 2A 归档包。只读，禁止补充、改写或替换。原生实现逐份对照独立回编结果，中间语言逐份核对交付原文。",
    "known_conditions": "制作可参考归档包、原厂文件、依赖和历史报告，可另行反编译、提取辅助 IL 或反汇编。新增材料单存工作目录，不得替代正式对照的任一侧。",
}
DIRECTIONS = {
    "managed": "中间语言汇编须原样收入 Win 高级源码包。逐份填 preserved_member，按归档实际表示核对指纹、元数据和配套材料。",
    "native": "可用反编译伪代码和辅助反汇编分析指令、ABI 和数据。汇编证据不足时针对性核对本次链接产物，逐项对应归档原文。",
    "deep": "综合多种已知条件分析混合边界、指令、数据和布局，原生部分独立回编，中间语言按原文核对。未判明类别的材料不得当作中间语言放行。",
}
TEXT_SUFFIXES = {".il", ".s", ".asm", ".inc", ".lst", ".masm", ".nasm", ".cil", ".disasm",
                 ".ix", ".x64", ".x86", ".dis", ".listing"}


class NeedDeep(ValueError):
    """原件格式需要深入分析。"""


def check_path(root, path):
    local = long_path(path.resolve(strict=True))
    for folder in PROTECTED:
        require(not local.is_relative_to(root / folder), "原件路径落在受保护区，停止读取")
    return local


def read_original(root, identity, original):
    """check_original 已核对位置与指纹，此处只读原件以判定格式。"""
    if original is not None:
        data = check_path(root, root / original).read_bytes()
    else:
        src = check_path(root, Path(identity["installed_path"]))
        member = identity.get("container_member")
        if not member:
            data = src.read_bytes()
        elif zipfile.is_zipfile(src):
            key = member.replace("\\", "/")
            with zipfile.ZipFile(src) as z:
                entries = [e for e in z.infolist() if e.filename == key and not e.is_dir()]
                require(len(entries) == 1, "容器内须有唯一成员")
                data = z.read(entries[0])
        elif src.suffix.lower() == ".lib":
            from aspen_work_summary import read_coff_member
            data = read_coff_member(src, member)
        elif src.suffix.lower() == ".xls":
            import olefile
            with olefile.OleFileIO(src) as book:
                data = book.openstream(member.replace("\\", "/")).read()
        else:
            raise NeedDeep("无法核实容器成员位置，停止本件并报主控")
    require(digest(data) == identity["sha256"], "实际输入与原件 SHA-256 不符")
    return data


def slice_rva(pe, raw, rva, size):
    if not size:
        return b""
    require(rva > 0, "数据目录缺少 RVA")
    offset = pe.get_offset_from_rva(rva)
    end = pe.get_offset_from_rva(rva + size - 1)
    require(0 <= offset and end == offset + size - 1 and end < len(raw), "数据目录超出文件或不连续")
    return raw[offset:end + 1]


def method_count(metadata):
    """从原始 CLR 表流读取 MethodDef 行数，检查 IL 输出是否完整。"""
    require(metadata[:4] == b"BSJB", "CLR 元数据头无效")
    pos = 16 + struct.unpack_from("<I", metadata, 12)[0]
    streams = struct.unpack_from("<H", metadata, pos + 2)[0]
    pos += 4
    tables = []
    for _ in range(streams):
        off, size = struct.unpack_from("<II", metadata, pos)
        end = metadata.index(b"\0", pos + 8)
        name = metadata[pos + 8:end]
        pos = (end + 4) & ~3
        require(off + size <= len(metadata), "元数据流截断")
        if name in (b"#~", b"#-"):
            tables.append(metadata[off:off+size])
    require(len(tables) == 1, "元数据表流不唯一")
    valid = struct.unpack_from("<Q", tables[0], 8)[0]
    require(valid & 1 and valid & (1 << 32), "缺少程序集清单，需核查多模块边界")
    if valid & (1 << 38):
        raise NeedDeep("含 File 表，需核查外部文件或多模块")
    return struct.unpack_from("<I", tables[0], 24 + 4 * (valid & 63).bit_count())[0] if valid & 64 else 0


def classify(raw):
    """只对明确的 IL-only 或可反汇编的 x86/x64 原生格式走直接路径。"""
    if not raw.startswith(b"MZ"):
        if len(raw) >= 60:
            machine, sections, _, _, _, opt, _ = struct.unpack_from("<HHIIIHH", raw)
            if machine in (0x14c, 0x8664) and 0 < sections <= 4096 and not opt and 20 + 40*sections <= len(raw):
                for i in range(sections):
                    offset = 20 + 40*i
                    size, start = struct.unpack_from("<II", raw, offset + 16)
                    flags = struct.unpack_from("<I", raw, offset + 36)[0]
                    if flags & 0x20 and size and start >= 20+40*sections and start+size <= len(raw):
                        return "native", {"format": "COFF", "machine": hex(machine)}, {}
        return "deep", {"format": "other", "reason": "未知格式、库、容器或复杂目标文件"}, {}
    try:
        import pefile
    except ImportError as exc:
        raise ValueError("分类 PE 需要本地 Python 的 pefile") from exc
    try:
        pe = pefile.PE(data=raw, fast_load=True)
        details = {"format": "PE", "machine": hex(pe.FILE_HEADER.Machine), "pefile": pefile.__version__}
        dirs = pe.OPTIONAL_HEADER.DATA_DIRECTORY
        if len(dirs) <= 14 or not (dirs[14].VirtualAddress or dirs[14].Size):
            if pe.FILE_HEADER.Machine in (0x14c, 0x8664) and any(
                    s.Characteristics & 0x20000000 and s.SizeOfRawData for s in pe.sections):
                return "native", details, {}
            raise NeedDeep("无可确认的 x86/x64 代码段")
        header = slice_rva(pe, raw, dirs[14].VirtualAddress, dirs[14].Size)
        require(len(header) >= 72 and struct.unpack_from("<I", header)[0] >= 72, "CLR 头截断")
        flags = struct.unpack_from("<I", header, 16)[0]
        details.update(format="CLR", flags=hex(flags))
        if not flags & 1 or flags & 0x10 or any(header[40:72]):
            raise NeedDeep("非纯 IL、混合入口、导出跳板或预编译本机代码")
        parts = {"clr-header.bin": header}
        for label, pair in (("metadata.bin", struct.unpack_from("<II", header, 8)),
                            ("resources.bin", struct.unpack_from("<II", header, 24)),
                            ("win32.bin", (dirs[2].VirtualAddress, dirs[2].Size))):
            require(bool(pair[0]) == bool(pair[1]), "数据目录不完整")
            if pair[1]:
                parts[label] = slice_rva(pe, raw, *pair)
                details[label] = {"rva": pair[0], "bytes": pair[1]}
        details["methods"] = method_count(parts["metadata.bin"])
        return "managed", details, parts
    except (pefile.PEFormatError, KeyError, IndexError, ValueError, struct.error, AttributeError) as exc:
        return "deep", {"format": "PE", "reason": str(exc)}, {}


def inventory(root, packages):
    """按包和成员一一登记，保留同内容不同位置，不能用同一个比较顶替多个成员。"""
    entries = []
    for package in packages:
        ref = relative_path(root, package["path"])
        path = project_path(root, ref)
        expected = package["sha256"]
        tree, actual = material_identity(path)
        require(expected == actual, f"基准指纹有变：{ref}")
        def is_text(name, read):
            p = PurePosixPath(name)
            suffix = p.suffix.lower()
            if suffix in TEXT_SUFFIXES or suffix == ".txt" and {"assembly-source","汇编源码"}.intersection(p.parts):
                return True
            if suffix in {".json", ".jsonl"}:
                return (PurePosixPath(p.stem).suffix.lower() in TEXT_SUFFIXES or
                        re.search(rb'"instructions"\s*:\s*\[', read()) is not None)
            return False
        texts = {}
        if path.is_dir():
            texts = {Path(k).as_posix(): v for k, v in tree.items()
                     if v and is_text(Path(k).as_posix(), (path / k).read_bytes)}
        else:
            require(zipfile.is_zipfile(path), f"基准应为完整 ZIP 或目录：{ref}")
            with zipfile.ZipFile(path) as zipped:
                for member in zipped.infolist():
                    if member.is_dir() or not is_text(member.filename, lambda: zipped.read(member)):
                        continue
                    key = member.filename
                    require(relative_path(root, key).as_posix() == key and key not in texts,
                            f"汇编成员位置不唯一或不规范：{key}")
                    texts[key] = digest(zipped.read(member))
        require(texts, f"归档包未找到可清点的完整汇编原文：{ref}")
        for name, key in sorted(texts.items()):
            require(key != digest(b""), f"空汇编成员：{name}")
            entries.append({"package": ref.as_posix(), "member": name, "sha256": key})
    return entries


def verify_log(root, frozen, unit):
    """以固定比较器重新计算实际差异，逐条核原文和统计，不以退出码代替语义复核。"""
    pin = frozen["settings"]["verifier"]
    require(file_digest(Path(asm_text_compare.__file__)) == pin["sha256"] ==
            file_digest(project_path(root, pin["path"])), "固定比较器与执行版本不一致")
    log = project_path(root, unit["log"]["path"])
    records = [parse_json(line) for line in log.read_text(encoding="utf-8-sig").splitlines()]
    inputs = records[0]
    texts = []
    for side, key in (("left", "baseline"), ("right", "rebuilt")):
        path = project_path(root, unit[key]["path"])
        encoding = inputs[side].get("encoding")
        require(encoding in ("utf-8", "ascii", "gbk", "gb18030", "utf-16-le", "utf-16-be", "cp1252"),
                "须用保留原文及 BOM 的明确编码")
        lines, actual = asm_text_compare.read_input(path, encoding)
        require(lines and any(line.strip() for line in lines) and all(
            inputs[side].get(k) == actual[k] for k in ("sha256", "bytes", "encoding", "lines")),
            f"{side} 原文或编码与日志不符")
        texts.append(lines)
    output = io.StringIO()
    summary = asm_text_compare.compare(*texts, output)
    require(records[-1] == summary and records[1:-1] == [parse_json(line) for line in output.getvalue().splitlines()],
            "双汇编日志未覆盖完整原文或差异记录不符")


def preserved_digest(root, package, name):
    """从交付本身取证。比对用的右侧文件只是交付成员的原样副本。"""
    require(package and isinstance(name, str) and name, "须指定交付包及原样收录成员")
    path = project_path(root, relative_path(root, package["path"]))
    ref = relative_path(root, name)
    require(ref.as_posix() == name, "原样收录成员路径不规范")
    if path.is_dir():
        return file_digest(project_path(path, ref))
    require(zipfile.is_zipfile(path), "原样收录须提供目录或 ZIP 交付")
    with zipfile.ZipFile(path) as archive:
        matches = [m for m in archive.infolist() if not m.is_dir()
                   and m.filename.replace(chr(92), "/").casefold() == name.casefold()]
        require(len(matches) == 1 and matches[0].filename == name, "交付包原样收录成员缺失或位置不唯一")
        return digest(archive.read(matches[0]))


def check_comparisons(root, frozen, units, *, complete, package=None):
    route = frozen.get("routing")
    require(route and route.get("source") == "archive" and route.get("texts"),
            "正式对照必须绑定归档标准答案及其汇编成员")
    expected = {(v["package"], v["member"]): v["sha256"] for v in route["texts"]}
    seen = set()
    retained = set()
    kind = route.get("instruction_kind", route["route"])
    require(kind in ("managed", "deep", "native"), "缺少有效的指令分类")
    if any("preserved_member" in unit for unit in units):
        require(package and all(package["path"] != base["path"] for base in frozen["baseline"]),
                "交付包必须与原归档分开")
        require(package and material_identity(project_path(root, relative_path(root, package["path"])))[1]
                == package["sha256"], "原样收录交付包指纹有变")
    for unit in units:
        left = unit["baseline"]
        matches = [key for key, sha in expected.items() if sha == left["sha256"]
                   and (not unit.get("baseline_package") or key[0] == unit["baseline_package"])
                   and unit.get("baseline_member") == key[1]]
        require(len(matches) == 1, "左侧须为卡内唯一汇编原文，核实 baseline_member 和 baseline_package")
        right = project_path(root, unit["rebuilt"]["path"])
        require(not right.samefile(project_path(root, left["path"])) and
                not any(right.is_relative_to(project_path(root, p["path"])) for p in frozen["baseline"]),
                "回编汇编必须独立生成")
        require(matches[0] not in seen, "同一基准汇编不得重复登记")
        if "preserved_member" in unit:
            name = unit["preserved_member"]
            require(kind in ("managed", "deep"), "原生实现必须独立回编")
            require(name.casefold() not in retained, "原样收录位置不可重复")
            require(left["sha256"] == unit["rebuilt"]["sha256"] == preserved_digest(root, package, name),
                    "中间语言须逐字节原样收录到交付包")
            retained.add(name.casefold())
        else:
            require(kind != "managed", "纯托管汇编必须指定 preserved_member 原样收录")
        seen.add(matches[0])
        verify_log(root, frozen, unit)
    if complete:
        require(kind != "deep" or len(retained) < len(seen),
                "未明确分类的组件不能按纯中间语言交付，须核实原生部分")
        require(seen == set(expected), "存在未比对的基准汇编：" + str(sorted(set(expected)-seen)))

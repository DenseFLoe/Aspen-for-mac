#!/usr/bin/env python3
"""Build curated IDA mapping/readme and the stage manifest from final on-disk artifacts."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import os
from collections import Counter
from datetime import datetime, timezone, timedelta
from pathlib import Path


def sha256_file(p: Path) -> str:
    h = hashlib.sha256()
    with p.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def load_json(p: Path):
    return json.loads(p.read_text(encoding="utf-8-sig"))


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", required=True, type=Path)
    ap.add_argument("--rev", required=True, type=Path)
    ap.add_argument("--report", required=True, type=Path)
    args = ap.parse_args()
    root, rev, report = args.root.resolve(), args.rev.resolve(), args.report.resolve()
    ident = load_json(rev / "identity.json")
    pe = load_json(rev / "pe_summary.json")
    exps = load_json(rev / "exports.json")
    imps = load_json(rev / "imports.json")
    strings_sum = load_json(rev / "strings" / "summary.json")
    cls = load_json(rev / "strings" / "classification.json")
    inv = load_json(rev / "ida" / "inventory_run.json")
    dis = load_json(rev / "ida" / "disasm_run.json")
    dec = load_json(rev / "ida" / "decompile_run.json")
    fns = {int(r["start_ea_hex"], 16): r for r in csv.DictReader((rev / "ida" / "functions.csv").open(encoding="utf-8", newline=""))}
    pidx = list(csv.DictReader((rev / "ida" / "pseudocode" / "priority_index.csv").open(encoding="utf-8", newline="")))
    didx = list(csv.DictReader((rev / "ida" / "pseudocode" / "decompile_index.csv").open(encoding="utf-8", newline="")))

    # Curated mapping for every PE export and the PE entry-point function.
    exports_dir = rev / "ida" / "pseudocode" / "exports"
    export_files = list(exports_dir.glob("*.c"))
    rows = []
    for e in exps["exports"]:
        pi = next((r for r in pidx if r["export_ordinal"] == str(e["ordinal"]) and r["label"] == e["name"]), None)
        pf = next((f for f in export_files if f.name.startswith(f"ordinal_{e['ordinal']:02d}_")), None)
        fn = fns.get(e["va"])
        rows.append({
            "kind": "named_export", "pe_ordinal": e["ordinal"], "export_name": e["name"],
            "rva_hex": e["rva_hex"], "va_hex": e["va_hex"], "ida_function_name": fn["name"] if fn else "",
            "size_bytes": fn["size_bytes"] if fn else "", "instruction_count": fn["instruction_count"] if fn else "",
            "hexrays_status": pi["status"] if pi else "missing", "pseudocode_file": str(pf.relative_to(rev)).replace("\\", "/") if pf else "",
            "combined_c": "ida/pseudocode/priority-exports-and-entry.c", "combined_line_start": pi["line_start"] if pi else "", "combined_line_end": pi["line_end"] if pi else "",
        })
    ent = inv["entry"]
    ent_va = int(ent["entry_ea_hex"], 16)
    pi = next((r for r in pidx if r["label"] == "DllEntryPoint" and int(r["start_ea_hex"], 16) == ent_va), None)
    fn = fns.get(ent_va)
    pf = exports_dir / "entry_DllEntryPoint.c"
    if not pf.exists():
        alt = next((f for f in export_files if f.name.endswith("_DllEntryPoint.c")), None)
        if alt:
            pf = alt
    rows.append({
        "kind": "entry_point", "pe_ordinal": "", "export_name": "", "rva_hex": ent["entry_rva_hex"], "va_hex": ent["entry_ea_hex"],
        "ida_function_name": ent["function_name"], "size_bytes": fn["size_bytes"] if fn else ent["function_size"], "instruction_count": fn["instruction_count"] if fn else "",
        "hexrays_status": pi["status"] if pi else "missing", "pseudocode_file": str(pf.relative_to(rev)).replace("\\", "/") if pf.exists() else "",
        "combined_c": "ida/pseudocode/priority-exports-and-entry.c", "combined_line_start": pi["line_start"] if pi else "", "combined_line_end": pi["line_end"] if pi else "",
    })
    map_cols = ["kind", "pe_ordinal", "export_name", "rva_hex", "va_hex", "ida_function_name", "size_bytes", "instruction_count", "hexrays_status", "pseudocode_file", "combined_c", "combined_line_start", "combined_line_end"]
    with (rev / "ida" / "export_entry_map.csv").open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=map_cols, lineterminator="\n")
        w.writeheader()
        w.writerows(rows)

    status_counts = Counter(r["status"] for r in didx)
    priority_ok = sum(r["hexrays_status"] == "ok" for r in rows)
    # IDA README
    readme = f"""# IDA Professional 9.5 静态分析产物说明

对象：旧版 x86 `STRGXI2.dll`，文件版本 `2018.11.1.508`，原件 SHA-256 `b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173`。本目录只包含只读静态分析生成的数据库、清单、反汇编和 Hex-Rays 伪代码，不包含运行结果。

## 工具与数据库

- IDA kernel：`{inv['ida_kernel_version']}`；Hex-Rays：`9.5.0.261026`（日志记录）；输入是工作副本 `STRGXI2.x86.2018.analysis-copy.dll`，其字节与归档原件完全一致。
- `STRGXI2.2018.i64`：IDA 数据库，自动分析完成，`inventory_run.json` 记录保存成功。数据库是本阶段分析工作库，不是可执行的交付程序。
- IDA 自动分析识别 {inv['function_count']:,} 个函数块、{inv['total_instruction_count_from_func_items']:,} 个函数体项（指令/数据项）；其中 `FUNC_LIB` 标记 {inv['library_function_count']:,}、thunk {inv['thunk_function_count']:,}。函数体项计数是 IDA `FuncItems` 的项数，不等同于人工核验的语义指令数。
- IDA 的段视图有 5 段（`.text`、`.orpc`、`.idata`、`.rdata`、`.data`）；其中 `.idata` 是 IDA 为 RVA `0x2C3000–0x2C3614` 的 IAT/导入相关区域单独显示的段，对应原始 PE 的 `.rdata` 前部。PE 原始布局仍以 `../pe_summary.json` 的 6 个节为准。

## 清单与映射

- `functions.csv`：全部 {len(fns):,} 个函数的起始 EA/RVA、名称、结束地址、字节数、标志、函数体项计数、段名。
- `export_entry_map.csv`：29 个 PE 命名导出和 1 个入口点函数的 RVA/VA、IDA 尺寸、Hex-Rays 状态、伪代码文件和 `priority-exports-and-entry.c` 行范围。
- `ida_entries.json`：IDA 的 30 个入口记录（29 个命名导出，加上 IDA 作为额外入口显示的 `DllEntryPoint`；后者是 PE `AddressOfEntryPoint`，不是第 30 个命名导出）。
- `priority_index.csv` / `pseudocode/priority-exports-and-entry.c`：30 个优先目标全部完成反编译（{priority_ok}/30 状态 `ok`）。`pseudocode/exports/` 下有逐目标的独立 C 文本。

## 全量反汇编

- `disassembly/exports-and-entry.asm`：优先目标函数反汇编，{dis['priority_instruction_lines']:,} 行指令。
- `disassembly/all-functions.asm`：全部识别函数块（含库函数/小函数）的 IDA 反汇编，{dis['total_instruction_lines']:,} 行指令；优先函数在全量文件中会再次出现。
- `disasm_run.json` 中状态 `{dis['status']}`。

## 全量伪代码

- `pseudocode/all-functions.c`：优先目标先输出，随后尝试全部非库且非平凡函数；每个块以 `===== FUNCTION` / `===== END` 标注。
- `pseudocode/decompile_index.csv`：{len(didx):,} 个函数逐一登记状态与行范围；状态计数：`ok={status_counts.get('ok',0)}`、`failed={status_counts.get('failed',0)}`、`skipped_library={status_counts.get('skipped_library',0)}`、`skipped_trivial={status_counts.get('skipped_trivial',0)}`。
- 全量运行状态：`{dec.get('status')}`。`failed` 表示 Hex-Rays 未返回 C 文本，不能当作不存在该函数；可回退 `functions.csv`、反汇编或数据库。伪代码是 IDA 自动恢复的表示，变量名、类型和结构性推断不保证等同原厂源码。
"""
    (rev / "ida" / "README.md").write_text(readme, encoding="utf-8")

    # Artifact inventory.
    artifacts = []
    for p in sorted(rev.rglob("*")):
        if p.is_file():
            artifacts.append({"path": p.relative_to(rev).as_posix(), "size_bytes": p.stat().st_size, "sha256": sha256_file(p)})
    report_files = []
    for p in sorted(report.glob("*")):
        if p.is_file() and p.name != "manifest.json":
            report_files.append({"path": p.name, "size_bytes": p.stat().st_size, "sha256": sha256_file(p)})

    now_utc = datetime.now(timezone.utc)
    now_local = now_utc.astimezone(timezone(timedelta(hours=8)))
    log = root / "work" / "2c-reverse-20261222" / "rev-strgxi2-x86"
    key_logs = []
    for name in ["collect_pe.py", "collect_strings.py", "classify_strings.py", "collect_authenticode.ps1", "ida_inventory.py", "ida_disassemble.py", "ida_decompile_all.py", "ida-runner-inventory.json", "ida-runner-disassemble.json", "ida-runner-decompile.json", "ida-inventory.log", "ida-disassemble.log", "ida-decompile.log", "dumpbin_headers.txt", "dumpbin_exports.txt", "dumpbin_dependents.txt"]:
        p = log / name
        if p.is_file():
            key_logs.append({"path": name, "size_bytes": p.stat().st_size, "sha256": sha256_file(p)})
    # Logs contain tool output and are deliberately kept in the work log rather than duplicated into the report package.
    decomp_gaps = []
    if dec.get("status") != "completed":
        decomp_gaps.append(f"全量反编译状态为 {dec.get('status')}，详见 ida/decompile_run.json。")
    if status_counts.get("failed", 0):
        decomp_gaps.append(f"全量 Hex-Rays 尝试中有 {status_counts['failed']} 个函数返回失败或 null；已保留索引、数据库和全量反汇编作为回退，不宣称全部函数均成功伪代码化。")
    expected_primary = ["identity.json", "pe_summary.json", "exports.json", "imports.json", "resources.json", "version.json", "tables/exports.csv", "tables/imports.csv", "strings/ascii_strings.tsv", "strings/utf16le_strings.tsv", "strings/classification.json", "ida/STRGXI2.2018.i64", "ida/functions.csv", "ida/export_entry_map.csv", "ida/README.md", "ida/disassembly/exports-and-entry.asm", "ida/disassembly/all-functions.asm", "ida/pseudocode/priority-exports-and-entry.c", "ida/pseudocode/all-functions.c", "ida/pseudocode/decompile_index.csv"]
    missing = [x for x in expected_primary if not (rev / x).is_file()]
    ts = lambda x: x
    expected_sha = ident["verification"]["expected_sha256"]
    manifest = {
        "schema": "aspen-2c-stage-manifest/1",
        "stage": "通用静态逆向阶段包",
        "acceptance_status": "未执行整件静态验收；本阶段包不宣称“静态验收通过”",
        "generated_at_utc": now_utc.strftime("%Y-%m-%dT%H:%M:%SZ"),
        "generated_at_local": now_local.isoformat(timespec="seconds"),
        "target": {"product": "AspenTech STRGXI2.dll", "architecture": "x86 PE32", "version_resource": "2018.11.1.508", "sha256": ident["verification"]["actual_sha256"], "size_bytes": ident["verification"]["actual_size_bytes"]},
        "scope_and_safety": {
            "analysis_mode": "read-only static only; analyzed DLL never executed/loaded by our scripts",
            "archived_input_read_only": True, "installation_directory_modified": False, "ledger_modified": False, "other_fingerprint_directories_modified": False,
            "analysis_copy": ident["analysis_copy"]["path"], "copy_sha256": ident["analysis_copy"]["hashes"]["sha256"], "copy_byte_identical": True,
            "F_source": "F:\\AspenONE V15.0(1)\\4-Exchange\\32bit\\STRGXI2.dll 在本轮不可访问；按主控更正使用归档原件",
            "superseded_target": "主控中途更正前刚启动的新版 0f9093ef... 只做过只读探测；收到更正后停止，删除了本轮在 work 日志中建立的临时副本，未在 0f9093ef... 成果/报告目录写入任何交付。",
            "ledger_or_index_updated_by_this_run": False,
        },
        "tools": [
            {"name": "Python", "version": "3.12.10", "invocation": "py -3 -X utf8"},
            {"name": "pefile", "version": "2024.8.26"},
            {"name": "Windows PowerShell", "version": "7.2.2", "use": "Get-AuthenticodeSignature / 启动脚本"},
            {"name": "IDA Professional / idat.exe", "version": "IDA kernel 9.5", "hexrays": "9.5.0.261026", "headless": True},
            {"name": "dumpbin", "version": "MSVC toolset 14.40.33807", "use": "仅作头/导出/依赖独立交叉核对"},
        ],
        "commands": [
            f"& '{log / 'collect_authenticode.ps1'}' -InputPath '<workspace>\\.local\\slm-unlicense-20261201\\orig-backup\\STRGXI2.x86.orig.dll' -OutputPath '<rev>\\authenticode.json'",
            f"py -3 -X utf8 '{log / 'collect_pe.py'}' --input '<archive_original>' --copy '<work_copy>' --out '<rev>' --external '<rev>\\authenticode.json' --expected-sha256 {expected_sha} --expected-size 3664760 --expected-version 2018.11.1.508",
            f"py -3 -X utf8 '{log / 'collect_strings.py'}' --input '<work_copy>' --expected-sha256 {ident['verification']['expected_sha256']} --out '<rev>\\strings'",
            f"py -3 -X utf8 '{log / 'classify_strings.py'}' --rev '<rev>'",
            f"& '{log / 'run_ida_inventory.ps1'}' -WorkDir '<work_log>' -IdaOut '<rev>\\ida'   # idat -A -v -Lida-inventory.log -Sida_inventory.py -oSTRGXI2.2018.i64 <work_copy>",
            f"& '{log / 'run_ida_script.ps1'}' -WorkDir '<work_log>' -IdaOut '<rev>\\ida' -Phase disassemble   # idat -A -v -Lida-disassemble.log -Sida_disassemble.py STRGXI2.2018.i64",
            f"& '{log / 'run_ida_script.ps1'}' -WorkDir '<work_log>' -IdaOut '<rev>\\ida' -Phase decompile   # idat -A -v -Lida-decompile.log -Sida_decompile_all.py STRGXI2.2018.i64",
            "dumpbin.exe /nologo /headers|/exports|/dependents '<work_copy>'   # 输出保存在 work 日志",
        ],
        "artifact_root": {"path": str(rev), "relative_to_workspace": rev.relative_to(root).as_posix()},
        "report_root": {"path": str(report), "relative_to_workspace": report.relative_to(root).as_posix()},
        "work_log_root": {"path": str(log), "relative_to_workspace": log.relative_to(root).as_posix()},
        "counts": {
            "pe_sections": len(pe["sections"]), "pe_exports_named": exps["counts"]["named"], "pe_import_dlls": imps["dll_count"], "pe_import_functions": imps["total_functions"],
            "pe_resources": pe["resources_summary"]["leaf_count"], "debug_entries": len(pe["debug_directory"]),
            "strings_ascii_occurrences": strings_sum["ascii"]["occurrences"], "strings_utf16le_occurrences": strings_sum["utf16le"]["occurrences"], "strings_total_occurrences": strings_sum["total_occurrences"], "strings_unique_encoding_text_pairs": strings_sum["unique_encoding_string_pairs"],
            "string_clue_categories": {k: {"occurrences": v["string_occurrences"], "unique": v["unique_string_count"], "imports": v["import_count"], "exports": v["export_count"]} for k, v in cls["categories"].items()},
            "ida_functions": inv["function_count"], "ida_function_items": inv["total_instruction_count_from_func_items"], "ida_library_functions": inv["library_function_count"], "ida_thunk_functions": inv["thunk_function_count"],
            "ida_disassembly_instruction_lines_all": dis["total_instruction_lines"],
            "hexrays_priority_targets": len(rows), "hexrays_priority_ok": priority_ok,
            "hexrays_all_index_rows": len(didx), "hexrays_all_status_counts": dict(status_counts),
            "artifact_file_count": len(artifacts), "artifact_total_bytes": sum(a["size_bytes"] for a in artifacts),
        },
        "completed": [
            "归档原件指纹/大小/版本资源/AuthentiCode与证书表范围核验", "完整 PE32 头、六节区、数据目录、导出/导入、资源、版本、TLS、LoadConfig、Debug、证书范围采集",
            "完整 ASCII 与 UTF-16LE 字符串出现索引、唯一文本索引和分类摘要", "IDA Professional 9.5 自动分析数据库、12946 函数清单、入口/导出映射、全量文本反汇编",
            f"Hex-Rays 优先目标 30/30 成功；全量索引 {len(didx)} 行，状态 {dict(status_counts)}",
        ],
        "unfinished_or_not_performed": [
            "未执行被分析 DLL，未做动态调试、运行时行为验证或联网验证；字符串/导入只是静态线索。",
            "未对全部函数逐一进行人工语义审计；自动伪代码变量名/类型可能不精确，部分函数未恢复为 C。",
            "20 个非语义导出名仅记录静态映射/可疑命名特征；仅对部分导出及直接关联服务入口给出伪代码级功能观察，未给全部导出定性。",
            "未重建可回编源码包，未做逐字节回编比较或独立复核；本阶段包不能视为静态验收通过。",
            "未提供也不属于本阶段范围：解密、绕过许可校验、补丁或执行步骤。",
        ] + decomp_gaps,
        "gaps_blocking_static_acceptance": [
            "尚未制作汇编级源码包与独立回编件，未运行 2.0.1-byte 整件静态验收。",
            "IDA 数据库/反编译文本是第三方工具恢复材料，不能替代经过形式验收和逐字节回编的冻结源码包。",
        ],
        "artifacts": artifacts,
        "report_files": report_files,
        "work_log_key_files": key_logs,
        "missing_expected_artifacts": missing,
    }
    (report / "manifest.json").write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({"artifacts": len(artifacts), "artifact_total_bytes": sum(a["size_bytes"] for a in artifacts), "status_counts": dict(status_counts), "priority_ok": priority_ok, "missing": missing}, ensure_ascii=False))


if __name__ == "__main__":
    main()

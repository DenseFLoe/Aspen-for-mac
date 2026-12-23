#!/usr/bin/env python3
"""Create the stage manifest for this SHA's report and artifact trees."""

from __future__ import annotations

import argparse
import datetime as dt
import hashlib
import json
import os
import platform
from pathlib import Path

import pefile


SHA = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
SIZE = 5410168

ROLES = {
    "identity.json": "原件身份、哈希、大小、版本、签名观察结果",
    "pe/pe-summary.json": "通用 PE 聚合摘要（头、节、目录、导入导出、资源、版本、调试、LoadConfig、签名）",
    "pe/sections.csv": "七个节的 RVA/raw 布局、权限、熵、完整原始 SHA-256",
    "pe/data-directories.csv": "16 个 PE 数据目录及映射文件偏移",
    "pe/file-layout.json": "文件 raw 区间与 overlay/间隙统计",
    "pe/exports.csv": "完整 29 个导出的序号、RVA、文件偏移、名称、转发信息",
    "pe/exports.txt": "导出名可读清单",
    "pe/imports.csv": "381 个导入槽；区分 hint/name 与 ordinal/pefile 注释",
    "pe/imports.txt": "按模块可读导入清单，ordinal 槽明确标注",
    "pe/imports-by-module.json": "按模块分组的导入槽与名称解析记录",
    "pe/delay-imports.csv": "延迟导入表（空，仅表头）",
    "pe/delay-imports.json": "延迟导入不存在说明",
    "pe/version-info.json": "VS_FIXEDFILEINFO、StringFileInfo、翻译表",
    "pe/tls.json": "TLS 目录存在性",
    "pe/clr.json": "CLR 目录存在性",
    "pe/load-config.json": "LoadConfig 字段与原始字节",
    "pe/debug.json": "调试目录、RSDS CodeView GUID/Age/PDB、VC_FEATURE",
    "pe/rich-header.json": "Rich 头 XOR key、checksum、明文、18 对记录",
    "pe/signature.json": "WIN_CERTIFICATE、PKCS#7、SpcIndirectDataContent 摘要、覆盖范围及 Windows API 结果",
    "pe/windows-authenticode.json": "PowerShell Get-AuthenticodeSignature 原始结构化结果",
    "pe/dumpbin-headers.txt": "Microsoft dumpbin /headers 独立交叉核对原始输出",
    "resources/resources.csv": "6 个资源叶的类型/ID/语言/RVA/偏移/大小/哈希",
    "resources/resource-tree.json": "资源目录树与叶元数据",
    "resources/manifest.xml": "从 RT_MANIFEST 解码的清单文本",
    "strings/strings-index.tsv": "全文件 ASCII/UTF-16LE 字符串完整逐出现索引（含 RVA/偏移/节/标签）",
    "strings/strings-summary.json": "字符串总量、分节统计、契约分类统计与示例",
    "strings/classification-rules.json": "契约分类正则及作用范围",
    "ida/functions-index.csv": "17,908 行函数→VA/RVA→伪代码路径/哈希全局索引",
    "ida/functions.csv": "历史 IDA 函数表逐字节副本",
    "ida/decompile_all.py": "历史 IDA 批量反编译驱动脚本逐字节副本",
    "ida/ida_decompile.log": "历史 IDA 运行日志逐字节副本",
    "ida/historical-source.json": "历史源哈希、工作副本核对、.i64 元数据、复制清单及身份依据",
    "ida/coverage-summary.json": "函数表/伪代码覆盖统计、与历史行数核对",
    "ida/ida-pdata-reconciliation.json": "函数表起始与 PE .pdata 的集合/区间对账",
    "contracts/com.tsv": "COM/OLE 字面量与 API 命中明细",
    "contracts/registry.tsv": "注册表命中明细",
    "contracts/filesystem.tsv": "文件系统/路径命中明细",
    "contracts/service.tsv": "Windows 服务命中明细",
    "contracts/network.tsv": "网络命中明细",
    "contracts/cryptography.tsv": "密码学命中明细",
    "contracts/sentinel_rms_slm.tsv": "Sentinel RMS/SLM 域词汇命中明细",
    "contracts/xml_msxml.tsv": "XML/MSXML 命中明细",
    "scripts/collect_windows_signature.ps1": "复现：Windows Authenticode 观察",
    "scripts/collect_pe.py": "复现：PE/资源/版本/签名范围采集脚本",
    "scripts/extract_strings.py": "复现：字符串索引与契约分类脚本",
    "scripts/organize_ida.py": "复现：历史 IDA 输出核对、复制、索引脚本",
    "scripts/verify_package.py": "复现：阶段包完整性校验脚本",
    "scripts/build_manifest.py": "复现：manifest 生成脚本",
}


def digest(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def describe(path: Path, base: Path, role: str | None = None) -> dict:
    rel = path.relative_to(base).as_posix()
    out = {"path": rel, "size_bytes": path.stat().st_size, "sha256": digest(path)}
    if role:
        out["role"] = role
    return out


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--result", required=True)
    ap.add_argument("--report-dir", required=True)
    ap.add_argument("--work-dir", default=r"work\2c-reverse-20261222\rev-strgxi2-x64")
    args = ap.parse_args()
    root = Path(args.result).resolve()
    report_dir = Path(args.report_dir).resolve()
    work_dir = Path(args.work_dir).resolve()
    now = dt.datetime.now(dt.timezone.utc).isoformat().replace("+00:00", "Z")

    result_files = []
    pseudo_files = []
    for path in sorted((p for p in root.rglob("*") if p.is_file()), key=lambda p: p.relative_to(root).as_posix()):
        rel = path.relative_to(root).as_posix()
        if rel.startswith("ida/pseudo/"):
            pseudo_files.append(path)
        else:
            result_files.append(describe(path, root, ROLES.get(rel, "阶段产物")))

    report_files = []
    for path in sorted((p for p in report_dir.iterdir() if p.is_file() and p.name != "manifest.json"), key=lambda p: p.name):
        item = describe(path, report_dir)
        item["role"] = "阶段报告（简体中文）" if path.suffix.lower() == ".md" else "报告目录附属证据"
        report_files.append(item)

    index_rows = []
    import csv
    with (root / "ida/functions-index.csv").open("r", encoding="utf-8-sig", newline="") as handle:
        for row in csv.DictReader(handle):
            index_rows.append(row)
    tree_hash = hashlib.sha256()
    for row in index_rows:
        tree_hash.update((row["pseudo_file"] + "\0" + row["pseudo_sha256"] + "\n").encode("utf-8"))
    actual_pseudo_bytes = sum(p.stat().st_size for p in pseudo_files)
    if len(pseudo_files) != 17908 or actual_pseudo_bytes != 15793756 or len(index_rows) != 17908:
        raise SystemExit("Pseudo directory count/bytes does not match expected archived inventory")
    pseudo_dir = {
        "path": "ida/pseudo",
        "file_count": len(pseudo_files),
        "total_bytes": actual_pseudo_bytes,
        "inventory_index": "ida/functions-index.csv",
        "inventory_index_sha256": digest(root / "ida/functions-index.csv"),
        "tree_sha256_definition": "SHA-256 over UTF-8 lines pseudo_file + NUL + per-file SHA-256 + LF in functions-index.csv sequence order",
        "tree_sha256": tree_hash.hexdigest(),
        "note": "Individual 17,908 files are not repeated in this manifest; each is hashed in the referenced global index and rechecked by verify_package.py.",
    }
    work_logs = []
    for name, role in [
        ("windows-authenticode.json", "Windows Authenticode 原始证据（同时已归档到 pe/）"),
        ("dumpbin-exports.txt", "dumpbin /exports 辅助原始输出（仅工作日志）"),
        ("commands-executed.md", "实际执行命令与日志指针"),
        ("verification-premanifest.json", "manifest 生成前完整性校验回执"),
    ]:
        p = work_dir / name
        if p.is_file():
            item = describe(p, work_dir)
            item["role"] = role
            work_logs.append(item)

    commands = [
        {"purpose": "Windows Authenticode 验证观察", "command": r"pwsh -NoProfile -File .\work\2c-reverse-20261222\rev-strgxi2-x64\collect_windows_signature.ps1 -Source 'C:\Program Files\Common Files\AspenTech Shared\STRGXI2.dll' -OutFile .\work\2c-reverse-20261222\rev-strgxi2-x64\windows-authenticode.json", "exit_code": 0},
        {"purpose": "通用 PE/资源/版本/签名范围采集", "command": f"py -3 -X utf8 .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\collect_pe.py --source 'C:\\Program Files\\Common Files\\AspenTech Shared\\STRGXI2.dll' --out '{root}' --windows-signature-json .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\windows-authenticode.json", "exit_code": 0},
        {"purpose": "Microsoft dumpbin 头交叉核对", "command": f"dumpbin.exe /nologo /headers 'C:\\Program Files\\Common Files\\AspenTech Shared\\STRGXI2.dll' | Out-File -Encoding utf8 '{root / 'pe' / 'dumpbin-headers.txt'}'", "exit_code": 0},
        {"purpose": "dumpbin 导出辅助核对（工作日志）", "command": r"dumpbin.exe /nologo /exports 'C:\Program Files\Common Files\AspenTech Shared\STRGXI2.dll' | Out-File -Encoding utf8 .\work\2c-reverse-20261222\rev-strgxi2-x64\dumpbin-exports.txt", "exit_code": 0},
        {"purpose": "ASCII/UTF-16LE 索引与契约分类", "command": f"py -3 -X utf8 .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\extract_strings.py --source 'C:\\Program Files\\Common Files\\AspenTech Shared\\STRGXI2.dll' --out '{root}'", "exit_code": 0},
        {"purpose": "历史 IDA 输出身份核验、归档和全局索引", "command": f"py -3 -X utf8 .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\organize_ida.py --source-dll 'C:\\Program Files\\Common Files\\AspenTech Shared\\STRGXI2.dll' --ida-dir .local\\ida-strgxi2 --out '{root}'", "exit_code": 0},
        {"purpose": "manifest 前置校验", "command": f"py -3 -X utf8 .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\verify_package.py --result '{root}' --report-dir '{report_dir}' --out .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\verification-premanifest.json", "exit_code": 0},
        {"purpose": "生成本阶段 manifest", "command": f"py -3 -X utf8 .\\work\\2c-reverse-20261222\\rev-strgxi2-x64\\build_manifest.py --result '{root}' --report-dir '{report_dir}'", "exit_code": 0},
    ]
    manifest = {
        "schema": "aspen.2c.stage-manifest.v1",
        "generated_at_utc": now,
        "stage": {
            "name": "通用静态逆向阶段包",
            "status": "阶段产物已生成并做结构校验；未进行整件回编/逐字节静态验收，不表示静态验收通过",
            "acceptance_result": "本轮未裁定；由主控/独立复核另行处理",
            "ledger_written_by_this_worker": False,
        },
        "fingerprint": {
            "sha256": SHA,
            "size_bytes": SIZE,
            "version": "2018.11.1.508",
            "architecture": "x64",
            "pe_format": "PE32+ / AMD64 DLL",
            "source_path": r"C:\Program Files\Common Files\AspenTech Shared\STRGXI2.dll",
        },
        "paths": {
            "result_root": str(root),
            "report_dir": str(report_dir),
            "work_log_dir": str(work_dir),
            "manifest_path": str(report_dir / "manifest.json"),
            "identity_path": str(root / "identity.json"),
            "stage_report_path": str(report_dir / "阶段报告-通用静态逆向.md"),
        },
        "tool_versions": {
            "python": platform.python_version(),
            "pefile": pefile.__version__,
            "powershell_authenticode_collector": "7.2.2",
            "dumpbin_headers": "COFF/PE Dumper 14.40.33812.0 (banner observed; version string not repeated in /headers body)",
            "historical_ida": "IDA Professional 9.5 / Hex-Rays, historical run only; not executed this round",
        },
        "provenance": {
            "original_dll_read_only": True,
            "original_sha256": SHA,
            "historical_ida_source_dir": r".local\ida-strgxi2",
            "historical_working_copy_matches_original_sha256": True,
            "historical_database_i64": {
                "relative_path": r".local\ida-strgxi2\STRGXI2.dll.i64",
                "size_bytes": 227900258,
                "sha256": "5acf0de54515ee0a757c0bc09c5682df825d74a73d92a3bade457431a9ec52a8",
                "copied_to_result_tree": False,
                "read_only_provenance": "Metadata/hash observed without modifying; Hex-Rays outputs were reused, not regenerated.",
            },
            "historical_copy_script": "ida/decompile_all.py",
            "historical_raw_log": "ida/ida_decompile.log",
            "source_install_dir_modified": False,
            "local_original_directory_modified": False,
            "ledger_readme_or_other_fingerprint_modified": False,
            "dll_executed": False,
        },
        "commands": commands,
        "artifacts": {
            "result_root": str(root),
            "result_files": result_files,
            "result_files_excluding_pseudo_count": len(result_files),
            "result_files_excluding_pseudo_total_bytes": sum(x["size_bytes"] for x in result_files),
            "pseudo_directory": pseudo_dir,
            "report_files": report_files,
            "work_logs": work_logs,
            "manifest_self_hash_omitted": True,
        },
        "key_summary": {
            "pe_sections": 7,
            "exports": 29,
            "import_modules": 12,
            "import_slots": 381,
            "import_slots_hint_name": 318,
            "import_slots_ordinal": 63,
            "delay_imports": 0,
            "resources": 6,
            "debug_entries": 2,
            "windows_signature_status": "Valid",
            "signature_table_file_range": ["0x527200", "0x528D78"],
            "authenticode_embedded_digest_sha1": "fab6e3104abf8d383f3b2c6764bcfa9447424ada",
            "authenticode_embedded_digest_matches_recomputed": True,
            "strings_all_occurrences": 85619,
            "strings_ascii_occurrences": 85009,
            "strings_utf16le_occurrences": 610,
            "strings_unique_text_across_encodings": 14574,
            "historical_functions_rows": 17908,
            "historical_pseudocode_files": 17908,
            "historical_pseudocode_total_bytes": 15793756,
            "historical_pseudocode_total_lines": 577901,
            "ida_log_created_vs_emitted_difference": 972,
        },
        "completed": [
            "原件 SHA-256/大小/版本/架构/Windows 签名状态/签名范围/嵌入摘要核对并写 identity.json",
            "通用 PE 头、节、目录、导出、导入、延迟导入、资源、版本、TLS、LoadConfig、调试、Rich、签名范围落盘",
            "ASCII/UTF-16LE 完整字符串索引、分节统计与多标签契约分类落盘",
            "历史 IDA 输出身份核对、逐字节归档、全局函数索引、覆盖统计与 .pdata 对账",
            "阶段报告、清单、复现脚本与只读完整性校验证据落盘",
        ],
        "gaps_and_limitations": [
            "未整件回编/未逐字节比较，不是静态验收通过；不回写台账或 README",
            "历史 IDA 日志初始 18880 函数与实际落盘 17908 的差额 972 未逐项归因；.pdata 与函数表不是一一对应；未重跑 IDA 或补写缺失伪代码",
            "伪代码未逐函数人工语义复核；无完整类型/交叉引用/调用图/全量汇编或形式化证明",
            "契约标签仅字面量/导入面静态证据，不等于运行时行为；原始 ASCII 索引含指令字节意外可打印片段，已用分节统计和分类作用域区分",
            "Windows API 签名观察与嵌入摘要一致；未另行实现独立 CMS 公钥验签；PDB 未取得；宽 Unicode 非 ASCII 文本不在本轮 UTF-16LE 索引口径",
        ],
    }
    report_dir.mkdir(parents=True, exist_ok=True)
    manifest_path = report_dir / "manifest.json"
    manifest_path.write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({
        "manifest": str(manifest_path),
        "manifest_bytes": manifest_path.stat().st_size,
        "result_files_excluding_pseudo": len(result_files),
        "result_bytes_excluding_pseudo": sum(x["size_bytes"] for x in result_files),
        "pseudo_files": len(pseudo_files),
        "pseudo_bytes": actual_pseudo_bytes,
        "report_files": [(x["path"], x["size_bytes"], x["sha256"]) for x in report_files],
        "work_logs_included": [x["path"] for x in work_logs],
    }, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

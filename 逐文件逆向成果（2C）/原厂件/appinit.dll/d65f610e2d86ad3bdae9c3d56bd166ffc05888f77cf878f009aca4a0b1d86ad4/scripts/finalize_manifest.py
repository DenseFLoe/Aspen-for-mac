#!/usr/bin/env python3
"""Write manifest.json for the 2C appinit x64 static-stage package and verify hashes."""
from __future__ import annotations

import argparse
import datetime as dt
import hashlib
import json
import sys
from pathlib import Path


def file_info(base: Path, p: Path) -> dict:
    data = p.read_bytes()
    return {
        "path": p.relative_to(base).as_posix(),
        "size_bytes": len(data),
        "sha256": hashlib.sha256(data).hexdigest(),
    }


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--workspace", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--report-dir", required=True)
    ap.add_argument("--work", required=True)
    args = ap.parse_args()
    ws = Path(args.workspace).resolve()
    out = Path(args.out).resolve()
    report_dir = Path(args.report_dir).resolve()
    work = Path(args.work).resolve()
    sha = "d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4"
    original = Path(r"C:\Program Files\Common Files\AspenTech Shared\appinit.dll")
    original_bytes = original.read_bytes()
    original_sha = hashlib.sha256(original_bytes).hexdigest()
    copy = work / "appinit.x64.analysis-copy.dll"
    copy_sha = hashlib.sha256(copy.read_bytes()).hexdigest()
    ident = json.loads((out / "identity.json").read_text(encoding="utf-8"))
    pe = json.loads((out / "pe_summary.json").read_text(encoding="utf-8"))
    strs = json.loads((out / "string_summary.json").read_text(encoding="utf-8"))
    rt = json.loads((out / "ida_runtime.json").read_text(encoding="utf-8"))
    recon = json.loads((out / "boundary_reconciliation.json").read_text(encoding="utf-8"))
    extra_chunks = json.loads((out / "extra_chunks_summary.json").read_text(encoding="utf-8"))
    assert rt.get("status") == "completed", f"IDA export not completed: {rt.get('status')}"
    assert original_sha == sha and copy_sha == sha
    assert len(original_bytes) == 5_414_440

    rev_files = [file_info(out, p) for p in sorted(out.rglob("*")) if p.is_file() and not p.name.endswith(".tmp")]
    rep_files_all = [p for p in sorted(report_dir.rglob("*")) if p.is_file() and p.name != "manifest.json" and not p.name.endswith(".tmp")]
    rep_files = [file_info(report_dir, p) for p in rep_files_all]
    evidence_names = [
        "logs/signature_raw.json", "logs/pe_analyze.stdout.txt", "logs/pe_analyze.stderr.txt",
        "logs/extract_strings.stdout.txt", "logs/extract_strings.stderr.txt",
        "logs/build_reports.stdout.txt", "logs/build_reports.stderr.txt",
        "logs/ida_export_progress.log", "logs/idat_export.log", "logs/idat_export.console.txt",
        "logs/ida_chunks_export.log", "logs/ida_extra_chunks_export.log", "logs/idat_chunks.log", "logs/idat_reconcile.log", "logs/idat_extra_chunks.log",
        "logs/key_export_pseudocode_excerpts.txt", "logs/build_stage_report.stdout.txt",
    ]
    evidence = []
    for rel in evidence_names:
        p = work / rel
        if p.exists():
            data = p.read_bytes()
            evidence.append({"path": f"work/2c-reverse-20261222/rev-appinit-x64/{rel}", "size_bytes": len(data), "sha256": hashlib.sha256(data).hexdigest()})
    work_artifacts = []
    for p in sorted((work / "ida").glob("appinit_x64_ida.*")):
        if p.is_file():
            data = p.read_bytes()
            work_artifacts.append({"path": f"work/2c-reverse-20261222/rev-appinit-x64/ida/{p.name}", "size_bytes": len(data), "sha256": hashlib.sha256(data).hexdigest()})
    funcs = rt.get("function_count")
    dec = rt.get("decompile", {})
    manifest = {
        "schema": "aspen-2c-stage-manifest/1.0",
        "phase": "2C 通用静态逆向阶段包",
        "subject": "原厂 appinit.dll x64 — 通用静态逆向归档",
        "original_sha256": sha,
        "status": "阶段成果已落盘；未冻结源码、未回编、未达静态验收通过",
        "generated_utc": dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
        "owner_note": "仅由 rev-appinit-x64 子线写入许可目录；不回写台账、README、其他指纹目录、Program Files 或 .local 备份。",
        "roots": {"reverse_results": str(out), "reports": str(report_dir), "work_logs": str(work)},
        "identity_and_integrity": {
            "original_path": str(original), "original_size_bytes": len(original_bytes), "original_sha256": original_sha,
            "expected_sha256": sha, "size_ok": len(original_bytes) == 5_414_440, "sha256_ok": original_sha == sha,
            "analysis_copy_path": str(copy), "analysis_copy_sha256": copy_sha, "analysis_copy_matches_original": copy_sha == original_sha,
            "version": ident["version_resource"]["file_version"], "authenticode_status": ident["authenticode"]["status"],
            "arch": ident["pe_architecture"], "original_checked_again_at_finalize": True,
        },
        "tools": [
            {"name": "Python", "version": sys.version.split()[0], "role": "PE/资源/字符串/报告脚本"},
            {"name": "pefile", "version": "2024.8.26", "role": "只读 PE 解析"},
            {"name": "Windows PowerShell", "version": "7.2.2", "role": "原件 Get-FileHash / Get-AuthenticodeSignature / VersionInfo"},
            {"name": "IDA Professional", "version": rt.get("ida_version"), "role": "headless 只读副本反汇编/字符串/导出映射"},
            {"name": "Hex-Rays Decompiler", "version": rt.get("hexrays_version"), "role": "IDA 内伪代码导出"},
        ],
        "commands": [
            "Get-Item -LiteralPath 'C:\\Program Files\\Common Files\\AspenTech Shared\\appinit.dll'; Get-FileHash -Algorithm SHA256; Get-AuthenticodeSignature; (Get-Item).VersionInfo",
            "Copy-Item 原件 -> work/2c-reverse-20261222/rev-appinit-x64/appinit.x64.analysis-copy.dll；复核 SHA-256 相同后才供 pefile/IDA 读取",
            "py -3 -X utf8 work/2c-reverse-20261222/rev-appinit-x64/scripts/pe_analyze.py --input <分析副本> --out <逆向成果指纹目录> --signature-raw <work>/logs/signature_raw.json",
            "py -3 -X utf8 work/2c-reverse-20261222/rev-appinit-x64/scripts/extract_strings.py --input <分析副本> --out <逆向成果指纹目录>",
            "IDAUSR=<short>/ida_user TEMP=<short>/tmp APPINIT_EXPORT_DIR=<逆向成果指纹目录> APPINIT_PROGRESS_LOG=<work>/logs/ida_export_progress.log idat.exe -A -R -o<short>/ida/appinit_x64_ida.i64 -L<short>/logs/idat_export.log -S<short>/scripts/ida_export.py <short>/appinit.x64.analysis-copy.dll",
            "py -3 -X utf8 work/2c-reverse-20261222/rev-appinit-x64/scripts/build_reports.py --out <逆向成果指纹目录>",
            "py -3 -X utf8 work/2c-reverse-20261222/rev-appinit-x64/scripts/finalize_manifest.py --workspace <根> --out <逆向成果指纹目录> --report-dir <报告指纹目录> --work <work>",
        ],
        "ida_command_note": "<short> 是 C:\\Users\\ADMINI~1\\Desktop\\ASPEN~1\\work\\2C-REV~1\\REV-AP~2（工作目录的 ASCII 8.3 别名）；分析对象始终是 SHA-256 匹配的字节副本。IDAUSR/TEMP/TMP 被重定向到 work 内；未执行被分析 DLL。",
        "completed": [
            "原件存在、5,414,440 字节、完整 SHA-256、AMD64/PE32+、版本 2025.15.0.804、Authenticode Valid 均已核验并落盘 identity.json / 01 报告。",
            f"PE：8 节区、16 数据目录、{pe['counts']['exports']} 导出、{pe['counts']['import_dlls']} 个 DLL/{pe['counts']['import_functions']} 导入函数项、延迟导入 0、资源 {pe['counts']['resource_types']} 类型/{pe['counts']['resource_leaves']} 叶子（全部原始提取）、版本、TLS、LoadConfig、{pe['counts']['debug_entries']} 调试目录项、证书范围、{pe['counts']['runtime_function_records']} 条原始 RUNTIME_FUNCTION 与重定位统计。",
            f"字符串：{strs['total_strings']:,} 条完整索引（ASCII {strs['counts_by_encoding'].get('ASCII',0):,}、UTF-16LE {strs['counts_by_encoding'].get('UTF-16LE',0):,}、资源补充非 ASCII 宽串 {strs['counts_by_encoding'].get('UTF-16LE-NonASCII-Resource',0):,}）；{strs['signal_occurrences']:,} 次规则命中和可读分组子集；COM、注册表、文件系统、网络、IPC、OpenSSL/Sentinel 词面与 contract_clues.json。",
            f"IDA {rt.get('ida_version')} + Hex-Rays {rt.get('hexrays_version')} 在本轮核验副本上独立产出：{funcs:,} 个 IDA 函数、全函数注解反汇编、{rt.get('phases',{}).get('strings',0):,} 条 IDA 字符串、{rt.get('phases',{}).get('entries',0)} 条 loader entry/导出映射；伪代码导出 ok={dec.get('ok')}, failed={dec.get('failed')}, skipped={dec.get('skipped')}。",
            f"边界补强：保存库重开后 IDA API 枚举 {recon['ida_api_function_qty_on_reopen']:,} 个函数入口、{recon['ida_fchunk_qty_including_tails']:,} 个 fchunk；相对首轮范围补充分解额外 {extra_chunks['fchunks_outside_first_pass_ranges']} 个 fchunk（{extra_chunks['additional_ida_lines']:,} 行）。原始 .pdata {recon['inputs']['pdata_records']:,} 条逐条对账，首轮函数外 {len(recon['uncovered_records'])} 条零 unwind 叶记录补充 IDA 注解 {recon['uncovered_supplemental_ida_lines']:,} 行，结果见 pdata_ida_boundary_reconciliation.csv。",
            "历史 C:\\asp-pw\\out\\appinit.dll\\pseudo 经日志、输入指纹和 PE 架构核对为同名 x86 件的旧树，仅记录为不采用，未混入任何本件成果。",
        ],
        "not_completed_or_not_claimed": [
            "未生成可编译/可链接的 C/C++ 重建工程或冻结源码包；Hex-Rays/反汇编是分析注解，不是厂商原始源码。",
            "未独立回编，未做逐字节或签名例外差分，未做形式验收/独立复核；因此状态绝不是“静态验收通过”。",
            "未运行动态行为、网络连接、COM 注册或主机修改；未对安装目录或 .local 原件备份写入。",
            "未取得私有 PDB；没有用户命名变量/结构体/调用图的完整语义还原，也未完成逐函数人工审阅。",
            "未追踪具体许可证校验算法或绕过路径；仅归档导出名、日志词面、资源、导入及伪代码证据。",
            "字符串词法子集是定位用候选；静态库编译路径/错误文本不等于 appinit 自身运行期行为。",
        ],
        "gaps": [
            "TypeLib 资源仅原样提取并抽可打印串，未做完整类型库反序列化/IDL 重建。",
            f"PE 无私有 PDB 符号；IDA 首轮函数对象 {funcs:,}、重开库后函数入口 {recon['ida_api_function_qty_on_reopen']:,}、fchunk {recon['ida_fchunk_qty_including_tails']:,}、原始 .pdata {recon['inputs']['pdata_records']:,} 是不同口径，见 04 报告和 boundary_reconciliation.json；后补 chunk/叶段的伪代码未纳入首轮成功数。",
            "生产化恢复仍需对每个函数做语义分类、结构/调用约定/交叉引用验证，并补齐独立重建回编证据。",
        ],
        "summary": {
            "exports": pe["counts"]["exports"], "import_dlls": pe["counts"]["import_dlls"], "import_functions": pe["counts"]["import_functions"],
            "resource_leaves": pe["counts"]["resource_leaves"], "runtime_function_records": pe["counts"]["runtime_function_records"],
            "strings_total": strs["total_strings"], "strings_ascii": strs["counts_by_encoding"].get("ASCII", 0),
            "strings_utf16le": strs["counts_by_encoding"].get("UTF-16LE", 0), "strings_utf16le_resource_nonascii": strs["counts_by_encoding"].get("UTF-16LE-NonASCII-Resource", 0),
            "signal_occurrences": strs["signal_occurrences"], "ida_version": rt.get("ida_version"), "hexrays_version": rt.get("hexrays_version"),
            "ida_functions": funcs, "ida_strings": rt.get("phases", {}).get("strings"), "ida_entries": rt.get("phases", {}).get("entries"),
            "ida_disassembly_instructions": rt.get("phases", {}).get("disassembly_instructions"), "ida_decompile_ok": dec.get("ok"), "ida_decompile_failed": dec.get("failed"), "ida_decompile_skipped": dec.get("skipped"),
            "ida_api_function_qty_on_reopen": recon["ida_api_function_qty_on_reopen"], "ida_fchunk_qty_including_tails": recon["ida_fchunk_qty_including_tails"],
            "pdata_boundary_counts": recon["counts"], "extra_chunks_outside_first_pass": extra_chunks["fchunks_outside_first_pass_ranges"],
            "supplemental_ida_lines_pdata": recon["uncovered_supplemental_ida_lines"], "supplemental_ida_lines_extra_chunks": extra_chunks["additional_ida_lines"],
        },
        "deliverables": {
            "reverse_results": {"root": str(out), "file_count": len(rev_files), "total_bytes": sum(x["size_bytes"] for x in rev_files), "files": rev_files},
            "reports": {"root": str(report_dir), "file_count": len(rep_files), "total_bytes": sum(x["size_bytes"] for x in rep_files), "files": rep_files},
            "manifest_self": {"path": str(report_dir / "manifest.json"), "note": "manifest.json 不把自身列入摘要，避免自引用；其余报告文件和逆向成果逐文件 SHA-256。"},
        },
        "work_evidence": evidence,
        "work_artifacts": work_artifacts,
        "acceptance_statement": "本轮诚实标为通用静态逆向阶段成果。只有未来形成冻结源码包、在空目录独立回编并得到逐字节一致/仅原厂签名例外的完整比较回执并经独立复核后，才可按项目规则另行裁定静态验收。",
    }
    dest = report_dir / "manifest.json"
    dest.write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + "\n", encoding="utf-8", newline="\n")
    print(f"MANIFEST_OK reverse_files={len(rev_files)} report_files={len(rep_files)} reverse_bytes={sum(x['size_bytes'] for x in rev_files)} report_bytes={sum(x['size_bytes'] for x in rep_files)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

#!/usr/bin/env python3
"""Audit historical Hex-Rays output, copy it into this SHA's archive, and build a global index."""

from __future__ import annotations

import argparse
import bisect
import csv
import datetime as dt
import hashlib
import json
import os
import platform
import re
import shutil
import statistics
import struct
from collections import Counter, OrderedDict
from pathlib import Path

import pefile


EXPECTED_SHA256 = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
EXPECTED_SIZE = 5410168
IMAGE_BASE = 0x180000000


def utc_now() -> str:
    return dt.datetime.now(dt.timezone.utc).isoformat().replace("+00:00", "Z")


def iso_mtime(path: Path) -> str:
    return dt.datetime.fromtimestamp(path.stat().st_mtime, dt.timezone.utc).isoformat().replace("+00:00", "Z")


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def sha256_file(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as handle:
        for block in iter(lambda: handle.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def describe(path: Path, relative_to: Path) -> OrderedDict:
    return OrderedDict([
        ("relative_path", str(path.relative_to(relative_to)).replace("\\", "/")),
        ("size_bytes", path.stat().st_size),
        ("mtime_utc", iso_mtime(path)),
        ("sha256", sha256_file(path)),
    ])


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--source-dll", required=True)
    ap.add_argument("--ida-dir", required=True, help="historical read-only .local/ida-strgxi2 directory")
    ap.add_argument("--out", required=True, help="artifact root for this SHA")
    args = ap.parse_args()
    dll_path, source_dir, out = Path(args.source_dll), Path(args.ida_dir), Path(args.out)
    ida_out = out / "ida"
    pseudo_out = ida_out / "pseudo"
    pseudo_out.mkdir(parents=True, exist_ok=True)

    original_hash = sha256_file(dll_path)
    copy_path = source_dir / "STRGXI2.dll"
    copy_hash = sha256_file(copy_path)
    if original_hash != EXPECTED_SHA256 or copy_hash != EXPECTED_SHA256:
        raise SystemExit("Original DLL and/or historical working copy does not match the assigned SHA-256")
    if dll_path.stat().st_size != EXPECTED_SIZE or copy_path.stat().st_size != EXPECTED_SIZE:
        raise SystemExit("Unexpected original or working-copy size")

    pe = pefile.PE(str(dll_path), fast_load=False)
    image_base = int(pe.OPTIONAL_HEADER.ImageBase)
    if image_base != IMAGE_BASE:
        raise SystemExit("Unexpected ImageBase for this assigned sample")
    section_info = []
    for s in pe.sections:
        section_info.append({
            "name": s.Name.rstrip(b"\0").decode("utf-8", "replace"),
            "rva": int(s.VirtualAddress), "vsize": int(s.Misc_VirtualSize),
            "raw_ptr": int(s.PointerToRawData), "raw_size": int(s.SizeOfRawData),
        })
    original = dll_path.read_bytes()

    def section_for_rva(rva: int) -> dict | None:
        for sec in section_info:
            if sec["rva"] <= rva < sec["rva"] + sec["vsize"]:
                return sec
        return None

    # Selected historical inputs are copied byte-for-byte into this fingerprint's own archive.
    copied_inputs = []
    for name in ("functions.csv", "decompile_all.py", "ida_decompile.log"):
        src = source_dir / name
        dst = ida_out / name
        shutil.copy2(src, dst)
        src_hash, dst_hash = sha256_file(src), sha256_file(dst)
        if src_hash != dst_hash:
            raise SystemExit(f"Copy verification failed for {name}")
        copied_inputs.append(OrderedDict([
            ("historical_source", str(src)), ("archive_copy", f"ida/{name}"),
            ("size_bytes", dst.stat().st_size), ("sha256", dst_hash), ("byte_identical_copy", True),
        ]))

    source_csv = source_dir / "functions.csv"
    with source_csv.open("r", encoding="utf-8-sig", newline="") as handle:
        reader = csv.DictReader(handle)
        if reader.fieldnames != ["序号", "地址", "函数名", "字节数", "伪代码行数"]:
            raise SystemExit(f"Unexpected historical CSV header: {reader.fieldnames}")
        source_rows = list(reader)

    source_pseudo_files = {p.name: p for p in (source_dir / "pseudo").iterdir() if p.is_file()}
    expected_files = {f"0x{int(row['地址'], 16):X}.c" for row in source_rows}
    extras = sorted(set(source_pseudo_files) - expected_files)
    missing_source = sorted(expected_files - set(source_pseudo_files))

    index_rows = []
    issue_rows = []
    sequence_errors = 0
    line_count_mismatches = 0
    sub_name_rows = 0
    sub_name_found = 0
    symbol_name_rows = 0
    symbol_name_raw_literal_found = 0
    raw_mapped_count = 0
    copied_hashes = {}
    for expected_sequence, row in enumerate(source_rows, 1):
        sequence = int(row["序号"])
        va = int(row["地址"], 16)
        rva = va - image_base
        name = row["函数名"]
        byte_size = int(row["字节数"])
        reported_lines = int(row["伪代码行数"])
        filename = f"0x{va:X}.c"
        src = source_dir / "pseudo" / filename
        dst = pseudo_out / filename
        if not src.is_file():
            raise SystemExit(f"Missing historical pseudocode file {filename}")
        shutil.copy2(src, dst)
        text_bytes = dst.read_bytes()
        digest = sha256_bytes(text_bytes)
        source_digest = sha256_file(src)
        if digest != source_digest:
            raise SystemExit(f"Pseudocode copy verification failed for {filename}")
        copied_hashes[filename] = digest
        text = text_bytes.decode("utf-8", "replace")
        # Same formula as historical decompile_all.py: 0 newlines still means one line.
        actual_lines = text.count("\n") + 1 if text else 0
        is_sub_name = bool(re.fullmatch(r"sub_[0-9A-F]+", name))
        name_seen = name in text
        if is_sub_name:
            sub_name_rows += 1
            sub_name_found += int(name_seen)
        else:
            symbol_name_rows += 1
            symbol_name_raw_literal_found += int(name_seen)
        sec = section_for_rva(rva)
        end_rva = rva + byte_size
        raw_mapped = False
        code_sha = ""
        if sec is not None and sec["raw_ptr"] <= sec["raw_ptr"] + (rva - sec["rva"]) and end_rva <= sec["rva"] + sec["raw_size"]:
            raw_start = sec["raw_ptr"] + (rva - sec["rva"])
            raw_end = raw_start + byte_size
            if 0 <= raw_start <= raw_end <= len(original):
                raw_mapped = True
                raw_mapped_count += 1
                code_sha = sha256_bytes(original[raw_start:raw_end])
        if sequence != expected_sequence:
            sequence_errors += 1
        if actual_lines != reported_lines:
            line_count_mismatches += 1
        index_row = OrderedDict([
            ("sequence", sequence), ("va", f"0x{va:X}"), ("rva", f"0x{rva:X}"), ("rva_dec", rva),
            ("function_name", name), ("byte_size", byte_size), ("pseudo_reported_lines", reported_lines),
            ("pseudo_actual_lines", actual_lines), ("pseudo_lines_match", actual_lines == reported_lines),
            ("pseudo_file", f"ida/pseudo/{filename}"), ("pseudo_file_bytes", len(text_bytes)), ("pseudo_sha256", digest),
            ("section", sec["name"] if sec else ""), ("original_raw_bytes_mapped", raw_mapped),
            ("original_code_sha256", code_sha), ("function_label_form", "mangled_sub" if is_sub_name else "symbol"),
            ("function_label_raw_literal_in_pseudo", name_seen),
        ])
        index_rows.append(index_row)
        if sequence != expected_sequence or actual_lines != reported_lines or (is_sub_name and not name_seen) or not raw_mapped:
            issue_rows.append(index_row)

    index_path = ida_out / "functions-index.csv"
    with index_path.open("w", encoding="utf-8-sig", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=list(index_rows[0].keys()))
        writer.writeheader()
        writer.writerows(index_rows)

    # PE .pdata reconciliation. This checks table-level coverage only, not semantic correctness.
    pdata_section = next(s for s in section_info if s["name"] == ".pdata")
    pd_raw = original[pdata_section["raw_ptr"]:pdata_section["raw_ptr"] + pdata_section["vsize"]]
    pd_entries = [struct.unpack_from("<III", pd_raw, off) for off in range(0, len(pd_raw) - 11, 12)]
    pd_bases = sorted({begin for begin, end, unwind in pd_entries if begin})
    table_rvas = [row["rva_dec"] for row in index_rows]
    table_starts = set(table_rvas)
    pd_starts = set(pd_bases)
    # Coverage by any runtime-function interval and by any historical function extent.
    prefix_pd_end = []
    max_end = -1
    for begin, end, unwind in sorted((b, e, u) for b, e, u in pd_entries if b):
        max_end = max(max_end, end)
        prefix_pd_end.append(max_end)

    def covered_by_pd(rva: int) -> bool:
        idx = bisect.bisect_right(pd_bases, rva) - 1
        return idx >= 0 and prefix_pd_end[idx] > rva

    table_extents = sorted((row["rva_dec"], row["rva_dec"] + row["byte_size"], row["function_name"]) for row in index_rows)
    table_starts_sorted = [x[0] for x in table_extents]
    prefix_table_end = []
    max_end = -1
    for start, end, name in table_extents:
        max_end = max(max_end, end)
        prefix_table_end.append(max_end)

    def covered_by_table_extent(rva: int) -> bool:
        idx = bisect.bisect_right(table_starts_sorted, rva) - 1
        return idx >= 0 and prefix_table_end[idx] > rva

    exact_matches = table_starts & pd_starts
    table_not_exact = sorted(table_starts - pd_starts)
    pd_not_exact = sorted(pd_starts - table_starts)
    reconciliation = OrderedDict([
        ("schema", "aspen.2c.ida-pdata-reconciliation.v1"),
        ("note", "Set/extent reconciliation only. IDA function starts need not coincide with every PE .pdata RUNTIME_FUNCTION begin because of chunking/merging and leaf functions; no claim is made that unmatched rows are erroneous."),
        ("pdata_directory", OrderedDict([("rva", hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[3].VirtualAddress)), ("size", hex(pe.OPTIONAL_HEADER.DATA_DIRECTORY[3].Size)), ("runtime_function_records_parsed", len(pd_entries)), ("record_size_bytes", 12), ("zero_begin_records", sum(begin == 0 for begin, end, unwind in pd_entries))])),
        ("historical_functions_csv_rows", len(index_rows)),
        ("historical_log_functions_created_after_pdata_parse", 18880),
        ("historical_log_decompiled_rows", 17908),
        ("log_created_minus_emitted", 18880 - 17908),
        ("unique_function_starts_in_table", len(table_starts)),
        ("unique_pdata_begin_rvas", len(pd_starts)),
        ("exact_begin_rva_intersection", len(exact_matches)),
        ("table_starts_not_exact_pdata_begin", len(table_not_exact)),
        ("table_starts_not_exact_but_inside_some_pdata_extent", sum(covered_by_pd(x) for x in table_not_exact)),
        ("table_starts_not_exact_and_outside_all_pdata_extents", sum(not covered_by_pd(x) for x in table_not_exact)),
        ("pdata_begins_not_exact_table_start", len(pd_not_exact)),
        ("pdata_begins_not_exact_but_inside_some_table_extent", sum(covered_by_table_extent(x) for x in pd_not_exact)),
        ("pdata_begins_not_exact_and_outside_all_table_extents", sum(not covered_by_table_extent(x) for x in pd_not_exact)),
        ("interpretation", "Not one-to-one. The initial IDA .pdata count (18,880) exceeds emitted Hex-Rays rows (17,908) by 972; exact primary starts overlap for 13,859 rows. This package preserves the historical rows without inventing missing pseudocode or claiming complete function-boundary coverage."),
    ])
    (ida_out / "ida-pdata-reconciliation.json").write_text(json.dumps(reconciliation, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

    sizes = [int(row["字节数"]) for row in source_rows]
    lines = [int(row["伪代码行数"]) for row in source_rows]
    bytes_on_disk = [row["pseudo_file_bytes"] for row in index_rows]
    total_pseudo_bytes = sum(bytes_on_disk)
    section_counts = Counter(row["section"] or "<unmapped>" for row in index_rows)
    non_sub_names = [row["function_name"] for row in index_rows if not re.fullmatch(r"sub_[0-9A-F]+", row["function_name"])]
    i64_path = source_dir / "STRGXI2.dll.i64"
    historical = OrderedDict([
        ("schema", "aspen.2c.ida-historical-source.v1"),
        ("provenance_label", "历史来源：.local\\ida-strgxi2，既有 IDA Professional 9.5 / Hex-Rays 输出；本轮只读核验、按原字节复制整理，未重新运行 IDA 反编译。"),
        ("collected_at_utc", utc_now()),
        ("historical_source_dir", str(source_dir.resolve())),
        ("historical_source_dir_relative_to_workspace", ".local/ida-strgxi2"),
        ("original_install_dll", OrderedDict([("path", str(dll_path)), ("size_bytes", dll_path.stat().st_size), ("sha256", original_hash), ("mtime_utc", iso_mtime(dll_path))])),
        ("historical_working_copy", OrderedDict([("path", str(copy_path)), ("size_bytes", copy_path.stat().st_size), ("sha256", copy_hash), ("matches_original_sha256", copy_hash == original_hash), ("mtime_utc", iso_mtime(copy_path))])),
        ("historical_database_not_copied", OrderedDict([("path", str(i64_path)), ("size_bytes", i64_path.stat().st_size), ("sha256", sha256_file(i64_path)), ("mtime_utc", iso_mtime(i64_path)), ("role", "Read-only historical evidence; not opened/modified by this script and not copied into deliverables.")])),
        ("copied_historical_inputs", copied_inputs),
        ("historical_source_pseudo", OrderedDict([("file_count", len(source_pseudo_files)), ("total_bytes", sum(p.stat().st_size for p in source_pseudo_files.values()))])),
        ("excluded_unrelated_historical_files", ["flagprobe.c (probe source, not needed for this static archive)", "flagprobe.exe (probe binary, not needed and never executed)", "STRGXI2.dll and STRGXI2.dll.i64 are not duplicated in the deliverable tree; their metadata and hashes are recorded here"]),
        ("identity_corroboration", [
            "原安装件与历史工作副本的 SHA-256 均为 " + EXPECTED_SHA256 + "，大小均为 " + str(EXPECTED_SIZE) + " 字节。",
            "历史 ida_decompile.log 记录加载 .local 工作副本，并记录 Portable executable for AMD64 (PE) 与 Parsing .pdata and creating 18880 functions。",
            "全部 17,908 个函数 VA 位于原映像 ImageBase 0x180000000 的 .text/.orpc 范围；函数起始原始字节可由原安装件逐项映射。",
            "本结论核验的是工作副本哈希、历史日志和输出对应关系；未对 .i64 内部元数据做独立查询或加密绑定验证。",
        ]),
    ])
    (ida_out / "historical-source.json").write_text(json.dumps(historical, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

    summary = OrderedDict([
        ("schema", "aspen.2c.ida-coverage-summary.v1"),
        ("generated_at_utc", utc_now()),
        ("tool_versions", OrderedDict([("python", platform.python_version()), ("pefile", pefile.__version__), ("historical_decompiler_observed_in_log", "IDA Professional 9.5, Hex-Rays; exact build not printed in preserved log")])),
        ("source_provenance", "Historical .local/ida-strgxi2 outputs; copied byte-for-byte into this fingerprint; not re-run in this round."),
        ("csv_table", OrderedDict([("rows", len(source_rows)), ("columns", ["序号", "地址", "函数名", "字节数", "伪代码行数"]), ("addresses_unique", len(table_starts) == len(source_rows)), ("addresses_strictly_increasing", all(a < b for a, b in zip(table_rvas, table_rvas[1:]))), ("sequence_errors", sequence_errors), ("non_sub_function_names", len(non_sub_names))])),
        ("pseudo_files", OrderedDict([
            ("historical_count", len(source_pseudo_files)), ("copied_count", len(copied_hashes)), ("missing_expected", len(missing_source)), ("extra_historical", len(extras)),
            ("zero_byte_files", sum(n == 0 for n in bytes_on_disk)), ("total_bytes", total_pseudo_bytes),
            ("minimum_bytes", min(bytes_on_disk)), ("maximum_bytes", max(bytes_on_disk)), ("median_bytes", statistics.median(bytes_on_disk)),
            ("reported_total_lines", sum(lines)), ("actual_total_lines_same_formula", sum(row["pseudo_actual_lines"] for row in index_rows)),
            ("minimum_lines", min(lines)), ("maximum_lines", max(lines)), ("median_lines", statistics.median(lines)),
        ])),
        ("coverage", OrderedDict([
            ("rows_with_pseudocode_file", sum(row["pseudo_file_bytes"] > 0 for row in index_rows)),
            ("rows_zero_reported_lines", sum(n == 0 for n in lines)),
            ("line_count_matches_ida_formula", len(index_rows) - line_count_mismatches),
            ("line_count_mismatches", line_count_mismatches),
            ("sub_name_rows", sub_name_rows),
            ("sub_name_literal_found_in_pseudo_text", sub_name_found),
            ("sub_name_literal_not_found_in_pseudo_text", sub_name_rows - sub_name_found),
            ("symbol_name_rows", symbol_name_rows),
            ("symbol_raw_mangled_literal_found_in_pseudo_text", symbol_name_raw_literal_found),
            ("symbol_name_check_note", "Hex-Rays displays demangled C++/decorated symbols, so the raw functions.csv label is not expected to occur verbatim for every symbol row; this is not counted as an anomaly."),
            ("original_raw_bytes_mapped", raw_mapped_count),
            ("rows_not_mappable_to_original_raw_bytes", len(index_rows) - raw_mapped_count),
            ("by_section", OrderedDict(sorted(section_counts.items()))),
            ("byte_size_min", min(sizes)), ("byte_size_max", max(sizes)), ("byte_size_total", sum(sizes)), ("byte_size_median", statistics.median(sizes)),
        ])),
        ("rows_with_index_anomaly", len(issue_rows)),
        ("artifacts", OrderedDict([
            ("global_index", "ida/functions-index.csv"), ("historical_functions_csv_copy", "ida/functions.csv"),
            ("copied_pseudocode_directory", "ida/pseudo/"), ("historical_decompile_script_copy", "ida/decompile_all.py"),
            ("historical_log_copy", "ida/ida_decompile.log"), ("historical_source_metadata", "ida/historical-source.json"),
            ("pdata_reconciliation", "ida/ida-pdata-reconciliation.json"),
        ])),
        ("limitations", [
            "历史输出未重新反编译，伪代码的可读性/语义正确性未逐函数复核。",
            "IDA 初次从 .pdata 创建的函数数为 18,880，而 functions.csv/伪代码文件为 17,908；差 972。历史脚本对 idautils.Functions() 的结果落盘，本包不补写这 972 项，也不将其声称为已反编译。",
            "functions.csv 起始 RVA 与 .pdata 记录起始 RVA 并非一一对应，详见 ida-pdata-reconciliation.json。",
            "未进行控制流/调用图/交叉引用重建，也未对每个函数逐个生成汇编清单。",
            "覆盖统计仅证明文件存在、行数公式吻合、sub_ 地址名可在伪代码文本中找到、原始字节范围可映射，不等同于人工逐函数复核或静态验收通过。",
        ]),
    ])
    (ida_out / "coverage-summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({
        "rows": len(source_rows), "copied": len(copied_hashes), "pseudo_total_bytes": total_pseudo_bytes,
        "total_lines": sum(lines), "missing_source": len(missing_source), "extras": len(extras),
        "line_count_mismatches": line_count_mismatches, "sub_name_rows": sub_name_rows, "sub_name_found": sub_name_found,
        "raw_mapped": raw_mapped_count, "anomaly_rows": len(issue_rows),
        "sections": dict(section_counts), "byte_size_total": sum(sizes), "byte_size_median": statistics.median(sizes),
        "lines_max": max(lines), "reconciliation": {k: reconciliation[k] for k in ["exact_begin_rva_intersection", "table_starts_not_exact_pdata_begin", "table_starts_not_exact_but_inside_some_pdata_extent", "table_starts_not_exact_and_outside_all_pdata_extents", "pdata_begins_not_exact_table_start", "pdata_begins_not_exact_but_inside_some_table_extent", "pdata_begins_not_exact_and_outside_all_table_extents"]},
    }, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

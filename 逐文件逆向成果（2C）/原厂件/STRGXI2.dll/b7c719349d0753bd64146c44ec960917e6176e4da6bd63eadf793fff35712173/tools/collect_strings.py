#!/usr/bin/env python3
"""Extract complete raw-file indexes of ASCII and UTF-16LE (wide ASCII) strings.

No DLL code is executed. Offsets are relative to the archived x86 PE image.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

import pefile

ASCII_RE = re.compile(rb"[\x20-\x7e]{4,}")


def parse_args() -> argparse.Namespace:
    ap = argparse.ArgumentParser()
    ap.add_argument("--input", required=True, type=Path, help="verified analysis copy")
    ap.add_argument("--expected-sha256", required=True)
    ap.add_argument("--out", required=True, type=Path)
    return ap.parse_args()


def wide_runs(data: bytes, min_chars: int = 4):
    """Yield (relative_byte_offset, text) for printable-ASCII UTF-16LE code units.

    Both byte alignments are scanned; the code-unit stream itself is contiguous.
    """
    n = len(data)
    for alignment in (0, 1):
        i = alignment
        start = None
        units: list[int] = []
        while i + 1 < n:
            lo, hi = data[i], data[i + 1]
            if hi == 0 and 0x20 <= lo <= 0x7E:
                if start is None:
                    start = i
                units.append(lo)
            else:
                if len(units) >= min_chars:
                    yield start, bytes(units).decode("ascii")
                start = None
                units = []
            i += 2
        if len(units) >= min_chars:
            yield start, bytes(units).decode("ascii")


def main() -> None:
    args = parse_args()
    raw = args.input.read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    if digest != args.expected_sha256.lower():
        raise SystemExit(f"input fingerprint mismatch: {digest}")
    pe = pefile.PE(data=raw, fast_load=True)
    image_base = int(pe.OPTIONAL_HEADER.ImageBase)
    out = args.out
    out.mkdir(parents=True, exist_ok=True)

    regions: list[dict] = []
    hdr_end = int(pe.OPTIONAL_HEADER.SizeOfHeaders)
    regions.append({"region": "headers", "start": 0, "end": hdr_end, "rva_base": 0, "mapped": True})
    covered = [(0, hdr_end)]
    for s in pe.sections:
        name = s.Name.rstrip(b"\x00").decode("ascii", errors="replace")
        start, size = int(s.PointerToRawData), int(s.SizeOfRawData)
        regions.append({"region": name, "start": start, "end": start + size, "rva_base": int(s.VirtualAddress), "mapped": True})
        covered.append((start, start + size))
    # Everything outside headers/section raw ranges (for this file: the certificate table/overlay).
    covered.sort()
    cursor = 0
    for a, b in covered:
        if cursor < a:
            regions.append({"region": "unmapped_gap", "start": cursor, "end": a, "rva_base": None, "mapped": False})
        cursor = max(cursor, b)
    if cursor < len(raw):
        sec_off = int(pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].VirtualAddress)
        sec_size = int(pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].Size)
        name = "certificate_table" if cursor == sec_off and cursor + sec_size == len(raw) else "overlay_other"
        regions.append({"region": name, "start": cursor, "end": len(raw), "rva_base": None, "mapped": False})
    regions.sort(key=lambda r: r["start"])

    columns = ["id", "encoding", "file_offset", "file_offset_hex", "rva", "rva_hex", "va_hex", "region", "region_offset_hex", "length_chars", "byte_length", "string"]
    ascii_rows = []
    wide_rows = []
    for region in regions:
        data = raw[region["start"]:region["end"]]
        for m in ASCII_RE.finditer(data):
            rel_end = m.end()
            if rel_end >= len(data) - 1 and region["mapped"]:
                pass
            rel = m.start()
            foff = region["start"] + rel
            mapped = region["mapped"] and rel + len(m.group()) <= (region["end"] - region["start"])
            rva = region["rva_base"] + rel if mapped else None
            text = m.group().decode("ascii")
            ascii_rows.append({"id": f"A{len(ascii_rows)+1:06d}", "encoding": "ascii", "file_offset": foff, "file_offset_hex": f"0x{foff:X}", "rva": rva, "rva_hex": f"0x{rva:X}" if rva is not None else "", "va_hex": f"0x{image_base+rva:08X}" if rva is not None else "", "region": region["region"], "region_offset_hex": f"0x{rel:X}", "length_chars": len(text), "byte_length": len(m.group()), "string": text})
        for rel, text in wide_runs(data, 4):
            foff = region["start"] + rel
            rva = region["rva_base"] + rel if region["mapped"] else None
            wide_rows.append({"id": f"W{len(wide_rows)+1:06d}", "encoding": "utf16le", "file_offset": foff, "file_offset_hex": f"0x{foff:X}", "rva": rva, "rva_hex": f"0x{rva:X}" if rva is not None else "", "va_hex": f"0x{image_base+rva:08X}" if rva is not None else "", "region": region["region"], "region_offset_hex": f"0x{rel:X}", "length_chars": len(text), "byte_length": len(text) * 2, "string": text})

    def write_tsv(path: Path, rows: list[dict]) -> None:
        with path.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=columns, delimiter="\t", lineterminator="\n", quoting=csv.QUOTE_MINIMAL)
            w.writeheader()
            w.writerows(rows)

    write_tsv(out / "ascii_strings.tsv", ascii_rows)
    write_tsv(out / "utf16le_strings.tsv", wide_rows)

    all_rows = ascii_rows + wide_rows
    unique: dict[tuple[str, str], dict] = {}
    for r in all_rows:
        key = (r["encoding"], r["string"])
        if key not in unique:
            unique[key] = {"encoding": r["encoding"], "string": r["string"], "occurrences": 0, "first_file_offset": r["file_offset"], "first_offset_hex": r["file_offset_hex"], "first_rva_hex": r["rva_hex"], "length_chars": r["length_chars"], "regions": []}
        u = unique[key]
        u["occurrences"] += 1
        if r["region"] not in u["regions"]:
            u["regions"].append(r["region"])
    with (out / "strings_unique.tsv").open("w", encoding="utf-8", newline="") as f:
        cols = ["encoding", "string", "occurrences", "first_file_offset", "first_offset_hex", "first_rva_hex", "length_chars", "regions"]
        w = csv.DictWriter(f, fieldnames=cols, delimiter="\t", lineterminator="\n", quoting=csv.QUOTE_MINIMAL)
        w.writeheader()
        for u in sorted(unique.values(), key=lambda x: (x["encoding"], -x["occurrences"], x["string"])):
            w.writerow({**{k: u[k] for k in cols if k != "regions"}, "regions": ",".join(u["regions"])})

    def summarize(rows: list[dict]) -> dict:
        by_region = Counter(r["region"] for r in rows)
        mapped = sum(r["rva"] is not None for r in rows)
        return {
            "occurrences": len(rows), "mapped_occurrences": mapped, "unmapped_occurrences": len(rows) - mapped,
            "total_chars": sum(r["length_chars"] for r in rows),
            "min_chars": 4, "max_chars": max((r["length_chars"] for r in rows), default=0),
            "by_region": dict(by_region),
        }

    summary = {
        "schema": "aspen-2c-strings-summary/1",
        "source_sha256": digest,
        "criteria": {
            "ascii": "maximal runs of bytes 0x20..0x7E (inclusive), length >= 4 bytes",
            "utf16le": "maximal runs of UTF-16LE code units U+0020..U+007E (wide printable-ASCII strings), length >= 4 code units; both byte alignments scanned",
            "offsets": "file_offset is byte offset from start of archived original; rva/va are populated only for headers and raw section bytes; certificate table is not RVA-addressable",
        },
        "regions": regions,
        "ascii": summarize(ascii_rows),
        "utf16le": summarize(wide_rows),
        "total_occurrences": len(all_rows),
        "unique_encoding_string_pairs": len(unique),
        "outputs": {
            "ascii_strings.tsv": {"rows": len(ascii_rows), "sha256": hashlib.sha256((out / "ascii_strings.tsv").read_bytes()).hexdigest()},
            "utf16le_strings.tsv": {"rows": len(wide_rows), "sha256": hashlib.sha256((out / "utf16le_strings.tsv").read_bytes()).hexdigest()},
            "strings_unique.tsv": {"rows": len(unique), "sha256": hashlib.sha256((out / "strings_unique.tsv").read_bytes()).hexdigest()},
        },
    }
    (out / "summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    (out / "README.md").write_text(
        "# 字符串索引说明\n\n"
        "- `ascii_strings.tsv`：完整 ASCII 字符串出现索引；字节范围 `0x20–0x7E`，最短 4 字节，包含证书表里可打印片段。\n"
        "- `utf16le_strings.tsv`：完整 UTF-16LE 宽字符出现索引；每个码元为可打印 ASCII `U+0020–U+007E`，最短 4 码元，扫描奇偶两种字节对齐。\n"
        "- `strings_unique.tsv`：按（编码，文本）聚合的出现次数、首次文件偏移/首次 RVA 与所在区域。\n"
        "- `summary.json`：区域、数量和 TSV 的 SHA-256。\n\n"
        "TSV 均 UTF-8、制表符分隔、首行表头。`file_offset` 为相对完整原件的字节偏移；`rva`、`va` 只对 PE 头和节区原始字节填充，"
        "证书表位于文件偏移 `0x37D000` 起、不是 RVA 可寻址区域，故该区域 `rva_hex`/`va_hex` 为空。"
        "ASCII 与 UTF-16LE 是两套独立扫描；同一语义可能在两套编码各出现一次。\n",
        encoding="utf-8",
    )
    print(json.dumps({"ascii": summary["ascii"], "utf16le": summary["utf16le"], "unique": len(unique)}, ensure_ascii=False))


if __name__ == "__main__":
    main()

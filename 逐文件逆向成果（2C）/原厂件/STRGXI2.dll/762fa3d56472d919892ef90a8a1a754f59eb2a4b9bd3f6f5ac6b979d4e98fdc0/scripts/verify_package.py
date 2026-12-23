#!/usr/bin/env python3
"""Read-only integrity verification for this 2C static-reverse stage package."""

from __future__ import annotations

import argparse
import csv
import datetime as dt
import hashlib
import json
import sys
from pathlib import Path


SHA = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
SIZE = 5410168
SOURCE = Path(r"C:\Program Files\Common Files\AspenTech Shared\STRGXI2.dll")
HISTORICAL_COPY = Path(r".local\ida-strgxi2\STRGXI2.dll")


def digest(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--result", required=True)
    ap.add_argument("--report-dir")
    ap.add_argument("--out")
    args = ap.parse_args()
    root = Path(args.result).resolve()
    report_dir = Path(args.report_dir).resolve() if args.report_dir else root.parent.parent / "报告" / SHA
    checks = []

    def check(name: str, condition: bool, detail: object = "") -> None:
        checks.append({"check": name, "passed": bool(condition), "detail": detail})
        if not condition:
            print(f"FAIL {name}: {detail}", file=sys.stderr)

    source_hash = digest(SOURCE)
    hist_hash = digest(HISTORICAL_COPY)
    check("original_sha256", source_hash == SHA, source_hash)
    check("original_size", SOURCE.stat().st_size == SIZE, SOURCE.stat().st_size)
    check("historical_working_copy_sha256", hist_hash == SHA, hist_hash)

    identity = json.loads((root / "identity.json").read_text(encoding="utf-8"))
    check("identity_observed_sha256", identity["observed"]["hashes"]["sha256"] == SHA)
    check("identity_observed_size", identity["observed"]["size_bytes"] == SIZE)
    check("identity_match_flags", all(identity["identity_match"].values()))
    check("identity_version", identity["version"] == "2018.11.1.508")

    # All generated JSON documents must parse.
    json_files = sorted(root.rglob("*.json"))
    parsed = {}
    for p in json_files:
        parsed[p.relative_to(root).as_posix()] = json.loads(p.read_text(encoding="utf-8"))
    check("json_parse_count", len(parsed) > 0, len(parsed))

    pe = parsed["pe/pe-summary.json"]
    check("pe_format_amd64_dll", pe["coff_header"]["machine_name"] == "IMAGE_FILE_MACHINE_AMD64" and "IMAGE_FILE_DLL" in pe["coff_header"]["characteristic_names"])
    check("pe_sections_count", len(pe["sections"]) == 7, len(pe["sections"]))
    check("pe_checksum_match", pe["optional_header"]["checksum_matches"] is True)
    check("pe_version", pe["version_info"]["fixed_file_info"][0]["file_version"] == "2018.11.1.508")
    check("pe_exports_count", pe["exports_summary"]["rows"] == 29, pe["exports_summary"]["rows"])
    imports = parsed["pe/imports-by-module.json"]
    import_rows = list(csv.DictReader((root / "pe/imports.csv").open("r", encoding="utf-8-sig", newline="")))
    check("pe_imports_count", len(import_rows) == 381 and len(imports) == 12, {"rows": len(import_rows), "modules": len(imports)})
    check("pe_import_form_counts", pe["imports_summary"]["encoded_by_hint_name"] == 318 and pe["imports_summary"]["encoded_by_ordinal"] == 63)
    check("pe_import_ordinal_labels", all(r["ordinal"] for r in import_rows if r["import_by_ordinal"] == "True") and all(r["name_resolution"] == "literal_hint_name_in_image" for r in import_rows if r["import_by_ordinal"] == "False"))
    check("pe_delay_absent", pe["delay_imports_summary"]["present"] is False)
    check("pe_tls_clr_absent", pe["tls"]["present"] is False and pe["clr"]["present"] is False)
    check("pe_resource_leaves", pe["resource_summary"]["leaf_count"] == 6, pe["resource_summary"]["leaf_count"])
    check("pe_resource_manifest_decoded", (root / "resources/manifest.xml").is_file() and "asInvoker" in (root / "resources/manifest.xml").read_text(encoding="utf-8"))
    check("pe_debug_codeview_guid", pe["debug"]["entries"][0]["codeview"]["guid"] == "43BF471E-DF74-45FD-984C-9289089E2A73")
    check("pe_overlay_zero", pe["file_layout"]["overlay_outside_headers_sections_and_certificate_bytes"] == 0)
    sig = parsed["pe/signature.json"]
    d = sig["authenticode_digest_coverage"]
    check("signature_table_range", sig["certificate_table"]["table_file_offset"] == "0x527200" and sig["certificate_table"]["table_size"] == "0x1b78" and sig["certificate_table"]["range_end_exclusive"] == 5410168)
    check("signature_embedded_digest_matches", d["embedded_digest_matches_computed"] is True and d["embedded_digest_hex"] == d["computed_sha1_hex"])
    check("signature_windows_valid", sig["windows_api_result"]["status"] == "Valid")
    dumpbin_text = (root / "pe/dumpbin-headers.txt").read_text(encoding="utf-8-sig")
    check("dumpbin_crosscheck", all(token in dumpbin_text for token in ["8664 machine (x64)", "375BFC entry point", "5BC000 size of image", "53430B checksum"]))

    ss = parsed["strings/strings-summary.json"]
    string_rows = 0
    enc_counts = {"ASCII": 0, "UTF-16LE": 0}
    with (root / "strings/strings-index.tsv").open("r", encoding="utf-8", newline="") as handle:
        reader = csv.DictReader(handle, delimiter="\t")
        expected_fields = ["id", "encoding", "file_offset", "file_offset_dec", "rva", "rva_dec", "region", "length_chars", "length_bytes", "categories", "string"]
        check("strings_header", reader.fieldnames == expected_fields, reader.fieldnames)
        for row in reader:
            string_rows += 1
            enc_counts[row["encoding"]] += 1
            if string_rows == 1:
                check("strings_first_row", row["encoding"] == "ASCII" and row["file_offset"] == "0x4D" and row["rva"] == "0x4D" and row["string"] == "!This program cannot be run in DOS mode.")
    check("strings_total_rows", string_rows == 85619, string_rows)
    check("strings_encoding_counts", enc_counts == {"ASCII": 85009, "UTF-16LE": 610}, enc_counts)
    check("strings_summary_counts", ss["totals"]["all_occurrences"] == 85619 and ss["totals"]["ascii"]["occurrences"] == 85009 and ss["totals"]["utf16le"]["occurrences"] == 610)
    cat_expected = {"com": 150, "registry": 133, "filesystem": 293, "service": 34, "network": 116, "cryptography": 67, "sentinel_rms_slm": 2252, "xml_msxml": 50}
    check("strings_category_counts", {k: v["occurrences"] for k, v in ss["contract_categories"].items()} == cat_expected)
    for name in cat_expected:
        p = root / "contracts" / f"{name}.tsv"
        with p.open("r", encoding="utf-8", newline="") as handle:
            n = sum(1 for _ in csv.DictReader(handle, delimiter="\t"))
        check(f"contract_extract_{name}", n == cat_expected[name], n)

    idd = parsed["ida/coverage-summary.json"]
    check("ida_rows_17908", idd["csv_table"]["rows"] == 17908)
    check("ida_structural_zero_anomaly", idd["rows_with_index_anomaly"] == 0)
    check("ida_sub_names_all_found", idd["coverage"]["sub_name_rows"] == idd["coverage"]["sub_name_literal_found_in_pseudo_text"] == 13652)
    check("ida_raw_mapping_all", idd["coverage"]["original_raw_bytes_mapped"] == 17908)
    index_rows = list(csv.DictReader((root / "ida/functions-index.csv").open("r", encoding="utf-8-sig", newline="")))
    check("ida_index_rows", len(index_rows) == 17908, len(index_rows))
    pseudo_files = sorted(p for p in (root / "ida/pseudo").iterdir() if p.is_file() and p.suffix == ".c")
    check("ida_pseudo_count", len(pseudo_files) == 17908, len(pseudo_files))
    pseudo_total = sum(p.stat().st_size for p in pseudo_files)
    check("ida_pseudo_total_bytes", pseudo_total == 15793756, pseudo_total)
    bad_hash = []
    for row in index_rows:
        p = root / row["pseudo_file"]
        if not p.is_file() or p.stat().st_size != int(row["pseudo_file_bytes"]) or digest(p) != row["pseudo_sha256"]:
            bad_hash.append(row["pseudo_file"])
    check("ida_all_pseudo_hashes_match_index", len(bad_hash) == 0, {"mismatches": len(bad_hash), "sample": bad_hash[:5]})
    check("ida_historical_csv_hash", digest(root / "ida/functions.csv") == "6e096df28e5027536540eb70eb36d3dbf3c5ace7145573a7005fe3620636a6fc")
    check("ida_pdata_reconciliation_numbers", parsed["ida/ida-pdata-reconciliation.json"]["exact_begin_rva_intersection"] == 13859 and parsed["ida/ida-pdata-reconciliation.json"]["log_created_minus_emitted"] == 972)

    manifest_path = report_dir / "manifest.json"
    manifest_checked = False
    if manifest_path.is_file():
        manifest_checked = True
        manifest = json.loads(manifest_path.read_text(encoding="utf-8"))
        bad_artifacts = []
        for item in manifest["artifacts"]["result_files"]:
            p = root / item["path"]
            if not p.is_file() or p.stat().st_size != item["size_bytes"] or digest(p) != item["sha256"]:
                bad_artifacts.append(item["path"])
        check("manifest_all_result_files_match", len(bad_artifacts) == 0, {"count": len(manifest["artifacts"]["result_files"]), "mismatches": bad_artifacts[:10]})
        rpt = manifest["artifacts"]["report_files"][0]
        rp = report_dir / rpt["path"]
        check("manifest_report_hash_match", rp.is_file() and rp.stat().st_size == rpt["size_bytes"] and digest(rp) == rpt["sha256"], rpt["path"])
        check("manifest_pseudo_aggregate", manifest["artifacts"]["pseudo_directory"]["file_count"] == 17908 and manifest["artifacts"]["pseudo_directory"]["total_bytes"] == 15793756)
        check("manifest_fingerprint", manifest["fingerprint"]["sha256"] == SHA and manifest["fingerprint"]["size_bytes"] == SIZE)
        check("manifest_not_acceptance_pass", "不表示" in manifest["stage"]["status"] or "未" in manifest["stage"]["status"], manifest["stage"]["status"])

    check("original_reread_unchanged", digest(SOURCE) == SHA and SOURCE.stat().st_size == SIZE)
    check("historical_copy_reread_unchanged", digest(HISTORICAL_COPY) == SHA)
    failures = [c for c in checks if not c["passed"]]
    receipt = {
        "schema": "aspen.2c.verification-receipt.v1",
        "verified_at_utc": dt.datetime.now(dt.timezone.utc).isoformat().replace("+00:00", "Z"),
        "result_root": str(root),
        "report_dir": str(report_dir),
        "manifest_checked": manifest_checked,
        "status": "all_checks_passed" if not failures else "failed",
        "checks_total": len(checks),
        "checks_passed": len(checks) - len(failures),
        "checks_failed": len(failures),
        "checks": checks,
    }
    if args.out:
        out = Path(args.out)
        out.parent.mkdir(parents=True, exist_ok=True)
        out.write_text(json.dumps(receipt, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({k: receipt[k] for k in ["status", "checks_total", "checks_passed", "checks_failed", "manifest_checked"]}, ensure_ascii=False))
    return 0 if not failures else 1


if __name__ == "__main__":
    raise SystemExit(main())

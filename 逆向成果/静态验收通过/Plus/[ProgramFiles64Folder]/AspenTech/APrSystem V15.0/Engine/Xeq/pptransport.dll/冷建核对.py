"""Controller-only cold rebuild of a checked AMD64 source delivery."""
import argparse
import csv
import hashlib
import io
import json
import platform
import re
import struct
import subprocess
import sys
import tempfile
import urllib.parse
import urllib.request
import zipfile
from collections import Counter
from pathlib import Path

import pefile


COLD = Path(__file__).resolve().parent
ITEM = COLD.parent
REPO = ITEM.parents[3]
SNAP = REPO / ".local/high-level-rebuild-20261125/router/managed/replay-v2-snap/20261203T112150Z"
PINS = {
    "verify_v15.py": "53e35be7a2644a2806a09bb52f9bd2a9891b7bd5a572d65273f201ff55093e47",
    "native_basis_v3.py": "229afa1a9241e2c164933b5ba833be800454d98a1af6657e871271ae9eb2a355",
    "native_source_pe_v1.py": "044182f961618148866864da2cada5ef527cc4e34e0d5633ad8e780d9fd165e0",
    "native_source_x64_v1.py": "933c7a8fb4905d6505b5086abcf7eaccf3d962cc97e715632aae04daf1f757a0",
}
LIMITATION = "PE data directory 0 has no structural verifier"
LICENSE_INDICATOR = re.compile(
    r"(?i)licens(?:e|ing)|licen[cs]e(?:check|server)|flexlm|flexnet|lmgrd|lmutil|"
    r"slmclient|slmserver|hasplm|sentinel.{0,6}hasp|check.{0,4}licen|lm_checkout"
)


def need(ok, message):
    if not ok:
        raise ValueError(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


def read(path):
    return json.loads(path.read_bytes())


def dump(path, value):
    path.write_text(json.dumps(value, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")


def tree(hashes):
    return sha(json.dumps(hashes, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode())


def local(relative):
    path = ITEM / relative
    need(path.resolve().is_relative_to(ITEM.resolve()), "Result path escapes item directory")
    return Path("\\\\?\\" + str(path))


def file_info(path):
    data = path.read_bytes()
    return {"path": str(path).removeprefix("\\\\?\\"), "bytes": len(data), "sha256": sha(data)}


def pinned_tools():
    tools = SNAP / "reverse_acceptance"
    for name, fingerprint in PINS.items():
        need(sha((tools / name).read_bytes()) == fingerprint, f"Tool fingerprint differs: {name}")
    need(sha((SNAP / "MANIFEST.json").read_bytes()) ==
         "89451b5665d5072819b7babdbd1829a81d1c0311cdb7b4011187ccdea0f2faa6", "Snapshot manifest changed")
    sys.path.insert(0, str(tools))


def from_github(commit, path):
    encoded = urllib.parse.quote(path, safe="/")
    url = f"https://raw.githubusercontent.com/DenseFLoe/Aspen-for-mac/{commit}/{encoded}"
    with urllib.request.urlopen(url, timeout=25) as stream:
        return url, stream.read()


def get_historical(head, item, original):
    name = item["name"]
    ledger_url, ledger = from_github(head, "逆向成果/逐件总表.csv")
    rows = csv.DictReader(io.StringIO(ledger.decode("utf-8-sig"), newline=""))
    matches = [row for row in rows if row["原件SHA256"] == original["sha256"]]
    need(len(matches) == 1, "Latest ledger has zero or multiple full-SHA rows")
    row, = matches
    need((row["原文件名"], row["产品"], row["原路径"], row["文件夹"], row["状态"]) ==
         (name, original["product"], original["original_relative_path"], item["main_object"],
          "静态验收未通过"), "Latest ledger scope or status changed")
    url, report = from_github(head, f"{row['文件夹']}/v0.20261121-w2/制作者报告/{name}.md")
    source = report.decode("utf-8-sig")
    need(original["sha256"] in source and str(original["bytes"]) in source, "W2 report identity mismatch")
    summary = re.search(r"decomp_fail\s*=\s*(\d+)", source)
    targets = re.findall(r"^- `(180[0-9a-f]+)` `([^`]+)`：(?:RuntimeError|Exception)", source, re.M | re.I)
    need(summary is not None and int(summary[1]) == len(targets) > 0,
         "W2 failure count does not match its explicit list")
    return {"main_sha": head, "ledger_url": ledger_url, "ledger_sha256": sha(ledger), "ledger_row": row,
            "report_url": url, "report_sha256": sha(report),
            "report_blob_sha": hashlib.sha1(f"blob {len(report)}\0".encode() + report).hexdigest(),
            "history_failures": [{"va": int(addr, 16), "label": label} for addr, label in targets]}


def check_scope(original, raw, pe, assignment):
    scope = REPO / "docs/reverse-shelved-files.csv"
    shelf = scope.read_bytes()
    with io.StringIO(shelf.decode("utf-8-sig"), newline="") as stream:
        codex = [row for row in csv.DictReader(stream) if row["适用执行端"] == "Codex"]
    need(len(codex) == 84 and sha(shelf) == assignment["codexShelvedListSHA256"],
         "Current Codex shelf list disagrees with assignment")
    need(all(row["原件SHA256"].casefold() != original["sha256"] for row in codex),
         "Original is shelved for Codex")
    need((sha(raw), len(raw), str(Path(original["path"])), original["original_relative_path"]) ==
         (assignment["sha256"], assignment["size"], assignment["original"], assignment["originalRelativePath"])
         and pe.FILE_HEADER.Machine == 0x8664 and pe.OPTIONAL_HEADER.Magic == 0x20B,
         "Installed original identity or format mismatch")
    directories = getattr(pe, "DIRECTORY_ENTRY_IMPORT", []) + getattr(pe, "DIRECTORY_ENTRY_DELAY_IMPORT", [])
    surfaces = [d.dll.decode("ascii") for d in directories]
    surfaces.extend(i.name.decode("ascii") for d in directories for i in d.imports if i.name)
    surfaces.extend(x.name.decode("ascii") for x in pe.DIRECTORY_ENTRY_EXPORT.symbols if x.name)
    raw_ascii = re.findall(rb"[\x20-\x7e]{5,}", raw)
    wide = re.findall(rb"(?:[\x20-\x7e]\x00){5,}", raw)
    strings = [s.decode("ascii") for s in raw_ascii] + [s.decode("utf-16-le") for s in wide]
    hits = [s for s in surfaces + strings if LICENSE_INDICATOR.search(s)]
    need(not hits, "Original has apparent licensing indicators; scope requires review")
    return {"codex_rows": len(codex), "shelf_sha256": sha(shelf), "sha256_matches": 0,
            "name_matches": sum(r["原件名"].casefold() == Path(original["path"]).name.casefold() for r in codex),
            "examined": ["ordinary/delay imports", "named exports", "ASCII and UTF-16LE PE strings"],
            "license_indicators": [], "historical_scope_report_checked": True}


def prepare_archive(item, expected, run):
    source_item = item.get("source_archive")
    if source_item:
        path = local(source_item["path"])
        info = file_info(path)
        need((info["sha256"], info["bytes"]) == (source_item["sha256"], source_item["bytes"]),
             "Final ZIP diverges from the result record")
        origin = "final_zip_listed_in_result"
    else:
        directory = local(item["rebuild_source_path"])
        actual = {file.name: file.read_bytes() for file in directory.iterdir() if file.is_file() and not file.is_symlink()}
        need(len(list(directory.iterdir())) == len(actual) and
             {label: sha(data) for label, data in actual.items()} == expected,
             "Published candidate directory differs from the recorded members")
        path = run / (item["name"] + ".source.zip")
        with zipfile.ZipFile(path, "x") as archive:
            for label, data in sorted(actual.items()):
                archive.writestr(zipfile.ZipInfo(label), data, compress_type=zipfile.ZIP_DEFLATED)
        origin = "controller_zip_from_result_listed_pinned_source_tree"
    source = run / "source"
    source.mkdir()
    with zipfile.ZipFile(path) as archive:
        names = archive.namelist()
        need(len(names) == len(expected) and set(names) == set(expected), "ZIP member set differs")
        members = {name: archive.read(name) for name in names}
        need({name: sha(data) for name, data in members.items()} == expected, "ZIP member hashes differ")
        for name, data in members.items():
            need(Path(name).name == name and name not in {".", ".."}, "ZIP source member is not a flat file")
            (source / name).write_bytes(data)
    return file_info(path), origin, source


def pe_meta(raw, pe, parse_pe):
    result = parse_pe(raw)
    result.update(
        raw_end=max(section.PointerToRawData + section.SizeOfRawData for section in pe.sections),
        checksum_offset=pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum"),
        security_offset=pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].get_file_offset(),
        image_size=pe.OPTIONAL_HEADER.SizeOfImage,
    )
    return result


def build_only(source, output, name):
    pinned_tools()
    from native_source_pe_v1 import layout_sections, parse_pe
    from native_source_x64_v1 import build, encoder

    members = {path.name: path.read_bytes() for path in source.iterdir()}
    layout = json.loads(members[name + ".layout.json"])
    header = members["unsigned-pe-header.bin"]
    parsed = pe_meta(header, pefile.PE(data=header, fast_load=True), parse_pe)
    need(parsed["directories"][4] == (0, 0) and len(header) == parsed["size_of_headers"],
         "Invalid unsigned assembly header")
    need(not any(header[parsed["checksum_offset"]:parsed["checksum_offset"] + 4]),
         "Assembly header contains an unexpected checksum")
    x86, dependency = encoder()
    data, metrics = build(x86, header, parsed, layout, layout_sections(layout, parsed), members,
                          members[name + ".x64.asm.jsonl"])
    with output.open("xb") as stream:
        stream.write(data)
    print(json.dumps({"assembler": dependency, "build_metrics": metrics, "source_sha256": tree(
        {name: sha(value) for name, value in members.items()}), "output_sha256": sha(data)}))


def exports(pe, starts):
    """Read all raw populated export tables and cross-check a second parser."""
    entry = pe.OPTIONAL_HEADER.DATA_DIRECTORY[0]
    start, end = entry.VirtualAddress, entry.VirtualAddress + entry.Size
    owner = pe.get_section_by_rva(start)
    need(entry.Size >= 40 and owner is not None and not owner.IMAGE_SCN_MEM_EXECUTE and
         end <= owner.VirtualAddress + owner.SizeOfRawData, "Export directory exceeds its mapped data")

    def mapped(rva, size):
        need(start <= rva <= end and 0 <= size <= end-rva, "Export reference outside directory")
        data = pe.get_data(rva, size)
        need(len(data) == size, "Export reference is not file-backed")
        return data

    def cstr(rva):
        name, ending, _ = mapped(rva, end-rva).partition(b"\0")
        need(ending and name and all(32 < byte < 127 for byte in name), "Malformed export name")
        return name.decode("ascii")

    fields = struct.unpack("<IIHHIIIIIII", mapped(start, 40))
    module, base, num_func, num_name, eat, names, ordinals = fields[4:]
    need(0 < num_name == num_func <= 0xffff, "Unexpected export shape")
    arrays = [(eat, num_func * 4), (names, num_name * 4), (ordinals, num_name * 2)]
    spans = sorted([(start, start+40)] + [(rva, rva+length) for rva, length in arrays])
    need(all(last <= next_start for (_, last), (next_start, _) in zip(spans, spans[1:])),
         "Export tables overlap")
    targets = struct.unpack(f"<{num_func}I", mapped(*arrays[0]))
    labels = [cstr(rva) for rva in struct.unpack(f"<{num_name}I", mapped(*arrays[1]))]
    indices = struct.unpack(f"<{num_name}H", mapped(*arrays[2]))
    need(labels == sorted(set(labels)) and sorted(indices) == list(range(num_func)),
         "Invalid export name/ordinal permutation")
    checked = []
    for name, index in zip(labels, indices):
        rva = targets[index]
        section = pe.get_section_by_rva(rva)
        need(section is not None and not start <= rva < end and rva > 0, "Unmapped or forwarded export")
        delta = rva - section.VirtualAddress
        need(0 <= delta < section.Misc_VirtualSize and bool(section.IMAGE_SCN_MEM_READ),
             "Export target escapes the readable virtual section")
        if section.IMAGE_SCN_MEM_EXECUTE:
            need(rva in starts and delta < section.SizeOfRawData, "Code export misses an instruction boundary")
            kind = "code"
        else:
            kind = "initialized_data" if delta < section.SizeOfRawData else "zero_initialized_data"
        checked.append({"name": name, "ordinal": base+index, "rva": rva, "kind": kind,
                        "section": section.Name.rstrip(b"\0").decode("ascii"), "eat_slot_rva": eat+4*index})
    parser = pe.DIRECTORY_ENTRY_EXPORT.symbols
    need([(s.name.decode("ascii"), s.ordinal, s.address) for s in parser if not s.forwarder] ==
         [(x["name"], x["ordinal"], x["rva"]) for x in checked], "Independent export parsers disagree")
    return {"rva": start, "bytes": entry.Size, "module": cstr(module),
            "directory_sha256": sha(mapped(start, entry.Size)), "exports": checked}


def sections(pe):
    return [{"name": s.Name.rstrip(b"\0").decode("ascii"), "rva": s.VirtualAddress,
             "offset": s.PointerToRawData, "raw_bytes": s.SizeOfRawData, "virtual_bytes": s.Misc_VirtualSize,
             "flags": s.Characteristics, "sha256": sha(s.get_data())} for s in pe.sections]


def repairs(original, rebuilt, findings, starts, x86):
    unwind = {r.struct.BeginAddress: (r.struct.EndAddress, r.struct.UnwindData)
              for r in original.DIRECTORY_ENTRY_EXCEPTION}
    image_base = original.OPTIONAL_HEADER.ImageBase
    out = []
    for row in findings:
        entry = row["va"] - image_base
        need(entry in unwind and entry in starts, f"W2 gap missing from source or unwind at {entry:#x}")
        stop, handler = unwind[entry]
        original_body = original.get_data(entry, stop-entry)
        cold_body = rebuilt.get_data(entry, stop-entry)
        need(len(original_body) == stop-entry and cold_body == original_body, f"W2 body differs at {entry:#x}")
        decoded = list(x86.Decoder(64, cold_body, ip=image_base + entry))
        addresses = {ins.ip - image_base for ins in decoded}
        need(all(not ins.is_invalid for ins in decoded) and sum(ins.len for ins in decoded) == len(cold_body)
             and addresses == {rva for rva in starts if entry <= rva < stop},
             f"W2 body has an instruction boundary difference at {entry:#x}")
        flow = Counter(name for ins in decoded for name, value in vars(x86.FlowControl).items()
                       if name.isupper() and value == ins.flow_control)
        near = {x86.OpKind.NEAR_BRANCH16, x86.OpKind.NEAR_BRANCH32, x86.OpKind.NEAR_BRANCH64}
        bounds = [ins.near_branch_target-image_base for ins in decoded if ins.op_count and ins.op0_kind in near]
        need(all(target in addresses for target in bounds if entry <= target < stop), "Unmapped internal branch")
        out.append({"label": row["label"], "begin_rva": hex(entry), "end_rva": hex(stop),
                    "unwind_rva": hex(handler), "body_bytes": stop-entry, "body_sha256": sha(cold_body),
                    "instructions": len(decoded), "flow": dict(flow), "direct_code_sites": len(bounds)})
    return out


def main(head):
    worker = read(ITEM / "result.json")
    assignment = read(ITEM / "assignment-verified-main.json")
    original = worker["original"]
    name = worker["name"]
    raw = Path(original["path"]).read_bytes()
    original_pe = pefile.PE(data=raw)
    scope = check_scope(original, raw, original_pe, assignment)

    paths = {entry["path"]: entry for entry in worker["delivery_files"]}
    for relative, entry in paths.items():
        info = file_info(local(relative))
        need((info["sha256"], info["bytes"]) == (entry["sha256"], entry["bytes"]),
             f"Worker evidence fingerprint differs: {relative}")
    scope_path = worker["delivery_path"] + "/evidence/scope.json"
    need(read(local(scope_path))["license_logic_identified"] is False,
         "Historical scope flagged possible licensing logic")
    history = get_historical(head, worker, original)

    live = ITEM.parent / "v15-live-01" / ITEM.name
    summary_path, receipt_path = live / "run.json", live / "receipt.json"
    summary, receipt = read(summary_path), read(receipt_path)
    expected = worker.get("source_member_sha256")
    if expected is None:
        prefix = worker["rebuild_source_path"] + "/"
        expected = {relative.removeprefix(prefix): entry["sha256"] for relative, entry in paths.items()
                    if relative.startswith(prefix)}
    need(len(expected) == 6 and summary["input_members"] == expected and
         receipt["delivery_files"] == len(expected) and receipt["delivery_sha256"] == tree(expected) ==
         worker["delivery_tree_sha256"] == summary["delivery_sha256"], "v15 and worker inputs disagree")
    need(receipt["status"] == summary["status"] == "inconclusive" and summary["exit"] == 3 and
         summary["entry_sha256"] == PINS["verify_v15.py"] and summary["receipt_sha256"] == sha(receipt_path.read_bytes())
         and summary["original_sha256"] == receipt["observed_sha256"] == sha(raw) and
         any(check["status"] == "inconclusive" and any(
             finding.get("detail") == LIMITATION for finding in check["findings"]) for check in receipt["checks"]),
         "v15 receipt is missing, changed, or bound to a different original")
    run = Path(tempfile.mkdtemp(prefix="run-", dir=COLD))
    archive, archive_origin, source = prepare_archive(worker, expected, run)
    if summary["archive_sha256"]:
        need(archive["sha256"] == summary["archive_sha256"], "Controller ZIP diverges from v15 archive input")
    rebuilt_path = run / "rebuilt.pe"
    build_cmd = [sys.executable, "-B", "-X", "utf8", str(Path(__file__).resolve()), "--build-only",
                 str(source), str(rebuilt_path), name]
    build = subprocess.run(build_cmd, cwd=run, capture_output=True, text=True, encoding="utf-8")
    need(build.returncode == 0, "Cold build failed: " + build.stderr)
    build_receipt = json.loads(build.stdout)

    pinned_tools()
    from native_source_pe_v1 import (certificate_proof, dos_bounds, layout_sections, normalize_pe, parse_pe,
                                     pe_checksum, verify_aux_directories, verify_imports)
    from native_source_x64_v1 import assembly_bytes, encoder

    rebuilt = rebuilt_path.read_bytes()
    need(build_receipt["source_sha256"] == tree(expected) and
         build_receipt["output_sha256"] == sha(rebuilt), "Cold-build receipt binding differs")
    cold_pe = pefile.PE(data=rebuilt)
    original_meta = pe_meta(raw, original_pe, parse_pe)
    cold_meta = pe_meta(rebuilt, cold_pe, parse_pe)
    original_cert, cold_cert = certificate_proof(raw, original_meta), certificate_proof(rebuilt, cold_meta)
    need(original_cert["bytes"] and not cold_cert["bytes"], "Unexpected certificate normalization scope")
    need(original_meta["security_offset"] == cold_meta["security_offset"] and
         original_meta["checksum_offset"] == cold_meta["checksum_offset"], "Normalization header positions differ")
    for payload, pe, meta in ((raw, original_pe, original_meta), (rebuilt, cold_pe, cold_meta)):
        need(pe.OPTIONAL_HEADER.CheckSum == pe.generate_checksum() ==
             pe_checksum(payload, meta["checksum_offset"]), "Incorrect PE checksum")
    allowed = {"checksum": (original_meta["checksum_offset"], 4), "security_directory": (
        original_meta["security_offset"], 8)}
    kept, cold_kept = normalize_pe(raw, original_meta, original_cert), normalize_pe(rebuilt, cold_meta, cold_cert)
    need(len(kept) == len(cold_kept) == original_cert["offset"] == len(rebuilt) and kept == cold_kept,
         "PE differs after certificate-only normalization")
    differences = [offset for offset, pair in enumerate(zip(raw, rebuilt)) if pair[0] != pair[1]]
    need(all(any(start <= at < start+length for start, length in allowed.values()) for at in differences),
         "Raw prefix has a difference outside the two authorized header fields")
    norms = {label: {"offset": offset, "length": count, "original_hex": raw[offset:offset+count].hex(),
                     "cold_hex": rebuilt[offset:offset+count].hex(),
                     "reason": ("Checksum recomputed on each complete image" if label == "checksum"
                                else "File-offset directory cleared because unsigned cold PE has no certificate")}
             for label, (offset, count) in allowed.items()}

    layout = read(source / (name + ".layout.json"))
    header = (source / "unsigned-pe-header.bin").read_bytes()
    source_meta = pe_meta(header, pefile.PE(data=header, fast_load=True), parse_pe)
    typed = layout_sections(layout, source_meta)
    x86, encoding = encoder()
    code, starts, _, _ = assembly_bytes((source / (name + ".x64.asm.jsonl")).read_bytes(), x86, source_meta,
                                        typed[".text"])
    need(code == original_pe.get_section_by_rva(original_pe.OPTIONAL_HEADER.AddressOfEntryPoint).get_data()
         and original_pe.OPTIONAL_HEADER.AddressOfEntryPoint in starts, "Whole executable section differs")
    need(dos_bounds(raw, original_meta, layout["dos_stub_range"]) ==
         dos_bounds(rebuilt, cold_meta, layout["dos_stub_range"]), "DOS stub differs")
    imports = verify_imports(raw, original_meta)
    need(imports == verify_imports(rebuilt, cold_meta) and verify_aux_directories(raw, original_meta) ==
         verify_aux_directories(rebuilt, cold_meta), "Import or auxiliary directory differs")
    segment_rows = sections(original_pe)
    need(segment_rows == sections(cold_pe), "Mapped sections differ")
    original_exports, cold_exports = exports(original_pe, starts), exports(cold_pe, starts)
    need(original_exports == cold_exports, "PE export layout or entries differ")

    one = next(row for row in cold_exports["exports"] if row["kind"] == "code")
    move_to = next(rva for rva in range(one["rva"] + 1, one["rva"] + 16) if rva not in starts)
    offset = cold_pe.get_offset_from_rva(one["eat_slot_rva"])
    altered = bytearray(rebuilt)
    struct.pack_into("<I", altered, offset, move_to)
    expected_error = "Code export misses an instruction boundary"
    try:
        exports(pefile.PE(data=bytes(altered)), starts)
    except ValueError as exc:
        need(str(exc) == expected_error, f"Unexpected export mutation failure: {exc}")
    else:
        raise ValueError("Malformed export target was accepted")

    out = {
        "name": name, "status": "pass", "static_verdict": "独立冷建静态复验通过", "original": original,
        "original_sha256": sha(raw), "worker_result": file_info(ITEM / "result.json"),
        "scope": scope, "main": history, "source": archive["path"], "source_zip_sha256": archive["sha256"],
        "archive_origin": archive_origin, "source_archive": archive, "source_members": expected,
        "source_tree_sha256": tree(expected), "rebuilt": file_info(rebuilt_path), "rebuilt_sha256": sha(rebuilt),
        "raw_equal": raw == rebuilt,
        "comparison": {"normalized_equal": True, "compared_bytes": len(kept),
                       "normalized_original_sha256": sha(kept), "normalized_rebuilt_sha256": sha(cold_kept),
                       "normalization": norms, "raw_prefix_differing_offsets": differences,
                       "certificate": original_cert, "unsigned_tail_bytes": cold_cert["bytes"],
                       "certificate_reason": "Exact terminal unmapped WIN_CERTIFICATE with matching embedded "
                                             "Authenticode image digest. No original signing key is part of a cold rebuild.",
                       "signature_scope": "Embedded image and signer-content digest checks. No validation of the "
                                          "signer certificate's trust chain in this run.",
                       "dos_stub_retained": True},
        "sections": segment_rows, "imports": imports, "exports": original_exports,
        "export_negative_check": {"original_rva": one["rva"], "changed_rva": move_to,
                                  "synthetic_pe_sha256": sha(altered), "observed": expected_error},
        "repairs": repairs(original_pe, cold_pe, history["history_failures"], starts, x86),
        "formal_status": "inconclusive", "formal_exit": 3, "formal_finding": LIMITATION,
        "formal_entry_sha256": PINS["verify_v15.py"],
        "v15_receipt": file_info(receipt_path), "v15_run": file_info(summary_path),
        "dependencies": {"snapshot_manifest": file_info(SNAP / "MANIFEST.json"),
                         "sha256": PINS, "python": platform.python_version(), "pefile": pefile.__version__,
                         "pefile_runtime": file_info(Path(pefile.__file__)),
                         "encoder": encoding},
        "build_receipt": build_receipt,
        "reproduce": [sys.executable, "-B", "-X", "utf8", str(Path(__file__).resolve()), "--main", head],
        "commands": [{"argv": build_cmd, "cwd": str(run), "exit": build.returncode}],
        "publication_required": {"final_source_zip": archive, "worker_same_name_report": file_info(local(worker["report"])),
                                 "independent_report": str(COLD / "controller-final.json"),
                                 "reproduction_script": file_info(Path(__file__).resolve()),
                                 "v15_pending_receipt": file_info(receipt_path),
                                 "v15_receipt_input_binding": file_info(summary_path)},
        "known_tool_issue": "https://github.com/DenseFLoe/Aspen-for-mac/issues/743",
        "tool_issue_observation": "现役验收器遇到本次两件的 PE 导出目录仍退出 3，保留原回执。",
        "original_executed": False, "rebuilt_executed": False, "github_modified": False,
    }
    dump(COLD / "controller-final.json", out)
    print(json.dumps({"name": name, "normalized_bytes": len(kept),
                      "exports": dict(Counter(row["kind"] for row in original_exports["exports"])),
                      "historical_repairs": len(out["repairs"])}, ensure_ascii=False))


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    mode = parser.add_mutually_exclusive_group(required=True)
    mode.add_argument("--main")
    mode.add_argument("--build-only", nargs=3)
    args = parser.parse_args()
    if args.build_only:
        source, output, name = args.build_only
        build_only(Path(source), Path(output), name)
    else:
        main(args.main)

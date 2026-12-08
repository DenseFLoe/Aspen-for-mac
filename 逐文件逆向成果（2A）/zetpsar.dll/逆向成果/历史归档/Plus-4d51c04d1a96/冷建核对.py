"""Cold-build the final zetpsar source archive, with independent PE readback."""
import csv
from collections import Counter
from hashlib import sha256
import io
import json
from pathlib import Path
import re
import struct
import subprocess
import sys
from zipfile import ZipFile

import pefile

CONTROLLER = Path(__file__).resolve().parent
JOB = CONTROLLER.parent
ROOT = JOB.parents[3]
DATA_CODES = {"alignment_zero", "dispatch_offsets"}


def need(cond, message):
    if not cond:
        raise ValueError(message)


def sha(data):
    return sha256(data).hexdigest()


def read(path):
    return json.loads(path.read_text(encoding="utf-8-sig"))


def write(path, value):
    with path.open("x", encoding="utf-8") as stream:
        json.dump(value, stream, ensure_ascii=False, indent=2)
        stream.write("\n")


def section_table(pe):
    return [{
        "name": s.Name.rstrip(b"\0").decode("ascii"), "rva": s.VirtualAddress,
        "virtual_size": s.Misc_VirtualSize, "offset": s.PointerToRawData,
        "size": s.SizeOfRawData, "flags": s.Characteristics,
    } for s in pe.sections]


def complete_view(view, pe):
    view.update(
        checksum_offset=pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum"),
        security_offset=pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].get_file_offset(),
        raw_end=max(section.PointerToRawData + section.SizeOfRawData for section in pe.sections),
        image_size=pe.OPTIONAL_HEADER.SizeOfImage,
    )
    return view


def normalization(raw, pe, cert):
    checksum = pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")
    security = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].get_file_offset()
    end = max(s.PointerToRawData + s.SizeOfRawData for s in pe.sections)
    need(end == cert["offset"] and len(raw) == end + cert["bytes"], "Unexpected trailing interval")
    need(pe.generate_checksum() == pe.OPTIONAL_HEADER.CheckSum, "PE checksum mismatch")
    return raw[:checksum] + bytes(4) + raw[checksum + 4:security] + bytes(8) + raw[security + 8:end]


def exports(pe, raw, starts):
    directory = pe.OPTIONAL_HEADER.DATA_DIRECTORY[0]
    base, end = directory.VirtualAddress, directory.VirtualAddress + directory.Size

    def read_rva(rva, size):
        need(base <= rva < rva + size <= end, "Export table reference outside directory")
        offset = pe.get_offset_from_rva(rva)
        need(offset + size <= len(raw), "Export table reference outside file")
        return raw[offset:offset + size]

    def string(rva):
        value, sep, _ = read_rva(rva, end - rva).partition(b"\0")
        need(bool(value and sep), "Unterminated or empty export string")
        return value.decode("ascii")

    cols = struct.unpack("<IIHHIIIIIII", read_rva(base, 40))
    _, stamp, major, minor, dll, ordinal_base, function_count, names_count, eat, npt, ords = cols
    need(function_count == names_count and function_count > 0, "Unexpected unnamed export")
    addresses = struct.unpack(f"<{function_count}I", read_rva(eat, 4 * function_count))
    names = struct.unpack(f"<{names_count}I", read_rva(npt, 4 * names_count))
    indexes = struct.unpack(f"<{names_count}H", read_rva(ords, 2 * names_count))
    need(set(indexes) == set(range(function_count)), "Ordinal table is not a bijection")
    result = []
    for name_pointer, idx in zip(names, indexes, strict=True):
        name, rva = string(name_pointer), addresses[idx]
        need(not base <= rva < end, "Unexpected forwarder")
        section, = [s for s in section_table(pe) if s["rva"] <= rva < s["rva"] + s["virtual_size"]]
        file_backed = rva - section["rva"] < section["size"]
        if section["flags"] & 0x20000000:
            need(file_backed and rva in starts, f"Executable export has no source instruction: {name}")
            kind = "code"
        else:
            need(not file_backed and section["flags"] & 0x80000000, f"Unexpected data export: {name}")
            kind = "zero-filled-data"
        result.append({"name": name, "ordinal": idx + ordinal_base, "rva": rva,
                       "section": section["name"], "kind": kind,
                       "eat_rva": eat + 4 * idx})
    need([x["name"] for x in result] == sorted({x["name"] for x in result}), "Export names not unique and sorted")
    declared = [(x.name.decode("ascii"), x.ordinal, x.address) for x in pe.DIRECTORY_ENTRY_EXPORT.symbols]
    need(declared == [(x["name"], x["ordinal"], x["rva"]) for x in result], "Two PE export readers disagree")
    return {"directory_rva": base, "directory_size": directory.Size, "name": string(dll),
            "timestamp": stamp, "version": [major, minor],
            "directory_sha256": sha(read_rva(base, directory.Size)), "exports": result}


def resources(pe):
    return [(kind.name or kind.id, item.name or item.id, lang.id,
             lang.data.struct.CodePage, lang.data.struct.OffsetToData, lang.data.struct.Size,
             sha(pe.get_data(lang.data.struct.OffsetToData, lang.data.struct.Size)))
            for kind in pe.DIRECTORY_ENTRY_RESOURCE.entries for item in kind.directory.entries
            for lang in item.directory.entries]


def main(out):
    result = read(JOB / "result.json")
    assignment = Path(result["assignment"])
    a = read(assignment)
    need(a["sha256"] == result["sha256"] and sha(assignment.read_bytes()) == result["assignment_sha256"], "Assignment pin mismatch")
    verifier = Path(a["verifierEntry"])
    live_pointer = Path(a["stablePointer"])
    frozen = live_pointer.parent / "STABLE.history/20261203T112150Z-0fc46794.json"
    need(sha(frozen.read_bytes()) == a["stablePointerSHA256"] and sha(verifier.read_bytes()) == a["verifierEntrySHA256"], "Pinned v15 snapshot mismatch")
    f = read(frozen)
    snap = verifier.parent.parent
    manifest = snap / "MANIFEST.json"
    need(Path(f["snapshot_dir"]) == snap and f["verifier_sha256"] == a["verifierEntrySHA256"]
         and sha(manifest.read_bytes()) == f["manifest_sha256"], "Frozen manifest mismatch")
    m = read(manifest)
    core = ("native_source_pe_v1.py", "native_source_x64_v1.py")
    pins = {}
    for name in core:
        rel = "reverse_acceptance/" + name
        file = next(item for item in m["included"] if item["path"] == rel)
        pins[rel] = sha((snap / rel).read_bytes())
        need(pins[rel] == file["sha256"], "Build code is different from the frozen snapshot")
    sys.path.insert(0, str(verifier.parent))
    from native_source_x64_v1 import DATA, build, encoder, parse_json
    from native_source_pe_v1 import certificate_proof, layout_sections, parse_pe, verify_aux_directories, verify_imports

    ship = Path(result["artifact_root"])
    inventory = {p.relative_to(ship).as_posix(): {"bytes": p.stat().st_size, "sha256": sha(p.read_bytes())}
                 for p in ship.rglob("*") if p.is_file()}
    need(inventory == result["archive_files"], "Final archive files are different from the handoff ledger")
    archive = Path(result["delivery"])
    package = archive.read_bytes()
    need(sha(package) == result["archive_sha256"], "Final source ZIP digest mismatch")
    source_path = CONTROLLER / "source"
    with ZipFile(io.BytesIO(package)) as z:
        listed = z.namelist()
        need(len(listed) == len(set(listed)) and all(re.fullmatch(r"[A-Za-z0-9_.-]+", n) and not n.startswith(".") for n in listed),
             "Duplicate or unsafe ZIP filename")
        if source_path.exists():
            need(set(p.name for p in source_path.iterdir()) == set(listed), "Reused staged source is incomplete")
            members = {n: (source_path / n).read_bytes() for n in listed}
        else:
            members = {n: z.read(n) for n in listed}
    asm, lay, hdr = a["name"] + ".x64.asm.jsonl", a["name"] + ".layout.json", "unsigned-pe-header.bin"
    layout = parse_json(members[lay].decode("utf-8"))
    need(set(members) == {asm, lay, hdr, *DATA.values(), *(item["file"] for item in layout["resources"])},
         "Unexpected archive member")
    sensitive = re.compile(rb"-----BEGIN (?:[A-Z]+ )?PRIVATE KEY-----|\b(?:ghp_|github_pat_|sk-proj-)[A-Za-z0-9_-]{16,}")
    need(not any(sensitive.search(value) for value in members.values()), "Archive matches a credential pattern")
    source_hash = {name: sha(value) for name, value in sorted(members.items())}
    tree = sha(json.dumps(source_hash, sort_keys=True, ensure_ascii=False, separators=(",", ":")).encode("utf-8"))
    need(tree == result["delivery_tree_sha256"], "Source tree digest mismatch")
    formal_run = read(ship / "evidence/verify-v15.run.json")
    need(source_hash == formal_run["files"], "Final source members differ from the original v15 run")
    if not source_path.exists():
        source_path.mkdir()
        for name, value in members.items():
            with (source_path / name).open("xb") as stream:
                stream.write(value)

    hdr_view = complete_view(parse_pe(members[hdr]), pefile.PE(data=members[hdr], fast_load=True))
    cpu, engine = encoder()
    rebuilt, metrics = build(cpu, members[hdr], hdr_view, layout, layout_sections(layout, hdr_view), members, members[asm])
    rows = [json.loads(line) for line in members[asm].splitlines() if line and not line.startswith(b"#")]
    starts = {int(row[0], 16) for row in rows if row[1] not in DATA_CODES}
    need(len(starts) == sum(row[1] not in DATA_CODES for row in rows), "Duplicate source instruction RVA")
    original = Path(a["original"]).read_bytes()
    need(sha(original) == a["sha256"] and len(original) == a["size"], "Wrong installed input")

    with (ROOT / "docs/reverse-shelved-files.csv").open(encoding="utf-8-sig", newline="") as stream:
        shelved = [row for row in csv.DictReader(stream) if row["适用执行端"] == "Codex"]
    need(sha((ROOT / "docs/reverse-shelved-files.csv").read_bytes()) == a["codexShelvedListSHA256"]
         and len(shelved) == 84 and all(row["原件SHA256"] != a["sha256"] for row in shelved), "Scope guard failed")
    a_pe, b_pe = pefile.PE(data=original), pefile.PE(data=rebuilt)
    a_view = complete_view(parse_pe(original), a_pe)
    b_view = complete_view(parse_pe(rebuilt), b_pe)
    cert, rebuilt_cert = certificate_proof(original, a_view), certificate_proof(rebuilt, b_view)
    need(cert["bytes"] > 0 and not rebuilt_cert["bytes"], "Expected signed original and unsigned result")
    orig_normal = normalization(original, a_pe, cert)
    new_normal = normalization(rebuilt, b_pe, rebuilt_cert)
    need(orig_normal == new_normal, "Normalized image differs")
    sections = section_table(a_pe)
    need(sections == section_table(b_pe), "PE section layout differs")
    for s in sections:
        sl = slice(s["offset"], s["offset"] + s["size"])
        need(original[sl] == rebuilt[sl], "Section bytes differ: " + s["name"])
        s["sha256"] = sha(rebuilt[sl])
    need(verify_imports(original, a_view) == verify_imports(rebuilt, b_view), "IAT differs")
    need(verify_aux_directories(original, a_view) == verify_aux_directories(rebuilt, b_view), "Auxiliary PE directories differ")
    leaves = resources(a_pe)
    need(leaves == resources(b_pe) and leaves, "Resource payload or metadata differs")
    need(all(sha(members[item["file"]]) in {leaf[-1] for leaf in leaves} for item in layout["resources"]), "Resource source is absent from PE")
    out_exp = exports(b_pe, rebuilt, starts)
    need(exports(a_pe, original, starts) == out_exp, "Export tables differ")
    code_exports = Counter(item["kind"] for item in out_exp["exports"])

    one = next(item for item in out_exp["exports"] if item["kind"] == "zero-filled-data")
    offset = b_pe.get_offset_from_rva(one["eat_rva"])
    altered = bytearray(rebuilt)
    section = next(s for s in sections if s["name"] == one["section"])
    delta = one["rva"] - section["rva"]
    target = one["rva"] + 8 if delta + 8 < section["virtual_size"] else one["rva"] - 8
    need(section["size"] <= target - section["rva"] < section["virtual_size"], "Mutation target is not zero-filled")
    struct.pack_into("<I", altered, offset, target)
    changed = exports(pefile.PE(data=bytes(altered)), bytes(altered), starts)
    diff = [(x, y) for x, y in zip(out_exp["exports"], changed["exports"], strict=True) if x != y]
    need(len(diff) == 1 and diff[0][0] == one and diff[0][1]["rva"] == target, "Single export mutation was not isolated")
    negative = {"result": "export_tables_differ", "byte_offset": offset, "before": one, "after": diff[0][1]}

    historical = (JOB / "work/zetpsar.dll.c.txt").read_bytes()
    earlier = read(ship / "evidence/function-recheck.json")
    need(sha(historical) == earlier["prior_c_sha256"], "Extracted W2 C file digest mismatch")
    marker = re.findall(rb"^// DECOMP-FAIL ([0-9a-f]+) (\S+) ([^\r\n]+)", historical, re.M)
    base = a_pe.OPTIONAL_HEADER.ImageBase
    repairs = {int(addr, 16) - base: (name.decode(), why.decode()) for addr, name, why in marker}
    need(len(marker) == len(repairs) == 8 and set(repairs) == {int(row["entry"], 16) for row in result["repaired_functions"]},
         "W2 failures differ from repair scope")
    unwind = {s.struct.BeginAddress: (s.struct.EndAddress, s.struct.UnwindData) for s in a_pe.DIRECTORY_ENTRY_EXCEPTION}
    claimed = {int(row["entry"], 16): row for row in result["repaired_functions"]}
    repairs_out = []
    for start, (name, reason) in sorted(repairs.items()):
        end, unwind_rva = unwind[start]
        code = rebuilt[b_pe.get_offset_from_rva(start):b_pe.get_offset_from_rva(start) + end - start]
        before = original[a_pe.get_offset_from_rva(start):a_pe.get_offset_from_rva(start) + end - start]
        count = sum(start <= i < end for i in starts)
        old = claimed[start]
        need(start in starts and code == before and sha(code) == old["cold_built_slice_sha256"] and count == old["typed_instructions"]
             and end == int(old["end_exclusive"], 16) and unwind_rva == int(old["unwind"], 16),
             "Failure-scope bytes or repair counts differ")
        repairs_out.append({"entry": hex(start), "end": hex(end), "unwind_rva": hex(unwind_rva),
                            "name": name, "historical_error": reason, "typed_instructions": count, "sha256": sha(code)})

    cmd = [sys.executable, "-B", "-X", "utf8", str(verifier), "item", "--original", a["original"],
           "--sha256", a["sha256"], "--delivery", str(source_path), "--delivery-sha256", tree,
           "--out", str(out / "formal.json")]
    proc = subprocess.run(cmd, check=False, capture_output=True, text=True, encoding="utf-8")
    write(out / "formal-run.json", {"args": cmd, "exit": proc.returncode,
                                    "stdout": proc.stdout, "stderr": proc.stderr})
    formal = read(out / "formal.json")
    need(proc.returncode == 3 and formal["status"] == "inconclusive" and formal["delivery_sha256"] == tree,
         "Pinned v15 response differs from historical evidence")
    details = formal["checks"][0]["findings"]
    need(formal["observed_sha256"] == a["sha256"] and len(formal["checks"]) == 1
         and details == [{"code": "native_source_evidence_unverified",
                          "detail": "PE data directory 0 has no structural verifier"}],
         "Pinned v15 has blockers beyond the original export caveat")

    proof = {"byte_equal": original == rebuilt, "normalized_equal": True,
             "normalized_original_sha256": sha(orig_normal), "normalized_rebuilt_sha256": sha(new_normal),
             "normalized_bytes": len(new_normal), "rebuilt_sha256": sha(rebuilt),
             "checksum_valid_both": True, "certificate": cert, "sections": sections,
             "imports": sum(len(row.imports) for row in a_pe.DIRECTORY_ENTRY_IMPORT),
             "unwind_records": len(unwind), "resources": leaves,
             "export_kinds": dict(code_exports), "exports": out_exp, "paired_export_mutation": negative,
             "repairs": repairs_out, "repaired_instruction_count": sum(x["typed_instructions"] for x in repairs_out),
             "source_instruction_count": len(starts), "encoder": engine, "build_metrics": metrics}
    write(out / "controller-cold.json", {
        "name": a["name"], "original_sha256": a["sha256"], "assignment": assignment.name,
        "assignment_sha256": sha(assignment.read_bytes()), "scope_shelved_count": len(shelved),
        "source": archive.relative_to(JOB).as_posix(), "source_zip_sha256": sha(package), "source_members": source_hash,
        "source_tree_sha256": tree, "cold_inputs": "only final ZIP members",
        "formal_status": formal["status"], "formal_exit": proc.returncode,
        "formal_version": formal["verifier"]["version"], "formal_receipt_sha256": sha((out / "formal.json").read_bytes()),
        "formal_entry_sha256": sha(verifier.read_bytes()), "formal_finding": details[0],
        "frozen_pointer_sha256": sha(frozen.read_bytes()), "observed_live_pointer_sha256": sha(live_pointer.read_bytes()),
        "core_build_tools": pins, "comparison": proof,
    })
    print(json.dumps({"normalized_bytes": proof["normalized_bytes"], "repaired": len(repairs_out),
                      "exports": dict(code_exports), "formal_exit": proc.returncode}))


if __name__ == "__main__":
    need(len(sys.argv) <= 2, "Usage: controller-check.py [new-output-directory]")
    output = (CONTROLLER / sys.argv[1]).resolve() if len(sys.argv) == 2 else CONTROLLER
    need(output.is_relative_to(CONTROLLER) and output != CONTROLLER / "source",
         "Output must be in controller-cold and separate from the source tree")
    need(not (output / "formal.json").exists(), "Choose an unused evidence directory")
    output.mkdir(parents=True, exist_ok=True)
    main(output)


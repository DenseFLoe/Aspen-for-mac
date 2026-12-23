#!/usr/bin/env python3
"""Rebuild appinit.dll x64 from this frozen assembly-level source package.

Reads only files contained in this package plus the local Microsoft ml64.exe
assembler. Performs no network access and never reads the installed original.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import os
import re
import shutil
import struct
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent
EXPECTED_SHA256 = "d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4"
EXPECTED_SIZE = 5_414_440
LEGACY_PREFIXES = {0x66, 0x67, 0xF0, 0xF2, 0xF3, 0x2E, 0x36, 0x3E, 0x26, 0x64, 0x65}
ENC_PATTERN = re.compile(r"; RVA ([0-9A-F]{8}) len (\d+) bytes.*@ENCODE ([a-z_,]+)")


def sha256_bytes(data):
    return hashlib.sha256(data).hexdigest()


def load_db_source(path, expected_size):
    """Assemble db 0XXh,... directives from a frozen section data include."""
    out = bytearray()
    for lineno, line in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        text = line.strip()
        if not text or text.startswith(";"):
            continue
        m = re.match(r"db\s+(.*?)\s*(?:;.*)?$", text)
        if not m:
            raise ValueError(f"{path}:{lineno}: unsupported data directive: {text[:80]}")
        for token in m.group(1).split(","):
            token = token.strip()
            m2 = re.fullmatch(r"0([0-9A-Fa-f]{2})h", token)
            if not m2:
                raise ValueError(f"{path}:{lineno}: invalid byte literal: {token}")
            out.append(int(m2.group(1), 16))
    if len(out) != expected_size:
        raise ValueError(f"{path}: got {len(out)} bytes, expected {expected_size}")
    return bytes(out)


def coff_name(field, strtab):
    if field[:4] == b"\0\0\0\0":
        off = struct.unpack_from("<I", field, 4)[0]
        end = strtab.find(b"\0", off)
        return strtab[off:end].decode("utf-8", errors="replace")
    return field.split(b"\0", 1)[0].decode("utf-8", errors="replace")


def parse_coff(data):
    machine, nsec, _, symptr, nsyms, optsz, _ = struct.unpack_from("<HHIIIHH", data, 0)
    if machine != 0x8664 or optsz != 0:
        raise ValueError("unexpected COFF object type")
    strtab_off = symptr + nsyms * 18
    strsize = struct.unpack_from("<I", data, strtab_off)[0]
    strtab = data[strtab_off:strtab_off + strsize]
    sections = []
    for i in range(nsec):
        raw = data[20 + i * 40:20 + (i + 1) * 40]
        name = coff_name(raw[:8], strtab)
        _, _, rsz, rptr, relptr, _, nrel, _, _ = struct.unpack_from("<IIIIIIHHI", raw, 8)
        sections.append({"name": name, "rsz": rsz, "rptr": rptr, "relptr": relptr, "nrel": nrel})
    symbols = {}
    i = 0
    while i < nsyms:
        raw = data[symptr + i * 18:symptr + (i + 1) * 18]
        name = coff_name(raw[:8], strtab)
        _, _, _, _, naux = struct.unpack_from("<IhHBB", raw, 8)
        symbols[i] = name
        i += 1 + naux
    return sections, symbols


def apply_relocations(buf, obj, sec, symbols, rva0):
    errors = []
    applied = 0
    for k in range(sec["nrel"]):
        field_rva, symidx, typ = struct.unpack_from("<IIH", obj, sec["relptr"] + k * 10)
        name = symbols[symidx]
        if name.startswith("mem_rva_"):
            if typ not in range(4, 10):
                errors.append((hex(field_rva), typ, name, "expected REL32 family"))
                continue
            target_rva = int(name[len("mem_rva_"):], 16)
            value = (target_rva - (rva0 + field_rva + 4 + (typ - 4))) & 0xFFFFFFFF
            struct.pack_into("<I", buf, field_rva, value)
            applied += 1
        elif name.startswith("imm64_"):
            if typ != 1:
                errors.append((hex(field_rva), typ, name, "expected ADDR64"))
                continue
            struct.pack_into("<Q", buf, field_rva, int(name[len("imm64_"):], 16))
            applied += 1
        elif name.startswith("disp_"):
            if typ != 2:
                errors.append((hex(field_rva), typ, name, "expected ADDR32 displacement"))
                continue
            struct.pack_into("<I", buf, field_rva, int(name[len("disp_"):], 16))
            applied += 1
        else:
            errors.append((hex(field_rva), typ, name, "unexpected external relocation"))
    if errors:
        raise ValueError(f"unresolved COFF relocations: {errors[:12]}")
    return applied


def apply_annotations(buf, asm_path, rva0):
    annotations = []
    for line in asm_path.read_text(encoding="utf-8").splitlines():
        m = ENC_PATTERN.search(line)
        if m:
            annotations.append((int(m.group(1), 16), int(m.group(2)), m.group(3).split(",")))
    kinds = {"swap_rr": 0, "set_rex_w": 0}
    for rva, length, tags in annotations:
        off = rva - rva0
        raw = bytes(buf[off:off + length])
        j = 0
        while j < len(raw) and raw[j] in LEGACY_PREFIXES:
            j += 1
        rex = None
        if j < len(raw) and 0x40 <= raw[j] <= 0x4F:
            rex = j
            j += 1
        for tag in tags:
            if tag == "swap_rr":
                # Restore original r/m-first direction for register-register TEST/CMP-style opcodes.
                op = buf[off + j]
                modrm = buf[off + j + 1]
                if modrm & 0xC0 != 0xC0:
                    raise ValueError(f"{rva:08X}: swap_rr requires register-register ModRM")
                if op not in (0x84, 0x85):
                    buf[off + j] = op ^ 0x02
                buf[off + j + 1] = (modrm & 0xC0) | ((modrm & 7) << 3) | ((modrm >> 3) & 7)
                if rex is not None:
                    rb = buf[off + rex]
                    buf[off + rex] = (rb & ~0x05) | ((rb & 1) << 2) | ((rb & 4) >> 2)
                kinds[tag] += 1
            elif tag == "set_rex_w":
                if rex is None:
                    raise ValueError(f"{rva:08X}: set_rex_w requires an existing REX prefix")
                buf[off + rex] |= 0x08
                kinds[tag] += 1
            else:
                raise ValueError(f"{rva:08X}: unknown encoding annotation {tag}")
    return len(annotations), kinds


def assemble_text(ml64, asm_path, obj_path, workdir, rva0, raw_size):
    completed = subprocess.run(
        [str(ml64), "/nologo", "/c", f"/Fo{obj_path}", str(asm_path)],
        cwd=str(workdir), text=True, capture_output=True)
    if completed.returncode != 0:
        raise RuntimeError("ml64 failed:\n" + completed.stdout + completed.stderr)
    obj = obj_path.read_bytes()
    sections, symbols = parse_coff(obj)
    text_sections = [s for s in sections if s["name"].startswith(".text")]
    if len(text_sections) != 1:
        raise ValueError("COFF object must contain one text section")
    sec = text_sections[0]
    buf = bytearray(obj[sec["rptr"]:sec["rptr"] + sec["rsz"]])
    relocated = apply_relocations(buf, obj, sec, symbols, rva0)
    annotation_count, annotation_kinds = apply_annotations(buf, asm_path, rva0)
    if len(buf) != raw_size:
        raise ValueError(f"unexpected assembled text size {len(buf):#x}, expected {raw_size:#x}")
    return bytes(buf), {
        "annotations": annotation_count, "annotation_kinds": annotation_kinds,
        "relocations": sec["nrel"], "relocations_resolved": relocated,
        "assembled_text_bytes": len(buf),
    }


def ml64_version(ml64):
    p = subprocess.run([str(ml64)], text=True, capture_output=True, errors="replace")
    text = (p.stdout or "") + (p.stderr or "")
    m = re.search(r"Version\s+([0-9.]+)", text)
    return m.group(1) if m else "unknown"


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--out", default="rebuilt/appinit.dll", help="output DLL path, relative to cwd or absolute")
    args = ap.parse_args()
    out = Path(args.out)
    if not out.is_absolute():
        out = Path.cwd() / out
    out.parent.mkdir(parents=True, exist_ok=True)
    workdir = out.parent / (out.name + ".work")
    workdir.mkdir(parents=True, exist_ok=True)
    layout = json.loads((ROOT / "windows/layout.json").read_text(encoding="utf-8"))
    ml64 = os.environ.get("ML64") or shutil.which("ml64")
    if not ml64:
        raise RuntimeError("ml64.exe was not found on PATH; set ML64 to the x64 Macro Assembler executable")
    # The external symbol values are RVAs, so use numeric rva0 below.
    text_rva = layout["sections"][0]["rva"]
    assert text_rva == 0x1000
    asm_path = ROOT / "src/appinit.text.asm"
    obj_path = workdir / "appinit.text.obj"
    text_raw, text_meta = assemble_text(ml64, asm_path, obj_path, workdir, text_rva, layout["sections"][0]["raw_size"])
    outbuf = bytearray(layout["file_size"])
    hdr = layout["headers"]
    hdr_bytes = (ROOT / hdr["path"]).read_bytes()
    if len(hdr_bytes) != hdr["size"]:
        raise ValueError("unexpected PE header material size")
    outbuf[hdr["offset"]:hdr["offset"] + hdr["size"]] = hdr_bytes
    for sec in layout["sections"]:
        if sec["name"] == ".text":
            payload = text_raw
        else:
            payload = load_db_source(ROOT / sec["source"], sec["raw_size"])
        start = sec["raw_offset"]
        outbuf[start:start + sec["raw_size"]] = payload
    sig = layout["signature"]
    sigbytes = (ROOT / sig["path"]).read_bytes()
    if len(sigbytes) != sig["size"]:
        raise ValueError("unexpected signature material size")
    outbuf[sig["offset"]:sig["offset"] + sig["size"]] = sigbytes
    digest = sha256_bytes(outbuf)
    if len(outbuf) != EXPECTED_SIZE or digest != EXPECTED_SHA256:
        raise ValueError(f"rebuilt hash mismatch: size={len(outbuf)} sha256={digest}")
    with out.open("wb") as f:
        f.write(outbuf)
    print(json.dumps({
        "output": str(out), "size": len(outbuf), "sha256": digest,
        "expected_sha256": EXPECTED_SHA256, "matches_expected": True,
        "ml64": str(ml64), "ml64_version": ml64_version(ml64), **text_meta,
    }, ensure_ascii=False))


if __name__ == "__main__":
    main()

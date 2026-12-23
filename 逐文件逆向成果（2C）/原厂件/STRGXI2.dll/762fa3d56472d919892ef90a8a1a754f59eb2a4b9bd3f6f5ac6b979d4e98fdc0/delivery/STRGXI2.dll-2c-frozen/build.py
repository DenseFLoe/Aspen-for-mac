#!/usr/bin/env python3
"""Rebuild STRGXI2.dll from this frozen assembly-level source package.

Uses only the Python standard library and Microsoft Macro Assembler (x64) ml64.
Reads only files beside this script. Performs no network access.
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
EXPECTED_SHA256 = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
LEGACY_PREFIXES = {0x66, 0x67, 0xF0, 0xF2, 0xF3, 0x2E, 0x36, 0x3E, 0x26, 0x64, 0x65}
ENC_PATTERN = re.compile(r"; RVA ([0-9A-F]{8}) len (\d+) bytes.*@ENCODE ([a-z0-9_,]+)")


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def load_db_source(path: Path, expected_size: int) -> bytes:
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


def coff_name(field: bytes, strtab: bytes) -> str:
    if field[:4] == b"\0\0\0\0":
        off = struct.unpack_from("<I", field, 4)[0]
        end = strtab.find(b"\0", off)
        return strtab[off:end].decode("utf-8", errors="replace")
    return field.split(b"\0", 1)[0].decode("utf-8", errors="replace")


def parse_coff(data: bytes):
    machine, nsec, _, symptr, nsyms, optsz, _ = struct.unpack_from("<HHIIIHH", data, 0)
    if machine != 0x8664 or optsz != 0:
        raise ValueError("unexpected COFF object type")
    strtab_off = symptr + nsyms * 18
    strsize = struct.unpack_from("<I", data, strtab_off)[0]
    strtab = data[strtab_off:strtab_off + strsize]
    sections = []
    for i in range(nsec):
        off = 20 + i * 40
        raw = data[off:off + 40]
        name = coff_name(raw[:8], strtab)
        _, _, rsz, rptr, relptr, _, nrel, _, _ = struct.unpack_from("<IIIIIIHHI", raw, 8)
        sections.append({"name": name, "rsz": rsz, "rptr": rptr, "relptr": relptr, "nrel": nrel})
    symbols = []
    for i in range(nsyms):
        raw = data[symptr + i * 18:symptr + (i + 1) * 18]
        symbols.append(coff_name(raw[:8], strtab))
    return sections, symbols


def apply_annotations(buf: bytearray, asm_path: Path, rva0: int) -> int:
    annotations = []
    for line in asm_path.read_text(encoding="utf-8").splitlines():
        m = ENC_PATTERN.search(line)
        if m:
            annotations.append((int(m.group(1), 16), int(m.group(2)), m.group(3).split(",")))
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
            if tag == "prefix_order_66_f3":
                if bytes(buf[off:off + 3]) != b"\xf3\x66\xab":
                    raise ValueError(f"{rva:08X}: prefix_order_66_f3 expects canonical f3 66 ab")
                buf[off] = 0x66
                buf[off + 1] = 0xF3
            elif tag == "swap_rr":
                op = buf[off + j]
                modrm = buf[off + j + 1]
                if modrm & 0xC0 != 0xC0:
                    raise ValueError(f"{rva:08X}: swap_rr requires register-register ModRM")
                if op not in (0x84, 0x85):
                    buf[off + j] = op ^ 0x02
                buf[off + j + 1] = (modrm & 0xC0) | ((modrm & 7) << 3) | ((modrm >> 3) & 7)
                if rex is not None:
                    rb = buf[off + rex]
                    buf[off + rex] = (rb & ~0x05) | ((rb & 0x01) << 2) | ((rb & 0x04) >> 2)
            elif tag == "set_rex_w":
                if rex is None:
                    raise ValueError(f"{rva:08X}: set_rex_w requires an existing REX prefix")
                buf[off + rex] |= 0x08
            elif tag == "rex_b_clear":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_b_clear requires an existing REX prefix")
                buf[off + rex] &= ~0x01
            elif tag == "rex_x_clear":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_x_clear requires an existing REX prefix")
                buf[off + rex] &= ~0x02
            elif tag == "rex_r_clear":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_r_clear requires an existing REX prefix")
                buf[off + rex] &= ~0x04
            elif tag == "rex_b_set":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_b_set requires an existing REX prefix")
                buf[off + rex] |= 0x01
            elif tag == "rex_x_set":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_x_set requires an existing REX prefix")
                buf[off + rex] |= 0x02
            elif tag == "rex_r_set":
                if rex is None:
                    raise ValueError(f"{rva:08X}: rex_r_set requires an existing REX prefix")
                buf[off + rex] |= 0x04
            else:
                raise ValueError(f"unknown encoding annotation {tag}")
    return len(annotations)


def ml64_version(ml64: str) -> str:
    p = subprocess.run([ml64], text=True, capture_output=True)
    m = re.search(r"Version\s+([0-9.]+)", (p.stdout or "") + (p.stderr or ""))
    return m.group(1) if m else "unknown"


def assemble_exec(ml64: str, asm_path: Path, obj_path: Path, workdir: Path, rva0: int, logical_size: int, raw_size: int, meta: dict):
    if raw_size < logical_size:
        raise ValueError("raw section is smaller than logical size")
    # ml64 is an ANSI program and the project path contains non-ASCII characters.
    # Run it with the ASCII-only build workdir and relative ASCII input names.
    rel_asm = os.path.relpath(str(asm_path), str(workdir))
    completed = subprocess.run([ml64, "/nologo", "/c", f"/Fo{obj_path.name}", rel_asm], cwd=str(workdir), text=True, capture_output=True)
    (Path(meta["log"])).write_text((completed.stdout or "") + (completed.stderr or ""), encoding="utf-8")
    if completed.returncode != 0:
        raise RuntimeError("ml64 failed:\n" + (completed.stdout or "") + (completed.stderr or ""))
    data = obj_path.read_bytes()
    sections, symbols = parse_coff(data)
    text_sections = [s for s in sections if s["name"].startswith(".text")]
    if len(text_sections) != 1:
        raise ValueError("COFF object must contain one .text section")
    sec = text_sections[0]
    if sec["rsz"] != logical_size:
        raise ValueError(f"unexpected ml64 logical size {sec['rsz']:#x}, expected {logical_size:#x} ({asm_path.name})")
    buf = bytearray(data[sec["rptr"]:sec["rptr"] + sec["rsz"]])
    annotation_count = apply_annotations(buf, asm_path, rva0)
    errors = []
    reloc_counts = {}
    for k in range(sec["nrel"]):
        off = sec["relptr"] + k * 10
        field_rva, symidx, typ = struct.unpack_from("<IIH", data, off)
        name = symbols[symidx]
        reloc_counts[name.split("_")[0]] = reloc_counts.get(name.split("_")[0], 0) + 1
        if name.startswith("mem_rva_"):
            if typ not in range(4, 10):
                errors.append((hex(field_rva), typ, name)); continue
            target_rva = int(name[len("mem_rva_"):], 16)
            value = (target_rva - (rva0 + field_rva + 4 + (typ - 4))) & 0xFFFFFFFF
            struct.pack_into("<I", buf, field_rva, value)
        elif name.startswith("L_"):
            if typ not in range(4, 10):
                errors.append((hex(field_rva), typ, name)); continue
            target_rva = int(name[len("L_"):], 16)
            value = (target_rva - (rva0 + field_rva + 4 + (typ - 4))) & 0xFFFFFFFF
            struct.pack_into("<I", buf, field_rva, value)
        elif name.startswith("imm64_"):
            if typ != 1:
                errors.append((hex(field_rva), typ, name)); continue
            struct.pack_into("<Q", buf, field_rva, int(name[len("imm64_"):], 16))
        elif name.startswith("disp_"):
            if typ != 2:
                errors.append((hex(field_rva), typ, name)); continue
            struct.pack_into("<I", buf, field_rva, int(name[len("disp_"):], 16))
        else:
            errors.append((hex(field_rva), typ, name))
    if errors:
        raise ValueError(f"unresolved COFF relocations: {errors[:12]}")
    return bytes(buf) + bytes(raw_size - len(buf)), {"source": asm_path.name, "logical_size": len(buf), "raw_size": raw_size, "padded_bytes": raw_size - len(buf), "annotations": annotation_count, "relocations": sec["nrel"], "relocation_counts": reloc_counts, "work_object": str(obj_path), "ml64_log": meta["log"]}


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--out", default="rebuilt/STRGXI2.dll", help="output DLL path (relative to cwd or absolute)")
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
    outbuf = bytearray(layout["file_size"])
    hdr = layout["headers"]
    hdr_bytes = (ROOT / hdr["path"]).read_bytes()
    if len(hdr_bytes) != hdr["size"]:
        raise ValueError("unexpected PE header material size")
    outbuf[hdr["offset"]:hdr["offset"] + hdr["size"]] = hdr_bytes
    build_meta = {"ml64": ml64, "ml64_version": ml64_version(ml64), "layout_schema": layout.get("schema"), "sections": []}
    for index, sec in enumerate(layout["sections"]):
        if sec["builder"].startswith("ml64"):
            asm_path = ROOT / sec["source"]
            stem = Path(sec["source"]).stem
            obj_path = workdir / (stem + ".obj")
            log_path = workdir / (stem + ".ml64.log")
            payload, meta = assemble_exec(ml64, asm_path, obj_path, workdir, sec["rva"], sec["vsize"], sec["raw_size"], {"log": str(log_path)})
            meta = {**meta, "name": sec["name"]}
            build_meta["sections"].append(meta)
        else:
            payload = load_db_source(ROOT / sec["source"], sec["raw_size"])
            build_meta["sections"].append({"name": sec["name"], "source": sec["source"], "raw_size": len(payload), "builder": "db parser"})
        start = sec["raw_offset"]
        outbuf[start:start + sec["raw_size"]] = payload
    sig = layout["signature"]
    sigbytes = (ROOT / sig["path"]).read_bytes()
    if len(sigbytes) != sig["size"]:
        raise ValueError("unexpected signature material size")
    outbuf[sig["offset"]:sig["offset"] + sig["size"]] = sigbytes
    digest = sha256_bytes(outbuf)
    if digest != EXPECTED_SHA256:
        # Keep an evidence artifact on mismatch for the development loop.
        with out.open("wb") as f:
            f.write(outbuf)
        raise ValueError(f"rebuilt hash mismatch: got {digest}, expected {EXPECTED_SHA256}; wrote comparison candidate {out}")
    build_meta.update({"output": str(out), "size": len(outbuf), "sha256": digest, "expected_sha256": EXPECTED_SHA256, "matches_expected": True})
    with out.open("wb") as f:
        f.write(outbuf)
    (workdir / "build-result.json").write_text(json.dumps(build_meta, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps(build_meta, ensure_ascii=False))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

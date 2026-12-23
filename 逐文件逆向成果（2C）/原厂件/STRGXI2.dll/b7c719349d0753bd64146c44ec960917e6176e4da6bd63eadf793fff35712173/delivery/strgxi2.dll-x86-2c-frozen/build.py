#!/usr/bin/env python3
"""Rebuild AspenTech STRGXI2.dll x86 2018.11.1.508 from the frozen assembly-level package.

Reads only files inside this package (including the bundled Keystone 0.9.2
native library) and writes only --out. No original DLL, installation path,
historical analysis directory, network resource, or external Python package is
used. The reconstructed DLL is written as data and is never loaded or executed.
"""
from __future__ import annotations
import argparse
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent
sys.path.insert(0, str(ROOT / "vendor"))
import keystone  # bundled vendored native backend, resolved before any system package
import encoding_rules

EXPECTED_SHA256 = "b7c719349d0753bd64146c44ec960917e6176e4da6bd63eadf793fff35712173"
EXPECTED_SIZE = 3664760
DB_TOKEN = re.compile(r"0[xX]([0-9A-Fa-f]{2})\b")
INST_COMMENT = re.compile(r"@RVA ([0-9A-F]{8}) @LEN ([0-9]+)(?: @ENC ([A-Za-z0-9_@]+))?\s*$")
RVA_COMMENT = re.compile(r"@RVA ([0-9A-F]{8})\b")


def sha256(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def parse_db(code: str, path: Path, lineno: int) -> bytes:
    if not code.startswith("db "):
        raise ValueError(f"{path}:{lineno}: not a db directive")
    out = bytearray()
    for token in code[3:].split(","):
        token = token.strip()
        m = re.fullmatch(r"0[xX]([0-9A-Fa-f]{2})", token)
        if not m:
            raise ValueError(f"{path}:{lineno}: invalid byte token {token!r}")
        out.append(int(m.group(1), 16))
    return bytes(out)


def load_db_source(path: Path, expected_size: int) -> bytes:
    """Decode data-only assembly includes written as db 0xXX, 0xYY directives."""
    out = bytearray()
    for lineno, raw in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        s = raw.strip()
        if not s or s.startswith(";"):
            continue
        code = s.split(";", 1)[0].strip()
        out.extend(parse_db(code, path, lineno))
    if len(out) != expected_size:
        raise ValueError(f"{path}: got {len(out)} data bytes, expected {expected_size}")
    return bytes(out)


def assemble_source(ks, path: Path, start_rva: int, image_base: int) -> tuple[bytes, dict]:
    """Assemble instruction lines one by one at their original virtual addresses; db lines stay raw."""
    out = bytearray()
    stats = {"instruction_lines": 0, "annotation_counts": {}, "db_lines": 0, "raw_code_fallback_lines": 0}
    for lineno, raw in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        s = raw.strip()
        if not s or s.startswith(";"):
            continue
        if ";" in s:
            code, comment = s.split(";", 1)
            code, comment = code.strip(), comment.strip()
        else:
            code, comment = s, ""
        rva_match = RVA_COMMENT.search(comment)
        if not rva_match:
            raise ValueError(f"{path}:{lineno}: missing @RVA comment")
        declared_rva = int(rva_match.group(1), 16)
        actual_rva = start_rva + len(out)
        if declared_rva != actual_rva:
            raise ValueError(f"{path}:{lineno}: current RVA {actual_rva:08X} != declared {declared_rva:08X}")
        if code.startswith("db "):
            chunk = parse_db(code, path, lineno)
            stats["db_lines"] += 1
            if "RAW_CODE" in comment:
                stats["raw_code_fallback_lines"] += 1
        else:
            m = INST_COMMENT.search(comment)
            if not m:
                raise ValueError(f"{path}:{lineno}: instruction missing @LEN/@ENC annotation")
            expected_len = int(m.group(2))
            tag = m.group(3)
            addr = image_base + actual_rva
            try:
                encoded, _count = ks.asm(code, addr=addr)
            except Exception as exc:
                raise RuntimeError(f"{path}:{lineno}: Keystone failed at {addr:08X}: {code!r}: {exc}") from exc
            if not encoded:
                raise RuntimeError(f"{path}:{lineno}: Keystone returned no bytes for {code!r}")
            chunk = bytes(encoded)
            if tag:
                chunk = encoding_rules.transform(tag, chunk, code, addr)
                stats["annotation_counts"][tag.split("@", 1)[0]] = stats["annotation_counts"].get(tag.split("@", 1)[0], 0) + 1
            if len(chunk) != expected_len:
                raise ValueError(f"{path}:{lineno}: encoded {len(chunk)} bytes, expected {expected_len}: {code!r}")
            stats["instruction_lines"] += 1
        out.extend(chunk)
    return bytes(out), stats


def main() -> None:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--out", default="rebuilt/STRGXI2.dll", help="output DLL path (absolute or relative to cwd)")
    args = ap.parse_args()
    out = Path(args.out)
    if not out.is_absolute():
        out = Path.cwd() / out
    layout = json.loads((ROOT / "windows" / "layout.json").read_text(encoding="utf-8"))
    image_base = int(layout["image_base"], 16)
    ks = keystone.Ks(keystone.KS_ARCH_X86, keystone.KS_MODE_32)
    ks_mod_path = Path(keystone.__file__).resolve()
    if ROOT not in ks_mod_path.parents:
        raise RuntimeError(f"Keystone did not resolve to bundled vendor tree: {ks_mod_path}")
    outbuf = bytearray(layout["file_size"])
    hdr = layout["headers"]
    hdrbytes = (ROOT / hdr["path"]).read_bytes()
    if len(hdrbytes) != hdr["size"]:
        raise ValueError("unexpected PE header material size")
    outbuf[hdr["offset"]:hdr["offset"] + hdr["size"]] = hdrbytes
    section_stats = {}
    for sec in layout["sections"]:
        path = ROOT / sec["source"]
        if sec.get("builder") == "keystone":
            payload, st = assemble_source(ks, path, sec["rva"], image_base)
            section_stats[sec["name"]] = st
        else:
            payload = load_db_source(path, sec["raw_size"])
            section_stats[sec["name"]] = {"db_lines": sum(1 for x in path.read_text(encoding="utf-8").splitlines() if x.strip().lower().startswith("db "))}
        if len(payload) != sec["raw_size"]:
            raise ValueError(f"{sec['name']}: rebuilt {len(payload)} bytes, expected raw size {sec['raw_size']}")
        start = sec["raw_offset"]
        outbuf[start:start + sec["raw_size"]] = payload
    sig = layout["signature"]
    sigbytes = (ROOT / sig["path"]).read_bytes()
    if len(sigbytes) != sig["size"] or sig["offset"] + sig["size"] != len(outbuf):
        raise ValueError("unexpected original Authenticode material size/offset")
    outbuf[sig["offset"]:sig["offset"] + sig["size"]] = sigbytes
    digest = sha256(outbuf)
    if len(outbuf) != EXPECTED_SIZE or digest != EXPECTED_SHA256:
        raise ValueError(f"rebuilt identity mismatch: size={len(outbuf)} sha256={digest}")
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_bytes(outbuf)
    try:
        major, minor, patch = ks_version = keystone.ks_version()
        version_tuple = [major, minor, patch]
    except Exception:
        version_tuple = None
    print(json.dumps({
        "output": str(out), "size": len(outbuf), "sha256": digest, "expected_sha256": EXPECTED_SHA256,
        "matches_expected": True, "python": sys.version.split()[0], "keystone_python_version": getattr(keystone, "__version__", None),
        "keystone_native_version_tuple": version_tuple, "keystone_module": str(ks_mod_path),
        "keystone_dll": str(ks_mod_path.parent / "keystone.dll"), "section_stats": section_stats,
    }, ensure_ascii=False))


if __name__ == "__main__":
    main()

"""Reassemble managed-il/source.il and compare the entire resulting PE.

The input grammar below admits ordinary Framework IL declarations and symbolic
instructions. Each directive/instruction occupies a line (braces can share it).
The only file input in the language is an empty embedded manifest-resource
declaration, with its plain basename supplied in managed-il/resources/.
"""
from __future__ import annotations

import hashlib
import ctypes
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import struct
import subprocess
import tempfile

try:
    from . import managed
except ImportError:
    import managed


PROFILE = "framework48-ilasm-pe32-managed-dll-same-layout-v1"
SCOPE = "fresh editable IL, managed definitions and entire same-layout PE"
FRAMEWORK = Path("C:/Windows/Microsoft.NET/Framework64/v4.0.30319")
PINNED = {
    "ilasm.exe": "486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f",
    "ilasm.exe.config": "d1e116f59c6cf832090da36f95725827a7f5edb3173cbce13ffedc4fb6b61d2e",
    "mscorpe.dll": "440513cb33b8763d31ab8be7de70ee5e6b7804c151bf11c9d5b5ffd348751a32",
    "mscorpehost.dll": "7cb6695245bb4c5e12b6ff1e6b7b8d0bfa5a5e01a6baa7d90b8df0b0939e7dea",
}
MAX_SOURCE = 1 << 20
MAX_RESOURCES = 16 << 20
MAX_IMAGE = 32 << 20
ID = r"[A-Za-z_][A-Za-z_0-9]*"
NAME = rf"{ID}(?:\.{ID})*"
MEMBER = rf"(?:{ID}|\.c?ctor)"
TYPE = rf"(?:\[{NAME}\])?{NAME}(?:\[\])?&?"
ARG = rf"{TYPE}(?: +{ID})?"
ARGS = rf"(?:{ARG}(?: *, *{ARG})*)?"
METHOD = rf"{MEMBER} *\( *{ARGS} *\)"
NUM = r"-?(?:0[xX][0-9A-Fa-f]{1,16}|[0-9]{1,19})"
RESOURCE = re.compile(rf"\.mresource +(public|private) +({NAME}\.(?:resources|bin))")
HEADER = re.compile("|".join((
    rf"\.assembly +(?:extern +)?{NAME}",
    r"\.ver +[0-9]{1,5}(?::[0-9]{1,5}){3}",
    r"\.hash +algorithm +0[xX][0-9A-Fa-f]{1,8}",
    r"\.publickeytoken *= *\( *(?:[0-9A-Fa-f]{2} +){7}[0-9A-Fa-f]{2} *\)",
    rf"\.class +(?:(?:public|private|auto|ansi|abstract|sealed|beforefieldinit|interface|sequential|serializable) +)*{NAME}(?: +extends +{TYPE})?",
    rf"\.method +(?:(?:public|private|assembly|family|static|instance|hidebysig|specialname|rtspecialname|virtual|newslot|abstract|final) +)*{TYPE} +{METHOD} +cil +managed",
    rf"\.field +(?:(?:public|private|assembly|family|static|initonly) +)*{TYPE} +{ID}",
    rf"\.locals +(?:init +)?\( *{ARGS} *\)",
    r"\.maxstack +[0-9]{1,5}",
    rf"{ID}:",
)))
NO_OPERAND = re.compile(
    r"(?:nop|break|ret|pop|dup|throw|rethrow|endfinally|endfilter|ldnull|ldlen|"
    r"add|sub|mul|div(?:\.un)?|rem(?:\.un)?|neg|not|and|or|xor|shl|shr(?:\.un)?|"
    r"ceq|c(?:gt|lt)(?:\.un)?|ldarg\.[0-3]|ldloc\.[0-3]|stloc\.[0-3]|ldc\.i4\.(?:m1|[0-8])|"
    r"conv\.(?:i[1248]?|u[1248]?|r[48]|r\.un))"
)
INSTRUCTION = re.compile("|".join((
    rf"(?:ldc\.i[48](?:\.s)?|ldarga?(?:\.s)?|starg(?:\.s)?|ldloca?(?:\.s)?|stloc(?:\.s)?) +{NUM}",
    rf"(?:br|brtrue|brfalse|beq|b(?:ne|ge|gt|le|lt)(?:\.un)?|leave)(?:\.s)? +{ID}",
    rf"(?:call|callvirt|newobj) +(?:instance +)?{TYPE} +{TYPE}::{METHOD}",
    rf"(?:ldfld|stfld|ldsfld|stsfld) +{TYPE} +{TYPE}::{ID}",
    rf"(?:box|unbox\.any|castclass|isinst|newarr|ldobj|stobj|initobj) +{TYPE}",
    r'ldstr +"[^"\\\r\n]*"',
)))


class Unsupported(ValueError):
    """The evidence is outside the available build profile."""


def _source(data, name):
    # Lex once using an intentionally small ASCII dialect. The compiler gets
    # the validated statements, separated by newlines. No preprocessor,
    # escapes, file directives, raw bytecode, debug files or linker options.
    source = data.decode("ascii")
    if re.search(r"[^\x20-\x7e\t\r\n]", source):
        raise Unsupported("source contains unsupported control characters")
    tokens = []
    for line in source.splitlines():
        if len(line) > 4096:
            raise Unsupported("source line too long")
        parts = []
        for hit in re.finditer(r'//.*|"[^"\\]*"|[{}]|[^"{}\/]+|.', line):
            value = hit.group()
            if value.startswith("//"):
                break
            if value in {'"', "/", "\\"}:
                raise Unsupported("unsupported string, escape or comment")
            if value in {"{", "}"}:
                if parts and (text := "".join(parts).strip()):
                    tokens.append(text)
                parts = []
                tokens.append(value)
            else:
                parts.append(value if value.startswith('"') else value.replace("\t", " "))
        if parts and (text := "".join(parts).strip()):
            tokens.append(text)

    resources = set()
    public_key = None
    module_count = 0
    for i, line in enumerate(tokens):
        if line in {"{", "}"} or HEADER.fullmatch(line):
            continue
        if re.fullmatch(r"\.module +" + re.escape(name), line):
            module_count += 1
            continue
        if match := re.fullmatch(r"\.publickey *= *\( *((?:[0-9A-Fa-f]{2} +)*[0-9A-Fa-f]{2}) *\)", line):
            if public_key is not None:
                raise Unsupported("multiple public key declarations")
            public_key = bytes.fromhex(match[1])
            _rsa_signature_size(public_key)
            continue
        if match := RESOURCE.fullmatch(line):
            member = match[2]
            if (len(member) > 120 or PureWindowsPath(member).is_reserved() or
                    member.casefold() in {entry.casefold() for entry in resources} or
                    tokens[i+1:i+3] != ["{", "}"] or len(resources) >= 64):
                raise Unsupported("unsupported or duplicate embedded resource")
            resources.add(member)
            continue
        # A leading label may share an instruction. No other directive or
        # operand can follow an instruction unless it is itself operand-free.
        body = re.sub(rf"^{ID}: +", "", line)
        if INSTRUCTION.fullmatch(body) or all(NO_OPERAND.fullmatch(op) for op in body.split()):
            continue
        raise Unsupported(f"unsupported IL statement {i+1}")
    if module_count != 1:
        raise Unsupported("expected one module declaration matching the original filename")
    return ("\n".join(tokens) + "\n").encode("ascii"), resources, public_key


def _sha(data):
    return hashlib.sha256(data).hexdigest()


def _rsa_signature_size(key):
    # Strong-name public-key header, CAPI PUBLICKEYSTRUC, RSAPUBKEY, modulus.
    if len(key) < 32:
        raise Unsupported("short strong-name public key")
    algorithm, digest, size, kind, ver, reserved, key_alg, magic, bits, exponent = struct.unpack_from(
        "<IIIBBHIIII", key)
    if ((algorithm, digest, size, kind, ver, reserved, key_alg, magic) !=
            (0x2400, 0x8004, len(key)-12, 6, 2, 0, 0x2400, 0x31415352)
            or bits not in {1024, 2048, 3072, 4096} or len(key) != 32 + bits//8
            or exponent < 3 or exponent % 2 != 1 or not key[32] & 1 or not key[-1] & 128):
        raise Unsupported("unsupported RSA strong-name public key")
    return bits // 8


def _verified_signature(path):
    # Both BOOLEANs are one byte. Force verification even when CLR registry
    # policy would otherwise skip it; require confirmation that it took place.
    verify = ctypes.WinDLL(str(FRAMEWORK.parents[2] / "System32/mscoree.dll")).StrongNameSignatureVerificationEx
    verify.argtypes = [ctypes.c_wchar_p, ctypes.c_ubyte, ctypes.POINTER(ctypes.c_ubyte)]
    verify.restype = ctypes.c_ubyte
    was_verified = ctypes.c_ubyte()
    return bool(verify(str(path), 1, ctypes.byref(was_verified)) and was_verified.value == 1)


def _signing_fields(data, signature_size, signed):
    import pefile
    with pefile.PE(data=data, fast_load=True) as pe:
        header = pe.OPTIONAL_HEADER
        if (header.Magic != 0x10b or len(header.DATA_DIRECTORY) != 16 or
                header.DATA_DIRECTORY[4].VirtualAddress or header.DATA_DIRECTORY[4].Size):
            raise Unsupported("unsupported signed PE or Authenticode directory")

        def offset(rva, size):
            matches = [s.PointerToRawData + rva - s.VirtualAddress for s in pe.sections
                       if s.VirtualAddress <= rva and rva + size <=
                       s.VirtualAddress + min(s.Misc_VirtualSize, s.SizeOfRawData)]
            if len(matches) != 1 or not header.SizeOfHeaders <= matches[0] <= len(data) - size:
                raise Unsupported("ambiguous or unmapped CLR file range")
            return matches[0]

        cli = header.DATA_DIRECTORY[14]
        if cli.Size != 72:
            raise Unsupported("unsupported CLR header")
        cor = offset(cli.VirtualAddress, 72)
        flags, = struct.unpack_from("<I", data, cor + 16)
        rva, size = struct.unpack_from("<II", data, cor + 32)
        if flags != (9 if signed else 1) or size != signature_size:
            raise Unsupported("expected matching full/delay-signature slot and ordinary IL-only flags")
        sn = offset(rva, size)
        if any(data[sn:sn+size]) != signed:
            raise Unsupported("strong-name slot contents disagree with flags")
        checksum = header.get_field_absolute_offset("CheckSum")
        if header.CheckSum and header.CheckSum != pe.generate_checksum():
            raise Unsupported("PE checksum is neither zero nor the computed checksum")
        return {"pe_checksum": (checksum, 4), "clr_strong_name_bit": (cor + 16, 1),
                "strong_name_signature": (sn, size)}


def _regular(path, directory=False):
    info = path.lstat()
    return (not getattr(info, "st_file_attributes", 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT and
            (stat.S_ISDIR(info.st_mode) if directory else stat.S_ISREG(info.st_mode)))


def _read(path, limit):
    if not _regular(path):
        raise Unsupported("linked or special input")
    with path.open("rb") as stream:
        data = stream.read(limit + 1)
    if len(data) > limit:
        raise Unsupported("build input size limit")
    return data


def _inputs(delivery, name):
    root = delivery / "managed-il"
    if not _regular(delivery, True) or not _regular(root, True):
        raise Unsupported("linked or special build directory")
    for path in root.iterdir():
        if path.name == "resources" and _regular(path, True):
            continue
        if _regular(path) and (path.name == "source.il" or path.suffix == ".md"):
            continue
        raise Unsupported("unexpected managed-il entry")
    raw = _read(root / "source.il", MAX_SOURCE)
    code, expected, public_key = _source(raw, name)
    resources = {}
    budget = MAX_RESOURCES
    folder = root / "resources"
    if folder.exists():
        for path in folder.iterdir():
            if not _regular(path):
                raise Unsupported("linked or special resource entry")
            if path.suffix == ".md":
                continue
            if path.name not in expected:
                raise Unsupported("undeclared embedded resource")
            resources[path.name] = _read(path, budget)
            budget -= len(resources[path.name])
    if resources.keys() != expected:
        raise Unsupported("missing embedded resource")
    return raw, code, resources, public_key


def _ranges(data, metrics, side):
    # Bound both locations independently for each PE. All other bytes,
    # including the checksum, signatures, tables and heap descriptors, match.
    if len(data) < 64 or data[:2] != b"MZ":
        raise Unsupported("invalid PE header")
    pe, = struct.unpack_from("<I", data, 60)
    if pe < 64 or data[pe:pe+4] != b"PE\0\0" or pe + 24 > len(data):
        raise Unsupported("invalid COFF header")
    mvid = metrics.get(side + "_mvid_file_offset")
    if type(mvid) is not int or not pe + 24 <= mvid <= len(data) - 16:
        raise Unsupported("ordinary uniquely-owned MVID unavailable")
    return {"coff_timestamp": (pe+8, 4), "module_mvid": (mvid, 16)}


def _compare_images(original, rebuilt, observed, key, metrics):
    ranges = _ranges(original, observed, "original")
    right = _ranges(rebuilt, observed, "rebuilt")
    if key is not None:
        signature_size = _rsa_signature_size(key)
        ranges.update(_signing_fields(original, signature_size, True))
        right.update(_signing_fields(rebuilt, signature_size, False))
    if ranges != right or len(original) != len(rebuilt):
        raise Unsupported("different PE layout")
    cursor = 0
    fields = []
    normalized = bytearray(original)
    for field, (start, size) in sorted(ranges.items(), key=lambda item: item[1]):
        if start < cursor or start + size > len(original):
            raise Unsupported("overlapping or invalid normalization fields")
        if original[cursor:start] != rebuilt[cursor:start]:
            raise Unsupported("PE bytes differ outside build fields")
        fields.append({"name": field, "offset": start, "size": size, "original": original[start:start+size].hex(),
                       "rebuilt": rebuilt[start:start+size].hex()})
        normalized[start:start+size] = rebuilt[start:start+size]
        cursor = start + size
    if normalized != rebuilt:
        raise Unsupported("PE bytes differ outside build fields")
    metrics["normalization_fields"] = fields
    metrics["normalized_original_sha256"] = _sha(normalized)
    return bytes(normalized)


def check(original: bytes, delivery: Path, name: str) -> dict:
    metrics = {"profile": PROFILE, "original_sha256": _sha(original)}
    result = {"status": "inconclusive", "scope": SCOPE, "metrics": metrics, "findings": []}
    try:
        if not isinstance(name, str) or not re.fullmatch(NAME + r"\.dll", name) or len(name) > 160:
            raise Unsupported("unsupported original DLL name")
        if not original.startswith(b"MZ") or len(original) > MAX_IMAGE:
            raise Unsupported("unsupported original image")
        raw, code, resources, key = _inputs(Path(delivery), name)
        hashes = {"managed-il/source.il": _sha(raw)}
        hashes.update({"managed-il/resources/" + k: _sha(v) for k, v in resources.items()})
        metrics.update(inputs_sha256=hashes, source_sha256={"source.il": _sha(raw)}, compiler_input_sha256=_sha(code))
        if os.name != "nt" or not all((FRAMEWORK / k).is_file() and _sha((FRAMEWORK / k).read_bytes()) == v
                                      for k, v in PINNED.items()):
            raise Unsupported("pinned Windows Framework ILAsm unavailable")
        metrics["compiler_sha256"] = PINNED["ilasm.exe"]
        with tempfile.TemporaryDirectory(prefix="aspen-il-proof-") as tmp:
            scratch = Path(tmp)
            (scratch / "source.il").write_bytes(code)
            for member, contents in resources.items():
                (scratch / member).write_bytes(contents)
            env = {"SystemDrive": FRAMEWORK.drive, "SystemRoot": str(FRAMEWORK.parents[2]), "WINDIR": str(FRAMEWORK.parents[2]),
                   "TEMP": tmp, "TMP": tmp}
            proc = subprocess.run([str(FRAMEWORK / "ilasm.exe"), "/quiet", "/dll", "/output:result.dll", "source.il"],
                                  env=env, cwd=scratch, stdin=subprocess.DEVNULL, stdout=subprocess.DEVNULL,
                                  stderr=subprocess.DEVNULL, timeout=60)
            if proc.returncode:
                raise Unsupported(f"ILAsm rejected this build ({proc.returncode})")
            output = scratch / "result.dll"
            rebuilt = _read(output, MAX_IMAGE)
            metrics.update(rebuilt_sha256=_sha(rebuilt), rebuilt_bytes=len(rebuilt), original_bytes=len(original))
            comparison = managed.check(original, output)
            result["managed_comparison"] = comparison
            # Only the verified signed -> delay-signed pair may resolve this
            # one diagnostic. Preserve every unrelated finding from both runs.
            expected = [{"code": "execution_context_changed", "status": "inconclusive", "field": "cli_flags",
                         "original": 9, "rebuilt": 1}]
            signed_pair = key is not None and comparison["findings"] == expected and comparison["status"] == "inconclusive"
            if comparison["status"] != "pass" and not signed_pair:
                result["status"] = comparison["status"]
                result["findings"].append({"code": "managed_il_definition_check", "status": comparison["status"]})
                return result
            observed = comparison["metrics"]
            if (observed.get("original_sha256") != metrics["original_sha256"] or
                    observed.get("rebuilt_sha256") != metrics["rebuilt_sha256"]):
                raise Unsupported("reader input changed")
            if key is not None:
                if not signed_pair or not all(observed.get(side + "_public_key_sha256") == _sha(key)
                                              for side in ("original", "rebuilt")):
                    raise Unsupported("expected a signed original and a same-public-key delay-signed build")
                signed = scratch / "signed-original.dll"
                signed.write_bytes(original)
                verified = _verified_signature(signed)
                metrics["signing"] = {"original_signature_force_verified": verified, "public_key_sha256": _sha(key),
                                      "rebuilt_signature": "delay-signed, zero signature slot",
                                      "scope": "static equivalence only"}
                if not verified:
                    raise Unsupported("original strong-name signature did not verify")
            version = observed.get("rebuilt_assembly_version")
            if not version or observed.get("original_assembly_version") != version:
                raise Unsupported("assembly version unavailable or different")
            metrics["assembly_version"] = version
            normalized = _compare_images(original, rebuilt, observed, key, metrics)
            if signed_pair:
                final = managed.check(normalized, output)
                result["normalized_managed_comparison"] = final
                if (final["status"] != "pass" or final["metrics"].get("original_sha256") != _sha(normalized)
                        or final["metrics"].get("rebuilt_sha256") != metrics["rebuilt_sha256"]):
                    raise Unsupported("normalized signed-pair managed comparison unverified")
        result["status"] = "pass"
    except (ValueError, OSError, subprocess.TimeoutExpired) as exc:
        result["findings"].append({"code": "managed_il_proof_unavailable", "reason": str(exc)})
    return result

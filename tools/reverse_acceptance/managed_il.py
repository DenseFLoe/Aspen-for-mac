"""Reassemble a managed-il delivery and compare it with the original PE.

Two profiles share one file-safety scanner:

* ``framework48-ilasm-pe32-managed-dll-same-layout-v1`` (legacy, 1.11): the
  rebuild must have the same layout and differ only in the COFF timestamp and
  the module MVID. Nothing else is accepted.
* ``framework48-ilasm-managed-dll-token-mapped-v1`` (1.12): the delivery also
  declares the PE loader flags (managed-il/headers.json) and, when the original
  carries a Win32 VERSIONINFO resource, that resource (managed-il/version.json).
  The verifier compiles with the pinned Framework ILAsm, applies the declared
  loader fields, and compares the two images through token-mapped metadata,
  method, field-initializer and resource identities. Token renumbering, COFF
  timestamps, MVIDs, checksums and physical layout are the only accepted
  differences.
"""
from __future__ import annotations

import codecs
import ctypes
import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import struct
import subprocess
import tempfile

try:
    from . import managed, managed_semantic, win32res
except ImportError:
    import managed
    import managed_semantic
    import win32res

PROFILE = "framework48-ilasm-pe32-managed-dll-same-layout-v1"
PROFILE_V2 = "framework48-ilasm-managed-dll-token-mapped-v1"
SCOPE = "fresh editable IL, managed definitions and the complete PE"
FRAMEWORK = Path("C:/Windows/Microsoft.NET/Framework64/v4.0.30319")
PINNED = {
    "ilasm.exe": "486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f",
    "ilasm.exe.config": "d1e116f59c6cf832090da36f95725827a7f5edb3173cbce13ffedc4fb6b61d2e",
    "mscorpe.dll": "440513cb33b8763d31ab8be7de70ee5e6b7804c151bf11c9d5b5ffd348751a32",
    "mscorpehost.dll": "7cb6695245bb4c5e12b6ff1e6b7b8d0bfa5a5e01a6baa7d90b8df0b0939e7dea",
}
# IL text for large framework assemblies (DevExpress.Spreadsheet: 207.4 MiB)
# must fit, so the source limit is raised and the source is read as a stream:
# the verifier hashes, counts and scans it in chunks and copies it into the
# ILAsm scratch directory with shutil.copyfile, never holding the whole text.
MAX_SOURCE = 256 << 20
MAX_RESOURCES = 64 << 20
MAX_IMAGE = 64 << 20
MAX_LINE = 1 << 20
MAX_LINES = 12_000_000
CHUNK = 1 << 20
MAX_COMPILER_DIAGNOSTIC = 4096
MAX_MRESOURCE = 512
PAYLOAD = 200
# Compiler placeholder strong-name public key: no RSA header, no modulus, so no
# signature can be verified against it. Matched byte for byte, never trusted.
PLACEHOLDER_PUBLIC_KEY = bytes.fromhex("00000000000000000400000000000000")
# Real DLL file names: dot-separated parts, digits, hyphens, plus signs and
# underscores. Path separators, traversal, drive colons, control characters,
# reserved device names and trailing dots/spaces are rejected.
DLL_NAME = re.compile(r"[A-Za-z0-9_+()\[\]{}!#$%&',;=@^`~-]+(?:\.[A-Za-z0-9_+()\[\]{}!#$%&',;=@^`~-]+)*\.dll", re.IGNORECASE)
RESERVED = {"con", "prn", "aux", "nul", *(f"com{i}" for i in range(1, 10)), *(f"lpt{i}" for i in range(1, 10))}
_CONTROL = {chr(i) for i in range(32) if chr(i) not in "\t\r\n"} | {"\x7f"}
FORBIDDEN = {
    "line", "language", "emitbyte", "emitbool", "emitint", "emitstring",
    "export", "exportas", "tls", "vtfixup", "vtentry",
}
ALLOWED = {
    "module", "assembly", "mresource", "class", "field", "method", "property", "event", "param",
    "override", "pack", "size", "maxstack", "locals", "try", "custom", "data", "corflags",
    "subsystem", "stackreserve", "file", "publickey", "publickeytoken", "ver", "hash", "locale",
    "permissionset", "imagebase", "typelist", "typedef", "security",
    "get", "set", "addon", "removeon", "fire", "other", "catch", "filter", "finally", "fault",
}


class Unsupported(ValueError):
    """The evidence is outside the available build profile."""


def _sha(data):
    return hashlib.sha256(data).hexdigest()


def _valid_name(name, suffix=True):
    if not isinstance(name, str) or not 1 <= len(name) <= PAYLOAD * 2:
        return False
    if "/" in name or "\\" in name or ":" in name or "\0" in name:
        return False
    if name in {".", ".."} or name.startswith(".") or name.endswith((".", " ")):
        return False
    if any(character in _CONTROL for character in name):
        return False
    stem = name.rsplit(".", 1)[0] if suffix else name
    if stem.casefold() in RESERVED:
        return False
    return True


def _valid_dll_name(name):
    return isinstance(name, str) and len(name) <= PAYLOAD and _valid_name(name) and bool(DLL_NAME.fullmatch(name))


def _strip_comment(line):
    """Remove an IL line comment without touching string or quoted names."""
    if '"' not in line and "'" not in line and "/" not in line:
        return line      # fast path: no comment marker and no quoting at all
    output = []
    index = 0
    quote = None
    while index < len(line):
        character = line[index]
        if quote == '"':
            if character == "\\" and index + 1 < len(line):
                output.extend(line[index:index + 2])
                index += 2
                continue
            if character == '"':
                quote = None
            output.append(character)
        elif quote == "'":
            if character == "'":
                if index + 1 < len(line) and line[index + 1] == "'":
                    output.extend("''")
                    index += 2
                    continue
                quote = None
            output.append(character)
        elif character in {'"', "'"}:
            quote = character
            output.append(character)
        elif character == "/" and line[index:index + 2] == "//":
            break
        elif character == "/" and line[index:index + 2] == "/*":
            raise Unsupported("unsupported block comment")
        else:
            output.append(character)
        index += 1
    if quote is not None:
        raise Unsupported("unterminated string or quoted name")
    return "".join(output)


def _unquote(token):
    token = token.strip()
    if len(token) >= 2 and token[0] == token[-1] == "'":
        return token[1:-1].replace("''", "'")
    return token


def _module_name(rest):
    rest = rest.strip()
    if not rest:
        return None
    if rest[0] in {"'", '"'}:
        quote = rest[0]
        end = 1
        while end < len(rest):
            if rest[end] == quote:
                if quote == "'" and end + 1 < len(rest) and rest[end + 1] == "'":
                    end += 2
                    continue
                break
            end += 1
        return _unquote(rest[:end + 1])
    return rest.split()[0]


def _segments(line):
    """Split a statement line on block braces outside strings and quoted names."""
    if "{" not in line and "}" not in line and '"' not in line and "'" not in line:
        return [line]    # fast path: no brace, quote or quoted name on this line
    segments = []
    parts = []
    quote = None
    index = 0
    while index < len(line):
        character = line[index]
        if quote == '"':
            if character == "\\" and index + 1 < len(line):
                parts.extend(line[index:index + 2])
                index += 2
                continue
            if character == '"':
                quote = None
        elif quote == "'":
            if character == "'":
                if index + 1 < len(line) and line[index + 1] == "'":
                    parts.extend("''")
                    index += 2
                    continue
                quote = None
        elif character in {'"', "'"}:
            quote = character
        elif character in "{}":
            segments.append("".join(parts))
            segments.append(character)
            parts = []
            index += 1
            continue
        parts.append(character)
        index += 1
    segments.append("".join(parts))
    return segments


def _valid_resource_name(member):
    if not _valid_name(member) or len(member) > PAYLOAD or "." not in member:
        return False
    extension = member.rsplit(".", 1)[1]
    return bool(re.fullmatch(r"[a-z0-9]+", extension))


def _scan_lines(lines, name):
    """Scan ILAsm 4.x source lines without interpreting their statements.

    This is a file-level safety check, not an IL grammar: the pinned ILAsm is
    the parser. It rejects every construct that could pull in another file,
    request a resource from outside the delivery, enable debug data or change
    the module identity. ``lines`` may be a list or a streaming iterator, so the
    same rules cover the in-memory and the chunked readers.
    """
    resources = set()
    externals = set()
    invokes = set()
    public_key = None
    module_count = 0
    pending = None       # a declared .mresource waiting for its body
    in_body = False
    iterator = iter(lines)
    for line in iterator:
        if len(line) > MAX_LINE:
            raise Unsupported("source line too long")
        if pending is None and line.lstrip()[:1] not in {".", "#"} and "/*" not in line:
            # No directive and no preprocessor marker: the statement loop below
            # would skip every segment, so only the (irrelevant) brace state is
            # left. This keeps a 207 MiB method-body scan linear.
            continue
        if "(" in line and "nvokeimpl" in line.casefold():
            invokes.update(hit.casefold() for hit in
                           re.findall(r'pinvokeimpl\s*\(\s*"([^"]*)"', line, re.IGNORECASE))
        for segment in _segments(_strip_comment(line)):
            statement = segment.strip()
            if pending is not None:
                if not in_body:
                    if statement == "{":
                        in_body = True
                    elif statement == "}":
                        pending = None
                    elif statement:
                        raise Unsupported("embedded resource bodies with external files are not accepted")
                    continue
                if statement == "}":
                    pending = None
                    in_body = False
                elif statement:
                    raise Unsupported("embedded resource bodies with external files are not accepted")
                continue
            if not statement:
                continue
            if statement.startswith("#"):
                raise Unsupported("preprocessor directive is not accepted")
            if not statement.startswith("."):
                continue
            match = re.match(r"\.([A-Za-z_][A-Za-z0-9_]*)", statement)
            if not match:
                raise Unsupported("unrecognised directive")
            directive = match.group(1).lower()
            rest = statement[match.end():].strip()
            if directive == "file":
                if not re.fullmatch(r"alignment\s+0[xX][0-9A-Fa-f]{1,8}", rest, re.IGNORECASE):
                    raise Unsupported("external file directives are not accepted")
                continue
            if directive in FORBIDDEN:
                raise Unsupported(f"directive {directive} is not accepted")
            if directive not in ALLOWED:
                raise Unsupported(f"directive {directive} is outside the profile")
            if directive == "module":
                if re.match(r"extern\b", rest, re.IGNORECASE):
                    external = _module_name(rest[len("extern"):])
                    if external is None or not _valid_name(external):
                        raise Unsupported("invalid module reference")
                    externals.add(external)
                    continue
                path = _module_name(rest)
                if path is None or path != name:
                    raise Unsupported(".module must equal the original file name")
                module_count += 1
            elif directive == "corflags":
                if not re.fullmatch(r"0[xX][0-9A-Fa-f]{1,8}", rest):
                    raise Unsupported("invalid .corflags value")
                value = int(rest, 16)
                if not value & 1 or value & 0x10:
                    raise Unsupported(".corflags must keep ILONLY and no native entry point")
            elif directive == "mresource":
                if len(resources) >= MAX_MRESOURCE:
                    raise Unsupported("too many embedded resources")
                fields = rest.split()
                if len(fields) != 2 or fields[0].lower() not in {"public", "private"}:
                    raise Unsupported("unsupported .mresource declaration")
                member = _unquote(fields[1])
                if (not _valid_resource_name(member) or PureWindowsPath(member).is_reserved()
                        or member.casefold() in {entry.casefold() for entry in resources}):
                    raise Unsupported("unsupported or duplicate embedded resource")
                resources.add(member)
                pending = member
            elif directive == "publickey":
                if public_key is not None:
                    raise Unsupported("multiple public key declarations")
                collected = rest
                while ")" not in collected:
                    extra = next(iterator, None)
                    if extra is None or len(extra) > MAX_LINE:
                        raise Unsupported("unterminated public key")
                    collected += " " + _strip_comment(extra).strip()
                value = collected.split("=", 1)
                if len(value) != 2:
                    raise Unsupported("invalid public key declaration")
                hexbytes = re.sub(r"[\s()]", "", value[1])
                if not hexbytes or len(hexbytes) % 2 or not re.fullmatch(r"[0-9A-Fa-f]+", hexbytes):
                    raise Unsupported("invalid public key bytes")
                public_key = bytes.fromhex(hexbytes)
                _public_key(public_key)
    if pending is not None:
        raise Unsupported("unterminated .mresource declaration")
    if module_count != 1:
        raise Unsupported("expected one .module matching the original file name")
    for external in externals:
        if external.casefold() not in invokes:
            raise Unsupported("module references must be used by a P/Invoke declaration")
    return resources, public_key


def _source(data, name):
    """Scan a complete in-memory source. The verifier itself streams files."""
    if len(data) > MAX_SOURCE:
        raise Unsupported("source size limit")
    try:
        text = data.decode("utf-8-sig")
    except UnicodeDecodeError:
        raise Unsupported("source is not UTF-8 text") from None
    if any(character in _CONTROL for character in text):
        raise Unsupported("source contains control characters")
    lines = text.splitlines()
    if len(lines) > MAX_LINES:
        raise Unsupported("source line count limit")
    resources, public_key = _scan_lines(lines, name)
    return data, resources, public_key


def _source_lines(stream, counters, digest):
    """Yield one text line at a time from a binary stream.

    Hash, byte count, UTF-8 decoding, control characters, line length and line
    count are all checked while reading, so a 207 MiB source never becomes one
    Python string. Each chunk is split once and only the unterminated tail is
    carried over. Line endings are CRLF or LF; a bare CR or a Unicode line
    separator would let a statement escape the per-line scan, so both are
    rejected instead of being split like str.splitlines() would.
    """
    decoder = codecs.getincrementaldecoder("utf-8-sig")()
    carry = ""
    while True:
        chunk = stream.read(CHUNK)
        final = not chunk
        if chunk:
            counters["bytes"] += len(chunk)
            digest.update(chunk)
            if counters["bytes"] > MAX_SOURCE:
                raise Unsupported("source size limit")
        try:
            text = decoder.decode(chunk, final)
        except UnicodeDecodeError:
            raise Unsupported("source is not UTF-8 text") from None
        if any(character in _CONTROL for character in text):
            raise Unsupported("source contains control characters")
        pieces = (carry + text).split("\n")
        carry = pieces.pop()
        if len(carry) > MAX_LINE + carry.endswith("\r"):
            raise Unsupported("source line too long")
        for line in pieces:
            if line.endswith("\r"):
                line = line[:-1]
            if any(character in line for character in "\r\x85\u2028\u2029"):
                raise Unsupported("unsupported line separator in source")
            counters["lines"] += 1
            if counters["lines"] > MAX_LINES:
                raise Unsupported("source line count limit")
            yield line
        if final:
            break
    if carry:
        if any(character in carry for character in "\r\x85\u2028\u2029"):
            raise Unsupported("unsupported line separator in source")
        counters["lines"] += 1
        if counters["lines"] > MAX_LINES:
            raise Unsupported("source line count limit")
        yield carry


def _source_file(path, name):
    """Hash, size and statement scan of one source file in a single pass."""
    if not _regular(path):
        raise Unsupported("linked or special input")
    counters = {"bytes": 0, "lines": 0}
    digest = hashlib.sha256()
    with open(_long(path), "rb") as stream:
        resources, public_key = _scan_lines(_source_lines(stream, counters, digest), name)
    return {"path": path, "bytes": counters["bytes"], "lines": counters["lines"],
            "sha256": digest.hexdigest(), "resources": resources, "public_key": public_key}



def _rsa_signature_size(key):
    # Strong-name public-key header, CAPI PUBLICKEYSTRUC, RSAPUBKEY, modulus.
    if len(key) < 32:
        raise Unsupported("short strong-name public key")
    algorithm, digest, size, kind, ver, reserved, key_alg, magic, bits, exponent = struct.unpack_from(
        "<IIIBBHIIII", key)
    if ((algorithm, digest, size, kind, ver, reserved, key_alg, magic) !=
            (0x2400, 0x8004, len(key) - 12, 6, 2, 0, 0x2400, 0x31415352)
            or bits not in {1024, 2048, 3072, 4096} or len(key) != 32 + bits // 8
            or exponent < 3 or exponent % 2 != 1 or not key[32] & 1 or not key[-1] & 128):
        raise Unsupported("unsupported RSA strong-name public key")
    return bits // 8


def _public_key(key):
    """Classify a declared public key: a real RSA key or the 16-byte placeholder.

    Some compilers key a strong-name slot with a placeholder blob that cannot
    verify anything. It is accepted only as a byte-identical static field, so
    the caller still has to match the original's bytes, slot and flags.
    """
    if key == PLACEHOLDER_PUBLIC_KEY:
        return "placeholder", None
    return "rsa", _rsa_signature_size(key)


def _long(path):
    """Extended-length Win32 form, so delivery paths beyond MAX_PATH resolve."""
    text = os.fspath(path)
    if os.name != "nt" or text.startswith("\\\\?\\"):
        return text
    absolute = os.path.abspath(text)
    return "\\\\?\\UNC\\" + absolute[2:] if absolute.startswith("\\\\") else "\\\\?\\" + absolute


def _regular(path, directory=False):
    info = os.lstat(_long(path))
    return (not getattr(info, "st_file_attributes", 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT and
            (stat.S_ISDIR(info.st_mode) if directory else stat.S_ISREG(info.st_mode)))


def _read(path, limit):
    if not _regular(path):
        raise Unsupported("linked or special input")
    with open(_long(path), "rb") as stream:
        data = stream.read(limit + 1)
    if len(data) > limit:
        raise Unsupported("build input size limit")
    return data


def _digest_file(path, limit, destination=None):
    """Size and SHA-256 of a bounded input, read in chunks."""
    if not _regular(path):
        raise Unsupported("linked or special input")
    digest = hashlib.sha256()
    size = 0
    with open(_long(path), "rb") as stream:
        for chunk in iter(lambda: stream.read(CHUNK), b""):
            size += len(chunk)
            if size > limit:
                raise Unsupported("build input size limit")
            digest.update(chunk)
            if destination is not None:
                destination.write(chunk)
    return size, digest.hexdigest()


def _inputs(delivery, name):
    root = delivery / "managed-il"
    if not _regular(delivery, True) or not _regular(root, True):
        raise Unsupported("linked or special build directory")
    allowed_files = {"source.il", "headers.json", "version.json"}
    for path in Path(_long(root)).iterdir():
        if path.name == "resources" and _regular(path, True):
            continue
        if _regular(path) and (path.name in allowed_files or path.suffix == ".md"):
            continue
        raise Unsupported("unexpected managed-il entry")
    source = _source_file(root / "source.il", name)
    resources = {}
    budget = MAX_RESOURCES
    folder = root / "resources"
    if os.path.isdir(_long(folder)):
        for path in Path(_long(folder)).iterdir():
            if not _regular(path):
                raise Unsupported("linked or special resource entry")
            if path.name not in source["resources"]:
                if path.suffix == ".md":
                    continue
                raise Unsupported("undeclared embedded resource")
            size, digest = _digest_file(path, budget)
            budget -= size
            resources[path.name] = {"path": path, "bytes": size, "sha256": digest}
    if resources.keys() != source["resources"]:
        raise Unsupported("missing embedded resource")
    hashes = {"managed-il/source.il": source["sha256"]}
    hashes.update({"managed-il/resources/" + member: entry["sha256"] for member, entry in resources.items()})
    declarations = {}
    for filename in ("headers.json", "version.json"):
        path = root / filename
        if os.path.isfile(_long(path)):
            declarations[filename], digest = _json_input(path)
            hashes["managed-il/" + filename] = digest
    return source, resources, declarations.get("headers.json"), declarations.get("version.json"), hashes



def _json_input(path):
    data = _read(path, 1 << 20)
    try:
        payload = json.loads(data.decode("utf-8-sig"))
    except (UnicodeDecodeError, ValueError) as exc:
        raise Unsupported(f"invalid JSON input: {exc}") from None
    if not isinstance(payload, dict):
        raise Unsupported(f"{path.name} must contain a JSON object")
    return payload, _sha(data)


HEADER_FIELDS = ("machine", "pe_magic", "characteristics", "image_base", "section_alignment",
                 "file_alignment", "os_version", "image_version", "subsystem_version", "subsystem",
                 "dll_characteristics", "stack_reserve", "stack_commit", "heap_reserve", "heap_commit",
                 "cor_flags")
# Only TypeRef rows can be orphaned: a TypeRef with no referencing row is pure
# metadata the IL text cannot express. Any other table means the delivery and
# the original disagree on something the rebuild does contain.
ORPHAN_TABLES = {"TypeRef"}
ORPHAN_FIELDS = {"table", "assembly", "version", "public_key_token", "namespace", "name", "count"}
ORPHAN_MAX = 64


def _headers(payload):
    if not isinstance(payload, dict) or not set(payload) - {"metadata_orphans"} == set(HEADER_FIELDS):
        raise Unsupported("invalid headers.json fields")
    for name in ("os_version", "image_version", "subsystem_version"):
        value = payload[name]
        if (not isinstance(value, list) or len(value) != 2
                or any(type(part) is not int or not 0 <= part <= 0xFFFF for part in value)):
            raise Unsupported("invalid version pair in headers.json")
    for name in ("machine", "pe_magic", "characteristics", "subsystem", "dll_characteristics", "cor_flags",
                 "section_alignment", "file_alignment", "stack_commit", "heap_commit"):
        value = payload[name]
        if type(value) is not int or not 0 <= value <= 0xFFFFFFFF:
            raise Unsupported("invalid header value")
    for name in ("image_base", "stack_reserve", "heap_reserve"):
        value = payload[name]
        if type(value) is not int or not 0 <= value < 1 << 63:
            raise Unsupported("invalid 64-bit header value")
    if (payload["machine"], payload["pe_magic"]) not in {(0x14C, 0x10B), (0x8664, 0x20B)}:
        raise Unsupported("machine and PE magic do not describe a supported image")
    if not payload["cor_flags"] & 1 or payload["cor_flags"] & 0x10:
        raise Unsupported("cor_flags must keep ILONLY and no native entry point")
    if payload["subsystem"] not in {2, 3}:
        raise Unsupported("unsupported subsystem")
    if payload["section_alignment"] < 0x200 or payload["file_alignment"] < 0x200:
        raise Unsupported("unsupported alignment")
    _orphans(payload.get("metadata_orphans", []))
    return payload


def _orphans(rows):
    """Validate the optional metadata_orphans declaration in headers.json.

    Each row names one metadata row the original carries and the ILAsm rebuild
    cannot: the table, the resolution scope (assembly name, version, public key
    token), the namespace and the type name, with the exact multiplicity. The
    rows are matched one by one against the semantic reader's projection of the
    original metadata; nothing is accepted by count alone.
    """
    if not isinstance(rows, list) or len(rows) > ORPHAN_MAX:
        raise Unsupported("invalid metadata_orphans")
    output = []
    for row in rows:
        if not isinstance(row, dict) or set(row) != ORPHAN_FIELDS:
            raise Unsupported("invalid metadata_orphans row")
        if row["table"] not in ORPHAN_TABLES:
            raise Unsupported("metadata_orphans table is outside the profile")
        for field in ("assembly", "version", "public_key_token", "namespace", "name"):
            if not isinstance(row[field], str) or "\0" in row[field] or len(row[field]) > PAYLOAD:
                raise Unsupported("invalid metadata_orphans identity")
        if not row["assembly"] or not 1 <= len(row["assembly"]) <= 512:
            raise Unsupported("invalid metadata_orphans assembly")
        if not re.fullmatch(r"[0-9]{1,5}(?:\.[0-9]{1,5}){1,3}", row["version"]):
            raise Unsupported("invalid metadata_orphans assembly version")
        # The reader projects the key-or-token blob as hex with trailing zero
        # bytes trimmed, so the token is not necessarily byte-aligned.
        if not re.fullmatch(r"[0-9a-fA-F]{0,128}", row["public_key_token"]):
            raise Unsupported("invalid metadata_orphans public key token")
        count = row["count"]
        if type(count) is not int or not 1 <= count <= ORPHAN_MAX:
            raise Unsupported("invalid metadata_orphans count")
        output.append({"table": row["table"], "assembly": row["assembly"], "version": row["version"],
                       "public_key_token": row["public_key_token"].lower(),
                       "namespace": row["namespace"], "name": row["name"], "count": count})
    keys = [(row["table"], row["assembly"], row["version"], row["public_key_token"],
             row["namespace"], row["name"]) for row in output]
    if keys != sorted(keys) or len(keys) != len(set(keys)):
        raise Unsupported("metadata_orphans must be sorted and unique by identity")
    return output


def _projection(row):
    """The row identity the semantic reader projects for a TypeRef."""
    def length_prefixed(value):
        return f"{len(value)}:{value}"

    scope = ("AR(" + length_prefixed(row["assembly"]) + row["version"] + length_prefixed("") +
             "0" + row["public_key_token"] + ")")
    return "R(" + scope + length_prefixed(row["namespace"]) + length_prefixed(row["name"]) + ")"


def _reconcile_orphans(semantic, declared):
    """Accept exactly the declared, original-only metadata rows.

    Everything else the reader found must be absent: no row may be unique to
    the rebuild, no method, field-initializer or PE difference may hide behind
    the declaration, and every declared row must appear with its exact count.
    """
    summary = semantic.get("summary") or {}
    for key in ("method_differences", "method_unpaired", "field_initializer_differences", "pe_differences"):
        if summary.get(key):
            raise Unsupported("metadata_orphans cannot explain a " + key.replace("_", " "))
    differences = semantic.get("differences") or []
    if semantic.get("difference_count") != len(differences) or not differences:
        raise Unsupported("metadata_orphans need a complete, untruncated difference list")
    wanted = {}
    for row in declared:
        wanted.setdefault(row["table"], {})[_projection(row)] = row["count"]
    seen = {table: {} for table in wanted}
    if summary.get("table_differences") != len(wanted):
        raise Unsupported("metadata_orphans must cover every differing table")
    for difference in differences:
        if (not isinstance(difference, dict) or difference.get("kind") != "table"
                or difference.get("table") not in wanted):
            raise Unsupported("an undeclared metadata difference remains")
        table = difference["table"]
        for entry in difference.get("rows") or []:
            side, _, rest = str(entry).partition(":")
            occurrences, _, projection = rest.partition(":")
            if side != "left" or not occurrences.isdigit() or int(occurrences) < 1:
                raise Unsupported("only original-only metadata rows may be declared")
            if projection not in wanted[table]:
                raise Unsupported("a metadata row differs in a way the declaration does not name")
            seen[table][projection] = seen[table].get(projection, 0) + int(occurrences)
        if difference.get("left_count", 0) - difference.get("right_count", 0) != \
                sum(wanted[table].values()):
            raise Unsupported("metadata_orphans count does not match the differing rows")
    for table, rows in wanted.items():
        if seen.get(table) != rows:
            raise Unsupported("declared metadata orphans are not present, or counts differ")
    return [{"table": row["table"], "count": row["count"], "row": _projection(row)} for row in declared]



def _pe_layout(data):
    if len(data) < 64 or data[:2] != b"MZ":
        raise Unsupported("invalid PE header")
    pe, = struct.unpack_from("<I", data, 60)
    if pe < 64 or data[pe:pe + 4] != b"PE\0\0" or pe + 24 > len(data):
        raise Unsupported("invalid COFF header")
    _, count, _, _, _, optional_size, _ = struct.unpack_from("<HHIIIHH", data, pe + 4)
    optional = pe + 24
    magic, = struct.unpack_from("<H", data, optional)
    if magic == 0x10B:
        directories = optional + 96
        base_of_data = optional + 24
    elif magic == 0x20B:
        directories = optional + 112
        base_of_data = None
    else:
        raise Unsupported("unsupported optional header")
    if optional_size < directories - optional + 16 * 8 or optional + optional_size > len(data):
        raise Unsupported("truncated optional header")
    return {"pe": pe, "count": count, "optional": optional, "optional_size": optional_size,
            "magic": magic, "directories": directories, "base_of_data": base_of_data}


def _facts(data):
    layout = _pe_layout(data)
    pe, optional = layout["pe"], layout["optional"]
    magic = layout["magic"]
    machine, count, timestamp, _, _, _, characteristics = struct.unpack_from("<HHIIIHH", data, pe + 4)
    values = {"machine": machine, "pe_magic": magic, "timestamp": timestamp,
              "characteristics": characteristics, "sections": count}
    address = struct.unpack_from("<I", data, optional + 16)[0]
    values["address_of_entry_point"] = address
    if magic == 0x10B:
        base_of_code, base_of_data = struct.unpack_from("<II", data, optional + 20)
        image_base, = struct.unpack_from("<I", data, optional + 28)
        stack_reserve, stack_commit, heap_reserve, heap_commit = struct.unpack_from("<IIII", data, optional + 72)
        checksum, = struct.unpack_from("<I", data, optional + 64)
    else:
        base_of_code, = struct.unpack_from("<I", data, optional + 20)
        base_of_data = 0
        image_base, = struct.unpack_from("<Q", data, optional + 24)
        stack_reserve, stack_commit, heap_reserve, heap_commit = struct.unpack_from("<QQQQ", data, optional + 72)
        checksum, = struct.unpack_from("<I", data, optional + 64)
    values.update(base_of_code=base_of_code, base_of_data=base_of_data, image_base=image_base,
                  stack_reserve=stack_reserve, stack_commit=stack_commit,
                  heap_reserve=heap_reserve, heap_commit=heap_commit, checksum=checksum)
    cli = layout["directories"] + 14 * 8
    cor_rva, cor_size = struct.unpack_from("<II", data, cli)
    if cor_size < 72:
        raise Unsupported("missing CLR header")
    cor = _rva_offset(data, layout, cor_rva, 72)
    flags, entry, resources_rva, resources_size, sn_rva, sn_size = struct.unpack_from("<IIIIII", data, cor + 16)
    values.update(cor_flags=flags, entry_token=entry, resources_rva=resources_rva,
                  resources_size=resources_size, strong_name_rva=sn_rva, strong_name_size=sn_size)
    values["strong_name"] = _rva_bytes(data, layout, sn_rva, sn_size) if sn_size else b""
    rsrc_rva, rsrc_size = struct.unpack_from("<II", data, layout["directories"] + 2 * 8)
    import_rva, import_size = struct.unpack_from("<II", data, layout["directories"] + 1 * 8)
    debug_rva, debug_size = struct.unpack_from("<II", data, layout["directories"] + 6 * 8)
    native_directories = any(
        any(struct.unpack_from("<II", data, layout["directories"] + index * 8))
        for index in (9, 13)  # TLS and delay imports can introduce native loader activity.
    )
    values.update(rsrc_size=rsrc_size, import_size=import_size, import_rva=import_rva,
                  debug_size=debug_size, native_directories=native_directories)
    sections = []
    cursor = optional + layout["optional_size"]
    for _ in range(count):
        name, virtual_size, virtual_address, raw_size, raw_pointer = struct.unpack_from("<8sIIII", data, cursor)
        sections.append({"name": name.rstrip(b"\0").decode("latin-1"), "virtual_size": virtual_size,
                         "virtual_address": virtual_address, "raw_size": raw_size,
                         "raw_pointer": raw_pointer})
        cursor += 40
    values["section_names"] = [section["name"] for section in sections]
    values["layout"] = layout
    return values


def _rva_offset(data, layout, rva, size):
    cursor = layout["optional"] + layout["optional_size"]
    for _ in range(layout["count"]):
        name, virtual_size, virtual_address, raw_size, raw_pointer = struct.unpack_from("<8sIIII", data, cursor)
        extent = min(virtual_size or raw_size, raw_size)
        if virtual_address <= rva and rva + size <= virtual_address + extent:
            return raw_pointer + rva - virtual_address
        cursor += 40
    raise Unsupported("unmapped CLR file range")


def _rva_bytes(data, layout, rva, size):
    offset = _rva_offset(data, layout, rva, size)
    return data[offset:offset + size]


def _patch_headers(image, declared):
    data = bytearray(image)
    layout = _pe_layout(bytes(data))
    if layout["magic"] != declared["pe_magic"]:
        raise Unsupported("declared PE magic does not match the assembled image")
    pe, optional = layout["pe"], layout["optional"]
    struct.pack_into("<H", data, pe + 4, declared["machine"])
    struct.pack_into("<H", data, pe + 22, declared["characteristics"])
    if layout["magic"] == 0x10B:
        struct.pack_into("<I", data, optional + 28, declared["image_base"])
        struct.pack_into("<IIII", data, optional + 72, declared["stack_reserve"], declared["stack_commit"],
                         declared["heap_reserve"], declared["heap_commit"])
    else:
        struct.pack_into("<Q", data, optional + 24, declared["image_base"])
        struct.pack_into("<Q", data, optional + 72, declared["stack_reserve"])
        struct.pack_into("<Q", data, optional + 80, declared["stack_commit"])
        struct.pack_into("<Q", data, optional + 88, declared["heap_reserve"])
        struct.pack_into("<Q", data, optional + 96, declared["heap_commit"])
    struct.pack_into("<II", data, optional + 32, declared["section_alignment"], declared["file_alignment"])
    struct.pack_into("<HHHH", data, optional + 40, declared["os_version"][0], declared["os_version"][1],
                     declared["image_version"][0], declared["image_version"][1])
    struct.pack_into("<HH", data, optional + 48, declared["subsystem_version"][0],
                     declared["subsystem_version"][1])
    struct.pack_into("<HH", data, optional + 68, declared["subsystem"], declared["dll_characteristics"])
    cor = _rva_offset(bytes(data), layout, struct.unpack_from("<I", data, layout["directories"] + 14 * 8)[0], 72)
    struct.pack_into("<I", data, cor + 16, declared["cor_flags"])
    # Facts describe the delivered image, so they are read after every patch.
    facts = _facts(bytes(data))
    return bytes(data), facts, cor


def _ranges(data, metrics, side):
    if len(data) < 64 or data[:2] != b"MZ":
        raise Unsupported("invalid PE header")
    pe, = struct.unpack_from("<I", data, 60)
    if pe < 64 or data[pe:pe + 4] != b"PE\0\0" or pe + 24 > len(data):
        raise Unsupported("invalid COFF header")
    mvid = metrics.get(side + "_mvid_file_offset")
    if type(mvid) is not int or not pe + 24 <= mvid <= len(data) - 16:
        raise Unsupported("ordinary uniquely-owned MVID unavailable")
    return {"coff_timestamp": (pe + 8, 4), "module_mvid": (mvid, 16)}


def _verified_signature(path):
    verify = ctypes.WinDLL(str(FRAMEWORK.parents[2] / "System32/mscoree.dll")).StrongNameSignatureVerificationEx
    verify.argtypes = [ctypes.c_wchar_p, ctypes.c_ubyte, ctypes.POINTER(ctypes.c_ubyte)]
    verify.restype = ctypes.c_ubyte
    was_verified = ctypes.c_ubyte()
    return bool(verify(str(path), 1, ctypes.byref(was_verified)) and was_verified.value == 1)


def _signing_fields(data, signature_size, signed):
    import pefile
    with pefile.PE(data=data, fast_load=True) as pe:
        header = pe.OPTIONAL_HEADER
        if (header.Magic not in {0x10B, 0x20B} or len(header.DATA_DIRECTORY) != 16 or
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
        if any(data[sn:sn + size]) != signed:
            raise Unsupported("strong-name slot contents disagree with flags")
        checksum = header.get_field_absolute_offset("CheckSum")
        if header.CheckSum and header.CheckSum != pe.generate_checksum():
            raise Unsupported("PE checksum is neither zero nor the computed checksum")
        return {"pe_checksum": (checksum, 4), "clr_strong_name_bit": (cor + 16, 1),
                "strong_name_signature": (sn, size)}


def _loader_stub(data, facts):
    """Prove a standard PE entry jump to the sole _CorDllMain import."""
    import pefile
    try:
        with pefile.PE(data=data, fast_load=True) as pe:
            pe.parse_data_directories(
                directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
            tables = getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])
            if len(tables) != 1:
                return False
            entry = tables[0]
            dll = entry.dll.decode("ascii", "replace") if isinstance(entry.dll, bytes) else (entry.dll or "")
            if dll.casefold() != "mscoree.dll":
                return False
            if len(entry.imports) != 1 or entry.imports[0].name != b"_CorDllMain":
                return False
            address = facts["address_of_entry_point"]
            section = pe.get_section_by_rva(address) if address else None
            if section is None or not section.Characteristics & 0x20000000:
                return False
            stub = _rva_bytes(data, facts["layout"], address, 6)
            if len(stub) != 6:
                return False
            if facts["machine"] == 0x14C and stub[:2] == b"\xff\x25":
                target, = struct.unpack_from("<I", stub, 2)
            elif facts["machine"] == 0x8664 and stub[:2] == b"\xff\x25":
                displacement, = struct.unpack_from("<i", stub, 2)
                target = facts["image_base"] + address + len(stub) + displacement
            elif facts["machine"] == 0x8664 and stub[:2] == b"\x48\xa1":
                # Framework ILAsm's PE32+ DLL stub loads the absolute IAT slot
                # into rax and jumps to the address read from the slot.
                stub = _rva_bytes(data, facts["layout"], address, 12)
                if len(stub) != 12 or stub[10:] != b"\xff\xe0":
                    return False
                target, = struct.unpack_from("<Q", stub, 2)
            else:
                return False
            return target == entry.imports[0].address
    except Exception:
        return False


def _authenticode(data):
    """Describe a well-formed Authenticode certificate table, or return None.

    The table uses a file offset, not an RVA. The rebuild cannot carry one, so
    a present table on the original is reported as a normalized build field.
    """
    layout = _pe_layout(data)
    offset, size = struct.unpack_from("<II", data, layout["directories"] + 4 * 8)
    if not size:
        return None
    if offset + size > len(data):
        raise Unsupported("Authenticode directory outside the image")
    cursor = 0
    certificates = 0
    while cursor < size:
        if cursor + 8 > size:
            raise Unsupported("truncated WIN_CERTIFICATE")
        length, revision, kind = struct.unpack_from("<IHH", data, offset + cursor)
        if length < 8 or cursor + length > size:
            raise Unsupported("invalid WIN_CERTIFICATE length")
        cursor += (length + 7) & ~7
        certificates += 1
    return {"present": True, "offset": offset, "size": size, "certificates": certificates}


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
        fields.append({"name": field, "offset": start, "size": size, "original": original[start:start + size].hex(),
                       "rebuilt": rebuilt[start:start + size].hex()})
        normalized[start:start + size] = rebuilt[start:start + size]
        cursor = start + size
    if normalized != rebuilt:
        raise Unsupported("PE bytes differ outside build fields")
    metrics["normalization_fields"] = fields
    metrics["normalized_original_sha256"] = _sha(normalized)
    return bytes(normalized)


def _compiler(scratch):
    if os.name != "nt" or not all((FRAMEWORK / k).is_file() and _sha((FRAMEWORK / k).read_bytes()) == v
                                  for k, v in PINNED.items()):
        raise Unsupported("pinned Windows Framework ILAsm unavailable")
    return FRAMEWORK / "ilasm.exe"


def _stage(scratch, source, resources):
    """Stage only the bytes that were scanned and fingerprinted."""
    occupied = {name.casefold() for name in resources}
    source_name = "source.il"
    suffix = 0
    while source_name in occupied:
        suffix += 1
        source_name = f"source-{suffix}.il"
    for filename, entry in ((source_name, source), *resources.items()):
        with open(_long(scratch / filename), "xb") as staged:
            size, digest = _digest_file(entry["path"], entry["bytes"], staged)
        if (size, digest) != (entry["bytes"], entry["sha256"]):
            raise Unsupported(f"build input changed during staging: {filename}")
    return source_name


def _assemble(scratch, source, resources, compiler, architecture=(), *, token_mapped=False):
    source_name = _stage(scratch, source, resources)
    output = Path("assembled", "result.dll")
    (scratch / output.parent).mkdir()
    env = {"SystemDrive": FRAMEWORK.drive, "SystemRoot": str(FRAMEWORK.parents[2]),
           "WINDIR": str(FRAMEWORK.parents[2]), "TEMP": str(scratch), "TMP": str(scratch)}
    options = ("/nologo", "/nocorostub", *architecture) if token_mapped else ()
    command = [str(compiler), "/quiet", "/dll", *options, f"/output:{output}", source_name]
    with tempfile.TemporaryFile(dir=scratch) as log:
        proc = subprocess.run(command, env=env, cwd=scratch, stdin=subprocess.DEVNULL,
                              stdout=log, stderr=subprocess.STDOUT, timeout=600 if token_mapped else 60)
        if proc.returncode:
            end = log.seek(0, os.SEEK_END)
            log.seek(max(0, end - MAX_COMPILER_DIAGNOSTIC))
            detail = log.read().decode("utf-8", errors="replace").strip()
            reason = f"ILAsm rejected this build ({proc.returncode})"
            raise Unsupported(f"{reason}: {detail}" if detail else reason)
    return scratch / output


def _legacy(original, result, metrics, output, key, scratch):
    rebuilt = _read(output, MAX_IMAGE)
    metrics.update(rebuilt_sha256=_sha(rebuilt), rebuilt_bytes=len(rebuilt), original_bytes=len(original))
    comparison = managed.check(original, output)
    result["managed_comparison"] = comparison
    expected = [{"code": "execution_context_changed", "status": "inconclusive", "field": "cli_flags",
                 "original": 9, "rebuilt": 1}]
    signed_pair = key is not None and comparison["findings"] == expected and comparison["status"] == "inconclusive"
    if comparison["status"] != "pass" and not signed_pair:
        result["status"] = comparison["status"]
        result["findings"].append({"code": "managed_il_definition_check", "status": comparison["status"]})
        return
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


def check(original: bytes, delivery: Path, name: str) -> dict:
    metrics = {"profile": PROFILE, "original_sha256": _sha(original)}
    result = {"status": "inconclusive", "scope": SCOPE, "metrics": metrics, "findings": []}
    try:
        if not _valid_dll_name(name):
            raise Unsupported("unsupported original DLL name")
        if not original.startswith(b"MZ") or len(original) > MAX_IMAGE:
            raise Unsupported("unsupported original image")
        source, resources, headers, version, hashes = _inputs(Path(delivery), name)
        key = source["public_key"]
        metrics.update(inputs_sha256=hashes, source_sha256={"source.il": source["sha256"]},
                       compiler_input_sha256=source["sha256"], source_bytes=source["bytes"],
                       source_lines=source["lines"])
        compiler = _compiler(Path("."))
        metrics["compiler_sha256"] = PINNED["ilasm.exe"]
        with tempfile.TemporaryDirectory(prefix="aspen-il-proof-", ignore_cleanup_errors=True) as tmp:
            scratch = Path(tmp)
            if headers is None:
                if version is not None:
                    raise Unsupported("version.json requires headers.json")
                metrics["profile"] = PROFILE
                output = _assemble(scratch, source, resources, compiler)
                _legacy(original, result, metrics, output, key, scratch)
                return result
            metrics["profile"] = PROFILE_V2
            declared = _headers(headers)
            orphans = _orphans(declared.get("metadata_orphans", []))
            architecture = ("/pe64", "/x64") if declared["pe_magic"] == 0x20B else ()
            output = _assemble(scratch, source, resources, compiler, architecture, token_mapped=True)
            raw_rebuilt = _read(output, MAX_IMAGE)
            facts_original = _facts(original)
            if (facts_original["machine"], facts_original["pe_magic"]) != (declared["machine"], declared["pe_magic"]):
                raise Unsupported("declared architecture does not match the original")
            if facts_original["cor_flags"] & 0x10:
                raise Unsupported("native entry points are outside the profile")
            rebuilt, facts_rebuilt, cor_offset = _patch_headers(raw_rebuilt, declared)
            if facts_original["native_directories"]:
                raise Unsupported("original image carries TLS or delay imports")
            original_imports = bool(facts_original["import_rva"] or facts_original["import_size"])
            if original_imports and not _loader_stub(original, facts_original):
                raise Unsupported("original native entry is not a verified mscoree loader stub")
            if not original_imports and facts_original["address_of_entry_point"]:
                raise Unsupported("original image has a native entry without a supported import")
            metrics["loader_stub"] = original_imports
            if any(facts_rebuilt[key] for key in ("import_rva", "import_size", "debug_size",
                                                 "address_of_entry_point", "native_directories")):
                raise Unsupported("the rebuild carries native entry, imports, TLS or debug directories")
            if facts_original["debug_size"] and not facts_rebuilt["debug_size"]:
                pass  # A debug directory is a build artefact the IL text cannot carry.
            metrics.update(rebuilt_sha256=_sha(raw_rebuilt), rebuilt_patched_sha256=_sha(rebuilt),
                           rebuilt_bytes=len(raw_rebuilt), original_bytes=len(original),
                           architecture=("pe32+" if declared["pe_magic"] == 0x20B else "pe32"),
                           headers=declared)
            # Evidence the original carries and the IL text cannot is computed
            # before the semantic comparison, so a semantic difference still
            # leaves the VERSIONINFO, strong-name and Authenticode metrics.
            original_certificates = _authenticode(original)
            if original_certificates is not None:
                if _authenticode(rebuilt) is not None:
                    raise Unsupported("the rebuild carries an Authenticode table")
                metrics["authenticode"] = original_certificates
            deferred_key_failure = None
            signed = bool(facts_original["cor_flags"] & 8)
            expected_flags = facts_original["cor_flags"] & ~8 if signed else facts_original["cor_flags"]
            if facts_rebuilt["cor_flags"] != expected_flags:
                raise Unsupported("CLR flags differ beyond the signed/delay-signed pair")
            if signed:
                if key is None:
                    # An omitted .publickey declaration also shows up as an
                    # Assembly-table difference in the semantic comparison, which
                    # names the exact rows. Defer the raise so that verdict wins,
                    # while the evidence metrics above still reach the receipt.
                    deferred_key_failure = "signed original without a matching .publickey declaration"
                else:
                    if facts_rebuilt["strong_name_size"] != facts_original["strong_name_size"]:
                        raise Unsupported("strong-name signature slot size differs")
                    if any(facts_rebuilt["strong_name"]):
                        raise Unsupported("rebuilt strong-name slot is not zero")
                    if _public_key(key)[0] == "placeholder":
                        metrics["strong_name_placeholder"] = {
                            "public_key_bytes": len(key),
                            "public_key_sha256": _sha(key),
                            "original_signature_slot_bytes": facts_original["strong_name_size"],
                            "original_signature_slot_all_zero": not any(facts_original["strong_name"]),
                            "rebuilt_signature": "delay-signed, zero signature slot",
                            "original_signature_force_verified": False,
                            "verification": "not attempted: the placeholder public key cannot verify a signature",
                            "scope": "static equivalence only",
                        }
                        metrics["signing"] = metrics["strong_name_placeholder"]
                    else:
                        signed_copy = scratch / "signed-original.dll"
                        signed_copy.write_bytes(original)
                        verified = _verified_signature(signed_copy)
                        metrics["signing"] = {"original_signature_force_verified": verified,
                                              "public_key_sha256": _sha(key),
                                              "rebuilt_signature": "delay-signed, zero signature slot",
                                              "scope": "static equivalence only"}
                        if not verified:
                            raise Unsupported("original strong-name signature did not verify")
            elif key is not None:
                raise Unsupported("public key declared for an unsigned original")
            if facts_original["rsrc_size"] == 0 and version is not None:
                raise Unsupported("version.json provided for an image without native resources")
            native = win32res.check(original, version, bool(facts_rebuilt["rsrc_size"]))
            result["win32_resources"] = native
            metrics["win32_resources"] = native["metrics"]
            if native["status"] != "pass":
                result["status"] = native["status"]
                result["findings"].extend(native["findings"])
                return result
            patched = scratch / "rebuilt-patched.dll"
            patched.write_bytes(rebuilt)
            semantic = managed_semantic.check(original, patched)
            result["semantic_comparison"] = semantic
            if semantic["status"] != "equal":
                if semantic["status"] == "different" and orphans:
                    try:
                        verified_rows = _reconcile_orphans(semantic, orphans)
                    except Unsupported as exc:
                        result["status"] = "fail"
                        result["findings"].append({"code": "managed_il_orphan_declaration_rejected",
                                                   "status": "fail", "reason": str(exc),
                                                   "differences": semantic.get("differences", [])[:20]})
                        return result
                    metrics["metadata_orphans"] = {
                        "declared": len(orphans), "rows": verified_rows,
                        "rows_total": sum(row["count"] for row in orphans),
                        "left_sha256": semantic.get("left_sha256"),
                        "difference_count": semantic.get("difference_count")}
                else:
                    if semantic["status"] == "different":
                        result["status"] = "fail"
                        result["findings"].append({"code": "managed_il_semantic_difference", "status": "fail",
                                                   "differences": semantic.get("differences", [])[:20]})
                    else:
                        result["status"] = "inconclusive"
                        result["findings"].append({"code": "managed_il_semantic_reader_incomplete",
                                                   "status": "inconclusive", "reason": semantic.get("reason")})
                    return result
            elif orphans:
                result["status"] = "fail"
                result["findings"].append({"code": "managed_il_orphan_declaration_stale", "status": "fail",
                                           "declared": len(orphans)})
                return result
            if deferred_key_failure is not None:
                # Unreachable in practice: an original with a public key and a
                # rebuild without one always differs in the Assembly table above.
                raise Unsupported(deferred_key_failure)
            summary = semantic["summary"]
            metrics["assembly_version"] = summary["right_assembly_version"]
            if summary["left_assembly_version"] != summary["right_assembly_version"]:
                raise Unsupported("assembly version differs")
            if summary["left_public_key_sha256"] != summary["right_public_key_sha256"]:
                raise Unsupported("assembly public keys differ")
            if signed:
                if _sha(key) != summary["left_public_key_sha256"]:
                    raise Unsupported("declared .publickey is not the original assembly public key")
                metrics["signing"]["public_key_sha256"] = summary["left_public_key_sha256"]
            metrics["semantic"] = summary
            metrics["normalized"] = {
                "coff_timestamp": [facts_original["timestamp"], facts_rebuilt["timestamp"]],
                "module_mvid": [summary.get("left_mvid"), summary.get("right_mvid")],
                "pe_checksum": [facts_original["checksum"], facts_rebuilt["checksum"]],
                "debug_directory": [facts_original["debug_size"], facts_rebuilt["debug_size"]],
            }
        result["status"] = "pass"
    except (ValueError, OSError, subprocess.TimeoutExpired) as exc:
        result["findings"].append({"code": "managed_il_proof_unavailable", "reason": str(exc)})
    return result

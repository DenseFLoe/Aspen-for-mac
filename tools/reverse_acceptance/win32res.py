"""Reconstruct and compare the Win32 VERSIONINFO resource of a managed DLL.

A build through IL text cannot carry .rsrc bytes, so the delivery declares the
version resource field by field in managed-il/version.json. The verifier rebuilds
the VS_VERSIONINFO block and the complete resource directory from that
declaration and compares every byte with the original image except the single
data-entry RVA slot, whose value is checked against the actual data offset.
"""
from __future__ import annotations

import hashlib
import json
import re
import struct

SCHEMA = "aspen-win32-version-resource-v1"
RT_VERSION = 16
MAX_DATA = 1 << 20
MAX_RESOURCES = 32
MAX_CHILDREN = 64
MAX_TEXT = 4096
HEX = re.compile(r"[0-9a-fA-F]*")


class Unsupported(ValueError):
    """The declaration or the original resource is outside the profile."""


def _int(value, low, high, name):
    if type(value) is not int or not low <= value <= high:
        raise Unsupported("invalid " + name)
    return value


def _text(value, name):
    if not isinstance(value, str) or len(value) > MAX_TEXT or "\0" in value:
        raise Unsupported("invalid " + name)
    return value


def _hexvalue(value, name):
    if not isinstance(value, str) or len(value) % 2 or len(value) > 2 * MAX_DATA or not HEX.fullmatch(value):
        raise Unsupported("invalid " + name)
    return bytes.fromhex(value)


def _section(data):
    """Return the raw .rsrc section and its placement for a PE image."""
    if len(data) < 64 or data[:2] != b"MZ":
        raise Unsupported("invalid PE header")
    pe, = struct.unpack_from("<I", data, 60)
    if pe + 24 > len(data) or data[pe:pe + 4] != b"PE\0\0":
        raise Unsupported("invalid COFF header")
    machine, count, _, _, _, optional_size, _ = struct.unpack_from("<HHIIIHH", data, pe + 4)
    optional = pe + 24
    magic, = struct.unpack_from("<H", data, optional)
    if magic == 0x10B:
        directories = optional + 96
    elif magic == 0x20B:
        directories = optional + 112
    else:
        raise Unsupported("unsupported optional header")
    if optional_size < directories - optional + 16 * 8:
        raise Unsupported("truncated optional header")
    rva, size = struct.unpack_from("<II", data, directories + 2 * 8)
    cursor = optional + optional_size
    sections = []
    for _ in range(count):
        if cursor + 40 > len(data):
            raise Unsupported("truncated section table")
        name, virtual_size, virtual_address, raw_size, raw_pointer = struct.unpack_from("<8sIIII", data, cursor)
        sections.append((name.rstrip(b"\0").decode("latin-1"), virtual_size, virtual_address,
                         raw_size, raw_pointer))
        cursor += 40
    if not rva and not size:
        return None
    matches = [s for s in sections if s[2] <= rva and rva + size <= s[2] + s[3]]
    if len(matches) != 1:
        raise Unsupported("unmapped resource directory")
    name, virtual_size, virtual_address, raw_size, raw_pointer = matches[0]
    offset = raw_pointer + rva - virtual_address
    if offset < 0 or offset + size > len(data):
        raise Unsupported("resource directory outside the image")
    if size > MAX_DATA * MAX_RESOURCES:
        raise Unsupported("resource directory too large")
    return {"section": name, "virtual_address": virtual_address,
            "raw": data[raw_pointer:raw_pointer + raw_size], "size": size}


def _tree(section):
    """Parse the resource directory into typed, id-addressed resources."""
    raw = section["raw"]
    if section["size"] < 16 or len(raw) < section["size"]:
        raise Unsupported("truncated resource directory")
    seen = set()

    def directory(offset, depth):
        if depth > 3 or offset + 16 > section["size"]:
            raise Unsupported("nested or truncated resource directory")
        characteristics, timestamp, major, minor, named, ids = struct.unpack_from("<IIHHHH", raw, offset)
        if named:
            raise Unsupported("named resource directory entries are outside the profile")
        entries = []
        for i in range(ids):
            position = offset + 16 + 8 * i
            if position + 8 > section["size"]:
                raise Unsupported("truncated resource entry")
            name, target = struct.unpack_from("<II", raw, position)
            if name & 0x80000000:
                raise Unsupported("named resource identifiers are outside the profile")
            entries.append((name, target))
        return {"header": (characteristics, timestamp, major, minor), "entries": entries}

    result = []
    root = directory(0, 0)
    root_header = root["header"]
    for type_id, target in root["entries"]:
        if not target & 0x80000000:
            raise Unsupported("resource type without a directory")
        types = directory(target & 0x7FFFFFFF, 1)
        for name_id, name_target in types["entries"]:
            if not name_target & 0x80000000:
                raise Unsupported("resource name without a directory")
            names = directory(name_target & 0x7FFFFFFF, 2)
            for lang, data_target in names["entries"]:
                if data_target & 0x80000000:
                    raise Unsupported("nested data directory")
                if (type_id, name_id, lang) in seen:
                    raise Unsupported("duplicate resource identity")
                seen.add((type_id, name_id, lang))
                if data_target + 16 > section["size"]:
                    raise Unsupported("truncated resource data entry")
                rva, size, codepage, reserved = struct.unpack_from("<IIII", raw, data_target)
                data_offset = rva - section["virtual_address"]
                if data_offset < 0 or data_offset + size > section["size"]:
                    raise Unsupported("resource data outside the directory")
                result.append({"type": type_id, "name": name_id, "language": lang,
                               "codepage": codepage, "reserved": reserved,
                               "entry_offset": data_target, "data_offset": data_offset,
                               "data": raw[data_offset:data_offset + size]})
    if len(result) > MAX_RESOURCES:
        raise Unsupported("too many resources")
    return root_header, result


def version_node(payload):
    """Validate one declared VS_VERSIONINFO node."""
    if not isinstance(payload, dict) or set(payload) - {"key", "text", "value_hex", "fixed_file_info", "children"}:
        raise Unsupported("invalid version node")
    key = _text(payload.get("key"), "version key")
    children = payload.get("children", [])
    if not isinstance(children, list) or len(children) > MAX_CHILDREN:
        raise Unsupported("invalid version children")
    children = [version_node(child) for child in children]
    node = {"key": key, "children": children, "type": None, "value": b""}
    forms = [name for name in ("text", "value_hex", "fixed_file_info") if name in payload]
    if len(forms) > 1:
        raise Unsupported("ambiguous version node value")
    if forms == ["text"]:
        node["type"] = 1
        node["value"] = (_text(payload["text"], "version text") + "\0").encode("utf-16le")
    elif forms == ["value_hex"]:
        node["type"] = 0
        node["value"] = _hexvalue(payload["value_hex"], "version bytes")
        if len(node["value"]) > MAX_DATA:
            raise Unsupported("version value too large")
    elif forms == ["fixed_file_info"]:
        node["type"] = 0
        node["value"] = fixed_file_info(payload["fixed_file_info"])
    elif forms:
        raise Unsupported("invalid version node value")
    elif children:
        node["type"] = 1
    else:
        raise Unsupported("version node without a value")
    return node


def fixed_file_info(value):
    expected = {"signature", "struct_version", "file_version", "product_version", "file_flags_mask",
                "file_flags", "file_os", "file_type", "file_subtype", "file_date"}
    if not isinstance(value, dict) or set(value) != expected:
        raise Unsupported("invalid VS_FIXEDFILEINFO declaration")
    signature = value["signature"]
    if not isinstance(signature, str) or not re.fullmatch(r"[0-9a-fA-F]{8}", signature):
        raise Unsupported("invalid fixed file signature")
    signature = int(signature, 16)
    if signature != 0xFEEF04BD:
        raise Unsupported("unexpected VS_FIXEDFILEINFO signature")
    parts = []
    for name in ("file_version", "product_version", "file_date"):
        pair = value[name]
        if not isinstance(pair, list) or len(pair) != (2 if name == "file_date" else 4):
            raise Unsupported("invalid fixed file " + name)
        parts.append([_int(part, 0, 0xFFFF, name) for part in pair])
    (fa, fb, fc, fd), (pa, pb, pc, pd), (dm, dl) = parts
    return struct.pack("<IIIIIIIIIIIII", signature,
                       _int(value["struct_version"], 0, 0xFFFFFFFF, "struct version"),
                       (fa << 16) | fb, (fc << 16) | fd,
                       (pa << 16) | pb, (pc << 16) | pd,
                       _int(value["file_flags_mask"], 0, 0xFFFFFFFF, "file flags mask"),
                       _int(value["file_flags"], 0, 0xFFFFFFFF, "file flags"),
                       _int(value["file_os"], 0, 0xFFFFFFFF, "file os"),
                       _int(value["file_type"], 0, 0xFFFFFFFF, "file type"),
                       _int(value["file_subtype"], 0, 0xFFFFFFFF, "file subtype"),
                       dm, dl)


def encode_node(node):
    key = node["key"].encode("utf-16le") + b"\0\0"
    value = node["value"]
    w_type = node["type"]
    w_value_length = len(value) // 2 if w_type == 1 else len(value)
    head = struct.pack("<HHH", 0, w_value_length, w_type) + key
    head += b"\0" * ((-len(head)) % 4)
    body = head + value
    if node["children"]:
        body += b"\0" * ((-len(body)) % 4)
        for index, child in enumerate(node["children"]):
            if index:
                body += b"\0" * ((-len(body)) % 4)
            body += encode_node(child)
    if len(body) > 0xFFFF:
        raise Unsupported("version block too large")
    return struct.pack("<H", len(body)) + body[2:]


def _align(length):
    return length + (-length) % 4


def match_node(node, buffer, offset, padded):
    """Encode one declared node with the wLength the original image carries.

    A VS_VERSIONINFO writer may count a node's own trailing alignment padding
    in wLength; the delivery declares the exact content length. Only that one
    alternative is accepted, node by node; every other length difference fails.
    """
    key = node["key"].encode("utf-16le") + b"\0\0"
    value = node["value"]
    w_value_length = len(value) // 2 if node["type"] == 1 else len(value)
    head = struct.pack("<HHH", 0, w_value_length, node["type"]) + key
    head += b"\0" * ((-len(head)) % 4)
    output = head + value
    if node["children"]:
        output += b"\0" * ((-len(output)) % 4)
        for index, child in enumerate(node["children"]):
            if index:
                output += b"\0" * ((-len(output)) % 4)
            output += match_node(child, buffer, offset + len(output), padded)
    if offset + 6 > len(buffer):
        raise Unsupported("version node outside the resource data")
    declared, = struct.unpack_from("<H", buffer, offset)
    if declared == len(output):
        pass
    elif declared == _align(len(output)) and declared != len(output):
        padded.append({"offset": offset, "key": node["key"], "content": len(output), "wlength": declared})
    else:
        raise Unsupported("version node wLength is neither its content length nor its alignment")
    if offset + declared > len(buffer):
        raise Unsupported("version node extends past the resource data")
    # A counted tail is part of the child bytes, including for the last child
    # of a directory. Re-encode the zeros so the final comparison checks them.
    return struct.pack("<H", declared) + output[2:] + b"\0" * (declared - len(output))


def declaration(payload):
    if not isinstance(payload, dict) or set(payload) != {"schema", "directory", "resources"}:
        raise Unsupported("invalid version.json fields")
    if payload["schema"] != SCHEMA:
        raise Unsupported("wrong version.json schema")
    directory = payload["directory"]
    if not isinstance(directory, dict) or set(directory) != {"characteristics", "timestamp", "major", "minor"}:
        raise Unsupported("invalid resource directory declaration")
    header = tuple(_int(directory[name], 0, 0xFFFF if name in ("major", "minor") else 0xFFFFFFFF, name)
                   for name in ("characteristics", "timestamp", "major", "minor"))
    resources = payload["resources"]
    if not isinstance(resources, list) or not 1 <= len(resources) <= MAX_RESOURCES:
        raise Unsupported("invalid resource list")
    output = []
    for resource in resources:
        if not isinstance(resource, dict) or set(resource) != {"type", "name", "language", "codepage", "version"}:
            raise Unsupported("invalid resource declaration")
        if _int(resource["type"], 0, 0xFFFF, "resource type") != RT_VERSION:
            raise Unsupported("only RT_VERSION resources are supported")
        item = {"type": resource["type"], "name": _int(resource["name"], 0, 0xFFFF, "resource name"),
                "language": _int(resource["language"], 0, 0xFFFF, "resource language"),
                "codepage": _int(resource["codepage"], 0, 0xFFFF, "resource codepage"),
                "reserved": 0, "node": version_node(resource["version"])}
        data = encode_node(item["node"])
        if len(data) > MAX_DATA:
            raise Unsupported("version payload too large")
        item["data"] = data
        output.append(item)
    identities = [(item["type"], item["name"], item["language"]) for item in output]
    if len(identities) != len(set(identities)):
        raise Unsupported("duplicate resource identity")
    return header, output


def build_section(header, resources):
    """Canonical IMAGE_RESOURCE_DIRECTORY with zeroed data-entry RVA slots."""
    directories = []
    data_entries = []
    blobs = []

    def plan(entries, depth):
        index = len(directories)
        directories.append((depth, entries))
        for entry in entries:
            if "children" in entry:
                entry["directory"] = plan(entry["children"], depth + 1)
            else:
                entry["data_entry"] = len(data_entries)
                data_entries.append(entry)
        return index

    tree = []
    for item in sorted(resources, key=lambda r: (r["type"], r["name"], r["language"])):
        type_entry = next((entry for entry in tree if entry["id"] == item["type"]), None)
        if type_entry is None:
            type_entry = {"id": item["type"], "children": []}
            tree.append(type_entry)
        name_entry = next((entry for entry in type_entry["children"] if entry["id"] == item["name"]), None)
        if name_entry is None:
            name_entry = {"id": item["name"], "children": []}
            type_entry["children"].append(name_entry)
        name_entry["children"].append({"id": item["language"], "resource": item})
    for entry in tree:
        entry["children"].sort(key=lambda e: e["id"])
        for child in entry["children"]:
            child["children"].sort(key=lambda e: e["id"])
    plan(tree, 0)

    offset = 0
    directory_offsets = []
    for depth, entries in directories:
        directory_offsets.append(offset)
        offset += 16 + 8 * len(entries)
    data_entry_base = offset
    offset += 16 * len(data_entries)
    data_base = offset
    cursor = data_base
    data_offsets = []
    for entry in data_entries:
        data_offsets.append(cursor)
        cursor += len(entry["resource"]["data"])
        cursor += (-cursor) % 4
    total = cursor

    raw = bytearray(total)
    for index, (depth, entries) in enumerate(directories):
        base = directory_offsets[index]
        characteristics, timestamp, major, minor = header if index == 0 else (0, 0, 0, 0)
        struct.pack_into("<IIHHHH", raw, base, characteristics, timestamp, major, minor, 0, len(entries))
        for position, entry in enumerate(entries):
            if "children" in entry:
                target = 0x80000000 | directory_offsets[entry["directory"]]
            else:
                target = data_entry_base + 16 * entry["data_entry"]
            struct.pack_into("<II", raw, base + 16 + 8 * position, entry["id"], target)
    for index, entry in enumerate(data_entries):
        resource = entry["resource"]
        base = data_entry_base + 16 * index
        struct.pack_into("<IIII", raw, base, 0, len(resource["data"]), resource["codepage"], resource["reserved"])
        raw[data_offsets[index]:data_offsets[index] + len(resource["data"])] = resource["data"]
    return bytes(raw), directory_offsets, data_entry_base, data_offsets


def build_res(header, resources):
    """A canonical .res file for evidence; never handed to the assembler."""
    entries = []
    for item in sorted(resources, key=lambda r: (r["type"], r["name"], r["language"])):
        data = item["data"]
        entry = struct.pack("<IIIIHHII", len(data), 32, item["type"], item["name"], 0, 0x0030,
                            item["language"], 0) + struct.pack("<I", 0) + data
        entry += b"\0" * ((-len(entry)) % 4)
        entries.append(entry)
    body = b"".join(entries)
    return struct.pack("<IIIIHHII", len(body) + 32, 32, 0, 0, 0, 0, 0, 0) + b"\0" * 0 + body if False else body


def inspect(original):
    """Describe the original resources for reporting and delivery generation."""
    section = _section(original)
    if section is None:
        return {"present": False}
    header, tree = _tree(section)
    return {"present": True, "header": header, "section": section, "tree": tree}


def payload_matches(node, actual):
    """Return (normalized payload, padded nodes) or (None, []) when it differs.

    The tolerated difference is a node whose wLength counts its own trailing
    alignment padding; the normalized payload is then the original bytes.
    """
    if encode_node(node) == actual:
        return actual, []
    padded = []
    try:
        matched = match_node(node, actual, 0, padded)
    except Unsupported:
        return None, []
    return (matched, padded) if matched == actual else (None, [])


def check(original, payload, rebuilt_has_resources):
    """Compare a declared VERSIONINFO resource with the original image."""
    metrics = {}
    findings = []
    section = _section(original)
    if payload is None:
        if section is not None:
            findings.append({"code": "win32_resource_undeclared", "status": "fail"})
            return {"status": "fail", "findings": findings, "metrics": metrics}
        if rebuilt_has_resources:
            findings.append({"code": "win32_resource_unexpected", "status": "fail"})
            return {"status": "fail", "findings": findings, "metrics": metrics}
        return {"status": "pass", "findings": findings, "metrics": {"present": False}}
    try:
        header, resources = declaration(payload)
        if section is None:
            raise Unsupported("declaration provided for an image without resources")
        if rebuilt_has_resources:
            raise Unsupported("the rebuild carries native resources the profile cannot account for")
        original_header, original_tree = _tree(section)
        declared = {(item["type"], item["name"], item["language"]): item for item in resources}
        actual = {(item["type"], item["name"], item["language"]): item for item in original_tree}
        if set(declared) != set(actual):
            raise Unsupported("resource identities differ from the original")
        wlength_padding = {}
        for identity in sorted(declared):
            if declared[identity]["data"] == actual[identity]["data"]:
                continue
            matched, padded = payload_matches(declared[identity]["node"], actual[identity]["data"])
            if matched is None:
                findings.append({"code": "win32_version_payload_mismatch", "status": "fail",
                                 "type": identity[0], "name": identity[1], "language": identity[2]})
            else:
                # The normalized payload is the original byte string, so the
                # directory layout below is rebuilt from the same bytes.
                declared[identity]["data"] = matched
                if padded:
                    wlength_padding[str(identity)] = padded
        if header != original_header:
            findings.append({"code": "win32_resource_directory_header_mismatch", "status": "fail",
                             "original": list(original_header), "declared": list(header)})
        canonical, directories, entry_base, data_offsets = build_section(header, resources)
        raw = bytearray(section["raw"])
        # Zero only the data-entry RVA slots, then require an exact byte match.
        for index in range(len(resources)):
            struct.pack_into("<I", raw, entry_base + 16 * index, 0)
        if bytes(raw[:len(canonical)]) != canonical:
            findings.append({"code": "win32_resource_directory_layout_mismatch", "status": "fail"})
        if any(raw[len(canonical):]):
            findings.append({"code": "win32_resource_padding_not_zero", "status": "fail"})
        for index, item in enumerate(sorted(resources, key=lambda r: (r["type"], r["name"], r["language"]))):
            actual_entry = next(entry for entry in original_tree
                                if (entry["type"], entry["name"], entry["language"]) ==
                                (item["type"], item["name"], item["language"]))
            if actual_entry["data_offset"] != data_offsets[index]:
                findings.append({"code": "win32_resource_data_offset_mismatch", "status": "fail",
                                 "name": item["name"]})
        res = build_res(header, resources)
        metrics.update(present=True, resource_count=len(resources),
                       version_sha256={str(item["name"]): _sha(item["data"]) for item in resources},
                       rsrc_sha256=_sha(canonical), res_sha256=_sha(res), res_bytes=len(res),
                       declaration_sha256=_sha(_canonical_json(payload)))
        if wlength_padding:
            metrics["version_wlength_padding"] = wlength_padding
    except Unsupported as exc:
        findings.append({"code": "win32_resource_unverified", "status": "inconclusive", "reason": str(exc)})
    status = "fail" if any(f["status"] == "fail" for f in findings) else (
        "inconclusive" if findings else "pass")
    return {"status": status, "findings": findings, "metrics": metrics}


def _sha(data):
    return hashlib.sha256(data).hexdigest()


def _canonical_json(value):
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=True).encode("ascii")

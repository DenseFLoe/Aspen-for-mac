"""Compile named Fortran format tokens and typed values into native initializers."""

import json
import struct

DATA_START = 0x2E520
DATA_END = 0x69090
STATIC_DATA_END = 0x45820

FORMAT_SHORT = {
    "begin": 54, "end": 55, "group_begin": 56, "group_end": 57,
    "record_break": 71, "line_break": 72, "dynamic_field": 77,
}
FORMAT_FIELDS = {
    "field_11": 11, "spacing": 14, "character": 29, "field_30": 30,
    "real_33": 33, "real_34": 34, "integer": 36, "field_37": 37, "field_41": 41,
}
SIZES = {"u8": 1, "double": 8, "i64": 8, "i32": 4, "u32": 4, "u16": 2}


def format_words(tokens):
    if tokens[0] != ["begin", 0] or tokens[-1] != ["end", 0]:
        raise ValueError("Unterminated Intel Fortran format descriptor")
    payload = bytearray()
    for name, *values in tokens:
        if name == "text":
            text = values[0].encode("ascii")
            payload.extend(struct.pack("<HH", 28, len(text)) + text + bytes(-len(text) % 4))
        elif name in FORMAT_SHORT:
            payload.extend(struct.pack("<HH", FORMAT_SHORT[name], *values))
        else:
            payload.extend(struct.pack("<HHII", FORMAT_FIELDS[name], *values))
    return list(struct.unpack(f"<{len(payload) // 2}H", payload))


def module_data(path):
    fields = []
    tables = {}
    end = DATA_START
    for address, kind, value in json.loads(path.read_text()):
        rva = int(address, 16)
        if kind == "jump_targets":
            targets = tuple(int(item, 16) for item in value)
            tables[rva] = targets
            kind, value = "i32", [target - rva for target in targets]
        if kind == "format":
            value = format_words(value)
        size = len(value) * SIZES.get(kind, 2 if kind == "format" else 1)
        if not end <= rva < rva + size <= STATIC_DATA_END:
            raise ValueError(f"Overlapping initializer or invalid address at {rva:x}")
        fields.append((rva, kind, value))
        end = rva + size
    return fields, tables

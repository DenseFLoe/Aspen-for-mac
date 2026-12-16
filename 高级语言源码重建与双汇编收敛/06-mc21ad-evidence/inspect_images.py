"""Bind the frozen listings to COFF instructions, and COFF references to linked PE RVAs."""

import argparse
import csv
import json
from pathlib import Path
import re
import struct
import sys

from iced_x86 import Decoder, FlowControl, Formatter, FormatterSyntax, MemorySizeExt, Mnemonic, OpKind, Register
import pefile

from build import HERE, LAB, PRIOR, freeze, require, sha

sys.path.insert(0, str(PRIOR))
import normalize as norm

FORMAT = Formatter(FormatterSyntax.INTEL)
FORMAT.signed_immediate_operands = True
CONDITIONAL = FlowControl.CONDITIONAL_BRANCH
JUMP = FlowControl.UNCONDITIONAL_BRANCH
RET = FlowControl.RETURN
NONVOL = ("rbx", "rbp", "rdi", "rsi", "r12", "r13", "r14", "r15")
EXTERNAL = "_intel_fast_memset"


def read_coff(path):
    data = path.read_bytes()
    machine, count, _, symbols, symbol_count, opt, _ = struct.unpack_from("<HHIIIHH", data)
    require(machine == 0x8664 and opt == 0, path)
    strings = symbols + 18 * symbol_count
    require(strings + struct.unpack_from("<I", data, strings)[0] == len(data), path)

    def name(raw, section=False):
        if section and raw.startswith(b"/"):
            offset = int(raw[1:].split(b"\0", 1)[0])
        elif raw.startswith(bytes(4)):
            offset = int.from_bytes(raw[4:], "little")
        else:
            return raw.split(b"\0", 1)[0].decode("ascii")
        return data[strings + offset:data.index(b"\0", strings + offset)].decode("ascii")

    table = {}
    slot = 0
    while slot < symbol_count:
        raw, value, sec, typ, storage, aux = struct.unpack_from("<8sIhHBB", data, symbols + 18 * slot)
        table[slot] = [name(raw), value, sec, typ, storage]
        slot += 1 + aux
    sections = {}
    for i in range(count):
        raw, _, _, size, start, reloc, _, count_rel, _, flags = struct.unpack_from("<8sIIIIIIHHI", data, 20 + 40 * i)
        sec = name(raw, section=True)
        payload = data[start:start+size] if start else bytes(size)
        entries = {}
        for j in range(count_rel):
            offset, symbol, kind = struct.unpack_from("<IIH", data, reloc + 10 * j)
            require(offset not in entries, (sec, offset))
            entries[offset] = {"type": kind, "symbol": table[symbol][0], "value": table[symbol][1],
                               "section": table[symbol][2], "addend": struct.unpack_from("<i", payload, offset)[0]}
        require(sec not in sections, sec)
        sections[sec] = {"index": i + 1, "flags": flags, "raw": payload, "rel": entries}
    return sections, {row[0]: row[1:] for row in table.values()}


def decode(raw):
    instructions = {item.ip: item for item in Decoder(64, raw)}
    require(instructions and not any(x.is_invalid for x in instructions.values()), "invalid decode")
    return instructions


def is_nop(ins):
    return ins.mnemonic == Mnemonic.NOP or FORMAT.format(ins) == "xchg ax,ax"


def register(reg):
    return FORMAT.format_register(reg) if reg != Register.NONE else ""


def actual_ins(ins, relocation, side):
    op = FORMAT.format_mnemonic(ins)
    if ins.flow_control in (CONDITIONAL, JUMP):
        return op, ins.near_branch_target
    args = []
    for i in range(ins.op_count):
        kind = ins.op_kind(i)
        if kind == OpKind.REGISTER:
            arg = register(ins.op_register(i))
        elif kind == OpKind.MEMORY:
            mem = "addr" if op == "lea" else f"m{8 * MemorySizeExt.size(ins.memory_size)}"
            if ins.is_ip_rel_memory_operand:
                require(relocation is not None and relocation["type"] == 4, ins.ip)
                require(relocation["addend"] == 0 and ins.memory_base == Register.RIP, ins.ip)
                arg = mem + norm.address("rip" if side == "A" else "", symbol=relocation["symbol"],
                                         unresolved=side == "B")
            else:
                disp = ins.memory_displacement
                disp = disp - (1 << 64) if disp >> 63 else disp
                arg = mem + norm.address(register(ins.memory_base), register(ins.memory_index),
                                         ins.memory_index_scale, disp)
        elif op == "call":
            require(relocation is not None and relocation["type"] == 4 and relocation["addend"] == 0, ins.ip)
            arg = relocation["symbol"]
        else:
            arg = str(norm.number(FORMAT.format_operand(ins, i)))
        args.append(arg)
    return (op + " " + ", ".join(args)).strip()


def bind_listing(side, source, text):
    obj = text["raw"]
    insns = decode(obj)
    ip = 0
    labels = {}
    lines = {}
    pending = []
    bound_rel = {}
    pads = []
    for line, kind, view, original in source:
        is_label = ": @alias " in view or view.endswith(":") and not view.startswith("@")
        is_align = side == "B" and original.split() == ["ALIGN", "16"]
        if side == "B" and (is_label or kind == "instruction"):
            start = ip
            while ip in insns and is_nop(insns[ip]):
                ip = insns[ip].next_ip
            if ip != start:
                pads.append({"before_line": line, "offset": start, "bytes": obj[start:ip].hex(" ")})
        if is_label:
            label = view.split(":")[0]
            labels[label] = ip
            if ": @alias " in view:
                labels[view.split(": @alias ")[1]] = ip
        if kind == "padding" or is_align:
            count = (-ip % 16) if side == "B" else (
                2 if view == "@nop xchg ax, ax" else len(bytes.fromhex(view.split("=")[1])))
            start = ip
            while ip < start + count:
                require(ip in insns and is_nop(insns[ip]), (side, line, ip))
                ip = insns[ip].next_ip
            require(ip == start + count, (side, line, ip))
            if side == "A":
                expected = bytes.fromhex("66 90" if view == "@nop xchg ax, ax" else view.split("=")[1])
                require(obj[start:ip] == expected, (side, line))
            pads.append({"line": line, "offset": start, "bytes": obj[start:ip].hex(" ")})
        elif kind == "instruction":
            ins = insns[ip]
            require(not is_nop(ins), (side, line, ip))
            rel = [(offset, r) for offset, r in text["rel"].items() if ip <= offset < ins.next_ip]
            require(len(rel) <= 1, (side, line))
            relocation = rel[0][1] if rel else None
            if rel:
                bound_rel[line] = {"offset": ip, "at": rel[0][0], **relocation}
            actual = actual_ins(ins, relocation, side)
            if isinstance(actual, tuple):
                pending.append((line, view, actual))
            else:
                require(actual == view, (side, line, ip, actual, view))
            lines[line] = ip
            ip = ins.next_ip
    require(ip == len(obj), (side, ip, len(obj)))
    require(len(bound_rel) == len(text["rel"]), side)
    for line, view, (op, target) in pending:
        expected_op, label = view.split()
        require(op == expected_op and target == labels[label], (side, line, view, op, target, labels[label]))
    return {"labels": labels, "lines": lines, "pads": pads, "rel": bound_rel, "branches": len(pending)}


def image_data(path, sections, symbols, mapping):
    pe = pefile.PE(str(path))
    names = {s.Name.rstrip(b"\0").decode(): s for s in pe.sections}
    exports = {s.name.decode(): s.address for s in pe.DIRECTORY_ENTRY_EXPORT.symbols}
    text_rva = exports["MC21AD"] - symbols["MC21AD"][0]
    require(exports["MC21BD"] == text_rva + symbols["MC21BD"][0], path)
    code = sections[".text"]["raw"]
    linked = pe.get_data(text_rva, len(code))
    unrelocated = bytearray(linked)
    decoded = decode(linked)
    targets = {}
    shim = re.search(r"\b_intel_fast_memset\s+([0-9a-fA-F]+)\s+clear\.obj", path.with_suffix(".map").read_text())
    require(shim is not None, path)
    shim_rva = int(shim[1], 16) - pe.OPTIONAL_HEADER.ImageBase
    for line, rel in mapping["rel"].items():
        pos = rel["at"]
        unrelocated[pos:pos+4] = code[pos:pos+4]
        ins = decoded[rel["offset"]]
        if rel["symbol"] == EXTERNAL:
            target = text_rva + ins.near_branch_target
            require(target == shim_rva, (path, line, target))
        else:
            require(ins.is_ip_rel_memory_operand, (path, line))
            target = text_rva + ins.ip_rel_memory_address
        targets[line] = target
    require(bytes(unrelocated) == code, path)
    bss = {target - mapping["rel"][line]["value"]
           for line, target in targets.items() if mapping["rel"][line]["symbol"] != EXTERNAL}
    bss, = bss
    require(bss % 8 == 0 and pe.get_section_by_rva(bss).Name.rstrip(b"\0") == b".data", path)
    require(pe.get_section_by_rva(bss).SizeOfRawData == 0, (path, "cursor storage"))
    directory = pe.OPTIONAL_HEADER.DATA_DIRECTORY[3]
    require(directory.Size == len(sections[".pdata"]["raw"]) == 96, path)
    ranges = [list(triple) for triple in struct.iter_unpack("<III", pe.get_data(directory.VirtualAddress, directory.Size))]
    xd = ranges[0][2]
    image_section = {sections[".text"]["index"]: text_rva, sections[".xdata"]["index"]: xd}

    def check_image_relocations(name, rva):
        raw = sections[name]["raw"]
        relocated = bytearray(raw)
        for offset, rel in sections[name]["rel"].items():
            require(rel["type"] == 3 and rel["section"] in image_section, (name, offset))
            struct.pack_into("<I", relocated, offset, image_section[rel["section"]] + rel["value"] + rel["addend"])
        require(bytes(relocated) == pe.get_data(rva, len(raw)), (path, name))

    check_image_relocations(".xdata", xd)
    check_image_relocations(".pdata", directory.VirtualAddress)
    unwind = []
    for index, (start, end, info) in enumerate(ranges, 1):
        require(start < end and start-text_rva in decoded and
                (end-text_rva in decoded or end-text_rva == len(code)), (path, index))
        flags, prolog, count, frame = pe.get_data(info, 4)
        require(flags in (1, 33) and frame == 0, (path, index))
        length = 4 + 2 * ((count + 1) & ~1)
        chain = None
        if flags == 33:
            triple = list(struct.unpack("<III", pe.get_data(info + length, 12)))
            chain = ranges.index(triple) + 1
            require(chain < index, (path, index))
        unwind.append({"id": index, "start_rva": start, "end_rva": end, "unwind_rva": info,
                       "text_start": start-text_rva, "text_end": end-text_rva,
                       "prolog_length": prolog, "code_slots": count,
                       "record_hex": pe.get_data(info, length).hex(" "), "chain_to": chain})
    require(all(a["end_rva"] == b["start_rva"] for a, b in zip(unwind, unwind[1:])), path)
    return {"text_rva": text_rva, "bss_rva": bss, "exports": exports, "targets": targets,
            "clear_shim_rva": shim_rva,
            "sections": {n: {"rva": s.VirtualAddress, "virtual_size": s.Misc_VirtualSize,
                             "file_size": s.SizeOfRawData, "flags": f"{s.Characteristics:#010x}"}
                         for n, s in names.items()}, "unwind": unwind}


def inspect(folder):
    build_record = json.loads((folder / "build.json").read_bytes())
    require(build_record["frozen"] == freeze(), "build input receipt")
    for name in ("O.obj", "A.obj", "B.obj", "O.dll", "A.dll", "B.dll", "O.map", "A.map", "B.map"):
        require(sha(folder / name) == build_record["files"][name]["sha256"], name)
    source = norm.sources()
    objects = {side: read_coff(folder / f"{side}.obj") for side in ("O", "A", "B")}
    for sec, original in objects["O"][0].items():
        candidate = objects["A"][0][sec]
        comparable = lambda s: (s["flags"], s["raw"],
                                {k: {a: x for a, x in r.items() if a != "section"}
                                 for k, r in s["rel"].items()})
        require(comparable(original) == comparable(candidate), sec)
    with (LAB / "04-mc21ad-logic/blocks.csv").open(encoding="utf-8-sig", newline="") as handle:
        anchors = list(csv.DictReader(handle))
    lines = {side: norm.listing(source[side], side, anchors)[0] for side in ("A", "B")}
    maps = {side: bind_listing(side, lines[side], objects[side][0][".text"]) for side in ("A", "B")}
    maps["O"] = maps["A"]
    images = {side: image_data(folder / f"{side}.dll", *objects[side], maps[side]) for side in objects}
    # The B listing names the .pdata boundaries with local labels. Confirm those
    # labels resolve to the actual linked intervals independently of the A layout.
    tail = source["B"].decode("ascii").splitlines()
    with (PRIOR / "diff-classification.csv").open(encoding="utf-8-sig", newline="") as handle:
        table = list(csv.DictReader(handle))
    for row in (r for r in table if r["ID"].startswith("XDATA-")):
        idx = int(row["ID"].split("-")[1])
        for side in ("A", "B"):
            first, last = map(int, row[f"{side}行"].split("–")) if "–" in row[f"{side}行"] else (int(row[f"{side}行"]),) * 2
            actual = images[side]["unwind"][idx-1]["record_hex"]
            require(norm.numeric_fields(lines[side], first, last).hex(" ") == actual, (idx, side))
    for row in (r for r in table if r["ID"].startswith("PDATA-")):
        idx = int(row["ID"].split("-")[1])
        first = int(row["B行"].split("–")[0])
        b_range = images["B"]["unwind"][idx-1]
        for offset, key in enumerate(("text_start", "text_end")):
            label = tail[first + offset - 1].split()[-1]
            require(maps["B"]["labels"][label] == b_range[key], (idx, label))
    return {
        "original_vs_A": {"matching_sections": list(objects["O"][0]), "A_additional_sections": [".data"]},
        "coff": {side: {
            "sections": {n: {"length": len(s["raw"]), "flags": f'{s["flags"]:#010x}',
                             "relocations": len(s["rel"])} for n, s in sections.items()},
            "section_bytes": {n: s["raw"].hex(" ") for n, s in sections.items() if n != ".text"},
            "symbols": symbols} for side, (sections, symbols) in objects.items()},
        "listings": {side: maps[side] for side in ("A", "B")},
        "images": images,
    }, objects, table


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("folder", type=Path)
    args = cli.parse_args()
    data, _, _ = inspect(args.folder)
    (args.folder / "images.json").write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")

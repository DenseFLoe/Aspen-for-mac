"""Rebuild the PE import graph of a source-built AMD64 probe from editable declarations."""

import argparse
from collections import defaultdict
import json
from pathlib import Path
import struct
import subprocess
import tempfile

import pefile


def aligned(value, alignment):
    return (value + alignment - 1) & -alignment


def imports(pe):
    groups = []
    for module in pe.DIRECTORY_ENTRY_IMPORT:
        members = []
        for entry in module.imports:
            members.append({
                "name": entry.name.decode("ascii") if entry.name is not None else None,
                "ordinal": entry.ordinal,
                "hint": entry.hint,
                "rva": entry.address - pe.OPTIONAL_HEADER.ImageBase,
            })
        groups.append({"dll": module.dll.decode("ascii"), "members": members})
    return groups


def identity(module, entry):
    return (module.casefold(), entry["name"], entry["ordinal"])


def manifest(pe):
    return [{"dll": group["dll"], "members": [
        {key: entry[key] for key in ("name", "ordinal", "hint")}
        for entry in group["members"]]} for group in imports(pe)]


def append_table(blob, groups, rva):
    descriptors = len(blob)
    descriptor_size = 20 * (len(groups) + 1)
    blob.extend(bytes(aligned(descriptor_size, 8)))
    iat = len(blob)
    thunk_size = 8 * sum(len(group["members"]) + 1 for group in groups)
    blob.extend(bytes(thunk_size * 2))
    next_slot = iat
    slots = {}
    for index, group in enumerate(groups):
        dll = group["dll"]
        dll_name = rva + len(blob)
        blob.extend(dll.encode("ascii") + b"\0")
        first_slot = next_slot
        for entry in group["members"]:
            if entry["name"] is None:
                value = (1 << 63) | entry["ordinal"]
            else:
                blob.extend(bytes(len(blob) % 2))
                value = rva + len(blob)
                blob.extend(struct.pack("<H", entry["hint"]))
                blob.extend(entry["name"].encode("ascii") + b"\0")
            key = identity(dll, entry)
            if key in slots:
                raise ValueError(f"Repeated import {key}")
            slots[key] = rva + next_slot
            struct.pack_into("<Q", blob, next_slot, value)
            struct.pack_into("<Q", blob, next_slot + thunk_size, value)
            next_slot += 8
        next_slot += 8
        struct.pack_into("<IIIII", blob, descriptors + index * 20,
                         rva + first_slot + thunk_size, 0, 0, dll_name, rva + first_slot)
    return (rva + descriptors, descriptor_size), (rva + iat, thunk_size), slots


def append_relocs(blob, rva, relocations):
    blob.extend(bytes((-len(blob)) % 4))
    offset = len(blob)
    pages = defaultdict(list)
    for site, kind in sorted(relocations):
        page = site & ~4095
        pages[page].append((kind << 12) | (site - page))
    for page, values in pages.items():
        if len(values) % 2:
            values.append(0)
        blob.extend(struct.pack("<II", page, 8 + 2 * len(values)))
        blob.extend(struct.pack(f"<{len(values)}H", *values))
    return rva + offset, len(blob) - offset


def relocations(pe):
    return {(entry.rva, entry.type)
            for block in pe.DIRECTORY_ENTRY_BASERELOC for entry in block.entries if entry.type}


def assemble_entry(args):
    with tempfile.TemporaryDirectory(dir=args.out.parent) as work:
        obj = Path(work) / "entry.obj"
        entry = Path(work) / "entry.bin"
        (Path(work) / "entry.S").write_bytes(args.entry_source.read_bytes())
        subprocess.run([args.assembler, "--64", "-o", obj.name, "entry.S"], cwd=work, check=True)
        subprocess.run([args.objcopy, "-O", "binary", "-j", ".text", obj.name, entry.name],
                       cwd=work, check=True)
        unit = obj.read_bytes()
        raw_length, offset, nreloc = (struct.unpack_from("<I", unit, 36)[0],
                                      struct.unpack_from("<I", unit, 44)[0],
                                      struct.unpack_from("<H", unit, 52)[0])
        site, symbol, kind = struct.unpack_from("<IIH", unit, offset)
        table, count = struct.unpack_from("<II", unit, 8)
        string_table = table + 18 * count
        name_offset = struct.unpack_from("<I", unit, table + 18 * symbol + 4)[0]
        name_begin = string_table + name_offset
        name = unit[name_begin:unit.index(b"\0", name_begin)]
        code = entry.read_bytes()
        if (raw_length < 6 or nreloc != 1 or (site, kind) != (2, 4)
                or name != b"__imp__CorDllMain" or code[:6] != b"\xff\x25\0\0\0\0"
                or any(value not in (0, 0x90) for value in code[6:])):
            raise ValueError("PE entry source did not produce one RIP-relative import tail jump")
        return code[:6], site


def linked_imports(pe, plan, current_slots):
    for record in plan["native_links"] + plan["relocatable_data"]:
        for entry in record["linked_relocations"]:
            if entry["target_rva"] not in current_slots:
                continue
            site = record["rva"] + entry["offset"]
            displacement = struct.unpack("<i", pe.get_data(site, 4))[0]
            if entry["type"] != 4 or site + 4 + displacement != entry["target_rva"]:
                raise ValueError(f"Invalid COFF import relocation {site:#x}")
            yield site, current_slots[entry["target_rva"]]


def write_section(pe, data, section_data, rva):
    opt = pe.OPTIONAL_HEADER
    last = pe.sections[-1]
    header = last.get_file_offset() + 40
    raw = min(section.PointerToRawData for section in pe.sections)
    if header + 40 > min(raw, opt.SizeOfHeaders) or any(data[header:header + 40]):
        raise ValueError("There is no free PE section header")
    file_pos = aligned(len(data), opt.FileAlignment)
    size = aligned(len(section_data), opt.FileAlignment)
    struct.pack_into("<8s6I2HI", data, header, b".aosfix\0", len(section_data), rva,
                     size, file_pos, 0, 0, 0, 0, 0xC0000040)
    data.extend(bytes(file_pos - len(data)))
    data.extend(section_data)
    data.extend(bytes(size - len(section_data)))
    data_size = opt.get_field_absolute_offset("SizeOfInitializedData")
    image_size = opt.get_field_absolute_offset("SizeOfImage")
    section_count = pe.FILE_HEADER.get_field_absolute_offset("NumberOfSections")
    struct.pack_into("<I", data, data_size, opt.SizeOfInitializedData + size)
    struct.pack_into("<I", data, image_size, aligned(rva + len(section_data), opt.SectionAlignment))
    struct.pack_into("<H", data, section_count, pe.FILE_HEADER.NumberOfSections + 1)


def build(args):
    probe = args.probe.read_bytes()
    data = bytearray(probe)
    pe = pefile.PE(data=probe)
    groups = json.loads(args.manifest.read_bytes())
    plan = json.loads(args.link_receipt.read_bytes())
    current_slots = {entry["rva"]: identity(group["dll"], entry)
                     for group in imports(pe) for entry in group["members"]}
    entry = pe.OPTIONAL_HEADER.AddressOfEntryPoint
    placed_entry = pe.get_offset_from_rva(entry)
    old_stub = pe.get_data(entry, 12)
    old_slot = int.from_bytes(old_stub[2:10], "little") - pe.OPTIONAL_HEADER.ImageBase
    if old_stub[:2] != b"\x48\xa1" or old_stub[10:] != b"\xff\xe0":
        raise ValueError("ILAsm PE entry is not the expected absolute thunk")
    entry_key = ("mscoree.dll", "_CorDllMain", None)
    if current_slots[old_slot] != entry_key:
        raise ValueError("PE entry did not resolve to _CorDllMain")
    old_relocs = relocations(pe)
    if (entry + 2, 9) not in old_relocs or any(kind != 10 for _, kind in old_relocs - {(entry + 2, 9)}):
        raise ValueError("Unexpected AMD64 relocation types in the probe")

    blob = bytearray()
    rva = pe.OPTIONAL_HEADER.SizeOfImage
    directory, iat, slots = append_table(blob, groups, rva)
    if not set(current_slots.values()) <= slots.keys():
        raise ValueError("The manifest lost an existing imported symbol")
    links = dict(linked_imports(pe, plan, current_slots))
    for site, key in links.items():
        struct.pack_into("<i", data, pe.get_offset_from_rva(site), slots[key] - site - 4)
    stub, field = assemble_entry(args)
    data[placed_entry:placed_entry + 12] = stub.ljust(12, b"\xcc")
    struct.pack_into("<i", data, placed_entry + field, slots[entry_key] - entry - field - 4)
    reloc_directory = append_relocs(blob, rva, old_relocs - {(entry + 2, 9)})
    write_section(pe, data, blob, rva)

    for index, value in ((1, directory), (5, reloc_directory), (12, iat)):
        struct.pack_into("<II", data, pe.OPTIONAL_HEADER.DATA_DIRECTORY[index].get_file_offset(), *value)
    result = pefile.PE(data=bytes(data))
    if manifest(result) != groups or relocations(result) != old_relocs - {(entry + 2, 9)}:
        raise ValueError("Reconstructed loader tables failed to read back")
    with args.out.open("xb") as file:
        file.write(data)
    print(f"{len(slots)} imports, {len(links)} rebased RIP references, {len(old_relocs)-1} DIR64 relocations")


def main():
    cli = argparse.ArgumentParser(description=__doc__)
    for name in ("probe", "manifest", "link-receipt", "entry-source", "assembler", "objcopy", "out"):
        cli.add_argument("--" + name, required=True, type=lambda value: Path(value).resolve())
    build(cli.parse_args())


if __name__ == "__main__":
    main()

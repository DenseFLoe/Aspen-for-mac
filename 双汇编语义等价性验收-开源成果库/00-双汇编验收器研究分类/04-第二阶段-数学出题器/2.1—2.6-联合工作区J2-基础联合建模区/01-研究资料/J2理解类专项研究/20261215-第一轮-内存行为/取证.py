import argparse
import hashlib
from importlib.metadata import version
from pathlib import Path
from struct import unpack_from

import iced_x86 as ix
import pefile


def fingerprint(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def show(label, origin, data, count):
    print(label)
    fmt = ix.Formatter(ix.FormatterSyntax.INTEL)
    info = ix.InstructionInfoFactory()
    for index, insn in enumerate(ix.Decoder(64, data, ip=origin)):
        if index == count:
            break
        if insn.is_invalid:
            raise ValueError(f"invalid opcode at {insn.ip:#x}")
        raw = data[insn.ip-origin:insn.next_ip-origin].hex()
        accesses = [(item.access, ix.MemorySizeExt.size(item.memory_size))
                    for item in info.info(insn).used_memory()]
        print(f"{insn.ip:06x} {raw:18} {fmt.format(insn):40} {accesses}")


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("pe", type=Path)
    parser.add_argument("archive", type=Path)
    args = parser.parse_args()
    identities = (
        (args.pe, 203816, "b919686bd78254f1033d905a9d1acde4d5460e225672a9f1c9fb63e66431ed3b"),
        (args.archive, 87990, "2d899bf19778990ef879b9c8dfaf07b57ed65cff287ad56bf722f15fefb0c2e2"),
    )
    for path, size, expected in identities:
        if path.stat().st_size != size or fingerprint(path) != expected:
            raise ValueError("sample identity failed")
        print(path.name, size, expected)
    with args.archive.open("rb") as stream:
        stream.seek(0x13C18)
        header = stream.read(60)
        if header[58:] != b"\x60\n" or int(header[48:58]) != 7010:
            raise ValueError("archive member header differs")
        obj = stream.read(7010)
    member_hash = hashlib.sha256(obj).hexdigest()
    if member_hash != "2927371220171294cd1b137804418dff7b4d83a9dad54741a3d9001aa730c71e":
        raise ValueError("archive member identity failed")
    print("Compute_Azeotropes.obj", len(obj), member_hash)
    print("versions", version("iced-x86"), version("pefile"))
    print("iced operand access ids", ix.OpAccess.READ, ix.OpAccess.WRITE)
    with pefile.PE(str(args.pe), fast_load=True) as pe:
        pe.parse_data_directories(directories=[1, 3])
        image_base = pe.OPTIONAL_HEADER.ImageBase
        print("PE machine, preferred image base", hex(pe.FILE_HEADER.Machine), hex(image_base))
        unwind = {p.struct.BeginAddress: (p.struct.EndAddress, p.struct.UnwindData)
                  for p in pe.DIRECTORY_ENTRY_EXCEPTION}
        for start in (0x1290, 0x113D0, 0x1D340):
            end, unwind_rva = unwind[start]
            print(f"pdata {start:#x} {end:#x} {unwind_rva:#x}")
        for section in pe.sections:
            print(section.Name.rstrip(b"\0").decode(), hex(section.VirtualAddress),
                  hex(section.Misc_VirtualSize), hex(section.Characteristics))
        for start, size, count in [(0x1290, 100, 20), (0x113D0, 80, 17), (0x1D340, 162, 41),
                                   (0x20898, 60, 20), (0x23C20, 6, 1)]:
            show("PE RVA", start, pe.get_data(start, size), count)
        for lib in pe.DIRECTORY_ENTRY_IMPORT:
            for imp in lib.imports:
                rva = imp.address - image_base
                if rva in (0x25188, 0x25190, 0x25198):
                    print("IAT", hex(rva), lib.dll.decode(), imp.name.decode())
    machine, _, _, symbol_table, count, optional_size, _ = unpack_from("<HHIIIHH", obj)
    section = 20 + optional_size
    if obj[section:section+8].rstrip(b"\0") != b".text":
        raise ValueError("COFF section 1 differs")
    raw_size, raw_offset, rel_offset = unpack_from("<III", obj, section+16)
    print("COFF machine, section 1 raw offset and size", hex(machine), hex(raw_offset), raw_size)
    show("COFF .text+offset", 0, obj[raw_offset:raw_offset+0x93], 35)
    for index in range(2):
        at, symbol, kind = unpack_from("<IIH", obj, rel_offset+10*index)
        name = obj[symbol_table+18*symbol:symbol_table+18*symbol+8]
        if name[:4] == b"\0"*4:
            start = symbol_table + count*18 + int.from_bytes(name[4:], "little")
            name = obj[start:].split(b"\0", 1)[0]
        print(f"COFF relocation {at:#x} type {kind:#x} symbol {symbol} {name.decode()}")


if __name__ == "__main__":
    main()

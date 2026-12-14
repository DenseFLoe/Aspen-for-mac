"""Identify native x86/x64 PE images and ordinary COFF objects without loading either."""
from __future__ import annotations

import struct

import pefile

from foundation import Issue, descriptor, require, sha

# Derived from the preserved v1/formats.py. v2 keeps long COFF names and
# actual relocation counts. The image loader's section limit is PE-specific.

MACHINES = {"x86": 0x14C, "x64": 0x8664}
MAGIC = {"x86": 0x10B, "x64": 0x20B}


def _range(start, count, total, label):
    require(0 <= start <= start + count <= total, "FORMAT_RANGE", label, 2)


def _u32(data, at):
    _range(at, 4, len(data), "uint32")
    return struct.unpack_from("<I", data, at)[0]


def identify(data: bytes, arch: str, kind: str, *, allow_storage=False) -> dict:
    """Return section coordinates and a disjoint partition of the entire on-disk file.

    This is input identification. No certificate of executable validity or decoding
    completeness is issued here. All non-section bytes remain in scope.
    """
    require(arch in MACHINES and kind in ("obj", "dll", "exe"),
            "UNSUPPORTED_TARGET", f"{kind} {arch}", 2)
    image = kind != "obj"
    off = 0
    if image:
        require(data[:2] == b"MZ", "IMAGE_KIND", kind)
        base = _u32(data, 0x3C)
        require(base >= 64 and data[base:base + 4] == b"PE\0\0", "PE_SIGNATURE", kind, 2)
        off = base + 4
    _range(off, 20, len(data), "COFF")
    machine, count, stamp, symbols, num_symbols, opt, flags = struct.unpack_from(
        "<HHIIIHH", data, off)
    require(machine == MACHINES[arch], "MACHINE", f"{arch} / {machine:#06x}")
    require(0 < count <= (96 if image else 32767), "SECTION_COUNT", count, 2)
    table = off + 20 + opt
    end = table + 40 * count
    _range(off, end - off, len(data), "section table")
    header_size, image_base, entry = end, None, None
    if image:
        require(bool(flags & 0x2000) == (kind == "dll") and flags & 2, "IMAGE_KIND", kind)
        require(opt >= (96 if arch == "x86" else 112), "OPTIONAL_HEADER", opt, 2)
        try:
            pe = pefile.PE(data=data, fast_load=True)
        except (pefile.PEFormatError, ValueError, IndexError, struct.error,
                OverflowError) as exc:
            raise Issue("PE", str(exc), 2) from exc
        try:
            oh = pe.OPTIONAL_HEADER
            require(oh.Magic == MAGIC[arch] and pe.FILE_HEADER.Machine == machine
                    and len(pe.sections) == count, "PE_HEADERS", arch, 2)
            header_size, image_base, entry = oh.SizeOfHeaders, oh.ImageBase, oh.AddressOfEntryPoint
            require(end <= header_size <= len(data), "PE_HEADERS", header_size, 2)
            require(not (oh.NumberOfRvaAndSizes > 14 and len(oh.DATA_DIRECTORY) > 14
                         and oh.DATA_DIRECTORY[14].VirtualAddress), "MANAGED_IMAGE", arch, 2)
            require(oh.NumberOfRvaAndSizes <= 16 and
                    (96 if arch == "x86" else 112) + 8 * oh.NumberOfRvaAndSizes <= opt and
                    len(oh.DATA_DIRECTORY) == oh.NumberOfRvaAndSizes, "PE_DIRECTORY", arch, 2)
            size_of_image = oh.SizeOfImage
        finally:
            pe.close()
    else:
        require(opt == 0 and not flags & 0x2002, "COFF_KIND", arch, 2)
    # GNU PE images may retain COFF symbols and names after the last section.
    # The table is evidence only when its complete bounds do not overlap data.
    require(symbols or not num_symbols, "COFF_SYMBOLS", symbols, 2)
    table_record = None
    primary = None
    if symbols:
        require(symbols >= header_size, "COFF_SYMBOLS", symbols, 2)
        strings = symbols + 18 * num_symbols
        length = _u32(data, strings)
        recorded = length
        if not image and length == 0:
            # Some COFF producers write a zero DWORD for the empty table.
            # It occupies four bytes. No symbol or section may dereference it.
            length = 4
        require(length >= 4, "COFF_STRINGS", length, 2)
        _range(strings, length, len(data), "string table")
        require(length == 4 or data[strings + length - 1] == 0, "COFF_TERMINATOR", length, 2)
        table_record = dict(offset=strings, recorded=recorded, occupied=length)
        # All three cases (zero, four, and a populated string table) share one
        # symbol walk. Auxiliary slots are data, never additional name fields.
        # A final NUL bounds every in-range reference, including shared suffixes.
        primary = bytearray(num_symbols)
        cursor = 0
        while cursor < num_symbols:
            at = symbols + 18 * cursor
            primary[cursor] = 1
            if data[at:at+4] == b"\0\0\0\0":
                require(length > 4, "COFF_EMPTY_REFERENCE", cursor, 2)
                index = _u32(data, at+4)
                require(4 <= index < length and data[strings + index] != 0,
                        "COFF_SYMBOL_NAME", cursor, 2)
            section = struct.unpack_from("<h", data, at+12)[0]
            require(-2 <= section <= count, "COFF_SYMBOL_SECTION", cursor, 2)
            cursor += 1 + data[at+17]
            require(cursor <= num_symbols, "COFF_AUXILIARY", cursor, 2)

    sections, ranges, virtual, occupied = [], [], [], []
    if symbols:
        occupied.append((symbols, strings + length))
    for i in range(count):
        name, vsize, va, size, start, reloc, lines, nrel, nlines, ch = struct.unpack_from(
            "<8sIIIIIIHHI", data, table + 40 * i)
        executable = bool(ch & (0x20000000 | 0x20))
        label = f"section {i + 1}"
        header = {"size_of_raw_data": size, "pointer_to_raw_data": start, "virtual_size": vsize}
        if not image and start == 0 and ch & 0x80:  # uninitialised common storage
            require(not executable and vsize == 0, "COFF_BSS", label, 2)
            vsize, size = size, 0
        if size:
            _range(start, size, len(data), label)
            require(start >= header_size, "HEADER_OVERLAP", label, 2)
            ranges.append((start, start + size, i + 1))
            occupied.append((start, start + size))
        if image:
            extent = max(vsize, size)
            if extent:
                require(va >= header_size and va + extent <= size_of_image,
                        "IMAGE_RANGE", label, 2)
                virtual.append((va, va + extent))
        overflow = bool(ch & 0x01000000)
        if overflow:
            require(not image and nrel == 65535 and reloc >= end, "RELOC_FORMAT", label, 2)
            nrel = _u32(data, reloc) - 1
            require(nrel >= 65535 and data[reloc+4:reloc+10] == bytes(6),
                    "RELOC_OVERFLOW", label, 2)
        if nrel:
            require(not image and reloc >= end and num_symbols, "RELOC_FORMAT", label, 2)
            rec = reloc + (10 if overflow else 0)
            _range(rec, 10 * nrel, len(data), "relocations")
            occupied.append((reloc, rec + 10 * nrel))
            for ix in range(nrel):
                index, mode = struct.unpack_from("<IH", data, rec + 10 * ix + 4)
                # ABSOLUTE is ignored. A PAIR is not an independent symbol
                # reference. Keep its bytes; no fixup is evaluated in 1.1.
                if mode == 0 or (arch == "x64" and mode == 0x0F):
                    continue
                require(index < num_symbols and primary[index], "RELOC_SYMBOL", label, 2)
        actual_name = name.split(b"\0")[0]
        name_reference = None
        if actual_name.startswith(b"/") and (not image or actual_name[1:].isdigit()):
            require(actual_name[1:].isdigit() and symbols, "SECTION_NAME", label, 2)
            pos = int(actual_name[1:])
            require(4 <= pos < length, "SECTION_NAME", label, 2)
            finish = data.find(b"\0", strings + pos, min(strings + length,strings + pos + 4097))
            require(finish > strings + pos, "SECTION_NAME", label, 2)
            actual_name = data[strings+pos:finish]
            name_reference = {"table": strings, "index": pos, "file_offset": strings+pos,
                              "bytes": finish-strings-pos, "in_image": image}
        require(nlines == 0, "LINE_TABLE", label, 2)
        sections.append(dict(index=i + 1, name_hex=name.hex(), name_reference=name_reference,
                             name=actual_name.decode("utf8", "backslashreplace"),
                             flags=ch, header=header, offset=start if size else None, bytes=size,
                             virtual_size=vsize, address=va, decode=executable,
                             relocation_offset=rec if nrel else None, relocations=nrel,
                             relocation_overflow=overflow))
    for intervals in (occupied, virtual):
        intervals.sort()
        require(all(a[1] <= b[0] for a, b in zip(intervals, intervals[1:])),
                "SECTION_OVERLAP", kind, 2)
    require((allow_storage and not image) or any(s["decode"] and s["bytes"] for s in sections),
            "NO_CODE", kind, 2)
    if image and entry:
        require(any(s["decode"] and s["address"] <= entry < s["address"] + s["bytes"]
                    for s in sections), "ENTRY_RANGE", entry, 2)

    chunks = []

    def add(start, stop, region):
        if start < stop:
            chunks.append(dict(start=start, end=stop, region=region, sha256=sha(data[start:stop])))

    add(0, header_size, "headers")
    cursor = header_size
    for start, stop, number in sorted(ranges):
        add(cursor, start, "outside-sections")
        add(start, stop, f"section-{number}")
        cursor = stop
    add(cursor, len(data), "outside-sections")
    require(chunks[0]["start"] == 0 and chunks[-1]["end"] == len(data)
            and all(a["end"] == b["start"] for a, b in zip(chunks, chunks[1:])),
            "PARTITION", kind, 2)
    return dict(**descriptor(data), kind=kind, architecture=arch,
                mode=32 if arch == "x86" else 64, machine=machine, timestamp=stamp,
                image_base=image_base, entry_rva=entry, sections=sections, ranges=chunks,
                string_table=table_record)

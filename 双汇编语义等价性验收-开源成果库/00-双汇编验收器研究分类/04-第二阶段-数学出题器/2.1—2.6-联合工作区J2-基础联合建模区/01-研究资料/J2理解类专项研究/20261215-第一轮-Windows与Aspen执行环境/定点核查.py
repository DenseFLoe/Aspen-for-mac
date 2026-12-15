"""Read the frozen sample slices and run a Windows-only control in this process."""
import ctypes as c
from ctypes import wintypes as w
import hashlib
from importlib.metadata import version
import json
import os
from pathlib import Path
from struct import unpack_from
import sys

import iced_x86 as ix
import pefile

HERE = Path(__file__).resolve().parent
INSTALL = Path(sys.argv[1]) if len(sys.argv) > 1 else Path(os.environ["ProgramFiles"]) / "AspenTech"
FREEZE = HERE.parent / "20261215-第一轮-CPU指令与机器状态/冻结样本及观测.json"


def identity(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def decode(code, start, low, high):
    formatter = ix.Formatter(ix.FormatterSyntax.INTEL)
    return [[hex(i.ip), code[i.ip-start:i.next_ip-start].hex(), formatter.format(i)]
            for i in ix.Decoder(64, code, ip=start) if low <= i.ip < high]


def pe_evidence(path):
    image = pefile.PE(str(path), fast_load=True)
    image.parse_data_directories(directories=[0, 1, 3])
    imports = {item.address - image.OPTIONAL_HEADER.ImageBase:
               [dll.dll.decode(), item.name.decode() if item.name else item.ordinal]
               for dll in image.DIRECTORY_ENTRY_IMPORT for item in dll.imports}
    selected = {0x25068, 0x25138, 0x25150, 0x25158, 0x25168, 0x25008,
                0x25010, 0x25178, 0x25190, 0x25290, 0x252b8}
    calls = []
    for row in image.DIRECTORY_ENTRY_EXCEPTION:
        begin, end = row.struct.BeginAddress, row.struct.EndAddress
        for instruction in ix.Decoder(64, image.get_data(begin, end-begin), ip=begin):
            if (instruction.mnemonic == ix.Mnemonic.CALL and instruction.is_ip_rel_memory_operand
                    and instruction.ip_rel_memory_address in selected):
                ip = instruction.ip
                calls.append([hex(ip), image.get_data(ip, instruction.len).hex(),
                              hex(instruction.ip_rel_memory_address), *imports[instruction.ip_rel_memory_address]])
    headers = {}
    for row in image.DIRECTORY_ENTRY_EXCEPTION:
        begin, end, metadata = row.struct.BeginAddress, row.struct.EndAddress, row.struct.UnwindData
        if begin in {0x1290, 0x1d340, 0x1d35a, 0x21318}:
            header = image.get_data(metadata, 4)
            slots = (header[2] + 1) & ~1
            tail = 12 if header[0] >> 3 & 4 else 4 if header[0] >> 3 & 3 else 0
            headers[hex(begin)] = [hex(end), hex(metadata),
                                   image.get_data(metadata, 4 + 2 * slots + tail).hex()]
    windows = [(0x1cf40, 0x1cf85, 0x1cfa9), (0x1d340, 0x1d340, 0x1d3b9),
               (0x1e800, 0x1ec10, 0x1ec34), (0x1e800, 0x1ed26, 0x1ed48)]
    sibling = path.with_name("aos_services.dll")
    provider = pefile.PE(str(sibling), fast_load=True)
    provider.parse_data_directories(directories=[0])
    exports = {entry.name.decode(): entry for entry in provider.DIRECTORY_ENTRY_EXPORT.symbols if entry.name}
    vendor_names = [name for dll, name in imports.values() if dll.lower() == "aos_services.dll"]
    return {"image": path.name, "machine": hex(image.FILE_HEADER.Machine),
            "directories": {str(n): [hex(d.VirtualAddress), d.Size]
                            for n, d in enumerate(image.OPTIONAL_HEADER.DATA_DIRECTORY)
                            if n in {0, 1, 3, 9, 13}},
            "exports": [[item.name.decode(), hex(item.address)]
                        for item in image.DIRECTORY_ENTRY_EXPORT.symbols if item.name],
            "imports_by_dll": {d.dll.decode(): len(d.imports) for d in image.DIRECTORY_ENTRY_IMPORT},
            "iat_slots": {hex(k): imports[k] for k in sorted(selected)},
            "direct_iat_calls_in_pdata_scan": calls, "unwind_records": headers,
            "windows": {hex(low): decode(image.get_data(begin, high-begin+15), begin, low, high)
                        for begin, low, high in windows},
            "sibling_provider": {"file": sibling.name, "sha256": identity(sibling),
                                 "machine": hex(provider.FILE_HEADER.Machine),
                                 "exports": {name: [hex(exports[name].address),
                                                     exports[name].forwarder.decode() if exports[name].forwarder else None]
                                             for name in vendor_names if name in exports}},
            "same_directory_present": {name: path.with_name(name).is_file() for name in
                                       ("libifcoremd.dll", "libmmd.dll", "VCRUNTIME140.dll", "ucrtbase.dll")}}


def coff_evidence(obj):
    sections, _, symbols, count, _, _ = unpack_from("<HIIIHH", obj, 2)
    strings = symbols + 18 * count
    names = {}
    i = 0
    while i < count:
        offset = symbols + i * 18
        short = obj[offset:offset+8]
        if short[:4] == bytes(4):
            start = strings + unpack_from("<I", short, 4)[0]
            label = obj[start:obj.index(0, start)].decode()
        else:
            label = short.rstrip(b"\0").decode()
        _, section, _, storage, aux = unpack_from("<IhHBB", obj, offset+8)
        names[i] = [label, section, storage]
        i += 1 + aux
    details = {}
    text = b""
    for n in range(sections):
        start = 20 + 40 * n
        label = obj[start:start+8].rstrip(b"\0").decode()
        size, off, reloc, _, nr, _, _ = unpack_from("<IIIIHHI", obj, start+16)
        if label not in {".text", ".drectve", ".pdata", ".xdata"}:
            continue
        raw = obj[off:off+size]
        if label == ".drectve":
            details[label] = raw.decode().split()
        elif label == ".xdata":
            details[label] = raw.hex()
        else:
            relocations = []
            for j in range(nr):
                place, sym, kind = unpack_from("<IIH", obj, reloc+10*j)
                if label == ".pdata" or place in {0x67, 0x1df, 0x33e, 0x395, 0x50a, 0x5b3, 0xfa4}:
                    relocations.append([hex(place), sym, hex(kind), names[sym],
                                        raw[place-(label == ".text"):place+4].hex()])
            details[label] = {"section": n+1, "relocations": relocations}
            if label == ".text":
                text = raw
    details["windows"] = {hex(lo): decode(text[:hi+15], 0, lo, hi)
                          for lo, hi in ((0x1cb, 0x1e8), (0x32c, 0x39d), (0xf86, 0xfa9))}
    return details


def windows_control():
    kernel = c.WinDLL("kernel32", use_last_error=True)

    def api(name, result, *args):
        function = getattr(kernel, name)
        function.restype, function.argtypes = result, args
        return function

    handle = api("GetModuleHandleW", w.HMODULE, w.LPCWSTR)
    module = api("GetModuleHandleExW", w.BOOL, w.DWORD, c.c_void_p, c.POINTER(w.HMODULE))
    path_name = api("GetModuleFileNameW", w.DWORD, w.HMODULE, w.LPWSTR, w.DWORD)
    lookup = api("GetProcAddress", c.c_void_p, w.HMODULE, c.c_char_p)
    paths = {}
    for source, names in (("kernel32.dll", ("LoadLibraryExA", "RtlVirtualUnwind", "TlsGetValue")),
                          ("ucrtbase.dll", ("malloc",))):
        loaded = handle(source)
        for name in names:
            address = lookup(loaded, name.encode()) if loaded else None
            owner = w.HMODULE()
            buffer = c.create_unicode_buffer(1024)
            if address and module(0x6, address, c.byref(owner)) and path_name(owner, buffer, len(buffer)):
                file = Path(buffer.value)
                paths[f"{source}!{name}"] = [file.name, file.parent.name, identity(file)]
            else:
                paths[f"{source}!{name}"] = None
    alloc = api("TlsAlloc", w.DWORD)
    read = api("TlsGetValue", c.c_void_p, w.DWORD)
    set_value = api("TlsSetValue", w.BOOL, w.DWORD, c.c_void_p)
    free = api("TlsFree", w.BOOL, w.DWORD)
    slot = alloc()
    if slot == 0xffffffff:
        raise OSError("TlsAlloc failed")
    observed = {}
    try:
        for key, value in (("valid_zero", None), ("valid_nonzero", 0x1234)):
            if not set_value(slot, value):
                raise OSError("TlsSetValue failed")
            c.set_last_error(0x5a5a)
            actual = read(slot)
            observed[key] = [actual, c.get_last_error()]
        c.set_last_error(0x5a5a)
        actual = read(0xffffffff)
        observed["invalid_index"] = [actual, c.get_last_error()]
    finally:
        if not free(slot):
            raise OSError("TlsFree failed")
    return {"windows": list(sys.getwindowsversion())[:3], "python_pointer_bits": c.sizeof(c.c_void_p)*8,
            "getprocaddress_owners_in_control_process": paths, "tls_value_and_last_error": observed}


def main():
    freeze = json.loads(FREEZE.read_bytes())
    pe = INSTALL / "Aspen Open Solvers V15.0/Bin/aos_nl2sol.dll"
    archive = INSTALL / "APrSystem V15.0/Engine/Lib/azeotropesearch.lib"
    original, member = freeze["objects"]["PE"], freeze["objects"]["COFF"]
    assert identity(pe) == original["original_sha256"]
    assert identity(archive) == member["outer_sha256"]
    with archive.open("rb") as stream:
        assert stream.read(8) == b"!<arch>\n"
        stream.seek(member["member_header_offset"])
        header = stream.read(60)
        assert header[-2:] == b'`\n' and int(header[48:58]) == member["object_size"]
        assert stream.tell() == member["member_data_offset"]
        obj = stream.read(member["object_size"])
    assert hashlib.sha256(obj).hexdigest() == member["original_sha256"]
    print(json.dumps({"freeze_sha256": identity(FREEZE),
                      "identities": [original["original_sha256"], member["outer_sha256"], member["original_sha256"]],
                      "tool_versions": {n: version(n) for n in ("iced-x86", "pefile")},
                      "pe": pe_evidence(pe), "coff": coff_evidence(obj), "native_control": windows_control()},
                     ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()

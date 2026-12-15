"""Read only the two frozen slices and probe individual register-only instructions."""
import argparse
import csv
import hashlib
from importlib.metadata import version
import json
from pathlib import Path
import struct
import site


def sha(data):
    return hashlib.sha256(data).hexdigest()


def sha_file(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


parser = argparse.ArgumentParser()
parser.add_argument("workspace", type=Path, help="The open-results directory below the Aspen project")
parser.add_argument("--extra-packages", type=Path)
args = parser.parse_args()
if args.extra_packages:
    site.addsitedir(str(args.extra_packages.resolve()))

import capstone
import iced_x86 as iced
import pefile
import unicorn
from unicorn import x86_const as ux

project = args.workspace.resolve().parent
ledger = project / "工程台账/current/2A-需要逆向.csv"
batch = project / "验收与交接记录/20261208-dsh-2200.md"
keys = {
    "PE": ("aos_nl2sol.dll", "b919686bd78254f1033d905a9d1acde4d5460e225672a9f1c9fb63e66431ed3b", 61),
    "COFF": ("Compute_Azeotropes.obj", "2927371220171294cd1b137804418dff7b4d83a9dad54741a3d9001aa730c71e", 22),
}
with ledger.open(encoding="utf-8-sig", newline="") as stream:
    entries = {row["原件SHA256"]: (line, row) for line, row in enumerate(csv.DictReader(stream), 2)
               if row["原件SHA256"] in {item[1] for item in keys.values()}}

cases = [
    ("I1", "PE", 0x9238, 0x9242, 0x91ac),
    ("I2", "PE", 0x20951, 0x20961, 0x20914),
    ("I3", "COFF", 0x4f3, 0x4ff, None),
    ("I4", "PE", 0x1469, 0x147a, 0x1290),
    ("F1", "PE", 0x152d, 0x1542, 0x1290),
    ("F2", "PE", 0x2491, 0x24a2, 0x2250),
    ("F3", "PE", 0x4852, 0x4862, 0x4820),
]
fmt = iced.Formatter(iced.FormatterSyntax.INTEL)
cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
result = {"schema": 1, "batch_record": batch.relative_to(project).as_posix(),
          "batch_record_sha256": sha_file(batch), "ledger": ledger.relative_to(project).as_posix(),
          "ledger_sha256_at_freeze": sha_file(ledger),
          "tools": {name: version(name) for name in ("iced-x86", "capstone", "pefile", "unicorn")},
          "objects": {}, "windows": []}
single = {}


def coff_text(payload, start, end):
    machine, count, _, _, _, optional, _ = struct.unpack_from("<HHIIIHH", payload)
    assert machine == 0x8664 and count > 0 and optional == 0
    assert payload[20:28].rstrip(b"\0") == b".text"
    length, offset = struct.unpack_from("<II", payload, 36)
    assert 0 <= start < end <= length and offset + length <= len(payload)
    return offset + start, payload[offset + start:offset + end]


for kind, (name, fingerprint, ordinal) in keys.items():
    line, row = entries[fingerprint]
    assert row["状态"] == "静态验收通过"
    line_match = [text for text in batch.read_text("utf-8-sig").splitlines()
                  if text.startswith(f"| {ordinal} |") and fingerprint[:12] in text]
    assert len(line_match) == 1 and "静态验收通过" in line_match[0]
    path = Path(row["本机完整路径"])
    report = row["状态来源"].split("·", 1)[1]
    rebuilt = f"逐文件逆向成果（2A）/{name}/回编产物/20261208-dsh-2200/{name}"
    meta = {"name": name, "bitness": 64, "machine": "0x8664", "2a_status": row["状态"],
            "2a_batch_row": ordinal, "2a_ledger_line_at_freeze": line,
            "original_locator": row["原路径"], "report": report,
            "report_sha256": sha_file(project / report), "original_sha256": fingerprint,
            "rebuilt_path": rebuilt, "rebuilt_sha256": sha_file(project / rebuilt),
            "runtime_context": None}
    size = int(row["字节数"])
    assert size <= 256 * 1024
    if kind == "PE":
        assert path.stat().st_size == size
        original = path.read_bytes()
    else:
        header, offset = 0x13c18, 0x13c54
        assert sha_file(path) == row["外层 SHA-256"]
        with path.open("rb") as stream:
            assert stream.read(8) == b"!<arch>\n"
            stream.seek(header)
            member = stream.read(60)
            assert member[58:] == b"\x60\n" and int(member[48:58]) == size
            assert offset == stream.tell()
            original = stream.read(size)
        meta.update(outer_sha256=row["外层 SHA-256"], member_header_offset=header,
                    member_data_offset=offset, section_number=1, section_name=".text")
    assert len(original) == size and sha(original) == fingerprint == meta["rebuilt_sha256"]
    assert (project / rebuilt).stat().st_size == size
    other = (project / rebuilt).read_bytes()
    meta["object_size"] = size
    result["objects"][kind] = meta
    if kind == "PE":
        pair = [pefile.PE(data=payload, fast_load=True) for payload in (original, other)]
        for pe in pair:
            assert pe.FILE_HEADER.Machine == 0x8664 and pe.OPTIONAL_HEADER.Magic == 0x20b
            pe.parse_data_directories(directories=[3])
        meta["preferred_image_base"] = pair[0].OPTIONAL_HEADER.ImageBase
        meta["pe_magic"] = "0x20b"

    for ident, owner, start, end, function in cases:
        if owner != kind:
            continue
        if kind == "PE":
            for pe in pair:
                spans = [entry.struct for entry in pe.DIRECTORY_ENTRY_EXCEPTION
                         if entry.struct.BeginAddress == function and end <= entry.struct.EndAddress]
                assert len(spans) == 1 and function <= start
                section = pe.get_section_by_rva(start)
                assert section.Characteristics & 0x20000000
                assert pe.get_section_by_rva(end-1) == section
            left, right = [pe.get_offset_from_rva(start) for pe in pair]
            anchor = pair[0].get_offset_from_rva(function)
            # Resolve boundaries from the .pdata start. Selected windows must be exact slices.
            preceding = list(iced.Decoder(64, original[anchor:left], ip=function))
            assert not any(i.is_invalid for i in preceding)
            assert (preceding[-1].next_ip if preceding else function) == start
        else:
            left, _ = coff_text(original, start, end)
            right, _ = coff_text(other, start, end)
        data = original[left:left + end - start]
        assert data == other[right:right + end - start]
        instructions = list(iced.Decoder(64, data, ip=start))
        assert instructions[-1].next_ip == end and not any(i.is_invalid for i in instructions)
        cs_rows = list(cs.disasm(data, start))
        assert [(i.ip, i.len) for i in instructions] == [(i.address, i.size) for i in cs_rows]
        rows = []
        for i, decoded in zip(instructions, cs_rows):
            raw = bytes(decoded.bytes)
            single[i.ip] = raw
            rows.append({"location": f"0x{i.ip:x}", "bytes": raw.hex(), "iced": fmt.format(i),
                         "capstone": f"{decoded.mnemonic} {decoded.op_str}".strip(),
                         "flags_read_mask": i.rflags_read, "flags_written_mask": i.rflags_written,
                         "flags_set_mask": i.rflags_set, "flags_clear_mask": i.rflags_cleared,
                         "flags_undefined_mask": i.rflags_undefined})
        result["windows"].append({"id": ident, "object": kind, "coordinate": "RVA" if function is not None
                                  else ".text relative offset", "start": start, "end_exclusive": end,
                                  "pdata_function_rva": function, "original_file_offset": left,
                                  "rebuilt_file_offset": right, "slice_sha256_both": sha(data),
                                  "instructions": rows})


def probe(label, ip, start, watched):
    """Keep engine stops and architectural comparison fields visible separately."""
    vm = unicorn.Uc(unicorn.UC_ARCH_X86, unicorn.UC_MODE_64)
    base = 0x100000
    vm.mem_map(base, 0x1000)
    vm.mem_write(base, single[ip])
    cr0 = vm.reg_read(ux.UC_X86_REG_CR0) & ~0xc
    cr4 = vm.reg_read(ux.UC_X86_REG_CR4) | 0x600
    vm.reg_write(ux.UC_X86_REG_CR0, cr0)
    vm.reg_write(ux.UC_X86_REG_CR4, cr4)
    control = {"CR0": hex(vm.reg_read(ux.UC_X86_REG_CR0)),
               "CR4": hex(vm.reg_read(ux.UC_X86_REG_CR4)),
               "unicorn_cpu_model_id": vm.ctl_get_cpu_model()}

    for register, value in start.items():
        vm.reg_write(getattr(ux, "UC_X86_REG_" + register), value)
    interrupts = []
    def on_interrupt(engine, vector, _):
        interrupts.append(vector)
        engine.emu_stop()
    vm.hook_add(unicorn.UC_HOOK_INTR, on_interrupt)
    stop = "completed"
    try:
        vm.emu_start(base, base + len(single[ip]), count=1)
    except unicorn.UcError as error:
        stop = f"engine_error_{error.errno}"
    if interrupts:
        stop = "engine_interrupt"
    return {"case": label, "bytes": single[ip].hex(), "entry": {k: hex(v) for k, v in start.items()},
            "control": control, "stop": stop, "interrupts": interrupts, "ip_delta": vm.reg_read(ux.UC_X86_REG_RIP) - base,
            "exit": {k: hex(vm.reg_read(getattr(ux, "UC_X86_REG_" + k))) for k in watched}}


one, two, half_ulp = 0x3ff0000000000000, 0x4000000000000000, 0x3ca0000000000000
upper = 0x1122334455667788 << 64
result["probes"] = [
    probe("I1 SBB borrowed", 0x923e, {"RBX": 0, "EFLAGS": 0x3}, ["RBX", "EFLAGS"]),
    probe("I1 SBB no borrow", 0x923e, {"RBX": 0, "EFLAGS": 0x2}, ["RBX", "EFLAGS"]),
    probe("I2 MOV EAX keeps CF", 0x20953, {"RAX": 0xffffffffffffffff, "EFLAGS": 3}, ["RAX", "EFLAGS"]),
    probe("I3 SHL count 3", 0x4fb, {"R12": 0x2000000000000001, "EFLAGS": 0x812}, ["R12", "EFLAGS"]),
    probe("F1 tie nearest even", 0x1537, {"XMM0": upper | one, "XMM1": half_ulp, "MXCSR": 0x1f80, "EFLAGS": 3},
          ["XMM0", "MXCSR", "EFLAGS"]),
    probe("F1 tie toward positive", 0x1537, {"XMM0": upper | one, "XMM1": half_ulp, "MXCSR": 0x5f80, "EFLAGS": 3},
          ["XMM0", "MXCSR", "EFLAGS"]),
    probe("F2 exact divide", 0x2499, {"XMM1": upper | two, "XMM0": two, "MXCSR": 0x1f80},
          ["XMM1", "MXCSR"]),
    probe("F2 masked divide by minus zero", 0x2499,
          {"XMM1": upper | one, "XMM0": 0x8000000000000000, "MXCSR": 0x1f80}, ["XMM1", "MXCSR"]),
    probe("F2 unmasked divide by zero", 0x2499, {"XMM1": upper | one, "XMM0": 0, "MXCSR": 0x1d80},
          ["XMM1", "MXCSR"]),
    probe("F3 finite equality", 0x4859, {"XMM15": one, "XMM14": one, "MXCSR": 0x1f80, "EFLAGS": 0x892},
          ["MXCSR", "EFLAGS"]),
    probe("F3 quiet NaN", 0x4859, {"XMM15": 0x7ff8000000000001, "XMM14": one, "MXCSR": 0x1f80, "EFLAGS": 0x892},
          ["MXCSR", "EFLAGS"]),
    probe("F3 signaling NaN unmasked", 0x4859,
          {"XMM15": 0x7ff0000000000001, "XMM14": one, "MXCSR": 0x1f00, "EFLAGS": 0x892}, ["MXCSR", "EFLAGS"]),
]
print(json.dumps(result, ensure_ascii=False, indent=2))


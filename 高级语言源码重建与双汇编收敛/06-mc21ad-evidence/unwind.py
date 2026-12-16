"""Check real Windows virtual unwind against synthetic contexts derived from the machine CFG."""

import argparse
from collections import Counter, deque
import ctypes as ct
import json
from pathlib import Path
import struct

from iced_x86 import FlowControl, InstructionInfoFactory, Mnemonic, OpAccess, OpKind, Register, RegisterExt

from build import require
from inspect_images import CONDITIONAL, JUMP, NONVOL, RET, decode, inspect, register

# AMD64 CONTEXT fields as declared in winnt.h. The backing storage is 16-byte aligned.
CONTEXT_OFFSETS = {"rsp": 152, "rip": 248, "rbx": 144, "rbp": 160, "rsi": 168, "rdi": 176,
                   "r12": 216, "r13": 224, "r14": 232, "r15": 240}
UINT = ct.c_uint64
POINTER = ct.c_void_p
WRITES = (OpAccess.WRITE, OpAccess.COND_WRITE, OpAccess.READ_WRITE, OpAccess.READ_COND_WRITE)


def cfg_states(raw, entry_points):
    """Track RSP and live/stale caller save slots through both functions' actual control flow."""
    instructions = decode(raw)
    factory = InstructionInfoFactory()
    seen = set()
    pending = deque((start, start, 0, (), ()) for start in entry_points)
    while pending:
        state = pending.popleft()
        if state in seen:
            continue
        seen.add(state)
        entry, ip, sp, active_slots, written_slots = state
        require(len(seen) < 4 * len(instructions), "state growth")
        ins = instructions[ip]
        active = dict(active_slots)
        written = dict(written_slots)
        full_writes = {register(RegisterExt.full_register(r.register))
                       for r in factory.info(ins).used_registers() if r.access in WRITES}
        if ins.mnemonic == Mnemonic.PUSH:
            reg = register(ins.op0_register)
            require(reg in NONVOL and reg not in active, ip)
            sp -= 8
            active[reg] = written[reg] = sp
        elif ins.mnemonic == Mnemonic.POP:
            reg = register(ins.op0_register)
            require(active.pop(reg) == sp, ip)
            del written[reg]
            sp += 8
        elif ins.mnemonic in (Mnemonic.ADD, Mnemonic.SUB) and ins.op0_register == Register.RSP:
            sp += ins.immediate(1) * (1 if ins.mnemonic == Mnemonic.ADD else -1)
            written = {r: slot for r, slot in written.items() if slot >= sp}
            require(all(slot >= sp for slot in active.values()), ip)
        elif ins.mnemonic == Mnemonic.MOV and ins.memory_base == Register.RSP and ins.op0_kind == OpKind.MEMORY and register(ins.op1_register) in NONVOL:
            reg = register(ins.op1_register)
            # A normal spill may write a nonvolatile register that is already
            # saved by a push. Only a first save preserves the caller's value.
            if reg not in active:
                active[reg] = written[reg] = sp + ins.memory_displacement
        else:
            if ins.mnemonic == Mnemonic.MOV and ins.memory_base == Register.RSP and ins.op1_kind == OpKind.MEMORY:
                reg = register(ins.op0_register)
                if active.get(reg) == sp + ins.memory_displacement:
                    del active[reg]
                    full_writes.discard(reg)
            require(full_writes.intersection(NONVOL) <= active.keys(), (entry, ip, full_writes, active))
            require("rsp" not in full_writes or ins.flow_control in (FlowControl.CALL, RET), (ip, full_writes))
        if ins.flow_control == RET:
            require(sp == 0 and not active, (entry, ip, sp, active))
            continue
        targets = [ins.near_branch_target] if ins.flow_control in (CONDITIONAL, JUMP) else []
        if ins.flow_control != JUMP:
            targets.append(ins.next_ip)
        for target in targets:
            low, high = (entry_points[0], entry_points[1]) if entry == entry_points[0] else (entry_points[1], len(raw))
            require(low <= target < high and target in instructions, (entry, ip, target))
            pending.append((entry, target, sp, tuple(sorted(active.items())), tuple(sorted(written.items()))))
    return sorted(seen)


def exercise(dll, model, text, entries):
    module = ct.WinDLL(str(dll.resolve()))
    base = module._handle
    ntdll = ct.WinDLL("ntdll")
    lookup = ntdll.RtlLookupFunctionEntry
    lookup.argtypes = (UINT, ct.POINTER(UINT), POINTER)
    lookup.restype = POINTER
    unwind = ntdll.RtlVirtualUnwind
    unwind.argtypes = (ct.c_ulong, UINT, UINT, POINTER, POINTER, ct.POINTER(POINTER), ct.POINTER(UINT), POINTER)
    unwind.restype = POINTER
    states = cfg_states(text, entries)
    ranges = model["unwind"]
    text_rva = model["text_rva"]
    seen = Counter()
    failures = []
    checked_pc = set()
    frame = ct.create_string_buffer(4096)
    caller_rsp = ((ct.addressof(frame) + 2048) & ~15) + 8
    return_address = 0x123456781234
    raw_context = ct.create_string_buffer(1250)
    context = (ct.addressof(raw_context) + 15) & ~15
    expected_regs = {r: 0x1122334400000000 + i for i, r in enumerate(NONVOL, 1)}

    def get(r):
        return UINT.from_address(context + CONTEXT_OFFSETS[r]).value

    def put(r, value):
        UINT.from_address(context + CONTEXT_OFFSETS[r]).value = value

    for entry, pos, delta, active_slots, written_slots in states:
        del entry
        rec, = [r for r in ranges if r["text_start"] <= pos < r["text_end"]]
        checked_pc.add(pos)
        active = dict(active_slots)
        pc = base + text_rva + pos
        ct.memset(frame, 0xcc, len(frame))
        ct.memset(context, 0, 1232)
        ct.c_uint32.from_address(context + 48).value = 0x00100003
        UINT.from_address(caller_rsp).value = return_address
        for reg, value in expected_regs.items():
            put(reg, value ^ 0xff if reg in active else value)
        for reg, offset in written_slots:
            UINT.from_address(caller_rsp + offset).value = expected_regs[reg]
        put("rip", pc)
        put("rsp", caller_rsp + delta)
        image_base, handler, establisher = UINT(), POINTER(), UINT()
        runtime = lookup(pc, ct.byref(image_base), None)
        require(runtime and image_base.value == base, (dll, pos, "lookup"))
        require(struct.unpack("<III", ct.string_at(runtime, 12)) ==
                (rec["start_rva"], rec["end_rva"], rec["unwind_rva"]), (dll, pos, "table"))
        returned = unwind(0, base, pc, runtime, context, ct.byref(handler), ct.byref(establisher), None)
        expected = {"rip": return_address, "rsp": caller_rsp + 8, **expected_regs}
        different = {r: f"{get(r):#x}" for r, value in expected.items() if get(r) != value}
        if different or returned:
            failures.append({"record": rec["id"], "offset": pos, "rsp_delta": delta, "active": active,
                             "written": dict(written_slots), "different": different, "handler": bool(returned)})
        seen[rec["id"]] += 1
    return {"states_by_record": dict(sorted(seen.items())), "unique_instruction_pcs": len(checked_pc),
            "unreached": [pos for pos in decode(text) if pos not in checked_pc], "failures": failures}


if __name__ == "__main__":
    cli = argparse.ArgumentParser(description=__doc__)
    cli.add_argument("folder", type=Path)
    args = cli.parse_args()
    data, objects, _ = inspect(args.folder)
    output = {side: exercise(args.folder / f"{side}.dll", data["images"][side], sections[".text"]["raw"],
                             [symbols[name][0] for name in ("MC21AD", "MC21BD")])
              for side, (sections, symbols) in objects.items()}
    (args.folder / "unwind.json").write_text(json.dumps(output, indent=2) + "\n", encoding="utf-8")
    print({side: (item["unique_instruction_pcs"], len(item["failures"])) for side, item in output.items()})

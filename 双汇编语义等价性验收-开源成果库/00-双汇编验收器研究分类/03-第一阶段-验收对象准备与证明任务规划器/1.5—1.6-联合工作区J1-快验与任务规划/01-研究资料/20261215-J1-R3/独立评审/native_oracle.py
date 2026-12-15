"""Assembler-free native observations of only the public, fixed exam snippets."""
import ctypes as ct
import sys
from itertools import chain
from json import loads
from pathlib import Path
from hashlib import sha256

ROOT = Path(__file__).resolve().parent


def sealed():
    content = (ROOT / "sealed.json").read_bytes()
    pin = (ROOT / "sealed.sha256").read_text(encoding="utf-8").strip()
    if sha256(content).hexdigest() != pin:
        raise ValueError("exam seal mismatch")
    return loads(content)


def natives():
    if sys.platform != "win32" or ct.sizeof(ct.c_void_p) != 8:
        raise RuntimeError("Windows x64 required")
    fixtures = sealed()["native"]
    expected_code = {
        "arithmetic": ("89c883c007c3", "89c883c008c3"),
        "flags": ("39c90f94c00fb6c0c3", "83f9000f94c00fb6c0c3"),
        "address": ("488d0500000000c3", "488d0500000000c3"),
        "call": ("4883ec28e8050000004883c428c3b807000000c3",
                 "4883ec28e8050000004883c428c3b809000000c3"),
        "read": ("8b01c3", "8b01c3"),
    }
    if any(tuple(fixtures[name][side] for side in "AB") != code
           for name, code in expected_code.items()):
        raise ValueError("Only the fixed reviewed byte sequences are allowed")
    kernel = ct.WinDLL("kernel32", use_last_error=True)
    kernel.VirtualAlloc.argtypes = (ct.c_void_p, ct.c_size_t, ct.c_uint32, ct.c_uint32)
    kernel.VirtualAlloc.restype = ct.c_void_p
    kernel.VirtualProtect.argtypes = (ct.c_void_p, ct.c_size_t, ct.c_uint32,
                                      ct.POINTER(ct.c_uint32))
    kernel.VirtualFree.argtypes = (ct.c_void_p, ct.c_size_t, ct.c_uint32)
    kernel.FlushInstructionCache.argtypes = (ct.c_void_p, ct.c_void_p, ct.c_size_t)
    kernel.GetCurrentProcess.restype = ct.c_void_p
    size = 4096
    arena = kernel.VirtualAlloc(None, size, 0x3000, 0x04)
    if not arena:
        raise ct.WinError(ct.get_last_error())
    try:
        functions = {}
        for i, (name, sides) in enumerate(expected_code.items()):
            for j, text in enumerate(sides):
                address = arena + 128 * i + 64 * j
                code = bytes.fromhex(text)
                ct.memmove(address, code, len(code))
                functions[name, j] = ct.WINFUNCTYPE(ct.c_uint64, ct.c_uint64)(address)
        old = ct.c_uint32()
        if not kernel.VirtualProtect(arena, size, 0x20, ct.byref(old)):
            raise ct.WinError(ct.get_last_error())
        if not kernel.FlushInstructionCache(kernel.GetCurrentProcess(), arena, size):
            raise ct.WinError(ct.get_last_error())

        rows = []
        def run(name, args, expected, transform=None):
            actual = [[functions[name, side](arg) for side, arg in enumerate(pair)]
                      for pair in args]
            if transform:
                actual = transform(actual)
            rows.append({"op": name, "actual": actual, "expected": expected,
                         "pass": actual == expected, "native_calls": 2 * len(args)})
        args = fixtures["args_u32"]
        run("arithmetic", [(arg, arg) for arg in args],
            [[(arg + k) & 0xffffffff for k in (7, 8)] for arg in args])
        equal_expected = [(arg + 7) & 0xffffffff for arg in args]
        same = [functions["arithmetic", 0](arg) for arg in chain(args, args)]
        rows.append({"op": "same-arithmetic", "actual": same,
                     "expected": equal_expected * 2, "pass": same == equal_expected * 2,
                     "native_calls": len(same)})
        run("flags", [(arg, arg) for arg in args], [[1, int(arg == 0)] for arg in args])
        run("address", [(0, 0)], [[7, 71]], lambda rows: [
            [value - (arena + 2 * 128) for value in pair] for pair in rows])
        run("call", [(0, 0)], [[7, 9]])
        a, b = ct.c_uint32(23), ct.c_uint32(71)
        run("read", [(ct.addressof(a), ct.addressof(b))], [[23, 71]])
        return rows
    finally:
        if not kernel.VirtualFree(arena, 0, 0x8000):
            raise ct.WinError(ct.get_last_error())

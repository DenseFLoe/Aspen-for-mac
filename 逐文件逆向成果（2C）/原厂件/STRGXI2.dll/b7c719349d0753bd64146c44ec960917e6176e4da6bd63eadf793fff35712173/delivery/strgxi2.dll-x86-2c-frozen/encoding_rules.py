"""Explicit x86 encoding-form corrections for the frozen STRGXI2 assembly source.

Keystone 0.9.2 is the real assembler backend. It canonicalizes some equivalent
x86 encodings differently from the original MSVC output. Each correction below
changes only the encoding form while preserving the instruction and operands:

  swap_rr      - choose the r/m,reg direction instead of reg,r/m (ModRM reg/rm swap)
  strip_66     - drop an assembler-added operand-size prefix on push/pop segment-register forms
  imm_acc      - widen 83 /ext ib to the accumulator-specific imm16/imm32 opcode
  imm_rm_long  - widen 83 /ext ib to 81 /ext iw/id (same sign-extended immediate)
  zero_disp8@n - restore explicit zero disp8 at ModRM position n
  zero_disp32@n- restore explicit zero disp32 at ModRM position n
  jmp_near     - widen canonical short EB rel8 to near E9 rel32
  jcc_near     - widen canonical short 7x rel8 to near 0F 8x rel32
  push_imm32   - use opcode 68 with the 32-bit immediate written in the operand
  swap_f3_66   - original prefix order 66 F3 instead of assembler's F3 66

The generator verifies every tagged transformation reproduces the original
instruction bytes. The builder only applies a tag that is present in the
frozen source; it never reads the original DLL.
"""
from __future__ import annotations
import re
import struct

LEGACY_PREFIXES = {0x66, 0x67, 0xF0, 0xF2, 0xF3, 0x2E, 0x36, 0x3E, 0x26, 0x64, 0x65}
RR_PAIRS = set()
for _base in (0x00, 0x08, 0x10, 0x18, 0x20, 0x28, 0x30, 0x38, 0x88):
    RR_PAIRS.update((_base, _base + 1, _base + 2, _base + 3))
RR_PAIRS.update((0x84, 0x85, 0x86, 0x87))
GROUP1_ACC = {0: 0x05, 1: 0x0D, 2: 0x15, 3: 0x1D, 4: 0x25, 5: 0x2D, 6: 0x35, 7: 0x3D}


def _sx(value: int, bits: int) -> int:
    sign = 1 << (bits - 1)
    return (value ^ sign) - sign


def _prefix_end(enc: bytes) -> int:
    j = 0
    while j < len(enc) and enc[j] in LEGACY_PREFIXES:
        j += 1
    return j


def swap_rr(enc: bytes) -> bytes | None:
    b = bytearray(enc)
    j = _prefix_end(b)
    if j + 1 >= len(b) or b[j] not in RR_PAIRS:
        return None
    op, modrm = b[j], b[j + 1]
    if modrm & 0xC0 != 0xC0:
        return None
    # TEST/XCHG use one opcode for both symmetric register forms; only swap fields.
    if op not in (0x84, 0x85, 0x86, 0x87):
        b[j] = op ^ 0x02
    b[j + 1] = (modrm & 0xC0) | ((modrm & 7) << 3) | ((modrm >> 3) & 7)
    return bytes(b)


def strip_66(enc: bytes) -> bytes | None:
    return enc[1:] if enc[:1] == b"\x66" else None


def _group1_83(enc: bytes):
    j = _prefix_end(enc)
    if j + 2 >= len(enc) or enc[j] != 0x83:
        return None
    return j, enc[j + 1], enc[-1]


def imm_acc(enc: bytes) -> bytes | None:
    parsed = _group1_83(enc)
    if not parsed:
        return None
    j, modrm, imm8 = parsed
    if modrm & 0xC7 != 0xC0:  # mod=11 and r/m=accumulator register code 000
        return None
    ext = (modrm >> 3) & 7
    width = 2 if 0x66 in enc[:j] else 4
    imm = _sx(imm8, 8) & ((1 << (8 * width)) - 1)
    return enc[:j] + bytes([GROUP1_ACC[ext]]) + imm.to_bytes(width, "little")


def imm_rm_long(enc: bytes) -> bytes | None:
    parsed = _group1_83(enc)
    if not parsed:
        return None
    j, _modrm, imm8 = parsed
    width = 2 if 0x66 in enc[:j] else 4
    imm = _sx(imm8, 8) & ((1 << (8 * width)) - 1)
    return enc[:j] + b"\x81" + enc[j + 1:-1] + imm.to_bytes(width, "little")


def zero_disp_variants(enc: bytes):
    """Yield (width, modrm_position, candidate) for explicit-zero displacement forms."""
    for pos in range(len(enc)):
        modrm = enc[pos]
        if modrm & 0xC0 != 0:
            continue
        rm = modrm & 7
        if rm == 5:
            continue  # mod=00 rm=101 is absolute disp32, not a register-form zero displacement
        if rm == 4:
            if pos + 1 >= len(enc):
                continue
            sib = enc[pos + 1]
            if (sib & 7) == 5:
                continue  # SIB no-base + disp32 form
            insert_pos = pos + 2
            middle = enc[pos + 1:insert_pos]
        else:
            insert_pos = pos + 1
            middle = b""
        for width, modbits in ((1, 0x40), (4, 0x80)):
            new_modrm = (modrm & 0x3F) | modbits
            cand = enc[:pos] + bytes([new_modrm]) + middle + bytes(width) + enc[insert_pos:]
            yield width, pos, cand


def jmp_near(enc: bytes, addr: int) -> bytes | None:
    j = _prefix_end(enc)
    if j + 2 != len(enc) or enc[j] != 0xEB:
        return None
    target = addr + len(enc) + _sx(enc[j + 1], 8)
    new_len = j + 5
    disp = target - (addr + new_len)
    return enc[:j] + b"\xe9" + struct.pack("<i", disp)


def jcc_near(enc: bytes, addr: int) -> bytes | None:
    j = _prefix_end(enc)
    if j + 2 != len(enc) or not (0x70 <= enc[j] <= 0x7F):
        return None
    target = addr + len(enc) + _sx(enc[j + 1], 8)
    new_len = j + 6
    disp = target - (addr + new_len)
    return enc[:j] + bytes([0x0F, 0x80 + (enc[j] - 0x70)]) + struct.pack("<i", disp)


def parse_pushed_imm32(text: str) -> int | None:
    m = re.fullmatch(r"push\s+(?:0x([0-9A-Fa-f]+)|([0-9A-Fa-f]+)h|(-?[0-9]+))", text.strip(), re.I)
    if not m:
        return None
    if m.group(1):
        return int(m.group(1), 16) & 0xFFFFFFFF
    if m.group(2):
        return int(m.group(2), 16) & 0xFFFFFFFF
    return int(m.group(3), 10) & 0xFFFFFFFF


def push_imm32(enc: bytes, text: str) -> bytes | None:
    j = _prefix_end(enc)
    if j + 2 != len(enc) or enc[j] != 0x6A:
        return None
    value = parse_pushed_imm32(text)
    if value is None:
        return None
    return enc[:j] + b"\x68" + struct.pack("<I", value)


def swap_f3_66(enc: bytes) -> bytes | None:
    if enc[:2] == b"\xF3\x66":
        return b"\x66\xF3" + enc[2:]
    return None


def transform(tag: str, enc: bytes, text: str, addr: int) -> bytes:
    if tag == "swap_rr":
        out = swap_rr(enc)
    elif tag == "strip_66":
        out = strip_66(enc)
    elif tag == "imm_acc":
        out = imm_acc(enc)
    elif tag == "imm_rm_long":
        out = imm_rm_long(enc)
    elif tag.startswith("zero_disp8@") or tag.startswith("zero_disp32@"):
        kind, pos_s = tag.split("@")
        width = 1 if kind == "zero_disp8" else 4
        pos_want = int(pos_s)
        out = next((c for w, p, c in zero_disp_variants(enc) if w == width and p == pos_want), None)
    elif tag == "jmp_near":
        out = jmp_near(enc, addr)
    elif tag == "jcc_near":
        out = jcc_near(enc, addr)
    elif tag == "push_imm32":
        out = push_imm32(enc, text)
    elif tag == "swap_f3_66":
        out = swap_f3_66(enc)
    else:
        raise ValueError(f"unknown encoding annotation: {tag}")
    if out is None:
        raise ValueError(f"annotation {tag} cannot be applied to assembled bytes {enc.hex()} for {text!r}")
    return out


def candidate_tags(orig: bytes, enc: bytes, text: str, addr: int) -> list[str]:
    """Return all generic encoding rules that turn enc into the original bytes."""
    tags: list[str] = []
    for tag in ("swap_rr", "strip_66", "imm_acc", "imm_rm_long", "jmp_near", "jcc_near", "push_imm32", "swap_f3_66"):
        try:
            if transform(tag, enc, text, addr) == orig:
                tags.append(tag)
        except ValueError:
            pass
    for width, pos, cand in zero_disp_variants(enc):
        if cand == orig:
            tags.append(("zero_disp8@" if width == 1 else "zero_disp32@") + str(pos))
    # Remove duplicates while preserving deterministic order.
    return list(dict.fromkeys(tags))

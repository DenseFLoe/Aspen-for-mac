"""Restricted editable x86 instructions and verified inline data for PE reassembly.

Instruction descriptions never contain encoded bytes. The source parser constructs
new instructions. An independent decode of the reference checks the description,
including the encoding variant and operands, before invoking the encoder.
"""

from bisect import bisect_left
import hashlib
import importlib.metadata
import struct

import iced_x86 as x
import pefile

import bounded_switches


PROFILE = "native-pe-iced-v1"
# Shared byte-map flags for both assembly profiles.
INSTRUCTION_START = 1
PADDING = 2
REACHED = 4
DATA = 8
TARGET = 32
GUARDED = 64
MAX_INLINE_ROWS = 65536
MAX_IMPORT_SLOTS = 262144


class EvidenceError(ValueError):
    """The declared source is incomplete or contradicts the reference."""


class ProfileLimit(ValueError):
    """A well-formed original lies outside this static proof profile."""


class UnprovedTransfer(ProfileLimit):
    """A reachable transfer still needs a static target proof."""


class Mismatch(ValueError):
    """An explicit, supported source claim conflicts with the reference."""


def _names(enum):
    return {v: k for k, v in vars(enum).items() if k.isupper() and type(v) is int}


CODES = _names(x.Code)
REGS = _names(x.Register)
KINDS = _names(x.OpKind)
BRANCHES = {x.OpKind.NEAR_BRANCH32: "near_branch32", x.OpKind.NEAR_BRANCH64: "near_branch64"}
PREFIXES = {"lock": "has_lock_prefix", "rep": "has_rep_prefix", "repne": "has_repne_prefix"}


def describe(ins):
    """Canonical text for one instruction with its IP expressed as an RVA."""
    if (ins.is_invalid or ins.has_op_mask or ins.zeroing_masking or ins.rounding_control
            or ins.suppress_all_exceptions or ins.is_broadcast or ins.mvex_reg_mem_conv):
        raise ProfileLimit(f"unsupported instruction or modifier at {ins.ip:#x}")
    tokens = [hex(ins.ip), CODES[ins.code]]
    for i in range(ins.op_count):
        kind = ins.op_kind(i)
        if kind == x.OpKind.REGISTER:
            tokens.append(REGS[ins.op_register(i)])
        elif kind == x.OpKind.MEMORY:
            tokens.append(f"MEM:{REGS[ins.memory_base]}:{REGS[ins.memory_index]}:"
                          f"{ins.memory_index_scale}:{ins.memory_displ_size}:{ins.memory_displacement:#x}")
        elif kind in BRANCHES:
            tokens.append(f"{KINDS[kind]}:{ins.near_branch_target:#x}")
        elif ins.is_string_instruction and KINDS[kind].startswith("MEMORY_"):
            tokens.append(KINDS[kind])
        elif KINDS[kind].startswith("IMMEDIATE"):
            tokens.append(f"{KINDS[kind]}:{ins.immediate(i):#x}")
        else:
            raise ProfileLimit(f"unsupported operand at {ins.ip:#x}")
    if ins.has_segment_prefix:
        tokens.append("seg:" + REGS[ins.segment_prefix])
    tokens.extend(key for key, field in PREFIXES.items() if getattr(ins, field))
    return " ".join(tokens)


def forms(ins):
    """Optional encoding selectors, never arbitrary prefix, opcode or payload bytes."""
    if ins.code in (x.Code.PUSH_R64, x.Code.POP_R64, x.Code.JMP_RM64, x.Code.CALL_RM64):
        yield "form:rex"
        yield "form:rexw"
    elif ins.code == x.Code.NOP_RM16:
        # Minimum four bytes including one operand-size prefix, maximum fifteen.
        for count in range(1, 12):
            yield f"form:opsize{count}"
    elif ins.is_string_instruction and (ins.has_rep_prefix or ins.has_repne_prefix):
        yield "form:repfirst"
    elif (ins.code_size == x.CodeSize.CODE32 and ins.code == x.Code.LEA_R32_M
          and ins.memory_index == x.Register.NONE and ins.memory_displ_size in (1, 4)):
        yield "form:sib"
    elif (CODES[ins.code].startswith("SET") and CODES[ins.code].endswith("_RM8")
          and ins.op0_kind == x.OpKind.REGISTER and ins.len == 3):
        # SETcc ignores the ModR/M reg field. Keep its value for a byte-exact build.
        for reg in range(1, 8):
            yield f"form:reg{reg}"


def _encode(tokens, encoder):
    # Only called for a canonical row matched to a valid decoded instruction.
    # No original instruction, bytes or encoder state from a previous row are reused.
    form = tokens[-1] if tokens[-1].startswith("form:") else None
    if form:
        tokens = tokens[:-1]
    ins = x.Instruction()
    ins.code = vars(x.Code)[tokens[1]]
    for i, operand in enumerate(tokens[2:2 + ins.op_count]):
        kind, *parts = operand.split(":")
        if kind.startswith("MEMORY_"):
            ins.set_op_kind(i, vars(x.OpKind)[kind])
        elif not parts:
            ins.set_op_register(i, vars(x.Register)[kind])
        elif kind == "MEM":
            ins.set_op_kind(i, x.OpKind.MEMORY)
            base, index, scale, size, displacement = parts
            ins.memory_base = vars(x.Register)[base]
            ins.memory_index = vars(x.Register)[index]
            ins.memory_index_scale = int(scale)
            ins.memory_displ_size = int(size)
            ins.memory_displacement = int(displacement, 16)
        else:
            value = int(parts[0], 16)
            op = vars(x.OpKind)[kind]
            ins.set_op_kind(i, op)
            if op in BRANCHES:
                setattr(ins, BRANCHES[op], value)
            else:
                ins.set_immediate_u64(i, value)
    for flag in tokens[2 + ins.op_count:]:
        if flag.startswith("seg:"):
            ins.segment_prefix = vars(x.Register)[flag[4:]]
        else:
            setattr(ins, PREFIXES[flag], True)
    prefix = {"form:rex": b"\x40", "form:rexw": b"\x48"}.get(form, b"")
    if form and form.startswith("form:opsize"):
        prefix = b"\x66" * int(form.removeprefix("form:opsize"))
    encoder.encode(ins, int(tokens[0], 16) + len(prefix))
    encoded = encoder.take_buffer()
    if form == "form:rexw" and 0x40 <= encoded[0] <= 0x47:
        return bytes([encoded[0] | 8]) + encoded[1:]
    if form == "form:repfirst":
        if encoded[:2] not in (b"\x66\xf2", b"\x66\xf3"):
            raise ProfileLimit("expected operand-size and repetition prefixes")
        return encoded[1:2] + encoded[:1] + encoded[2:]
    if form == "form:sib":
        if encoded[0] != 0x8d or encoded[1] & 7 == 4 or encoded[1] >> 6 not in (1, 2):
            raise ProfileLimit("expected a 32-bit LEA with a simple displaced base")
        # Address the same base with a SIB byte and the no-index field.
        return encoded[:1] + bytes([(encoded[1] & 0xf8) | 4, 0x20 | (encoded[1] & 7)]) + encoded[2:]
    if form and form.startswith("form:reg"):
        if len(encoded) != 3 or encoded[0] != 0x0f or encoded[2] & 0xf8 != 0xc0:
            raise ProfileLimit("expected a register SETcc without prefixes")
        return encoded[:2] + bytes([encoded[2] | int(form[-1]) << 3])
    return prefix + encoded


def assemble(path, bits, rva, original, proof, max_line_bytes, max_lines, max_source):
    """Reassemble exactly one virtual section, pinning raw source and all boundaries."""
    if importlib.metadata.version("iced-x86") != "1.21.0":
        raise ProfileLimit("the iced profile requires iced-x86 1.21.0")
    digest = hashlib.sha256()
    decoder = x.Decoder(bits, original, ip=rva)
    encoder = x.Encoder(bits)
    starts = bytearray(len(original))
    offset = consumed = 0
    with path.open("rb") as stream:
        for line, raw in enumerate(iter(lambda: stream.readline(max_line_bytes + 2), b""), 1):
            consumed += len(raw)
            if line > max_lines or consumed > max_source or len(raw.rstrip(b"\n")) > max_line_bytes:
                raise ProfileLimit("instruction source exceeds profile limits")
            digest.update(raw)
            tokens = raw.partition(b"#")[0].decode("ascii").split()
            if not tokens:
                continue
            ip = rva + offset
            if len(tokens) < 2 or tokens[0] != hex(ip) or offset >= len(original):
                raise EvidenceError(f"expected consecutive source at {ip:#x}, line {line}")
            if tokens[1] in ("U32", "U64", "RVA32"):
                if len(tokens) != 3 or len(proof.data) >= MAX_INLINE_ROWS:
                    raise EvidenceError(f"invalid or excessive inline data at {ip:#x}")
                size = 8 if tokens[1] == "U64" else 4
                value = int(tokens[2], 0)
                if not 0 <= value < 1 << (size * 8):
                    raise EvidenceError(f"out-of-range data at {ip:#x}")
                encoded = value.to_bytes(size, "little")
                if original[offset:offset + size] != encoded:
                    raise Mismatch(f"declared data value differs at {ip:#x}")
                proof.data[ip] = (tokens[1], value)
                starts[offset] = DATA
            else:
                decoder.position = offset
                decoder.ip = ip
                decoded = decoder.decode()
                selected = tokens[-1].startswith("form:")
                if ((selected and tokens[-1] not in forms(decoded))
                        or describe(decoded) != " ".join(tokens[:-1] if selected else tokens)):
                    raise EvidenceError(f"instruction description differs at {ip:#x}, line {line}")
                try:
                    encoded = _encode(tokens, encoder)
                except (ValueError, OverflowError) as exc:
                    raise ProfileLimit(f"unsupported instruction encoding at {ip:#x}: {exc}") from exc
                if len(encoded) != decoded.len:
                    raise ProfileLimit(f"encoder cannot reproduce original instruction length at {ip:#x}")
                padding = decoded.mnemonic == x.Mnemonic.NOP or (decoded.len == 1 and encoded == b"\xcc")
                starts[offset] = INSTRUCTION_START | (PADDING if padding else 0)
            if original[offset:offset + len(encoded)] != encoded:
                raise ProfileLimit(f"encoder selected a different encoding at {ip:#x}")
            offset += len(encoded)
    if offset != len(original):
        raise EvidenceError(f"source ends at {rva + offset:#x}, expected {rva + len(original):#x}")
    return starts, digest.hexdigest()


def _imports(original, bits):
    """Map only complete, backed, ordinary PE import descriptors, including terminators."""
    with pefile.PE(data=original, fast_load=True) as pe:
        header = pe.OPTIONAL_HEADER
        imports, iat = header.DATA_DIRECTORY[1], header.DATA_DIRECTORY[12]
        if not imports.VirtualAddress and not imports.Size:
            return {}
        width = bits // 8
        ordinal = 1 << (bits - 1)
        if not (imports.VirtualAddress and 20 <= imports.Size <= 20 * 4096 and
                iat.VirtualAddress and iat.Size and iat.VirtualAddress % width == iat.Size % width == 0):
            raise ValueError("unsupported import directory bounds")

        def backed(rva, length):
            for sec in pe.sections:
                delta = rva - sec.VirtualAddress
                available = min(sec.SizeOfRawData, sec.Misc_VirtualSize) - delta
                if 0 <= delta and length <= available and not sec.Characteristics & 0x20000000:
                    return sec.PointerToRawData + delta, available
            raise ValueError("import data not in backed non-executable section")

        def name(rva):
            pos, left = backed(rva, 1)
            end = original.find(b"\0", pos, pos + min(left, 1024))
            if end <= pos or not original[pos:end].isascii():
                raise ValueError("invalid import name")
            return original[pos:end].decode("ascii")

        address, _ = backed(imports.VirtualAddress, imports.Size)
        backed(iat.VirtualAddress, iat.Size)
        slots = {}
        occupied = set()
        for off in range(address, address + imports.Size - 19, 20):
            lookup, timestamp, chain, dll, first = struct.unpack_from("<IIIII", original, off)
            if not (lookup or timestamp or chain or dll or first):
                return slots
            if not first or first % width or not dll or timestamp or chain:
                raise ValueError("unsupported or bound import descriptor")
            library = name(dll)
            lookup = lookup or first
            if lookup % width:
                raise ValueError("misaligned import lookup")
            while True:
                if (first in occupied or len(occupied) >= MAX_IMPORT_SLOTS
                        or not iat.VirtualAddress <= first <= iat.VirtualAddress + iat.Size - width):
                    raise ValueError("ambiguous or unterminated import table")
                occupied.add(first)
                pos, _ = backed(lookup, width)
                stored, _ = backed(first, width)
                value = int.from_bytes(original[pos:pos + width], "little")
                if original[stored:stored + width] != original[pos:pos + width]:
                    raise ValueError("import lookup and initial address table disagree")
                if not value:
                    break
                if value & ordinal:
                    if value & ~(ordinal | 0xffff):
                        raise ValueError("invalid ordinal import")
                    symbol = f"#{value & 0xffff}"
                else:
                    backed(value, 3)
                    symbol = name(value + 2)
                slots[first] = (library, symbol)
                first += width
                lookup += width
    raise ValueError("unterminated import descriptors")


class Proof:
    """Account for reachable reads and transfers, never trusting a declared data tag alone."""

    def __init__(self, original, bits):
        self.original, self.bits = original, bits
        self.data = {}
        self.used = set()
        self.slots = None
        self.imports = {}
        self.switches = 0
        self.info = x.InstructionInfoFactory()
        self.data_starts = None
        self.iat_write = None
        with pefile.PE(data=original, fast_load=True) as pe:
            self.image_base = pe.OPTIONAL_HEADER.ImageBase
            directory = pe.OPTIONAL_HEADER.DATA_DIRECTORY[12]
            self.iat = (directory.VirtualAddress, directory.VirtualAddress + directory.Size)
            self.readonly = [(s.VirtualAddress, s.VirtualAddress + s.Misc_VirtualSize) for s in pe.sections
                             if s.Characteristics & 0x40000000 and not s.Characteristics & 0x80000000]

    def data_overlap(self, start, end):
        if self.data_starts is None:
            self.data_starts = sorted(self.data)
        index = bisect_left(self.data_starts, end) - 1
        if index < 0:
            return False
        address = self.data_starts[index]
        return address + (8 if self.data[address][0] == "U64" else 4) > start

    def check_write(self, ins):
        # Defer the IAT decision until the walk is complete. A different root
        # can write the slot before or after its user is visited by the walk.
        if (not ins.memory_displ_size or ins.memory_index != x.Register.NONE
                or ins.memory_base not in (x.Register.NONE, x.Register.RIP, x.Register.EIP)):
            return
        for operand in self.info.info(ins).used_memory():
            if (operand.access not in (x.OpAccess.WRITE, x.OpAccess.COND_WRITE,
                                       x.OpAccess.READ_WRITE, x.OpAccess.READ_COND_WRITE)
                    or operand.base != x.Register.NONE or operand.index != x.Register.NONE):
                continue
            start = operand.displacement
            if ins.memory_base == x.Register.EIP:
                # The decoder IP is an RVA. Apply the 32-bit address wrap in VA space.
                start = ((self.image_base + start) & 0xffffffff) - self.image_base
            elif ins.memory_base != x.Register.RIP:
                start -= self.image_base
            size = x.MemorySizeExt.size(operand.memory_size)
            if not size:
                raise ProfileLimit(f"unknown direct store width at {ins.ip:#x}")
            if self.iat[0] < start + size and start < self.iat[1]:
                self.iat_write = ins.ip
            if self.data and self.data_overlap(start, start + size):
                raise ProfileLimit(f"direct write overlaps inline data at instruction {ins.ip:#x}")

    def read_literal(self, ins):
        if (self.bits != 64 or ins.has_segment_prefix or ins.memory_base != x.Register.RIP
                or ins.op1_kind != x.OpKind.MEMORY or ins.code not in (x.Code.MOV_R32_RM32, x.Code.MOV_R64_RM64)):
            return
        address = ins.ip_rel_memory_address
        kind = "U32" if ins.code == x.Code.MOV_R32_RM32 else "U64"
        if self.data.get(address, (None,))[0] == kind:
            size = 4 if kind == "U32" else 8
            if any(start <= address and address + size <= end for start, end in self.readonly):
                self.used.add(address)

    def import_slots(self):
        if self.slots is None:
            try:
                self.slots = _imports(self.original, self.bits)
            except (ValueError, struct.error) as exc:
                raise ProfileLimit(f"unverified import directory: {exc}") from exc
        return self.slots

    def imported(self, ins):
        if (ins.has_segment_prefix or ins.has_rep_prefix or ins.has_repne_prefix
                or ins.op0_kind != x.OpKind.MEMORY or ins.memory_index != x.Register.NONE):
            return False
        if (self.bits == 64 and ins.code in (x.Code.CALL_RM64, x.Code.JMP_RM64)
                and ins.memory_base == x.Register.RIP):
            address = ins.ip_rel_memory_address
        elif (self.bits == 32 and ins.code in (x.Code.CALL_RM32, x.Code.JMP_RM32)
              and ins.memory_base == x.Register.NONE and ins.memory_displ_size == 4):
            address = ins.memory_displacement - self.image_base
        else:
            return False
        if not any(start <= self.iat[0] < self.iat[1] <= end for start, end in self.readonly):
            raise ProfileLimit("static import proof requires a read-only address table")
        if address not in self.import_slots():
            return False
        self.imports[address] = self.slots[address]
        return True

    def switch(self, decoder, starts, rva, offset):
        """Prove the entire contiguous guard; no other entry into its interior is allowed."""
        if self.bits != 64 or not self.data or self.switches >= bounded_switches.MAX_TOTAL_ENTRIES:
            return None
        positions = [offset]
        for i in range(offset - 1, max(-1, offset - 91), -1):
            if starts[i] & INSTRUCTION_START:
                positions.append(i)
                if len(positions) == 7:
                    break
        if len(positions) != 7 or any(not starts[i] & REACHED for i in positions):
            return None
        positions.reverse()
        decoder.position = positions[0]
        decoder.ip = rva + positions[0]
        sequence = []
        for pos in positions:
            if decoder.position != pos:
                return None
            sequence.append(decoder.decode())
        pattern = bounded_switches.table_pattern(sequence, x, 0)
        if not pattern or any(starts[i] & TARGET for i in positions[1:]):
            return None
        bound, table, _ = pattern
        count = bound + 1
        if (count > bounded_switches.MAX_TABLE_ENTRIES
                or self.switches + count > bounded_switches.MAX_TOTAL_ENTRIES
                or not any(start <= table and table + 4 * count <= end for start, end in self.readonly)):
            return None
        addresses = range(table, table + 4 * count, 4)
        if any(self.data.get(i, (None,))[0] != "RVA32" for i in addresses):
            return None
        for i in positions[1:]:
            starts[i] |= GUARDED
        self.used.update(addresses)
        self.switches += count
        return [self.data[i][1] for i in addresses]

    def finish(self, metrics):
        if self.imports and self.iat_write is not None:
            raise UnprovedTransfer(f"direct write overlaps the import table at instruction {self.iat_write:#x}")
        unused = self.data.keys() - self.used
        if unused:
            raise EvidenceError(f"unproved inline data at {min(unused):#x} ({len(unused)} rows)")
        if self.data:
            # The loader fills all FirstThunk arrays, even if no path calls a slot.
            # Validate the actual descriptors as well as the stated IAT directory.
            self.import_slots()
            if self.iat[0] < self.iat[1] and self.data_overlap(*self.iat):
                raise ProfileLimit("loader import writes overlap inline data")
        metrics.update(inline_data_rows=len(self.used), bounded_switch_entries=self.switches,
                       static_import_slots=len(self.imports))

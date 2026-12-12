"""Paired, non-executed PE fixtures for the editable instruction profile."""

import hashlib
from pathlib import Path
import struct
import tempfile
import unittest

import iced_x86 as x

import native_asm
import native_ix
from test_native_sites import tiny_pe
import verify


class InstructionProfileTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.original = self.root / "Sample.dll"
        self.delivery = self.root / "source"
        (self.delivery / "native-asm").mkdir(parents=True)

    def artifact(self, name, data):
        path = self.delivery / name
        path.write_bytes(data)
        note = f"Source: {name}\nSource SHA-256: {hashlib.sha256(data).hexdigest()}\n"
        path.with_name(path.name + ".md").write_text(note, encoding="utf-8")

    def fixture(self, code, bits=64, data=None, mutate=None, source=None):
        raw = bytearray(tiny_pe(bits)[0])
        opt_size, directories = (240, 112) if bits == 64 else (224, 96)
        struct.pack_into("<II", raw, 0x98 + directories + 12 * 8, 0x2050, bits // 4)
        struct.pack_into("<I", raw, 0x98 + opt_size + 8, len(code))
        raw[0x200:0x400] = code.ljust(512, b"\0")
        if mutate:
            mutate(raw)
        self.original.write_bytes(raw)
        self.sha = hashlib.sha256(raw).hexdigest()
        raw[0x200:0x200 + len(code)] = bytes(len(code))
        self.artifact(native_asm.TEMPLATE, raw)
        if source is None:
            lines, offset = [], 0
            while offset < len(code):
                rva = 0x1000 + offset
                if data and rva in data:
                    kind = data[rva]
                    size = 8 if kind == "U64" else 4
                    value = int.from_bytes(code[offset:offset + size], "little")
                    lines.append(f"{rva:#x} {kind} {value:#x}")
                    offset += size
                else:
                    ins = x.Decoder(bits, code[offset:], ip=rva).decode()
                    lines.append(native_ix.describe(ins))
                    offset += ins.len
            source = "\n".join(lines)
        self.source = source
        self.artifact("native-asm/section-1.ix", source.encode())
        (self.delivery / "Sample.dll.md").write_text(
            f"Product: Plus\nOriginal path: Bin/Sample.dll\nOriginal SHA-256: {self.sha}\n"
            f"Verification profile: {native_ix.PROFILE}\nScope: whole-pe-static\n"
            f"Evidence: {verify.NATIVE_ASM_BASIS}\nStatic gaps: none\n", encoding="utf-8")

    def check(self, expected, code=None):
        report = verify.item(self.original, self.sha, self.delivery,
                             product="Plus", original_path="Bin/Sample.dll")
        self.assertEqual(report["status"], expected, report)
        if expected == "pass":
            self.assertEqual(report["basis"], verify.NATIVE_ASM_BASIS)
            self.assertEqual(report["checks"][0]["metrics"]["reassembled_sha256"], self.sha)
            self.assertEqual(report["diagnosis"], {})
        else:
            self.assertNotIn("basis", report)
            if code:
                self.assertIn(code, [f["code"] for c in report["checks"] for f in c["findings"]], report)
        return report

    def test_independent_source_selects_opcode_and_branch_width(self):
        source = ("0x1000 XOR_R32_RM32 EAX EAX\n0x1002 JNE_REL32_64 NEAR_BRANCH64:0x1008\n"
                  "0x1008 RETNQ")
        self.fixture(bytes.fromhex("33c0 0f8500000000 c3"), source=source)
        self.check("pass")
        for changed in (source.replace("XOR_R32_RM32", "XOR_RM32_R32"),
                        source.replace("EAX EAX", "EAX ECX"),
                        source.replace("REL32", "REL8"), source.replace("0x1008 RETNQ", "0x1008 DECLAREBYTE 195"),
                        source.replace("0x1002", "0x1003")):
            self.artifact("native-asm/section-1.ix", changed.encode())
            self.check("inconclusive", "native_asm_source_unverified")
        self.fixture(bytes.fromhex("31c0 7500 c3"))
        self.check("pass")

    def test_mixed_instructions_and_provenance(self):
        self.fixture(bytes.fromhex("4883ec28 0f57c0 f30f58c1 4883c428 c3 cc 0f1f4000"))
        result = self.check("pass")
        self.assertEqual(result["checks"][0]["metrics"]["padding_instructions"], 2)
        self.artifact("native-asm/section-1.s", b"ret\n")
        self.check("inconclusive", "extra_artifact_outside_reassembly_proof")

    def test_explicit_encoding_forms_and_string_operands(self):
        for bits, code, forms in [
                (64, "4055 405d f3a4 66660f1f840000000000 c3", {0: "rex", 1: "rex", 3: "opsize1"}),
                (64, "c3 666666666666660f1f840000000000", {1: "opsize6"}),
                (64, "48ff2549100000", {0: "rexw"}),
                (64, "4950 4958 c3", {0: "rexw", 1: "rexw"}),
                (32, "f366a5 c3", {0: "repfirst"}),
                (32, "8d742600 0f94f1 f3aa c3", {0: "sib", 1: "reg6"})]:
            self.fixture(bytes.fromhex(code), bits)
            self.check("inconclusive")
            lines = self.source.splitlines()
            for i, form in forms.items():
                lines[i] += " form:" + form
            self.artifact("native-asm/section-1.ix", "\n".join(lines).encode())
            self.check("pass")
            lines[0] += " form:raw"
            self.artifact("native-asm/section-1.ix", "\n".join(lines).encode())
            self.check("inconclusive", "native_asm_source_unverified")

    def test_import_requires_real_backed_slot_and_call_continuation(self):
        for bits in (32, 64):
            call = tiny_pe(bits)[1]
            for code in (call + b"\xc3", b"\xff\x25" + call[2:]):
                self.fixture(code, bits)
                self.assertEqual(self.check("pass")["checks"][0]["metrics"]["static_import_slots"], 1)
            self.fixture(call, bits)
            self.check("inconclusive")
            self.fixture(call + b"\xc3", bits, mutate=lambda raw: raw.__setitem__(0x450, 7))
            self.check("inconclusive")
            self.fixture(call[:2] + struct.pack("<I", int.from_bytes(call[2:], "little") + bits // 8)
                         + b"\xc3", bits)
            self.check("inconclusive", "native_asm_unproved_transfer")
        self.fixture(bytes.fromhex("ffd0 c3"))
        self.assertIn("verifier_limit", self.check("inconclusive")["diagnosis"])

    def test_direct_stores_and_loader_writes_exclude_static_proofs(self):
        for bits, store in [(32, "880553204000"), (64, "88054b100000")]:
            call = tiny_pe(bits)[1]
            self.fixture(call + b"\xc3", bits, mutate=lambda raw: struct.pack_into(
                "<I", raw, 0x98 + (240 if bits == 64 else 224) + 40 + 36, 0xc0000040))
            self.check("inconclusive", "native_asm_profile_limit")
            # A one-byte write to the last byte of a slot, visited after the call.
            self.fixture(call + bytes.fromhex(store) + b"\xc3", bits)
            self.check("inconclusive", "native_asm_unproved_transfer")
        for address in (0x2050, 0x204c, 0x2060):
            def relocate(raw):
                struct.pack_into("<II", raw, 0x98 + 112 + 5 * 8, 0x2100, 12)
                struct.pack_into("<IIHH", raw, 0x500, 0x2000, 12, 0xa000 | (address - 0x2000), 0)
            self.fixture(tiny_pe(64)[1] + b"\xc3", mutate=relocate)
            self.check("pass" if address == 0x2060 else "inconclusive")
        self.fixture(bytes.fromhex("8b0507000000 880504000000 c3 12345678"), data={0x100d: "U32"})
        self.check("inconclusive", "native_asm_profile_limit")
        self.fixture(tiny_pe(64)[1] + b"\xc3", mutate=lambda raw: struct.pack_into(
            "<II", raw, 0x98 + 112 + 13 * 8, 0x2100, 32))
        self.check("inconclusive", "native_asm_profile_limit")

    def test_literal_requires_proven_read_and_no_control_entry(self):
        literal = bytes.fromhex("06 07 60 ff")
        data = {0x1007: "U32"}
        code = bytes.fromhex("8b0501000000 c3") + literal
        self.fixture(code, data=data)
        self.assertEqual(self.check("pass")["checks"][0]["metrics"]["inline_data_rows"], 1)
        self.artifact("native-asm/section-1.ix", self.source.replace("0xff600706", "0x1234").encode())
        self.assertIn("delivery_failure", self.check("fail", "native_asm_data_mismatch")["diagnosis"])
        self.fixture(code, data=data, mutate=lambda raw: struct.pack_into("<I", raw, 0x98 + 240 + 36, 0xe0000020))
        self.check("inconclusive")
        for prefix in ("8b0500000000 c3", "8b0501000000 90", "c3 909090909090"):
            self.fixture(bytes.fromhex(prefix) + literal, data=data)
            self.check("inconclusive")
        self.fixture(bytes.fromhex("8b0502000000 eb01") + literal, data={0x1008: "U32"})
        self.check("inconclusive")
        self.fixture(bytes.fromhex("488b0501000000 c3") + literal * 2, data={0x1008: "U64"})
        self.check("pass")

    def test_address_size_override_checks_the_actual_image_address(self):
        def low_image(raw):
            struct.pack_into("<Q", raw, 0x98 + 24, 0x800000)
        for start in (0x204c, 0x204d, 0x2054, 0x2060):
            # Four-byte EIP-relative store followed by a RIP-relative IAT call.
            store = bytes.fromhex("678905") + struct.pack("<i", start - 0x1007)
            code = store + bytes.fromhex("ff1543100000 c3")
            self.fixture(code, mutate=low_image)
            self.check("pass" if start in (0x204c, 0x2060) else "inconclusive")

    def test_loader_import_writes_cannot_alias_literals_even_without_calls(self):
        # Two reachable reads of constants that also have the layout of a terminated IAT.
        code = bytes.fromhex("488b0509000000 488b0d0a000000 90 c3") + struct.pack("<QQ", (1 << 63) | 5, 0)
        data = {0x1010: "U64", 0x1018: "U64"}
        self.fixture(code, data=data)
        self.check("pass")
        for directory in (False, True):
            def alias(raw):
                struct.pack_into("<I", raw, 0x410, 0x1010)
                if directory:
                    struct.pack_into("<I", raw, 0x98 + 112 + 12 * 8, 0x1010)
            self.fixture(code, data=data, mutate=alias)
            self.check("inconclusive", "native_asm_profile_limit")

    def test_guarded_switch_checks_targets_and_alternate_entries(self):
        # cmp / ja / lea image base / cdqe / load RVA / add base / jmp rcx
        prefix = bytes.fromhex("83f801 0f8715000000 488d15f0efffff 4898 8b8c8220100000 4803ca ffe1 c3 c3")
        self.assertEqual(len(prefix), 32)
        table = {0x1020: "RVA32", 0x1024: "RVA32"}
        entries = struct.pack("<II", 0x101e, 0x101f)
        self.fixture(prefix + entries, data=table)
        self.assertEqual(self.check("pass")["checks"][0]["metrics"]["bounded_switch_entries"], 2)
        for dest in (0x1003, 0x1009, 0x100b, 0x101c, 0x1020, 0x1028):
            self.fixture(prefix + struct.pack("<II", dest, 0x101f), data=table)
            self.check("inconclusive")
        for bad in (prefix.replace(b"\x0f\x87", b"\x0f\x85"), prefix.replace(b"\xf8\x01", b"\xf8\x02")):
            self.fixture(bad + entries, data=table)
            self.check("inconclusive")
        self.fixture(prefix + entries, data={0x1020: "U32", 0x1024: "U32"})
        self.check("inconclusive")


if __name__ == "__main__":
    unittest.main()

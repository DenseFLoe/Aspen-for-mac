import hashlib
import os
from pathlib import Path
import shutil
import struct
import subprocess
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

import native_asm
import verify


ZIG = Path(os.environ.get("ASPEN_TEST_ZIG", "C:/zig_ascii/zig.exe"))
SOURCE = b"movl $1, %eax\ncmpl $1, %eax\nje .Lreturn\nxorl %eax, %eax\n.Lreturn:\nret\n"


class NativeSourceLimitsTest(unittest.TestCase):
    def test_load_configuration_write_cannot_overlap_tls_evidence(self):
        layout = native_asm.pefile.PE.__IMAGE_LOAD_CONFIG_DIRECTORY64_format__
        config = native_asm.pefile.Structure(layout)
        size = config.sizeof()
        config.__unpack__(bytes(size))
        config.Size = size
        directories = [None] * 11
        directories[10] = SimpleNamespace(VirtualAddress=0x3000, Size=size)
        base = 0x140000000
        pe = SimpleNamespace(OPTIONAL_HEADER=SimpleNamespace(DATA_DIRECTORY=directories, ImageBase=base),
                             __IMAGE_LOAD_CONFIG_DIRECTORY64_format__=layout)
        def data_at(rva, count):
            self.assertEqual((rva, count), (0x3000, size))
            return config.__pack__()

        protected = ((0x2000, 0x2028), (0x2080, 0x2090))
        config.GuardCFCheckFunctionPointer = base + 0x2100
        native_asm._check_tls_load_config(pe, 64, data_at, protected)
        config.GuardCFCheckFunctionPointer = base + 0x2088
        with self.assertRaisesRegex(ValueError, "overlaps a loader-written GuardCFCheckFunctionPointer slot"):
            native_asm._check_tls_load_config(pe, 64, data_at, protected)

    def test_relocations_may_move_the_table_pointer_but_not_its_end_marker(self):
        directory, table = 0x2020, 0x2080
        for bits, width, kind in ((32, 4, 3), (64, 8, 10)):
            with self.subTest(bits=bits):
                pointer = directory + 3 * width
                records = struct.pack("<IIHH", 0x2000, 12, kind << 12 | (pointer & 0xfff), 0)
                native_asm._check_tls_relocations(records, bits, 0x4000, directory, 4 * width + 8, table)
                records = struct.pack("<IIHH", 0x2000, 12, kind << 12 | (table & 0xfff), 0)
                with self.assertRaisesRegex(ValueError, "overlaps the empty TLS callback slot"):
                    native_asm._check_tls_relocations(records, bits, 0x4000, directory, 4 * width + 8, table)
                relocated = native_asm._check_tls_relocations(records, bits, 0x4000, directory, 4 * width + 8,
                                                               table, callback_count=1)
                self.assertEqual(relocated, {table})
                slot = kind << 12 | (table & 0xfff)
                duplicate = struct.pack("<IIHH", 0x2000, 12, slot, slot)
                with self.assertRaisesRegex(ValueError, "duplicate base relocation"):
                    native_asm._check_tls_relocations(duplicate, bits, 0x4000, directory, 4 * width + 8,
                                                      table, callback_count=1)

    def test_stream_preserves_source_fingerprint_and_checks_limits(self):
        raw = b".Lstart:\r\n# ignored\r\nret"
        with tempfile.TemporaryDirectory() as directory:
            source = Path(directory) / "section.s"
            output = Path(directory) / "code.s"
            source.write_bytes(raw)
            with patch.object(native_asm, "MAX_SOURCE", len(raw)), patch.object(native_asm, "MAX_LINES", 3):
                self.assertEqual(native_asm._source(source, output), (1, hashlib.sha256(raw).hexdigest()))
                self.assertEqual(output.read_bytes(), b".text\n.Lstart:\nret\n")
            with patch.object(native_asm, "MAX_SOURCE", len(raw) - 1):
                with self.assertRaisesRegex(ValueError, "source limit"):
                    native_asm._source(source, output)
            with patch.object(native_asm, "MAX_LINES", 2):
                with self.assertRaisesRegex(ValueError, "line limit"):
                    native_asm._source(source, output)
            source.write_bytes(b"#" * (native_asm.MAX_LINE_BYTES + 1) + b"\nret\n")
            with self.assertRaisesRegex(ValueError, "line limit"):
                native_asm._source(source, output)


@unittest.skipUnless(shutil.which(str(ZIG)), "Windows Zig required for the real PE fixtures")
class NativeProofTest(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.original = self.root / "Widget.dll"
        self.delivery = self.root / "delivery"
        self.delivery.mkdir()
        (self.delivery / native_asm.FOLDER).mkdir()

    def fixture(self, bits, source=SOURCE, data_sections=b""):
        target = "x86_64-windows-gnu" if bits == 64 else "x86-windows-gnu"
        entry = b"entry" if bits == 64 else b"_entry"
        (self.root / "fixture.s").write_bytes(b".text\n.globl " + entry + b"\n" + entry + b":\n" + source + data_sections)
        subprocess.run([str(ZIG), "cc", f"--target={target}", "-x", "assembler", "-c", "fixture.s", "-o", "fixture.obj"],
                       cwd=self.root, check=True, capture_output=True)
        subprocess.run([str(ZIG), "lld-link", "/dll", "/entry:entry", "/nodefaultlib", "/safeseh:no",
                        "/out:Widget.dll", "fixture.obj"], cwd=self.root, check=True, capture_output=True)
        data = self.original.read_bytes()
        with native_asm.pefile.PE(data=data, fast_load=True) as pe:
            [(index, section)] = [(index, section) for index, section in enumerate(pe.sections, 1)
                                  if section.Name.rstrip(b"\0") == b".text"]
        offset, size = section.PointerToRawData, section.Misc_VirtualSize
        self.original_code = data[offset:offset + size]
        template = bytearray(data)
        template[offset:offset + size] = bytes(size)
        (self.delivery / native_asm.TEMPLATE).write_bytes(template)
        self.sha = hashlib.sha256(data).hexdigest()
        self.source = f"native-asm/section-{index}.s"
        (self.delivery / "Widget.dll.md").write_text(
            f"Product: Plus\nOriginal path: Bin/Widget.dll\nOriginal SHA-256: {self.sha}\n"
            f"Verification profile: {native_asm.PROFILE}\nScope: whole-pe-static\n"
            f"Evidence: {verify.NATIVE_ASM_BASIS}\nStatic gaps: none\n", encoding="utf-8")

    def artifact(self, name, data=None):
        path = self.delivery / name
        if data is not None:
            path.write_bytes(data)
        digest = hashlib.sha256(path.read_bytes()).hexdigest()
        path.with_name(path.name + ".md").write_text(f"Source: {name}\nSource SHA-256: {digest}\n", encoding="utf-8")

    def evaluate(self):
        return verify.item(self.original, self.sha, self.delivery, assembler=ZIG,
                           product="Plus", original_path="Bin/Widget.dll")

    def test_zig_import_operand_must_resolve_to_a_verified_slot(self):
        from test_native_sites import tiny_pe

        for bits, opt, directories, source in [(32, 224, 96, b"calll *0x402050\nret\n"),
                                                (64, 240, 112, b"callq *0x104a(%rip)\nret\n")]:
            image, call = tiny_pe(bits)
            for delta in (0, bits // 8):
                raw = bytearray(image)
                struct.pack_into("<II", raw, 0x98 + directories + 12 * 8, 0x2050, bits // 4)
                struct.pack_into("<I", raw, 0x98 + opt + 8, len(call) + 1)
                struct.pack_into("<I", raw, 0x202, int.from_bytes(call[2:], "little") + delta)
                template = raw.copy()
                template[0x200:0x207] = bytes(7)
                operand = source.replace(b"2050", b"2054").replace(b"104a", b"1052") if delta else source
                self.artifact(native_asm.TEMPLATE, template)
                self.artifact("native-asm/section-1.s", operand)
                check = native_asm.check(bytes(raw), verify.tree_files(self.delivery), ZIG, self.delivery)
                self.assertEqual(check["status"], "inconclusive" if delta else "pass", check)
                if delta:
                    self.assertEqual(check["findings"][0]["code"], "native_asm_unproved_transfer")

    def test_tls_callback_entries_are_proven_as_additional_code_roots(self):
        for bits, ptr, directory in ((32, ".long", "__tls_used"), (64, ".quad", "_tls_used")):
            cases = (
                ("0", "pass", None),
                (".Lcallback2, .Lcallback1, 0", "pass", None),
                (".Lcallback1+1, 0", "inconclusive", "control transfer to unverified code"),
                ("tls_begin, 0", "inconclusive", "outside reconstructed executable code"),
                (".Lcallback1", "inconclusive", "not terminated"),
            )
            for callbacks, expected, finding in cases:
                with self.subTest(bits=bits, callbacks=callbacks):
                    tls = f'''
.section .rdata,"dr"
.p2align 3
.globl {directory}
{directory}:
{ptr} tls_begin, tls_end, tls_index, tls_callbacks
.long 0, 0
tls_callbacks:
{ptr} {callbacks}
.data
.p2align 3
tls_begin:
.long 123, 456
tls_end:
tls_index:
.long 0
'''
                    source = SOURCE
                    if callbacks != "0":
                        source += b".Lcallback1:\nmovl $3, %eax\nret\n.Lcallback2:\nxorl %eax, %eax\nret\n"
                    self.fixture(bits, source=source, data_sections=tls.encode("ascii"))
                    self.artifact(native_asm.TEMPLATE)
                    self.artifact(self.source, source)
                    report = self.evaluate()
                    self.assertEqual(report["status"], expected, report["checks"])
                    if callbacks == "0":
                        self.assertGreater(report["checks"][0]["metrics"]["empty_tls_directory_rva"], 0)
                    elif expected == "pass":
                        metrics = report["checks"][0]["metrics"]
                        self.assertEqual(len(metrics["tls_callback_rvas"]), 2)
                        self.assertGreater(*metrics["tls_callback_rvas"])
                        self.assertEqual(metrics["coverage_roots"], 3)
                        self.artifact(self.source, source.replace(b"movl $3", b"movl $4"))
                        changed = self.evaluate()
                        self.assertEqual(changed["status"], "inconclusive")
                        self.assertEqual(changed["checks"][0]["findings"][0]["code"], "native_asm_code_differs")
                    else:
                        self.assertIn(finding, report["checks"][0]["findings"][0]["reason"])

    def test_native_reassembly_with_more_than_65536_runtime_functions(self):
        count = 65_537
        code = b"ret\n" * count
        entries = "".join(f".rva entry+{offset}, entry+{offset + 1}, unwind_info\n" for offset in range(count))
        tables = '.section .rdata,"dr"\n.p2align 2\nunwind_info:\n.byte 1,0,0,0\n.section .pdata,"dr"\n' + entries
        self.fixture(64, code, tables.encode("ascii"))
        with native_asm.pefile.PE(str(self.original), fast_load=True) as pe:
            self.assertEqual(pe.OPTIONAL_HEADER.DATA_DIRECTORY[3].Size, count * 12)
        self.artifact(native_asm.TEMPLATE)
        self.artifact(self.source, code)
        report = self.evaluate()
        self.assertEqual(report["status"], "pass", report["checks"])
        self.assertEqual(report["checks"][0]["metrics"]["coverage_roots"], count)

    def test_real_x64_reassembly_and_flips(self):
        self.fixture(64)
        self.artifact(native_asm.TEMPLATE)
        self.artifact(self.source, SOURCE)
        report = self.evaluate()
        self.assertEqual(report["status"], "pass", report["checks"])
        self.assertEqual(report["basis"], verify.NATIVE_ASM_BASIS)

        self.artifact(self.source, SOURCE.replace(b"movl $1", b"movl $2"))
        report = self.evaluate()
        self.assertEqual(report["status"], "inconclusive")
        finding = report["checks"][0]["findings"][0]
        self.assertEqual(finding["code"], "native_asm_code_differs")
        self.assertEqual(finding["first_difference_rva"], finding["rva"] + 1)
        self.assertEqual((finding["original_byte"], finding["reassembled_byte"]), (1, 2))

        self.artifact(self.source, b".byte " + b", ".join(str(i).encode() for i in self.original_code))
        report = self.evaluate()
        self.assertEqual(report["status"], "inconclusive")
        self.assertIn("not a directive", report["checks"][0]["findings"][0]["reason"])

        self.artifact(self.source, SOURCE)
        self.artifact(native_asm.TEMPLATE, self.original.read_bytes())
        report = self.evaluate()
        self.assertEqual(report["status"], "inconclusive")
        self.assertEqual(report["checks"][0]["findings"][0]["code"], "native_asm_template_contains_code")

    def test_real_x86_reassembly_and_missing_note(self):
        self.fixture(32)
        self.artifact(native_asm.TEMPLATE)
        self.artifact(self.source, SOURCE)
        report = self.evaluate()
        self.assertEqual(report["status"], "pass", report["checks"])
        self.assertEqual(report["basis"], verify.NATIVE_ASM_BASIS)
        (self.delivery / (self.source + ".md")).unlink()
        report = self.evaluate()
        self.assertEqual(report["status"], "inconclusive")
        self.assertEqual(report["checks"][-1]["findings"][0]["code"], "missing_note")

    def test_large_native_reassembly_and_one_changed_instruction(self):
        count = 710_000
        instructions = b"addl $1, %eax\n" * count
        source = instructions + b"ret\n"
        self.fixture(64, source)
        self.assertGreater(len(self.original_code), 2 << 20)
        self.artifact(native_asm.TEMPLATE)
        self.artifact(self.source, source)
        report = self.evaluate()
        self.assertEqual(report["status"], "pass", report["checks"])
        self.assertEqual(report["checks"][0]["metrics"]["reachable_instructions"], count + 1)

        self.artifact(self.source, instructions[:-len(b"addl $1, %eax\n")] + b"addl $2, %eax\nret\n")
        report = self.evaluate()
        self.assertEqual(report["status"], "inconclusive")
        finding = report["checks"][0]["findings"][0]
        self.assertEqual(finding["code"], "native_asm_code_differs")
        self.assertEqual(finding["first_difference_rva"] - finding["rva"], (count - 1) * 3 + 2)

    def test_exact_multibyte_nop_in_unreached_padding(self):
        prefix = b"movl $2, %ecx\n.Lloop:\nloop .Lloop\nret\n"
        self.artifact_padding_pair(prefix, b"nopl (%eax)\nnopw 0(%eax,%eax)\n", expect="pass")
        self.artifact_padding_pair(prefix, b"movl $1, %eax\n", expect="inconclusive")

    def artifact_padding_pair(self, prefix, tail, expect):
        source = prefix + tail
        self.fixture(32, source)
        self.artifact(native_asm.TEMPLATE)
        self.artifact(self.source, source)
        report = self.evaluate()
        self.assertEqual(report["status"], expect, report["checks"])
        if expect == "pass":
            self.assertEqual(report["checks"][0]["metrics"]["padding_instructions"], 2)
        else:
            self.assertEqual(report["checks"][0]["findings"][0]["code"], "native_asm_code_coverage_incomplete")

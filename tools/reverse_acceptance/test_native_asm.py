import hashlib
import os
from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

import native_asm
import verify


ZIG = Path(os.environ.get("ASPEN_TEST_ZIG", "C:/zig_ascii/zig.exe"))
SOURCE = b"movl $1, %eax\ncmpl $1, %eax\nje .Lreturn\nxorl %eax, %eax\n.Lreturn:\nret\n"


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

    def fixture(self, bits, source=SOURCE):
        target = "x86_64-windows-gnu" if bits == 64 else "x86-windows-gnu"
        entry = b"entry" if bits == 64 else b"_entry"
        (self.root / "fixture.s").write_bytes(b".text\n.globl " + entry + b"\n" + entry + b":\n" + source)
        subprocess.run([str(ZIG), "cc", f"--target={target}", "-x", "assembler", "-c", "fixture.s", "-o", "fixture.obj"],
                       cwd=self.root, check=True, capture_output=True)
        subprocess.run([str(ZIG), "lld-link", "/dll", "/entry:entry", "/nodefaultlib", "/safeseh:no",
                        "/out:Widget.dll", "fixture.obj"], cwd=self.root, check=True, capture_output=True)
        data = self.original.read_bytes()
        _, _, _, [(index, offset, size, _)], _, _ = native_asm._layout(data)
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

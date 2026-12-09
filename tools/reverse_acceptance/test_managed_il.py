"""Real ILAsm end-to-end controls for the managed whole-image proof."""
from pathlib import Path
import hashlib
import os
import shutil
import struct
import subprocess
import tempfile
import unittest
from unittest.mock import patch

try:
    from . import managed_il
except ImportError:
    import managed_il


IL = """.assembly extern mscorlib {}
.assembly Birch { .ver 2:5:0:7 }
.module Birch.dll
.mresource private Descriptions.bin {}
.class public auto ansi Thermo extends [mscorlib]System.Object {
    .method public static int32 AddOffset(int32 x) cil managed {
        .maxstack 2
        ldarg.0
        ldc.i4.s 27
        add
        ret
    }
}
"""
PAYLOAD = b"This independently supplied resource belongs to the test."
RESOURCE = "Descriptions.bin"


class ManagedILInputTests(unittest.TestCase):
    def test_unsafe_or_unsupported_inputs_never_invoke_ilasm(self):
        for clause in (
            '#include "aux.il"', '.file auxiliary.netmodule', '.mresource public ../other.bin {}',
            '.mresource public CON.bin {}', '.mresource public OTHER.BIN {}',
            '.mresource public Local.bin { .file Other.bin at 0 }', '.line 1 "aux.il"',
            '.emitbyte 0', '/* alternate syntax */', '.module extern Aux.dll',
            '.mresource public Data.bin {}\n.mresource public DATA.bin {}',
        ):
            with self.subTest(clause=clause):
                with self.assertRaises(managed_il.Unsupported):
                    managed_il._source((IL + clause + "\n").encode(), "Birch.dll")
        with tempfile.TemporaryDirectory() as tmp, patch.object(managed_il.subprocess, "run") as spawn:
            root = Path(tmp, "managed-il")
            root.mkdir()
            (root / "source.il").write_text(IL + '#include "aux.il"\n', encoding="ascii")
            report = managed_il.check(b"MZ", Path(tmp), "Birch.dll")
            self.assertEqual(report["status"], "inconclusive")
            spawn.assert_not_called()

    def test_missing_or_undeclared_resource_and_unexpected_script(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp, "managed-il")
            root.mkdir()
            (root / "source.il").write_text(IL, encoding="ascii")
            resources = root / "resources"
            resources.mkdir()
            with self.assertRaisesRegex(managed_il.Unsupported, "missing embedded"):
                managed_il._inputs(Path(tmp), "Birch.dll")
            (resources / RESOURCE).write_bytes(PAYLOAD)
            extra = resources / "Unreferenced.bin"
            extra.write_bytes(b"extra")
            with self.assertRaisesRegex(managed_il.Unsupported, "undeclared"):
                managed_il._inputs(Path(tmp), "Birch.dll")
            extra.unlink()
            (root / "build.ps1").write_text("", encoding="ascii")
            with self.assertRaisesRegex(managed_il.Unsupported, "unexpected"):
                managed_il._inputs(Path(tmp), "Birch.dll")


@unittest.skipUnless(os.name == "nt" and (managed_il.FRAMEWORK / "ilasm.exe").is_file()
                     and shutil.which("pwsh"), "requires Windows Framework ILAsm and PowerShell 7")
class ManagedILEndToEndTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        root = Path(cls.tmp.name)
        (root / "original.il").write_text(IL, encoding="ascii")
        (root / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll", "original.il"],
                       check=True, cwd=root, capture_output=True)
        cls.original = (root / "Birch.dll").read_bytes()
        cls.delivery = root / "delivery"
        cls.code = cls.delivery / "managed-il/source.il"
        cls.resource = cls.delivery / "managed-il/resources" / RESOURCE
        cls.resource.parent.mkdir(parents=True)

    def setUp(self):
        self.code.write_text(IL, encoding="ascii")
        self.resource.write_bytes(PAYLOAD)

    def examine(self, original=None):
        return managed_il.check(self.original if original is None else original, self.delivery, "Birch.dll")

    def test_independent_build_equivalent_and_bound(self):
        # COFF timestamps have one-second resolution. Pick an explicit distinct
        # value to exercise that range without a timing-dependent test.
        changed = bytearray(self.original)
        offset, = struct.unpack_from("<I", changed, 60)
        struct.pack_into("<I", changed, offset + 8, 123456)
        out = self.examine(bytes(changed))
        self.assertEqual(out["status"], "pass", out)
        self.assertEqual(out["metrics"]["assembly_version"], "2.5.0.7")
        self.assertEqual(out["metrics"]["inputs_sha256"]["managed-il/resources/" + RESOURCE],
                         hashlib.sha256(PAYLOAD).hexdigest())
        self.assertEqual(out["metrics"]["inputs_sha256"]["managed-il/source.il"],
                         hashlib.sha256(self.code.read_bytes()).hexdigest())
        fields = out["metrics"]["normalization_fields"]
        self.assertEqual([field["name"] for field in fields], ["coff_timestamp", "module_mvid"])
        for field in fields:
            self.assertNotEqual(field["original"], field["rebuilt"])

    def test_changed_method(self):
        self.code.write_text(IL.replace("ldc.i4.s 27", "ldc.i4.s 28"), encoding="ascii")
        report = self.examine()
        self.assertNotEqual(report["status"], "pass", report)
        self.assertIn("method_difference", [f["code"] for f in report["managed_comparison"]["findings"]])

    def test_item_binds_source_resource_and_original_note(self):
        import verify
        original = Path(self.tmp.name, "Birch.dll")
        digest = hashlib.sha256(self.original).hexdigest()
        note = self.delivery / "Birch.dll.md"
        note.write_text(f"Product: Plus\nOriginal path: Bin/Birch.dll\nOriginal SHA-256: {digest}\n"
                        f"Assembly version: 2.5.0.7\nVerification profile: {managed_il.PROFILE}\n"
                        "Scope: whole-pe-static\nEvidence: managed_il_equivalent_rebuild\nStatic gaps: none")
        self.addCleanup(note.unlink)
        for path in (self.code, self.resource):
            relative = path.relative_to(self.delivery).as_posix()
            doc = path.with_suffix(path.suffix + ".md")
            doc.write_text(f"Source: {relative}\nSource SHA-256: {hashlib.sha256(path.read_bytes()).hexdigest()}")
            self.addCleanup(doc.unlink)

        def evaluate():
            return verify.item(original, digest, self.delivery, product="Plus", original_path="Bin/Birch.dll")

        result = evaluate()
        self.assertEqual(result.get("basis"), "managed_il_equivalent_rebuild", result)
        note.write_text(note.read_text().replace("Static gaps: none", "Static gaps: resource undocumented"))
        self.assertEqual(evaluate()["status"], "inconclusive")

    def test_changed_resource(self):
        self.resource.write_bytes(PAYLOAD[:-1] + b"?")
        report = self.examine()
        self.assertNotEqual(report["status"], "pass", report)
        self.assertIn("managed_resource_directory_changed",
                      [f["code"] for f in report["managed_comparison"]["findings"]])

    def test_signed_original_to_public_key_only_with_controls(self):
        import pefile
        # Generate a throwaway CAPI key pair on the verifier host. Only the
        # public-key blob appears in the editable IL delivery.
        with tempfile.TemporaryDirectory() as td:
            work = Path(td)
            make_key = """
$ErrorActionPreference = 'Stop'
$p = [System.Security.Cryptography.CspParameters]::new()
$p.KeyNumber = [System.Security.Cryptography.KeyNumber]::Signature
$p.Flags = [System.Security.Cryptography.CspProviderFlags]::CreateEphemeralKey
$r = [System.Security.Cryptography.RSACryptoServiceProvider]::new(1024, $p)
[IO.File]::WriteAllBytes('priv.snk', $r.ExportCspBlob($true))
[IO.File]::WriteAllBytes('pub.blob', $r.ExportCspBlob($false))
$r.Dispose()
"""
            def generate():
                subprocess.run(["pwsh", "-NoProfile", "-NonInteractive", "-Command", make_key],
                               check=True, cwd=work, capture_output=True)
                public = (work / "pub.blob").read_bytes()
                return struct.pack("<III", 0x2400, 0x8004, len(public)) + public

            def with_key(public):
                return IL.replace(".ver 2:5:0:7", f".publickey = ({public.hex(' ')})\n.ver 2:5:0:7")

            public = generate()
            (work / "original.il").write_text(IL, encoding="ascii")
            (work / RESOURCE).write_bytes(PAYLOAD)
            subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll",
                            "/key:priv.snk", "original.il"], check=True, cwd=work, capture_output=True)
            signed = (work / "Birch.dll").read_bytes()
            self.code.write_text(with_key(public), encoding="ascii")
            positive = self.examine(signed)
            self.assertEqual(positive["status"], "pass", positive)
            metrics = positive["metrics"]
            self.assertTrue(metrics["signing"]["original_signature_force_verified"])
            self.assertEqual(metrics["normalized_original_sha256"], metrics["rebuilt_sha256"])
            self.assertEqual(positive["normalized_managed_comparison"]["status"], "pass")
            self.assertEqual({f["name"] for f in metrics["normalization_fields"]},
                             {"coff_timestamp", "pe_checksum", "module_mvid", "clr_strong_name_bit", "strong_name_signature"})

            # Find the signature independently through the CLR data directory.
            with pefile.PE(data=signed, fast_load=True) as pe:
                cor = pe.get_offset_from_rva(pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress)
                sn_rva, = struct.unpack_from("<I", signed, cor + 32)
                signature = pe.get_offset_from_rva(sn_rva)
            damaged = bytearray(signed)
            damaged[signature] ^= 1
            rejected = self.examine(bytes(damaged))
            self.assertEqual(rejected["status"], "inconclusive", rejected)
            self.assertFalse(rejected["metrics"]["signing"]["original_signature_force_verified"])
            self.code.write_text(with_key(generate()), encoding="ascii")
            rejected = self.examine(signed)
            self.assertNotEqual(rejected["status"], "pass", rejected)
            self.assertFalse(rejected["managed_comparison"]["metrics"]["normalized_metadata_equal"])

    def test_changed_native_entry_point_and_optional_header_checksum(self):
        import pefile
        pe = pefile.PE(data=self.original, fast_load=True)
        offsets = [pe.get_offset_from_rva(pe.OPTIONAL_HEADER.AddressOfEntryPoint),
                   pe.OPTIONAL_HEADER.get_field_absolute_offset("CheckSum")]
        for offset in offsets:
            with self.subTest(offset=offset):
                changed = bytearray(self.original)
                changed[offset] ^= 1
                report = self.examine(bytes(changed))
                self.assertEqual(report["managed_comparison"]["status"], "pass")
                self.assertEqual(report["status"], "inconclusive")
                self.assertIn("PE bytes differ", report["findings"][0]["reason"])


if __name__ == "__main__":
    unittest.main()

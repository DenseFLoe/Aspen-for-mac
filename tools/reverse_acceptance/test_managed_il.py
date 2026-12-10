"""Real ILAsm end-to-end controls for the managed whole-image proof."""
from pathlib import Path
import hashlib
import io
import json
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

    def test_placeholder_public_key_is_recognised_but_never_trusted(self):
        placeholder = managed_il.PLACEHOLDER_PUBLIC_KEY
        self.assertEqual(len(placeholder), 16)
        self.assertEqual(managed_il._public_key(placeholder), ("placeholder", None))
        for damaged in (bytes(16), placeholder[:-1] + b"\x05",
                        b"\x00" * 8 + b"\x04\x00\x00\x00\x00\x00\x00\x01",
                        placeholder + b"\x00", placeholder[:8]):
            with self.subTest(key=damaged.hex()):
                with self.assertRaises(managed_il.Unsupported):
                    managed_il._public_key(damaged)

    def test_source_accepts_only_the_exact_placeholder_declaration(self):
        placeholder = managed_il.PLACEHOLDER_PUBLIC_KEY
        declared = IL.replace(".ver 2:5:0:7", f".publickey = ({placeholder.hex(' ')})\n.ver 2:5:0:7")
        _, _, key = managed_il._source(declared.encode(), "Birch.dll")
        self.assertEqual(key, placeholder)
        rejected = IL.replace(".ver 2:5:0:7",
                              f".publickey = ({(placeholder[:-1] + bytes([1])).hex(' ')})\n.ver 2:5:0:7")
        with self.assertRaisesRegex(managed_il.Unsupported, "short strong-name public key"):
            managed_il._source(rejected.encode(), "Birch.dll")

    def test_long_delivery_paths_are_read(self):
        with tempfile.TemporaryDirectory() as tmp:
            deep = Path(tmp)
            while len(str(deep)) < 240:
                deep = deep / ("n" * 16)
            os.makedirs(managed_il._long(deep), exist_ok=True)
            target = deep / ("x" * 80 + ".bin")
            if len(str(target)) <= 260:
                self.skipTest("temporary root is too shallow to exceed MAX_PATH")
            with open(managed_il._long(target), "wb") as stream:
                stream.write(b"payload")
            try:
                target.read_bytes()
            except OSError:
                pass
            else:
                self.skipTest("MAX_PATH is not enforced on this host")
            try:
                self.assertTrue(managed_il._regular(target))
                self.assertEqual(managed_il._read(target, 1 << 10), b"payload")
                with self.assertRaisesRegex(managed_il.Unsupported, "build input size limit"):
                    managed_il._read(target, 3)
            finally:
                # The interrupted chain cannot be removed without the prefix.
                os.remove(managed_il._long(target))
                while deep != Path(tmp):
                    os.rmdir(managed_il._long(deep))
                    deep = deep.parent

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

    @unittest.skipUnless(os.name == "nt", "Windows extended-length path")
    def test_deep_source_and_resource_are_staged_from_the_fingerprinted_bytes(self):
        import verify

        with tempfile.TemporaryDirectory() as tmp:
            root = delivery = Path(tmp)
            while len(str(delivery)) < 265:
                delivery /= "delivery_step_1234"
            resources = Path(managed_il._long(delivery / "managed-il/resources"))
            resources.mkdir(parents=True)
            code = resources.parent / "source.il"
            resource = resources / RESOURCE
            try:
                code.write_bytes(IL.encode("ascii"))
                resource.write_bytes(PAYLOAD)
                original = root / "Birch.dll"
                original.write_bytes(b"MZ")
                report = verify.item(original, hashlib.sha256(b"MZ").hexdigest(), delivery)
                self.assertEqual(report["delivery_files"], 2, report)
                with tempfile.TemporaryDirectory() as folder:
                    source, embedded, _, _, hashes = managed_il._inputs(delivery, "Birch.dll")
                    scratch = Path(folder, "first")
                    scratch.mkdir()
                    managed_il._stage(scratch, source, embedded)
                    self.assertEqual(hashes["managed-il/source.il"], hashlib.sha256(IL.encode("ascii")).hexdigest())
                    self.assertEqual((scratch / "source.il").read_bytes(), IL.encode("ascii"))
                    self.assertEqual((scratch / RESOURCE).read_bytes(), PAYLOAD)

                    resource.write_bytes(b"?" + PAYLOAD[1:])
                    scratch = Path(folder, "second")
                    scratch.mkdir()
                    with self.assertRaisesRegex(managed_il.Unsupported, "build input changed during staging"):
                        managed_il._stage(scratch, source, embedded)
            finally:
                code.unlink(missing_ok=True)
                resource.unlink(missing_ok=True)
                resources.rmdir()
                resources.parent.rmdir()
                while delivery != root:
                    os.rmdir(managed_il._long(delivery))
                    delivery = delivery.parent

    def test_line_limit_is_checked_before_buffering_the_entire_line(self):
        def scan(data):
            return list(managed_il._source_lines(data, {"bytes": 0, "lines": 0}, hashlib.sha256()))

        with patch.object(managed_il, "CHUNK", 9), patch.object(managed_il, "MAX_LINE", 8):
            self.assertEqual(scan(io.BytesIO(b"12345678\r\nlast")), ["12345678", "last"])
            long_line = io.BytesIO(b"a" * 300)
            with self.assertRaisesRegex(managed_il.Unsupported, "source line too long"):
                scan(long_line)
            self.assertEqual(long_line.tell(), 9)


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

    def test_assembler_error_identifies_the_source_line(self):
        self.code.write_bytes(IL.replace("ldarg.0", "unknown_instruction").encode("ascii"))
        report = self.examine()
        self.assertEqual(report["status"], "inconclusive", report)
        reason = report["findings"][0]["reason"]
        self.assertIn("ILAsm rejected this build", reason)
        self.assertRegex(reason, r"source\.il\(\d+\).*syntax error")

    def test_resource_names_can_match_build_files_or_note_suffixes(self):
        names = ("source.il", "result.dll", "README.md")
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder)
            source = IL + "".join(f".mresource private {name} {{}}\n" for name in names)
            (root / "reference.il").write_text(source, encoding="ascii")
            resources = root / "delivery/managed-il/resources"
            resources.mkdir(parents=True)
            (resources.parent / "source.il").write_text(source, encoding="ascii")
            for name in (RESOURCE, *names):
                data = name.encode("ascii")
                (root / name).write_bytes(data)
                (resources / name).write_bytes(data)
            subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll", "reference.il"],
                           check=True, cwd=root, capture_output=True)
            original = (root / "Birch.dll").read_bytes()
            report = managed_il.check(original, root / "delivery", "Birch.dll")
            self.assertEqual(report["status"], "pass", report)
            for name in names:
                self.assertIn("managed-il/resources/" + name, report["metrics"]["inputs_sha256"])

            (resources / "README.md").write_bytes(b"other data")
            report = managed_il.check(original, root / "delivery", "Birch.dll")
            self.assertNotEqual(report["status"], "pass", report)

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

    def test_v2_loader_stub_accepted_and_foreign_import_rejected(self):
        import pefile
        data = self.original
        with pefile.PE(data=data, fast_load=True) as pe:
            header = pe.OPTIONAL_HEADER
            cor = pe.get_offset_from_rva(header.DATA_DIRECTORY[14].VirtualAddress)
            flags, = struct.unpack_from("<I", data, cor + 16)
            headers = {
                "machine": pe.FILE_HEADER.Machine, "pe_magic": header.Magic,
                "characteristics": pe.FILE_HEADER.Characteristics, "image_base": header.ImageBase,
                "section_alignment": header.SectionAlignment, "file_alignment": header.FileAlignment,
                "os_version": [header.MajorOperatingSystemVersion, header.MinorOperatingSystemVersion],
                "image_version": [header.MajorImageVersion, header.MinorImageVersion],
                "subsystem_version": [header.MajorSubsystemVersion, header.MinorSubsystemVersion],
                "subsystem": header.Subsystem, "dll_characteristics": header.DllCharacteristics,
                "stack_reserve": header.SizeOfStackReserve, "stack_commit": header.SizeOfStackCommit,
                "heap_reserve": header.SizeOfHeapReserve, "heap_commit": header.SizeOfHeapCommit,
                "cor_flags": flags & ~8,
            }
        headers_path = Path(self.delivery, "managed-il/headers.json")
        headers_path.write_text(json.dumps(headers), encoding="utf-8")
        self.addCleanup(headers_path.unlink)
        accepted = self.examine()
        self.assertEqual(accepted["status"], "pass", accepted)
        self.assertEqual(accepted["metrics"]["profile"], managed_il.PROFILE_V2)
        self.assertTrue(accepted["metrics"]["loader_stub"])
        with pefile.PE(data=data, fast_load=True) as pe:
            entry = pe.OPTIONAL_HEADER.AddressOfEntryPoint
            stub_offset = pe.get_offset_from_rva(entry)
            entry_field = pe.OPTIONAL_HEADER.get_field_absolute_offset("AddressOfEntryPoint")
        for offset in (entry_field, stub_offset, stub_offset + 2):
            with self.subTest(offset=offset):
                mutated = bytearray(data)
                mutated[offset] ^= 1
                rejected = self.examine(bytes(mutated))
                self.assertEqual(rejected["status"], "inconclusive", rejected)
                self.assertIn("not a verified mscoree loader stub", rejected["findings"][0]["reason"])
        # Rename only the import descriptor's DLL string: the managed image is
        # otherwise identical but no longer imports the mscoree loader stub.
        with pefile.PE(data=data, fast_load=True) as pe:
            pe.parse_data_directories(
                directories=[pefile.DIRECTORY_ENTRY["IMAGE_DIRECTORY_ENTRY_IMPORT"]])
            name_offset = pe.get_offset_from_rva(pe.DIRECTORY_ENTRY_IMPORT[0].struct.Name)
        mutated = bytearray(data)
        mutated[name_offset:name_offset + len(b"mscoree.dll")] = b"mscoree.dlx"
        rejected = self.examine(bytes(mutated))
        self.assertEqual(rejected["status"], "inconclusive", rejected)
        self.assertIn("not a verified mscoree loader stub", rejected["findings"][0]["reason"])
        # A well-formed Authenticode table on the original is a normalized
        # build field; a malformed one is not.
        layout = managed_il._pe_layout(data)
        cert = struct.pack("<IHH", 16, 0x200, 0x0002) + b"\0" * 8
        signed = bytearray(data)
        struct.pack_into("<II", signed, layout["directories"] + 4 * 8, len(signed), len(cert))
        signed.extend(cert)
        accepted = self.examine(bytes(signed))
        self.assertEqual(accepted["status"], "pass", accepted)
        self.assertEqual(accepted["metrics"]["authenticode"]["certificates"], 1)
        broken = bytearray(signed)
        struct.pack_into("<I", broken, layout["directories"] + 4 * 8 + 4, len(cert) + 64)
        rejected = self.examine(bytes(broken))
        self.assertEqual(rejected["status"], "inconclusive", rejected)
        self.assertIn("Authenticode", rejected["findings"][0]["reason"])

    def test_v2_x64_absolute_loader_stub_binds_iat_operand(self):
        import pefile

        root = Path(self.tmp.name, "amd64")
        root.mkdir()
        (root / "original.il").write_text(IL, encoding="ascii")
        (root / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/pe64", "/x64",
                        "/output:Birch.dll", "original.il"], check=True, cwd=root, capture_output=True)
        original = (root / "Birch.dll").read_bytes()
        headers = Path(self.delivery, "managed-il/headers.json")
        headers.write_text(json.dumps(self.loader_headers(original)), encoding="utf-8")
        self.addCleanup(headers.unlink)
        report = self.examine(original)
        self.assertEqual(report["status"], "pass", report)
        self.assertTrue(report["metrics"]["loader_stub"])

        with pefile.PE(data=original, fast_load=True) as pe:
            stub = pe.get_offset_from_rva(pe.OPTIONAL_HEADER.AddressOfEntryPoint)
        self.assertEqual(original[stub:stub + 2], b"\x48\xa1")
        mutated = bytearray(original)
        mutated[stub + 2] ^= 1
        report = self.examine(bytes(mutated))
        self.assertEqual(report["status"], "inconclusive", report)
        self.assertIn("not a verified mscoree loader stub", report["findings"][0]["reason"])

    def loader_headers(self, data):
        import pefile
        with pefile.PE(data=data, fast_load=True) as pe:
            header = pe.OPTIONAL_HEADER
            cor = pe.get_offset_from_rva(header.DATA_DIRECTORY[14].VirtualAddress)
            flags, = struct.unpack_from("<I", data, cor + 16)
            return {
                "machine": pe.FILE_HEADER.Machine, "pe_magic": header.Magic,
                "characteristics": pe.FILE_HEADER.Characteristics, "image_base": header.ImageBase,
                "section_alignment": header.SectionAlignment, "file_alignment": header.FileAlignment,
                "os_version": [header.MajorOperatingSystemVersion, header.MinorOperatingSystemVersion],
                "image_version": [header.MajorImageVersion, header.MinorImageVersion],
                "subsystem_version": [header.MajorSubsystemVersion, header.MinorSubsystemVersion],
                "subsystem": header.Subsystem, "dll_characteristics": header.DllCharacteristics,
                "stack_reserve": header.SizeOfStackReserve, "stack_commit": header.SizeOfStackCommit,
                "heap_reserve": header.SizeOfHeapReserve, "heap_commit": header.SizeOfHeapCommit,
                "cor_flags": flags & ~8,
            }

    def test_placeholder_public_key_signed_original_static_equivalence(self):
        import pefile
        placeholder = managed_il.PLACEHOLDER_PUBLIC_KEY
        declared = IL.replace(".ver 2:5:0:7", f".publickey = ({placeholder.hex(' ')})\n.ver 2:5:0:7")
        work = Path(self.tmp.name, "placeholder")
        work.mkdir(exist_ok=True)
        (work / "original.il").write_text(declared, encoding="ascii")
        (work / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Placeholder.dll",
                        "original.il"], check=True, cwd=work, capture_output=True)
        built = (work / "Placeholder.dll").read_bytes()
        with pefile.PE(data=built, fast_load=True) as pe:
            cor = pe.get_offset_from_rva(pe.OPTIONAL_HEADER.DATA_DIRECTORY[14].VirtualAddress)
            flags, = struct.unpack_from("<I", built, cor + 16)
            sn_rva, sn_size = struct.unpack_from("<II", built, cor + 32)
            signature = pe.get_offset_from_rva(sn_rva)
        # ILAsm emits a delay-signed image; make it look like a signed original
        # with a real, non-zero signature slot that no placeholder key can verify.
        self.assertEqual(flags & 8, 0)
        self.assertEqual(sn_size, 128)
        signed = bytearray(built)
        struct.pack_into("<I", signed, cor + 16, flags | 8)
        signed[signature:signature + sn_size] = b"\x5a" * sn_size
        signed = bytes(signed)
        headers_path = Path(self.delivery, "managed-il/headers.json")
        headers_path.write_text(json.dumps(self.loader_headers(signed)), encoding="utf-8")
        self.addCleanup(headers_path.unlink)
        self.code.write_text(declared, encoding="ascii")

        accepted = self.examine(signed)
        self.assertEqual(accepted["status"], "pass", accepted)
        placeholder_metrics = accepted["metrics"]["strong_name_placeholder"]
        self.assertEqual(placeholder_metrics["public_key_bytes"], 16)
        self.assertEqual(placeholder_metrics["public_key_sha256"], hashlib.sha256(placeholder).hexdigest())
        self.assertEqual(placeholder_metrics["original_signature_slot_bytes"], 128)
        self.assertFalse(placeholder_metrics["original_signature_slot_all_zero"])
        self.assertFalse(placeholder_metrics["original_signature_force_verified"])
        self.assertEqual(placeholder_metrics["rebuilt_signature"], "delay-signed, zero signature slot")
        self.assertIn("placeholder public key", placeholder_metrics["verification"])
        self.assertEqual(accepted["metrics"]["signing"], placeholder_metrics)
        self.assertNotIn("normalized_managed_comparison", accepted)

        # A modified placeholder is not a key the profile can read at all.
        damaged = bytearray(placeholder)
        damaged[-1] = 1
        self.code.write_text(IL.replace(".ver 2:5:0:7", f".publickey = ({damaged.hex(' ')})\n.ver 2:5:0:7"),
                             encoding="ascii")
        rejected = self.examine(signed)
        self.assertEqual(rejected["status"], "inconclusive", rejected)
        self.assertIn("short strong-name public key", rejected["findings"][0]["reason"])

        # The rebuild has to stay delay-signed.
        self.code.write_text(declared, encoding="ascii")
        headers_path.write_text(json.dumps({**self.loader_headers(signed), "cor_flags": 9}), encoding="utf-8")
        rejected = self.examine(signed)
        self.assertEqual(rejected["status"], "inconclusive", rejected)
        self.assertIn("CLR flags differ", rejected["findings"][0]["reason"])

        # The original signature slot has to pair with an all-zero rebuild slot.
        headers_path.write_text(json.dumps(self.loader_headers(signed)), encoding="utf-8")
        facts = managed_il._facts

        def tampered(data):
            reported = facts(data)
            if not reported["cor_flags"] & 8:
                reported["strong_name"] = b"\x01" * len(reported["strong_name"])
            return reported

        with patch.object(managed_il, "_facts", tampered):
            rejected = self.examine(signed)
        self.assertEqual(rejected["status"], "inconclusive", rejected)
        self.assertIn("rebuilt strong-name slot is not zero", rejected["findings"][0]["reason"])

        # Without the declaration there is no public key to pair with.
        self.code.write_text(IL, encoding="ascii")
        rejected = self.examine(signed)
        self.assertNotEqual(rejected["status"], "pass", rejected)
        self.assertEqual([finding["code"] for finding in rejected["findings"]], ["managed_il_semantic_difference"])


if __name__ == "__main__":
    unittest.main()

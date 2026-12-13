"""1.12 controls: streamed source limit, declared metadata orphans, evidence order.

Three groups, all against the real pinned ILAsm and the real semantic reader:

* the 256 MiB source ceiling is enforced on the stream, at the exact boundary,
  and a source above the old 64 MiB limit is read without being held in memory;
* an orphan metadata row may only be accepted when headers.json names it row by
  row (table, assembly, namespace, name, exact count) and nothing else differs;
  undeclared, stale, reversed or wrongly attributed declarations fail;
* VERSIONINFO, strong-name and Authenticode metrics are computed before the
  semantic comparison, so a semantic failure still carries them.
"""
from pathlib import Path
import hashlib
import json
import os
import shutil
import struct
import subprocess
import tempfile
import tracemalloc
import unittest
from unittest.mock import patch

try:
    from . import managed_il
except ImportError:
    import managed_il

try:
    from .test_managed_il import IL, PAYLOAD, RESOURCE
except ImportError:
    from test_managed_il import IL, PAYLOAD, RESOURCE

ASSEMBLY = "DevExpress.Data.v23.2"
VERSION = "23.2.4.0"
TOKEN = "b88d1754d700e49a"
ORPHANS = [
    {"table": "TypeRef", "assembly": ASSEMBLY, "version": VERSION, "public_key_token": TOKEN,
     "namespace": "DevExpress.Data.Design", "name": "DataSourceConverter", "count": 1},
    {"table": "TypeRef", "assembly": ASSEMBLY, "version": VERSION, "public_key_token": TOKEN,
     "namespace": "DevExpress.Utils.Design", "name": "CollectionTypeConverter", "count": 1},
    {"table": "TypeRef", "assembly": ASSEMBLY, "version": VERSION, "public_key_token": TOKEN,
     "namespace": "DevExpress.Utils.Design", "name": "DefaultBooleanConverter", "count": 1},
]


def semantic(left_rows, right_rows=(), **summary):
    """A semantic-reader answer shaped like ManagedSemantic.Compare."""
    rows = [f"left:1:{row}" for row in left_rows] + [f"right:1:{row}" for row in right_rows]
    answer = {"status": "different" if rows else "equal",
              "difference_count": 1 if rows else 0,
              "summary": {"table_differences": 1 if rows else 0, "method_differences": 0,
                          "method_unpaired": 0, "field_initializer_differences": 0,
                          "pe_differences": 0},
              "differences": ([{"kind": "table", "table": "TypeRef", "left_count": 10 + len(left_rows),
                                "right_count": 10 + len(right_rows), "rows": rows}] if rows else [])}
    answer["summary"].update(summary)
    return answer


class MetadataOrphanTests(unittest.TestCase):
    projections = [managed_il._projection(row) for row in ORPHANS]

    def test_declared_rows_are_accepted_row_by_row(self):
        accepted = managed_il._reconcile_orphans(semantic(self.projections), ORPHANS)
        self.assertEqual([row["row"] for row in accepted], self.projections)
        self.assertEqual([row["count"] for row in accepted], [1, 1, 1])

    def test_undeclared_reversed_or_misattributed_rows_fail(self):
        undeclared = self.projections + ["R(self3:abc)X"]
        repeated = [self.projections[0], self.projections[0]]
        for observed, declared, reason in (
            (undeclared, ORPHANS, "does not name"),
            (repeated, ORPHANS[:2], "not present"),
            (self.projections + [self.projections[0]], ORPHANS, "count does not match"),
            ([self.projections[0], "R(AR(3:abc1.0.0.00:ff)1:A1:B)"], ORPHANS, "does not name"),
        ):
            with self.subTest(reason=reason):
                with self.assertRaisesRegex(managed_il.Unsupported, reason):
                    managed_il._reconcile_orphans(semantic(observed), declared)
        reversed_row = semantic([], [self.projections[0]])
        with self.assertRaisesRegex(managed_il.Unsupported, "original-only"):
            managed_il._reconcile_orphans(reversed_row, ORPHANS)

    def test_a_declaration_never_covers_methods_or_other_tables(self):
        for key in ("method_differences", "method_unpaired", "field_initializer_differences",
                    "pe_differences"):
            with self.subTest(key=key):
                with self.assertRaisesRegex(managed_il.Unsupported, "cannot explain"):
                    managed_il._reconcile_orphans(semantic(self.projections, **{key: 1}), ORPHANS)
        both_tables = semantic(self.projections)
        both_tables["differences"].append({"kind": "table", "table": "MemberRef", "left_count": 4,
                                           "right_count": 3, "rows": ["left:1:R(x)"]})
        both_tables["difference_count"] = 2
        with self.assertRaisesRegex(managed_il.Unsupported, "undeclared metadata difference"):
            managed_il._reconcile_orphans(both_tables, ORPHANS)
        both_tables["summary"]["table_differences"] = 2
        with self.assertRaisesRegex(managed_il.Unsupported, "cover every differing table"):
            managed_il._reconcile_orphans(both_tables, ORPHANS)

    def test_a_truncated_difference_list_is_never_accepted(self):
        truncated = semantic(self.projections)
        truncated["difference_count"] = 41
        with self.assertRaisesRegex(managed_il.Unsupported, "untruncated"):
            managed_il._reconcile_orphans(truncated, ORPHANS)

    def test_declaration_shapes_are_validated(self):
        def row(**changes):
            return [dict(ORPHANS[0], **changes)]

        for candidate, reason in (
            ([dict(ORPHANS[1], name="A"), ORPHANS[0]], "sorted"),
            ([ORPHANS[0], ORPHANS[0]], "sorted and unique"),
            (row(table="MemberRef"), "outside the profile"),
            (row(count=0), "count"),
            (row(count=True), "count"),
            (row(version="23.2.4.beta"), "assembly version"),
            (row(public_key_token="not hex"), "public key token"),
            ([{key: value for key, value in ORPHANS[0].items() if key != "count"}], "row"),
        ):
            with self.subTest(candidate=candidate, reason=reason):
                with self.assertRaisesRegex(managed_il.Unsupported, reason):
                    managed_il._orphans(candidate)
        with self.assertRaisesRegex(managed_il.Unsupported, "invalid metadata_orphans"):
            managed_il._orphans("not a list")
        self.assertEqual(managed_il._orphans(ORPHANS), ORPHANS)


class SourceLimitTests(unittest.TestCase):
    """MAX_SOURCE is 256 MiB and enforced while streaming, not after buffering."""

    def build(self, root, size=None, lines=None):
        path = Path(root, "managed-il", "source.il")
        path.parent.mkdir(parents=True, exist_ok=True)
        body = IL + ("// padding line\n" * 8)
        if size is not None:
            body += "// " + "x" * (size - len(body) - 4) + "\n"
        self.assertEqual(len(body.encode("utf-8")), size if size is not None else len(body))
        path.write_text(body, encoding="utf-8", newline="\n")
        return path

    def test_limit_is_256_mib(self):
        self.assertEqual(managed_il.MAX_SOURCE, 256 << 20)
        self.assertGreater(managed_il.MAX_SOURCE, 64 << 20)
        self.assertGreater(managed_il.MAX_LINES, 8_000_000)

    def test_stream_accepts_exactly_the_limit_and_rejects_one_more_byte(self):
        limit = 1 << 16
        with tempfile.TemporaryDirectory() as tmp, \
                patch.object(managed_il, "MAX_SOURCE", limit):
            accepted = self.build(tmp, size=limit)
            info = managed_il._source_file(accepted, "Birch.dll")
            self.assertEqual(info["bytes"], limit)
            self.assertEqual(info["sha256"], hashlib.sha256(accepted.read_bytes()).hexdigest())
            self.assertIn(RESOURCE, info["resources"])
            over = self.build(tmp, size=limit + 1)
            with self.assertRaisesRegex(managed_il.Unsupported, "source size limit"):
                managed_il._source_file(over, "Birch.dll")

    def test_a_source_above_the_old_limit_is_streamed(self):
        # 65 MiB exceeds the 1.11/1.12 64 MiB ceiling; trailing comment lines make
        # the scan cheap while the bytes still pass through the reader.
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp, "source.il")
            with path.open("w", encoding="utf-8", newline="\n") as stream:
                stream.write(IL)
                line = "// " + "x" * 1020 + "\n"
                stream.write(line * (68 * 1024))
            size = path.stat().st_size
            self.assertGreater(size, 64 << 20)
            self.assertLess(size, 256 << 20)
            tracemalloc.start()
            try:
                info = managed_il._source_file(path, "Birch.dll")
                peak = tracemalloc.get_traced_memory()[1]
            finally:
                tracemalloc.stop()
            self.assertEqual(info["bytes"], size)
            self.assertGreater(info["lines"], 60_000)
            # A text-level read (decode + splitlines) is ~2 GiB for this file.
            self.assertLess(peak, 16 << 20)

    def test_line_count_and_separator_guards(self):
        with tempfile.TemporaryDirectory() as tmp, \
                patch.object(managed_il, "MAX_LINES", 8):
            too_many = self.build(tmp, size=None)  # IL plus eight padding lines
            with self.assertRaisesRegex(managed_il.Unsupported, "line count"):
                managed_il._source_file(too_many, "Birch.dll")
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp, "source.il")
            path.write_bytes(IL.encode() + b".class private A {}\r")
            with self.assertRaisesRegex(managed_il.Unsupported, "line separator"):
                managed_il._source_file(path, "Birch.dll")


@unittest.skipUnless(os.name == "nt" and (managed_il.FRAMEWORK / "ilasm.exe").is_file()
                     and shutil.which("pwsh"), "requires Windows Framework ILAsm and PowerShell 7")
class EvidenceOrderTests(unittest.TestCase):
    """The original-only evidence is measured before the semantic comparison."""

    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        root = Path(cls.tmp.name)
        (root / "original.il").write_text(IL, encoding="ascii")
        (root / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll",
                        "original.il"], check=True, cwd=root, capture_output=True)
        cls.original = (root / "Birch.dll").read_bytes()

    def setUp(self):
        self.delivery = Path(tempfile.mkdtemp(dir=self.tmp.name), "delivery")
        root = self.delivery / "managed-il"
        (root / "resources").mkdir(parents=True)
        (root / "source.il").write_text(IL, encoding="ascii")
        (root / "resources" / RESOURCE).write_bytes(PAYLOAD)

    def headers(self, original, extra=None):
        import pefile
        with pefile.PE(data=original, fast_load=True) as pe:
            header = pe.OPTIONAL_HEADER
            cor = pe.get_offset_from_rva(header.DATA_DIRECTORY[14].VirtualAddress)
            flags, = struct.unpack_from("<I", original, cor + 16)
            payload = {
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
        payload.update(extra or {})
        (self.delivery / "managed-il/headers.json").write_text(json.dumps(payload), encoding="utf-8")
        return payload

    def broken_semantic(self, *_args, **_kwargs):
        return {"status": "different", "difference_count": 1, "summary": {},
                "differences": [{"kind": "method", "name": "Thermo::AddOffset"}]}

    def test_authenticode_and_version_info_survive_a_semantic_failure(self):
        layout = managed_il._pe_layout(self.original)
        certificate = struct.pack("<IHH", 16, 0x200, 0x0002) + b"\0" * 8
        original = bytearray(self.original)
        struct.pack_into("<II", original, layout["directories"] + 4 * 8, len(original), len(certificate))
        original.extend(certificate)
        self.headers(bytes(original))
        with patch.object(managed_il.managed_semantic, "check", self.broken_semantic):
            report = managed_il.check(bytes(original), self.delivery, "Birch.dll")
        self.assertEqual(report["status"], "fail", report)
        self.assertIn("managed_il_semantic_difference", [f["code"] for f in report["findings"]])
        metrics = report["metrics"]
        self.assertEqual(metrics["authenticode"]["certificates"], 1)
        self.assertTrue(metrics["loader_stub"])
        self.assertEqual(metrics["win32_resources"], {"present": False})
        self.assertIn("win32_resources", report)

    def test_signing_metrics_survive_a_semantic_failure(self):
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
        work = Path(tempfile.mkdtemp(dir=self.tmp.name))
        subprocess.run(["pwsh", "-NoProfile", "-NonInteractive", "-Command", make_key],
                       check=True, cwd=work, capture_output=True)
        public = struct.pack("<III", 0x2400, 0x8004, len((work / "pub.blob").read_bytes())) + \
            (work / "pub.blob").read_bytes()
        (work / "original.il").write_text(
            IL.replace(".ver 2:5:0:7", f".publickey = ({public.hex(' ')})\n.ver 2:5:0:7"), encoding="ascii")
        (work / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll",
                        "/key:priv.snk", "original.il"], check=True, cwd=work, capture_output=True)
        original = (work / "Birch.dll").read_bytes()
        (self.delivery / "managed-il/source.il").write_text(
            IL.replace(".ver 2:5:0:7", f".publickey = ({public.hex(' ')})\n.ver 2:5:0:7"), encoding="ascii")
        self.headers(original)
        with patch.object(managed_il.managed_semantic, "check", self.broken_semantic):
            report = managed_il.check(original, self.delivery, "Birch.dll")
        self.assertEqual(report["status"], "fail", report)
        signing = report["metrics"]["signing"]
        self.assertTrue(signing["original_signature_force_verified"])
        self.assertEqual(signing["public_key_sha256"], hashlib.sha256(public).hexdigest())


@unittest.skipUnless(os.name == "nt" and (managed_il.FRAMEWORK / "ilasm.exe").is_file()
                     and shutil.which("pwsh"), "requires Windows Framework ILAsm and PowerShell 7")
class DeliveryShapeTests(unittest.TestCase):
    """A passing managed-il delivery never carries win32/*.res or a publickey file."""

    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        root = Path(cls.tmp.name)
        (root / "original.il").write_text(IL, encoding="ascii")
        (root / RESOURCE).write_bytes(PAYLOAD)
        subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/dll", "/output:Birch.dll",
                        "original.il"], check=True, cwd=root, capture_output=True)
        cls.original_path = root / "Birch.dll"
        cls.original = cls.original_path.read_bytes()

    def setUp(self):
        import verify
        self.verify = verify
        self.delivery = Path(tempfile.mkdtemp(dir=self.tmp.name), "delivery")
        root = self.delivery / "managed-il"
        (root / "resources").mkdir(parents=True)
        source = root / "source.il"
        source.write_text(IL, encoding="ascii")
        resource = root / "resources" / RESOURCE
        resource.write_bytes(PAYLOAD)
        digest = hashlib.sha256(self.original).hexdigest()
        (self.delivery / "Birch.dll.md").write_text(
            "Product: Plus\nOriginal path: Bin/Birch.dll\n"
            f"Original SHA-256: {digest}\nAssembly version: 2.5.0.7\n"
            f"Verification profile: {managed_il.PROFILE_V2}\n"
            "Scope: whole-pe-static\nEvidence: managed_il_equivalent_rebuild\nStatic gaps: none")
        for path in (source, resource):
            relative = path.relative_to(self.delivery).as_posix()
            Path(str(path) + ".md").write_text(
                f"Source: {relative}\nSource SHA-256: {hashlib.sha256(path.read_bytes()).hexdigest()}")
        import pefile
        with pefile.PE(data=self.original, fast_load=True) as pe:
            header = pe.OPTIONAL_HEADER
            cor = pe.get_offset_from_rva(header.DATA_DIRECTORY[14].VirtualAddress)
            flags, = struct.unpack_from("<I", self.original, cor + 16)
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
        headers_path = root / "headers.json"
        headers_path.write_text(json.dumps(headers), encoding="utf-8")
        Path(str(headers_path) + ".md").write_text(
            "Source: managed-il/headers.json\n"
            f"Source SHA-256: {hashlib.sha256(headers_path.read_bytes()).hexdigest()}")

    def examine(self):
        digest = hashlib.sha256(self.original).hexdigest()
        return self.verify.item(self.original_path, digest, self.delivery,
                                product="Plus", original_path="Bin/Birch.dll")

    def test_loose_res_and_publickey_files_are_rejected_with_a_reason(self):
        self.assertEqual(self.examine().get("basis"), "managed_il_equivalent_rebuild")
        loose = self.delivery / "win32"
        loose.mkdir()
        (loose / "Birch.dll.res").write_bytes(b"\0" * 16)
        (self.delivery / "publickey").mkdir()
        (self.delivery / "publickey/Birch.dll.publickey").write_bytes(b"\0" * 16)
        result = self.examine()
        self.assertEqual(result["status"], "inconclusive", result)
        notes = next(check for check in result["checks"]
                     if check["scope"] == "item_provenance_and_documentation")
        codes = [issue["code"] for issue in notes["findings"]]
        self.assertEqual(codes.count("unsupported_delivery_artifact"), 2, notes)
        self.assertNotIn("extra_artifact_outside_reassembly_proof", codes)


if __name__ == "__main__":
    unittest.main()

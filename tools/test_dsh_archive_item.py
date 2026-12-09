"""Exercise the archive CLI against an isolated Windows project."""

import csv
import hashlib
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest.mock import patch
from zipfile import ZipFile

import dsh_archive_item as archive
from dsh_transfer_2b import LEDGERS
from reverse_acceptance.verify import tree_id


@unittest.skipUnless(os.name == "nt", "Windows archive publication")
class ArchiveItemTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.original = self.write("install/sample.dll", b"original")
        self.original_sha = self.hash(b"original")
        self.row = {"原件SHA256": self.original_sha, "原文件名": "sample.dll", "产品": "Plus",
                    "原路径": "install/sample.dll", "状态": "待静态验收", "文件夹": "",
                    "状态来源": "", "本机完整路径": str(self.original), "容器内位置": "", "外层 SHA-256": ""}
        self.write_ledgers()
        self.decision = {"original_sha256": self.original_sha, "status": "静态验收通过", "batch": "2026-12-09-test",
                         "materials": [
                             self.file_spec("report", "work/report.md", b"report"),
                             self.file_spec("evidence", "work/receipt.json", b"{}"),
                             self.file_spec("rebuilt", "work/out/sample.dll", b"rebuilt"),
                             self.file_spec("stage", "work/partial.zip", b"partial"),
                         ]}
        self.write("work/source/sub/example.c", b"source")
        (self.root / "work/source/empty").mkdir()
        note = self.file_spec("note", "work/source-note.md", b"description")
        del note["role"]
        self.decision["materials"].append({"role": "source", "path": "work/source", "note": note,
                                          "sha256": tree_id({"sub/example.c": self.hash(b"source")})})

    def hash(self, body):
        return hashlib.sha256(body).hexdigest()

    def write(self, name, body):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(body)
        return path

    def file_spec(self, role, path, body):
        self.write(path, body)
        return {"role": role, "path": path, "sha256": self.hash(body)}

    def write_ledgers(self, extra=()):
        for directory in LEDGERS:
            self.write(f"{directory}/{archive.B_CSV}", "SHA-256\n".encode())
            with (self.root / directory / archive.A_CSV).open("w", encoding="utf-8", newline="") as stream:
                writer = csv.DictWriter(stream, self.row)
                writer.writeheader()
                writer.writerows([self.row, *extra])

    def save_decision(self):
        self.write("work/decision.json", json.dumps(self.decision, ensure_ascii=False).encode())

    def cli(self, *mode, ok=True):
        process = subprocess.run([sys.executable, "-B", "-X", "utf8", str(Path(archive.__file__)),
                                  "--root", str(self.root), "--sha256", self.original_sha,
                                  "--decision", "work/decision.json", *mode], capture_output=True, encoding="utf-8")
        self.assertEqual(process.returncode, 0 if ok else 1, process.stderr + process.stdout)
        return json.loads(process.stdout)

    def test_archive_reuse_and_delivery_versions(self):
        self.decision["materials"].append(self.file_spec("evidence", "work/duplicate/receipt.json", b"{}"))
        self.save_decision()
        preview = self.cli("--dry-run")
        self.assertFalse((self.root / archive.A).exists())
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual(result["verification"], "passed")
        paths = {item["role"]: self.root / item["path"] for item in result["materials"]}
        self.assertTrue((paths["source"] / "empty").is_dir())
        self.assertEqual((paths["source"] / "sub/example.c").read_bytes(), b"source")
        self.assertEqual(archive.file_digest(paths["rebuilt"]), self.hash(b"rebuilt"))
        self.assertEqual(paths["decision"].read_bytes(), (self.root / "work/decision.json").read_bytes())
        self.assertTrue(paths["note"].is_file())
        self.assertIn("阶段成果", paths["stage"].parts)
        self.assertEqual(self.cli("--apply", preview["plan_sha256"])["reused"], 7)

        self.decision["batch"] = "2026-12-09-next"
        self.decision["materials"][2] = self.file_spec("rebuilt", "work/out/sample.dll", b"another build")
        self.save_decision()
        second = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        rebuilt = next(self.root / item["path"] for item in second["materials"] if item["role"] == "rebuilt")
        self.assertNotEqual(rebuilt, paths["rebuilt"])
        self.assertEqual(paths["rebuilt"].read_bytes(), b"rebuilt")
        self.assertEqual(rebuilt.read_bytes(), b"another build")
        self.assertEqual(second["reused"], 3)

    def test_archive_with_local_ledger_junction(self):
        alias = self.root / "inventories"
        alias.rename(self.root / "original-ledger-copy")
        canonical = self.root / "工程台账"
        subprocess.run(["cmd", "/d", "/c", "mklink", "/J", str(alias), str(canonical)],
                       check=True, capture_output=True)
        self.save_decision()
        preview = self.cli("--dry-run")
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual(result["verification"], "passed")

    def test_unfinished_routes_source_to_stage_and_conflict_stops_before_copy(self):
        self.decision["status"] = "静态验收未通过"
        self.save_decision()
        preview = self.cli("--dry-run")
        source = next(item["path"] for item in preview["materials"] if item["role"] == "source")
        self.assertIn("阶段成果", source.split("/"))
        note = next(item["path"] for item in preview["materials"] if item["role"] == "note")
        conflict = self.write(note, b"history")
        self.assertIn("冲突", self.cli("--apply", preview["plan_sha256"], ok=False)["error"])
        self.assertEqual(conflict.read_bytes(), b"history")
        self.assertFalse((self.root / source).exists())

    def test_stale_plan_and_changed_material(self):
        self.save_decision()
        preview = self.cli("--dry-run")
        self.decision["batch"] = "2026-12-09-other"
        self.save_decision()
        self.assertIn("计划已变化", self.cli("--apply", preview["plan_sha256"], ok=False)["error"])
        self.write("work/report.md", b"tampered")
        self.assertIn("材料指纹不符", self.cli("--dry-run", ok=False)["error"])
        self.assertFalse((self.root / archive.A).exists())

    def test_container_and_namesake_identity(self):
        host = self.root / "install/example.apwz"
        with ZipFile(host, "w") as zip_file:
            zip_file.writestr("x64/sample.dll", b"original")
            zip_file.writestr("x86/sample.dll", b"second")
        self.row.update({"本机完整路径": str(host), "容器内位置": "x64/sample.dll",
                         "外层 SHA-256": archive.file_digest(host), "原路径": "example.apwz!/x64/sample.dll"})
        other = self.row | {"原件SHA256": self.hash(b"second"), "容器内位置": "x86/sample.dll",
                            "原路径": "example.apwz!/x86/sample.dll"}
        self.write_ledgers([other])
        self.save_decision()
        first = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        self.assertEqual(first["original_identity"]["container_member"], "x64/sample.dll")
        self.original_sha = self.decision["original_sha256"] = other["原件SHA256"]
        self.save_decision()
        second = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        self.assertEqual(second["original_identity"]["container_member"], "x86/sample.dll")
        self.assertTrue({item["path"] for item in first["materials"]}.isdisjoint(
            item["path"] for item in second["materials"]))
        with host.open("ab") as stream:
            stream.write(b"changed")
        self.assertIn("外层原件 SHA-256 mismatch", self.cli("--dry-run", ok=False)["error"])

    def test_license_and_protected_assets(self):
        self.decision["materials"].append(self.file_spec("evidence", ".local/property-database/private", b"asset"))
        self.save_decision()
        self.assertIn("受保护目录", self.cli("--dry-run", ok=False)["error"])
        self.write(f"{LEDGERS[0]}/{archive.B_CSV}", f"SHA-256\n{self.original_sha}\n".encode())
        self.assertIn("已在 2B", self.cli("--dry-run", ok=False)["error"])

    def test_interrupted_publication_resumes_without_overwrite(self):
        self.save_decision()
        preview = self.cli("--dry-run")
        plan = archive.plan_item(archive.long_path(self.root), self.original_sha, Path("work/decision.json"), None)
        operations = plan["operations"]
        rename = Path.rename

        def interrupt(path, target):
            if path.name == "1":
                raise OSError("simulated interruption")
            return rename(path, target)

        with patch.object(Path, "rename", interrupt), self.assertRaisesRegex(ValueError, "simulated interruption"):
            archive.publish(archive.long_path(self.root), operations, operations)
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual((result["copied"], result["reused"]), (6, 1))


if __name__ == "__main__":
    unittest.main()

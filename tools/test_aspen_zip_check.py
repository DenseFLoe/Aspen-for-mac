"""Exercise both ZIP entry points against the pinned byte comparator."""
from argparse import Namespace
from hashlib import sha256
from pathlib import Path, PureWindowsPath
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch
from zipfile import ZipFile
import sys
import json
import subprocess

from aspen_batch_acceptance import Batch
import aspen_item_report as report_a
import aspen_item_report_2b as report_b
from aspen_verifier_release import active_release
import aspen_work_summary as line_a
import aspen_work_summary_2b as line_b
import aspen_zip_check as check


class DirectZipTests(unittest.TestCase):
    def test_byte_log_report_and_zip_identity(self):
        root = check.ROOT
        pin, _, key = active_release(root)
        entry = root / ".local/aspen-verifier" / key / "tools/reverse_acceptance/verify.py"
        verifier = dict(pin, entry=str(entry), python=sys.executable)
        for is_b, api, reports in [(False, line_a, report_a), (True, line_b, report_b)]:
            for data, count, first in [(b"abc", 0, None), (b"aXc", 1, 1), (b"a", 2, 1)]:
                with self.subTest(line_b=is_b, data=data), TemporaryDirectory() as folder:
                    self.check_one(Path(folder), is_b, api, reports, verifier, data, count, first)

    def check_one(self, root, is_b, api, reports, verifier, data, count, first):
        work = Path("work/2b/test" if is_b else ".local/codex-router/round-test/item" if count else "work/test")
        (root / work).mkdir(parents=True)
        (root / work / "original.bin").write_bytes(b"abc")
        (root / work / "rebuilt.bin").write_bytes(data)
        archive = work / "source.zip"
        with ZipFile(root / archive, "x") as package:
            package.writestr("src/source.txt", "abc")
        digest = sha256(b"abc").hexdigest()
        args = Namespace(sha256=digest, dispatch=work / "dispatch.json", original=None,
                         delivery=archive, rebuilt=work / "rebuilt.bin")
        card = dict(original=str(work / "original.bin"), workdir=str(work), verifier=verifier,
                    ledger=dict(original_path="original.bin", product="test"))
        with patch.object(check, "ROOT", root), patch.object(api, "task_card", return_value=card):
            result = check.run_check(args, line_b=is_b)
        deliveries = {PureWindowsPath(archive): sha256((root / archive).read_bytes()).hexdigest()}
        rel = Path(result["receipt"])
        raw_run = json.loads((root / rel).read_bytes())
        self.assertEqual(raw_run["verify_exit"], 1 if count else 0)
        self.assertEqual(result["comparison_status"], "different" if count else "identical")
        self.assertEqual(result["difference_log"], result["summary"]["difference_log"])
        self.assertEqual(result["rebuilt_sha256"], sha256(data).hexdigest())
        receipt = reports.read_receipt(check.long_path(root), rel, digest, verifier, deliveries)
        self.assertEqual(receipt["status"], "inconclusive" if count else "pass")
        self.assertEqual((receipt["different_bytes"], receipt["first_difference"]), (count, first))
        self.assertEqual(Batch(root).delivery_hash(root / archive, zipped=True)[0], receipt["delivery_sha256"])
        text = reports.render("test", [], [], [receipt], {k: "test" for k in reports.SECTIONS}).decode()
        self.assertIn("差异字节数", text)
        self.assertIn("diff.jsonl", text)
        self.assertEqual(len(receipt["evidence"]), 3)
        (root / receipt["difference_log"]).write_bytes(b"changed")
        with self.assertRaisesRegex(ValueError, "差异日志指纹不符"):
            reports.read_receipt(check.long_path(root), rel, digest, verifier, deliveries)

    def test_failed_identity_is_never_an_equality_result(self):
        with TemporaryDirectory() as folder:
            root = Path(folder)
            (root / "delivery").mkdir()
            for name in ["original", "rebuilt", "delivery/src"]:
                (root / name).write_bytes(b"same")
            result = subprocess.run([sys.executable, "-B", "-X", "utf8",
                str(check.ROOT / "tools/reverse_acceptance/verify.py"), "item", "--original", "original",
                "--rebuilt", "rebuilt", "--sha256", "0" * 64, "--delivery", "delivery", "--log", "diff.jsonl"],
                cwd=root, capture_output=True)
            self.assertEqual(result.returncode, 2)
            data = json.loads(result.stdout)
            self.assertEqual(data["comparison_status"], "error")
            self.assertNotIn("full_file_equal", data)
            self.assertNotIn("comparison", data)

    def test_legacy_different_exit_is_preserved(self):
        from aspen_byte_result import receipt_exit
        legacy = {"verifier": {"version": "2.0.0-byte"}, "status": "inconclusive",
                  "comparison": {"status": "different", "full_file_equal": False}}
        self.assertEqual(receipt_exit(legacy), 2)

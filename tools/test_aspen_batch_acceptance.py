"""Test batch collection through the same entry point the CLI uses."""

import hashlib
import json
from pathlib import Path
from tempfile import TemporaryDirectory
import unittest

from aspen_batch_acceptance import native_path, write_checklist


class BatchAcceptanceTests(unittest.TestCase):
    original = "a" * 64
    verifier = "b" * 64

    def setUp(self):
        directory = TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root = Path(directory.name)
        self.dispatch = self.root / "dispatch.json"
        self.output = self.root / "batch.json"
        self.long_name = Path("work") / ("一" * 100) / ("b" * 100)
        self.report_path = self.long_name / "report.md"
        self.addCleanup(native_path(self.root / self.report_path).unlink, missing_ok=True)
        self.report = {
            "original_sha256": self.original, "round": "test", "delivery": "delivery",
            "receipt": "receipt.json", "evidence": ["build.log"], "receipt_status": "inconclusive",
        }
        content = b"one file"
        self.write("delivery/source.txt", content)
        self.write("build.log", b"test build")
        tree = json.dumps({"source.txt": hashlib.sha256(content).hexdigest()}, separators=(",", ":"))
        self.delivery = hashlib.sha256(tree.encode()).hexdigest()
        self.receipt = {
            "expected_sha256": self.original, "observed_sha256": self.original,
            "scope": "whole_item_static", "status": "inconclusive", "delivery_files": 1,
            "delivery_sha256": self.delivery,
            "verifier": {"source_tree_sha256": self.verifier, "unavailable_files": []},
        }
        self.location = {"product": "Plus", "original_path": "install/same.dll"}
        self.task = {"name": "same.dll", "sha256": self.original, "report": self.report_path.as_posix(),
                     **self.location,
                     "finalStatus": "静态验收通过"}
        self.write_json("dispatch.json", {"round": "test", "items": [self.task],
                                          "verifier": {"source_tree_sha256": self.verifier}})
        self.write_json("receipt.json", self.receipt)
        self.write_report()

    def write(self, name, content):
        file = native_path(self.root / name)
        file.parent.mkdir(parents=True, exist_ok=True)
        file.write_bytes(content)
        return hashlib.sha256(content).hexdigest()

    def write_json(self, name, content):
        return self.write(name, json.dumps(content, ensure_ascii=False).encode())

    def write_report(self, rendered=""):
        metadata = "\n\x60\x60\x60batch-acceptance\n" + json.dumps(self.report) + "\n\x60\x60\x60\n"
        return self.write(self.report_path, (rendered + metadata).encode())

    def collect(self):
        return write_checklist(self.root, self.dispatch, self.output)

    def test_long_path_and_original_receipt_status(self):
        summary = self.collect()
        self.assertEqual(1, summary["items"])
        item, = json.loads(self.output.read_text(encoding="utf-8"))["items"]
        self.assertEqual("inconclusive", item["receipt_status"])
        self.assertEqual(self.delivery, item["delivery_sha256"])
        self.assertNotIn("finalStatus", item)
        previous = self.output.read_bytes()
        with self.assertRaisesRegex(ValueError, "输出已存在"):
            self.collect()
        self.assertEqual(previous, self.output.read_bytes())

    def test_conflicting_receipt_identity(self):
        self.receipt["observed_sha256"] = "c" * 64
        self.write_json("receipt.json", self.receipt)
        with self.assertRaisesRegex(ValueError, "original_sha256 不一致"):
            self.collect()
        self.assertFalse(self.output.exists())

    def test_changed_delivery_and_missing_evidence(self):
        self.write("delivery/source.txt", b"differs")
        with self.assertRaisesRegex(ValueError, "delivery_sha256 不一致"):
            self.collect()
        self.write("delivery/source.txt", b"one file")
        self.report["evidence"] = ["missing.log"]
        self.write_report()
        with self.assertRaisesRegex(ValueError, "路径不存在"):
            self.collect()
        self.assertFalse(self.output.exists())

    def test_generated_report_pins_evidence_and_selected_receipt(self):
        self.report = {"original_sha256": self.original, "round": "test",
                       "archive_materials": "archive.json", "receipts": ["receipt.json"]}
        receipt_sha = self.write_json("receipt.json", self.receipt)
        evidence_sha = hashlib.sha256(b"test build").hexdigest()
        declared = [("source", "delivery", self.delivery), ("evidence", "receipt.json", receipt_sha),
                    ("evidence", "build.log", evidence_sha)]
        report_sha = self.write_report("".join(f"- {role} <code>{path} · SHA-256 {sha}</code>\n"
                                               for role, path, sha in declared))
        materials = [{"role": role, "path": path, "sha256": sha} for role, path, sha in declared]
        materials.append({"role": "report", "path": self.report_path.as_posix(), "sha256": report_sha})
        manifest = {"original_sha256": self.original, "materials": materials, "location": self.location}
        self.write_json("archive.json", manifest)
        self.assertEqual(1, self.collect()["items"])
        self.output.unlink()
        manifest["location"] = {**self.location, "product": "Properties"}
        self.write_json("archive.json", manifest)
        with self.assertRaisesRegex(ValueError, "原件位置与派工表不符"):
            self.collect()
        manifest["location"] = self.location
        materials[2]["sha256"] = self.write("build.log", b"replaced")
        self.write_json("archive.json", manifest)
        with self.assertRaisesRegex(ValueError, "逐件报告正文的冻结材料路径或指纹"):
            self.collect()


if __name__ == "__main__":
    unittest.main()

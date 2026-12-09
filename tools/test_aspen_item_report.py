"""Exercise report generation and handoff to the existing archive workflow."""

import csv
import json
from pathlib import Path
import tempfile
from types import SimpleNamespace
import unittest
from zipfile import ZipFile

from aspen_item_report import generate
from dsh_archive_item import A_CSV, B_CSV, material_identity, run
from dsh_transfer_2b import LEDGERS, digest, long_path


class ItemReportTests(unittest.TestCase):
    def setUp(self):
        temporary = tempfile.TemporaryDirectory(dir=long_path(Path(tempfile.gettempdir())))
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name)
        self.sha = digest(b"original")
        self.write("install/sample.dll", b"original")
        self.write("work/item/source/source.c", b"source")
        for directory in LEDGERS:
            self.write(f"{directory}/{B_CSV}", b"SHA-256\n")
            with (self.root / directory / A_CSV).open("w", encoding="utf-8", newline="") as stream:
                record = {"原件SHA256": self.sha, "原文件名": "sample.dll", "产品": "Plus",
                          "原路径": "install/sample.dll", "本机完整路径": "install/sample.dll",
                          "状态": "待静态验收"}
                writer = csv.DictWriter(stream, record)
                writer.writeheader()
                writer.writerow(record)
        self.verifier = {"version": "1.11", "source_tree_sha256": "1" * 64}
        self.location = {"name": "sample.dll", "product": "Plus", "original_path": "install/sample.dll"}
        self.item = {"name": "sample.dll", "sha256": self.sha, "workdir": "work/item",
                     "locations": [self.location]}
        self.save_dispatch()
        self.delivery_sha = material_identity(self.root / "work/item/source")[1]
        self.write_json("work/item/materials.json", {"materials": [
            {"role": "source", "path": "work/item/source", "name": "sample-source", "sha256": self.delivery_sha}
        ]})
        self.receipt = {"scope": "whole_item_static", "status": "inconclusive", "expected_sha256": self.sha,
                        "observed_sha256": self.sha, "checks": [], "delivery_sha256": self.delivery_sha,
                        "findings": [{"code": "whole_item_proof_outstanding"}], "verifier": self.verifier}
        self.write_json("work/item/receipt.json", self.receipt)
        self.narrative = dict(changes="补充源码", analysis="材料待核", gaps="缺少覆盖证据", next_steps="补证后复验")
        self.write_json("work/item/narrative.json", self.narrative)
        self.args = SimpleNamespace(sha256=self.sha, dispatch="work/dispatch.json",
                                    manifest="work/item/materials.json", narrative="work/item/narrative.json",
                                    receipt=["work/item/receipt.json"])

    def write(self, relative, body):
        path = self.root / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(body)

    def write_json(self, relative, data):
        self.write(relative, json.dumps(data, ensure_ascii=False).encode("utf-8"))

    def save_dispatch(self):
        self.write_json("work/dispatch.json", {"round": "20261209-test", "items": [self.item],
                                               "verifier_identity": self.verifier})

    def check_archive(self, result):
        packet = json.loads((self.root / result["materials"]).read_bytes())
        self.assertNotIn("status", packet)
        relative = Path(result["materials"]).with_name("decision.json")
        self.write_json(relative, packet | {"status": "待静态验收"})
        args = SimpleNamespace(decision=relative.as_posix(), original=None,
                               cleanup_task=None, dry_run=True, apply=None)
        plan = run(self.root, args, self.sha)
        args.dry_run = False
        args.apply = plan["plan_sha256"]
        result = run(self.root, args, self.sha)
        self.assertEqual(result["verification"], "passed")
        return result["materials"]

    def test_same_delivery_archives_new_report_and_preserves_initial_note(self):
        first = generate(self.root, self.args)
        original_report = (self.root / first["report"]).read_bytes()
        self.assertIn("whole_item_proof_outstanding", original_report.decode())
        first_materials = self.check_archive(first)
        original_note = next(self.root / entry["path"] for entry in first_materials if entry["role"] == "note")
        note_bytes = original_note.read_bytes()
        self.write_json("work/item/narrative.json", self.narrative | {"analysis": "复查覆盖仍有缺口"})
        second = generate(self.root, self.args)
        self.assertNotEqual(first["report"], second["report"])
        self.assertEqual((self.root / first["report"]).read_bytes(), original_report)
        second_materials = self.check_archive(second)
        self.assertEqual(original_note.read_bytes(), note_bytes)
        note = next(self.root / entry["path"] for entry in second_materials
                    if entry["role"] == "note" and entry["path"] != original_note.relative_to(self.root).as_posix())
        self.assertEqual(note.name, original_note.name)
        self.assertIn("复查覆盖仍有缺口", note.read_text(encoding="utf-8"))

    def test_missing_receipt_and_member_identity(self):
        self.location.update(container_member="bin/sample.dll", container_sha256="2" * 64)
        self.save_dispatch()
        self.args.receipt = []
        result = generate(self.root, self.args)
        report = (self.root / result["report"]).read_text(encoding="utf-8")
        self.assertEqual(result["receipts"], [])
        self.assertIn("本次无对应验收回执", report)
        self.assertIn("bin/sample.dll", report)
        self.assertIn("2" * 64, report)

    def test_mismatched_receipts_and_unsupported_pass_are_rejected(self):
        for updates, error in (
            ({"expected_sha256": "3" * 64}, "原件指纹不符"),
            ({"delivery_sha256": "3" * 64}, "交付指纹在清单中无匹配"),
            ({"verifier": self.verifier | {"version": "other"}}, "验收器与派工登记不符"),
            ({"status": "pass", "observed_sha256": None}, "通过回执缺少实读指纹"),
        ):
            with self.subTest(updates=updates):
                self.write_json("work/item/receipt.json", self.receipt | updates)
                with self.assertRaisesRegex(ValueError, error):
                    generate(self.root, self.args)
        self.assertFalse((self.root / "work/item/报告").exists())

    def test_multiple_receipts_with_same_basename_keep_individual_statuses(self):
        another = "work/item/second-run/receipt.json"
        self.write_json(another, self.receipt | {"status": "fail", "findings": [{"code": "test_mismatch"}]})
        self.args.receipt.append(another)
        generated = generate(self.root, self.args)
        self.assertEqual([entry["status"] for entry in generated["receipts"]], ["inconclusive", "fail"])
        materials = self.check_archive(generated)
        self.assertEqual(len({entry["path"] for entry in materials if entry["role"] == "evidence"}), 2)

    def test_dsh_run_binds_zip_and_raw_report_with_distinct_hashes(self):
        archive = self.root / "work/item/delivery.zip"
        with ZipFile(archive, "x") as file:
            file.writestr("source.c", "source")
        archive_sha = digest(archive.read_bytes())
        self.assertNotEqual(archive_sha, self.delivery_sha)
        self.write_json("work/item/materials.json", {"materials": [
            {"role": "stage", "path": "work/item/delivery.zip", "sha256": archive_sha}
        ]})
        run_id = "9" * 32
        run = f"work/item/{run_id}/run.json"
        raw = f"work/item/{run_id}/item.json"
        self.write_json(raw, self.receipt)
        binding = {"action": "check", "runId": run_id, "receipt": str(self.root / run), "sha256": self.sha,
                   "state": "verifier_finished", "current_binding": "matches_declaration",
                   "report": str(self.root / raw), "reportSha256": digest((self.root / raw).read_bytes()),
                   "archive": str(archive), "archiveSha256": archive_sha, "verify_exit": 2,
                   "summary": {"status": "inconclusive"}}
        self.args.receipt = [run]
        self.write_json(run, binding)
        result = generate(self.root, self.args)
        report = (self.root / result["report"]).read_text(encoding="utf-8")
        self.assertIn("实测退出码 <code>2</code>", report)
        self.assertIn(archive_sha, report)
        self.assertIn(self.delivery_sha, report)
        materials = self.check_archive(result)
        self.assertEqual(sum(entry["role"] == "evidence" for entry in materials), 2)
        for updates, error in (
            ({"archiveSha256": "e" * 64}, "归档包与清单不符"),
            ({"reportSha256": "e" * 64}, "原始回执指纹不符"),
            ({"verify_exit": 0}, "退出码与原始回执状态不符"),
            ({"summary": {"status": "pass"}}, "摘要或退出码与原始回执状态不符"),
        ):
            with self.subTest(updates=updates):
                self.write_json(run, binding | updates)
                with self.assertRaisesRegex(ValueError, error):
                    generate(self.root, self.args)


if __name__ == "__main__":
    unittest.main()

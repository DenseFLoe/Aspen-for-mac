"""Exercise recheck registration and partial collection on frozen fixtures."""

import csv
import json
from pathlib import Path
from types import SimpleNamespace
import unittest
from zipfile import ZipFile

from aspen_batch_acceptance import write_checklist
from aspen_item_report import generate
from aspen_prepare_round import CACHE, ENTRY, HELPER, README, REQUIREMENTS
from aspen_recheck import original_location, register
from dsh_archive_item import A_CSV, B_CSV, material_identity
from dsh_transfer_2b import LEDGERS, digest
import test_aspen_item_report


class RecheckTests(unittest.TestCase):
    def setUp(self):
        self.sample = test_aspen_item_report.ItemReportTests()
        self.sample.setUp()
        self.addCleanup(self.sample.doCleanups)
        self.root = self.sample.root
        self.sha = self.sample.sha
        original_dispatch = self.read(self.root / self.sample.args.dispatch)
        self.sample.args.dispatch = "work/old/dispatch.json"
        self.source = self.root / self.sample.args.dispatch
        self.target = self.root / "work/recheck/dispatch.json"
        self.sample.write_json(self.sample.args.dispatch, original_dispatch)
        self.sample.args.receipt = []
        self.finish_old_report()
        self.prepare_target()

    def test_legacy_path_is_not_the_installed_identity(self):
        loc = dict(product="Plus", installed_path=r"C:\example\two.zip",
                   original_path="example/two.zip!/code.dll", container_member="code.dll",
                   container_sha256="a" * 64)
        old = {"locations": [dict(loc, original_path="[Legacy]/one.zip!/code.dll")]}
        self.assertEqual(original_location(old, {"locations": [loc]}), loc)
        for change in (dict(installed_path=r"C:\example\other.zip"), dict(container_member="other.dll"),
                       dict(container_sha256="b" * 64), dict(product="Properties")):
            with self.assertRaisesRegex(ValueError, "位置或包内身份"):
                original_location(old, {"locations": [loc | change]})

    def finish_old_report(self):
        result = generate(self.root, self.sample.args)
        self.source_report = result["report"]
        dispatch = self.read(self.source)
        dispatch["items"][0].update(dispatch_outcome="completed", latest_report=self.source_report,
                                    threadId="previous-thread", hostId="previous-host")
        self.sample.write_json(self.sample.args.dispatch, dispatch)

    def prepare_target(self, path=None, *, tree="2" * 64):
        path = path or self.target
        commit = "e" * 40
        pin = "a" * 64
        self.identity = {"version": self.sample.verifier["version"], "source_tree_sha256": tree,
                         "unavailable_files": [], "python": "3.12.10"}
        value = {"round": path.parent.name, "items": [], "main_commit": commit,
                 "verifier": (CACHE / commit / ENTRY).as_posix(), "verifier_sha256": pin,
                 "verifier_identity": self.identity, "startup_preparation": {
                     "status": "passed", "python_version": self.identity["python"],
                     "files": {name: pin for name in (ENTRY, HELPER, README, REQUIREMENTS)},
                 }}
        self.sample.write_json(path.relative_to(self.root).as_posix(), value)

    @staticmethod
    def read(path):
        return json.loads(path.read_text(encoding="utf-8"))

    def register(self, *ids, target=None, dry_run=False):
        return register(self.root, self.source, target or self.target, ids or [self.sha], "换版复验",
                        dry_run=dry_run)

    def test_recheck_from_report_without_receipt_then_collects_new_receipt(self):
        old_bytes = self.source.read_bytes()
        target_bytes = self.target.read_bytes()
        preview = self.register(dry_run=True)
        self.assertEqual(preview["new_items"], 1)
        self.assertEqual(self.target.read_bytes(), target_bytes)
        self.assertEqual(self.register()["new_items"], 1)
        self.assertEqual(self.register()["new_items"], 0)
        target = self.read(self.target)
        entry, = target["items"]
        self.assertTrue(target["recheck_only"])
        self.assertEqual(entry["delivery_sha256"], self.sample.delivery_sha)
        self.assertEqual(entry["previousReport"], self.source_report)
        self.assertEqual(entry["recheck_of"]["threadId"], "previous-thread")
        self.assertNotIn("latest_report", entry)
        self.assertNotIn("threadId", entry)

        receipt_path = "work/recheck/receipt.json"
        self.sample.write_json(receipt_path, self.sample.receipt | {"status": "pass", "delivery_files": 1,
                                                                   "verifier": self.identity})
        args = SimpleNamespace(**(vars(self.sample.args) | {"dispatch": "work/recheck/dispatch.json",
                                                            "receipt": [receipt_path]}))
        result = generate(self.root, args)
        entry.update(latest_report=result["report"], latest_receipt=receipt_path)
        self.sample.write_json(args.dispatch, target)
        summary = write_checklist(self.root, self.target, "work/recheck/checklist.json")
        self.assertEqual(summary["receipt_counts"]["pass"], 1)
        self.assertEqual(self.source.read_bytes(), old_bytes)

    def test_wrong_delivery_leaves_recheck_table_intact(self):
        before = self.target.read_bytes()
        self.sample.write("work/item/source/source.c", b"changed")
        with self.assertRaisesRegex(ValueError, "内容与归档材料指纹不符"):
            self.register()
        self.assertEqual(self.target.read_bytes(), before)

    def test_recheck_reads_completed_item_moved_to_history(self):
        dispatch = self.read(self.source)
        prior, = dispatch["items"]
        dispatch["released_items"] = [prior | {"latest_report": "work/older/report.md"}, prior]
        dispatch["items"] = []
        self.sample.write_json(self.sample.args.dispatch, dispatch)
        self.assertEqual(self.register()["new_items"], 1)
        entry, = self.read(self.target)["items"]
        self.assertEqual(entry["recheck_of"]["report"], self.source_report)

    def test_multiple_items_are_registered_together_or_not_at_all(self):
        before = self.target.read_bytes()
        with self.assertRaisesRegex(ValueError, "不在当前 2A 未通过件中"):
            self.register(self.sha, "3" * 64)
        self.assertEqual(self.target.read_bytes(), before)

    def test_2b_and_same_verifier_are_rejected(self):
        self.prepare_target(tree=self.sample.verifier["source_tree_sha256"])
        with self.assertRaisesRegex(ValueError, "源码树指纹相同"):
            self.register()
        self.prepare_target()
        self.sample.write(f"{LEDGERS[0]}/{B_CSV}", f"SHA-256\n{self.sha}\n".encode())
        with self.assertRaisesRegex(ValueError, "已属 2B"):
            self.register()

    def test_other_active_recheck_blocks_duplicate_registration(self):
        self.register()
        another = self.root / "work/recheck-again/dispatch.json"
        self.prepare_target(another)
        with self.assertRaisesRegex(ValueError, "其他轮次仍有在途任务"):
            self.register(target=another)

    def test_recheck_reads_container_and_member_when_old_receipt_is_missing(self):
        container = "install/bundle.zip"
        member = "lib/sample.dll"
        with ZipFile(self.root / container, "w") as package:
            package.writestr(member, b"original")
        outer_sha = digest((self.root / container).read_bytes())
        previous = self.read(self.source)
        location = self.sample.location | {"installed_path": container, "container_member": member,
                                           "container_sha256": outer_sha}
        previous["items"][0]["locations"] = [location]
        self.sample.write_json(self.sample.args.dispatch, previous)
        self.finish_old_report()
        ledger = self.root / LEDGERS[0] / A_CSV
        with ledger.open(encoding="utf-8", newline="") as stream:
            row, = csv.DictReader(stream)
        row.update({"本机完整路径": container, "容器内位置": member, "外层 SHA-256": outer_sha})
        with ledger.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.DictWriter(stream, row)
            writer.writeheader()
            writer.writerow(row)
        self.assertEqual(self.register(dry_run=True)["new_items"], 1)
        before = self.target.read_bytes()
        with ZipFile(self.root / container, "w") as package:
            package.writestr(member, b"changed")
        with self.assertRaisesRegex(ValueError, "container_sha256 不一致"):
            self.register()
        self.assertEqual(self.target.read_bytes(), before)

    def test_zip_without_old_receipt_pins_both_archive_and_tree(self):
        archive = "work/item/frozen.zip"
        with ZipFile(self.root / archive, "w") as package:
            package.writestr("source.c", b"source")
        archive_sha = material_identity(self.root / archive)[1]
        self.sample.write_json(self.sample.args.manifest,
                               {"materials": [{"role": "source", "path": archive, "sha256": archive_sha}]})
        self.finish_old_report()
        self.register()
        entry, = self.read(self.target)["items"]
        self.assertEqual(entry["delivery_archive_sha256"], archive_sha)
        self.assertEqual(entry["delivery_sha256"], self.sample.delivery_sha)
        self.assertEqual(entry["latest_delivery"], archive)

    def test_partial_checklist_lists_blocked_without_admitting_changed_material(self):
        self.sample.args.receipt = ["work/item/receipt.json"]
        self.sample.write_json(self.sample.args.receipt[0], self.sample.receipt | {
            "delivery_files": 1, "verifier": self.sample.verifier | {"unavailable_files": []},
        })
        self.finish_old_report()
        old = self.read(self.source)
        old["items"].append({"name": "missing.dll", "sha256": "3" * 64})
        self.sample.write_json(self.sample.args.dispatch, old)
        before = self.source.read_bytes()
        with self.assertRaisesRegex(ValueError, "missing.dll"):
            write_checklist(self.root, self.source, "work/old/strict.json")
        summary = write_checklist(self.root, self.source, "work/old/ready.json", ready_only=True)
        self.assertEqual((summary["items"], summary["blocked"]), (1, 1))
        ready = self.read(self.root / summary["checklist"])
        self.assertEqual(ready["blocked"][0]["sha256"], "3" * 64)
        self.assertEqual(self.source.read_bytes(), before)
        self.sample.write("work/item/source/source.c", b"changed")
        with self.assertRaisesRegex(ValueError, "交付指纹|不一致"):
            write_checklist(self.root, self.source, "work/old/none.json", ready_only=True)
        self.assertFalse((self.root / "work/old/none.json").exists())

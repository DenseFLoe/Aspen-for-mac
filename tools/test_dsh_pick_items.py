"""Regression checks for random dispatch, occupancy, and recoverable ledger writeback."""

from contextlib import redirect_stderr
import csv
import hashlib
import io
import json
import os
from pathlib import Path
from types import SimpleNamespace
import time
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

import aspen_prepare_round as preparation
import dsh_update_2a as picker


class PickTests(unittest.TestCase):
    contents = b"sample"
    sha = hashlib.sha256(contents).hexdigest()
    status = "静态验收未通过"
    gap = "同一缺口"
    verifier = "d" * 64

    def setUp(self):
        temporary = TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name).resolve()
        self.dispatch = self.root / "work/round/dispatch.json"
        self.ledger = self.root / "2A.csv"
        self.licenses = self.root / "2B.csv"
        self.write("2B.csv", "SHA-256\n")
        self.write_table([self.row()])
        self.write_json("work/round/dispatch.json", self.document())

    def write(self, name, contents=""):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(contents, encoding="utf-8")
        return path

    def write_json(self, name, data, mtime=None):
        path = self.write(name, json.dumps(data, ensure_ascii=False))
        if mtime is not None:
            os.utime(path, (mtime, mtime))
        return path

    def write_table(self, rows):
        with self.ledger.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.DictWriter(stream, fieldnames=tuple(rows[0]))
            writer.writeheader()
            writer.writerows(rows)

    def row(self, sha=None, name="sample.dll", status=None):
        return {"原件SHA256": sha or self.sha, "原文件名": name, "产品": "Plus",
                "原路径": f"install/{name}", "状态": status or self.status,
                "文件夹": f"逐文件逆向成果（2A）/{name}", "状态来源": "2026-12-01 报告",
                "本机完整路径": "", "容器内位置": "", "外层 SHA-256": ""}

    def task(self, sha=None, **fields):
        item = {"name": "sample.dll", "sha256": sha or self.sha}
        item.update(fields)
        return item

    def document(self, items=(), *, state=None, verifier=None, gap=None):
        document = {"round": "test-round", "items": list(items), "work_root": "work",
                    "verifier_identity": {"source_tree_sha256": verifier or self.verifier,
                                          "version": "1.12"}}
        if state:
            document["state"] = state
        if gap is not None:
            document["gap"] = gap
        return document

    def args(self, **overrides):
        base = {"dispatch": self.dispatch, "ledger": self.ledger, "licenses": self.licenses,
                "gap": None, "all": False, "count": 1}
        base.update(overrides)
        return SimpleNamespace(**base)

    def register(self, **overrides):
        args = self.args(**{"count": 1, **overrides})
        with patch.object(picker, "ROOT", self.root), patch.object(preparation, "prepared", lambda dispatch: None):
            return picker.register(args)

    def audit(self, **overrides):
        args = self.args(**{"all": False, **overrides})
        with patch.object(picker, "ROOT", self.root):
            return picker.audit(args)

    def receive_for_writeback(self):
        other = self.task("e" * 64, threadId="other", hostId="local")
        self.write_json("work/old/dispatch.json", self.document([
            self.task(threadId="worker", hostId="local"), other,
        ]))
        report = self.write("work/old/report.md", "正式报告")
        args = SimpleNamespace(dispatch=self.root / "work/old/dispatch.json", sha256=self.sha,
                               thread_id="worker", host_id="local", outcome=picker.RECEIVED,
                               report=report, previous_report=None)
        with patch.object(picker, "ROOT", self.root):
            self.assertEqual(picker.dispatch_action("receive", args)["state"], "received")
        return args, other

    def writeback(self, args, *flags):
        output = io.BytesIO()
        with patch.object(picker, "ROOT", self.root), patch.object(picker, "DEFAULT_LEDGER", self.ledger), \
                patch.object(picker.sys, "stdout", SimpleNamespace(buffer=output)):
            picker.writeback_main(["--sha256", self.sha, "--status", "待静态验收", "--report", str(args.report),
                                   "--expect-status", self.status, "--dispatch", str(args.dispatch), *flags])
        return json.loads(output.getvalue())

    def test_received_item_is_removed_only_after_verified_writeback(self):
        args, other = self.receive_for_writeback()
        ledger_before = self.ledger.read_bytes()
        dispatch_before = args.dispatch.read_bytes()
        self.assertEqual(self.audit()["items"][0]["reason"], "occupied")
        queue = self.audit()["queues"]["work/old/dispatch.json"]
        self.assertEqual((queue["received"], queue["blocked"]), (1, 1))
        with self.assertRaisesRegex(ValueError, "已收未回写 1.*需补件 1.*--ready-only"):
            self.register()
        self.assertEqual(self.writeback(args, "--dry-run")["dispatch_state"], "planned")
        self.assertEqual(self.ledger.read_bytes(), ledger_before)
        self.assertEqual(args.dispatch.read_bytes(), dispatch_before)

        result = self.writeback(args)
        self.assertEqual((result["verification"], result["dispatch_state"]), ("passed", "released"))
        self.assertIn("待静态验收", self.ledger.read_text(encoding="utf-8"))
        saved = picker.load_dispatch(args.dispatch)
        self.assertEqual(saved["items"], [other])
        archived, = saved["released_items"]
        self.assertEqual(archived["dispatch_outcome"], "completed")
        self.assertEqual(archived["2a_writeback"]["report_sha256"], archived["latest_report_sha256"])
        self.assertEqual(self.writeback(args)["dispatch_state"], "already_released")
        self.assertEqual(picker.load_dispatch(args.dispatch), saved)

    def test_receive_detects_racing_report_and_unrelated_identity(self):
        args, _ = self.receive_for_writeback()
        before = args.dispatch.read_bytes()
        args.previous_report = "work/old/report.md"
        args.report = self.write_json("work/old/new.json", {"original_sha256": "4" * 64})
        with patch.object(picker, "ROOT", self.root):
            with self.assertRaisesRegex(ValueError, "原件 SHA-256"):
                picker.dispatch_action("receive", args)
            args.report = self.write("work/old/new.md", "new")
            prepare = picker.prepare_intake

            def race(*values):
                result = prepare(*values)
                self.write("work/old/new.md", "changed")
                return result

            with patch.object(picker, "prepare_intake", side_effect=race):
                with self.assertRaisesRegex(ValueError, "预检期间"):
                    picker.dispatch_action("receive", args)
        self.assertEqual(args.dispatch.read_bytes(), before)

    def test_writeback_retries_when_dispatch_write_fails(self):
        args, _ = self.receive_for_writeback()
        dispatch_before = args.dispatch.read_bytes()
        replace = picker.replace_ledger

        def fail_dispatch(path, original, updated, *, label="2A"):
            if path == args.dispatch:
                raise OSError("模拟派工表写失败")
            replace(path, original, updated, label=label)

        with patch.object(picker, "replace_ledger", side_effect=fail_dispatch), redirect_stderr(io.StringIO()):
            with self.assertRaises(SystemExit):
                self.writeback(args)
        self.assertEqual(args.dispatch.read_bytes(), dispatch_before)
        self.assertIn("待静态验收", self.ledger.read_text(encoding="utf-8"))
        self.assertEqual(self.writeback(args)["dispatch_state"], "released")

    def test_readback_failure_and_wrong_report_keep_formal_occupancy(self):
        args, _ = self.receive_for_writeback()
        dispatch_before = args.dispatch.read_bytes()
        ledger_before = self.ledger.read_bytes()
        other_report = self.write("work/old/unrelated.md", "另一份报告")
        with redirect_stderr(io.StringIO()):
            with self.assertRaises(SystemExit):
                self.writeback(SimpleNamespace(**(vars(args) | {"report": other_report})))
            self.assertEqual(self.ledger.read_bytes(), ledger_before)
            with patch.object(picker, "verify_written_ledger", side_effect=ValueError("模拟 2A 回读失败")):
                with self.assertRaises(SystemExit):
                    self.writeback(args)
        self.assertEqual(args.dispatch.read_bytes(), dispatch_before)

    def test_stop_new_picks_and_ttl_keep_received_item_occupied(self):
        args, other = self.receive_for_writeback()
        dispatch = picker.load_dispatch(args.dispatch)
        dispatch["new_dispatch_allowed"] = False
        self.write_json("work/old/dispatch.json", dispatch)
        occupied, _ = picker.dispatch_scan(root=self.root)
        self.assertIn(other["sha256"], occupied)
        self.write_json("work/old/dispatch.json", dispatch, mtime=time.time() - 48 * 3600)
        entry, = self.audit()["items"]
        self.assertEqual((entry["reason"], entry["holder"]["state"]), ("occupied", "received"))

    def test_old_receipt_and_writeback_retry_do_not_release_new_same_table_reservation(self):
        args, _ = self.receive_for_writeback()
        self.writeback(args)
        self.register(dispatch=args.dispatch)
        before = args.dispatch.read_bytes()
        with patch.object(picker, "ROOT", self.root):
            self.assertFalse(picker.dispatch_action("receive", args)["changed"])
        self.assertEqual(self.writeback(args)["dispatch_state"], "already_released")
        self.assertEqual(args.dispatch.read_bytes(), before)
        self.assertEqual(self.audit()["items"][0]["holder"]["state"], "reserved")

    def test_all_four_unfinished_statuses_share_the_same_random_pool(self):
        rows = [self.row(str(n) * 64, status=status) for n, status in enumerate(picker.UNFINISHED, 1)]
        duplicate = rows[0] | {"原件SHA256": rows[0]["原件SHA256"].upper(), "产品": "Properties"}
        passed = self.row("a" * 64, status="静态验收通过")
        self.write_table([*rows, passed, duplicate])
        result = self.audit(all=True)
        self.assertEqual((result["total"], result["eligible"], result["passed"]), (4, 4, 1))
        self.assertEqual({x["status"] for x in result["items"]}, set(picker.UNFINISHED))
        with patch.object(picker.random, "sample", side_effect=lambda population, n: population[-n:]) as sample:
            picked = self.register(count=2)["items"]
        self.assertEqual(sample.call_args.args[1], 2)
        self.assertEqual(len(sample.call_args.args[0]), 4)
        self.assertEqual({x["sha256"] for x in picked}, {x["原件SHA256"] for x in rows[-2:]})
        self.assertNotIn(passed["原件SHA256"], {x["sha256"] for x in picked})

    def test_history_and_old_registry_never_filter_a_candidate(self):
        report = self.write("work/round/report.md", "历史报告")
        completed = self.task(dispatch_outcome="completed", gap=self.gap,
                              latest_report=report.relative_to(self.root).as_posix())
        data = self.document([completed], gap=self.gap)
        data["released_items"] = [completed.copy() for _ in range(5)]
        self.write_json("work/round/dispatch.json", data)
        self.write_json("work/closed/dispatch.json", self.document([self.task(threadId="old", hostId="local")],
                                                                  state="closed"))
        self.write_json(".local/verifier-blocked.json", {"blocks": {self.sha: {"reason": "既有缺口"}}})
        self.assertEqual(self.audit()["eligible"], 1)
        result = self.register(gap=self.gap)
        self.assertEqual(result["items"], [{"sha256": self.sha, "name": "sample.dll"}])
        saved = picker.load_dispatch(self.dispatch)
        self.assertEqual(len(saved["items"]), 1)
        self.assertEqual(len(saved["released_items"]), 6)
        self.assertEqual(saved["items"][0]["gap"], self.gap)
        self.assertNotIn("attempt", saved["items"][0])
        history = picker.prior(self.sha, root=self.root)
        self.assertEqual(sum(x["outcome"] == "completed" for x in history["attempts"]), 6)

    def test_old_active_reservation_still_blocks_both_rounds(self):
        for owner in ({}, {"threadId": "chat", "hostId": "local"}):
            with self.subTest(owner=owner):
                holder = self.write_json("work/holder/dispatch.json", self.document([self.task(**owner)]),
                                         mtime=time.time() - 72 * 3600)
                entry, = self.audit()["items"]
                self.assertEqual(entry["reason"], "occupied")
                self.assertGreater(entry["holder"]["age_hours"], 24)
                for dispatch in (self.dispatch, holder):
                    with self.assertRaisesRegex(ValueError, "occupied 1"):
                        self.register(dispatch=dispatch)

    def test_audit_and_register_skip_license_and_pending_transfer(self):
        licensed, pending, available = "a" * 64, "b" * 64, "c" * 64
        self.write_table([self.row(x) for x in (licensed, pending, available)])
        self.write("2B.csv", f"SHA-256\n{licensed}\n")
        self.write_json(f".local/2a-to-2b/{pending}/tx/plan.json", {})
        result = self.audit()
        self.assertEqual(result["reasons"], {"license": 1, "pending_2b": 1})
        before = self.dispatch.read_bytes()
        with self.assertRaisesRegex(ValueError, "当前仅有 1 件"):
            self.register(count=2)
        self.assertEqual(self.dispatch.read_bytes(), before)
        self.assertEqual(self.register()["items"][0]["sha256"], available)

    def test_parallel_registration_cannot_take_same_reservation(self):
        lock_path = self.write(".local/.dispatch-pick.lock")
        with lock_path.open("a+b") as stream:
            picker.lock_writer(stream)
            before = self.dispatch.read_bytes()
            with self.assertRaisesRegex(OSError, "写锁"):
                self.register()
            self.assertEqual(self.dispatch.read_bytes(), before)
        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)
        self.write_json("work/another/dispatch.json", self.document())
        with self.assertRaisesRegex(ValueError, "occupied 1"):
            self.register(dispatch=self.root / "work/another/dispatch.json")


if __name__ == "__main__":
    unittest.main()

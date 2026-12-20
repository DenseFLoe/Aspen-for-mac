"""Regression checks for random dispatch, occupancy, and recoverable ledger writeback."""

from contextlib import redirect_stderr
import csv
import hashlib
import io
import json
import os
from pathlib import Path
from threading import Timer
from types import SimpleNamespace
import time
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch

import aspen_prepare_round as preparation
from aspen_selection import condition
import dsh_update_2a as picker


class DeliveryHistoryTests(unittest.TestCase):
    sha = "a" * 64

    def record(self, closed, mtime, **fields):
        return dict(round="r", outcome="completed", thread="t", report="r.md", gap="gap",
                    closed_at=closed, mtime=mtime, order=1, intake=fields.pop("intake", None), **fields)

    def test_previous_tree_is_not_used_when_latest_receipt_missing(self):
        old = self.record("2026-12-11T12:00:00+08:00", 5000, delivery_sha256="b" * 64)
        new = self.record("2026-12-12T12:00:00+08:00", 1000, intake={"state": "ready"})
        with patch.object(picker, "dispatch_scan", return_value=({}, {self.sha: [new, old]})):
            with patch.object(picker, "verified_history", side_effect=ValueError("缺件")):
                prior = picker.prior(self.sha)
            self.assertNotIn("last_delivery_sha256", prior)
            self.assertIn("缺件", prior["history_notice"])
            with patch.object(picker, "verified_history", return_value={"delivery_sha256": "c" * 64}):
                self.assertEqual(picker.prior(self.sha)["last_delivery_sha256"], "c" * 64)

    def test_save_tree_and_zip_pins_separately_when_receiving(self):
        from aspen_batch_acceptance import Batch
        checked = dict(archive_materials="draft.json", receipt="receipt.json", receipt_sha256="1"*64,
                       receipt_status="inconclusive", delivery="new.zip", delivery_sha256="2"*64,
                       delivery_archive_sha256="3"*64)
        row = dict(sha256=self.sha, latest_report="old.md", latest_delivery="old.zip",
                   receipt_sha256="f"*64, delivery_sha256="e"*64, delivery_archive_sha256="d"*64)
        dispatch = {"round": "r", "items": [row]}
        with (patch.object(Batch, "text", return_value="report"),
              patch.object(Batch, "file_hash", return_value="0"*64),
              patch.object(Batch, "pinned_verifier", return_value={}),
              patch.object(Batch, "receipt_index", return_value=({}, {})),
              patch.object(Batch, "item", return_value=checked),
              patch("aspen_progress.verify_progress")):
            saved = picker.check_intake(dispatch, row, self.sha, "new.md", SimpleNamespace())
            self.assertEqual(saved["latest_delivery"], "new.zip")
            self.assertEqual(saved["latest_receipt"], "receipt.json")
            for key in ("delivery_sha256", "delivery_archive_sha256", "receipt_sha256"):
                self.assertEqual(saved[key], checked[key])
            checked.pop("delivery_archive_sha256")
            checked["delivery"] = "directory"
            saved = picker.check_intake(dispatch, row, self.sha, "new.md", SimpleNamespace())
            self.assertNotIn("delivery_archive_sha256", saved)
            self.assertEqual(saved["latest_delivery"], "directory")


class PickTests(unittest.TestCase):
    contents = b"sample"
    sha = hashlib.sha256(contents).hexdigest()
    status = "静态验收通过"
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

    def row(self, sha=None, name="sample.dll", status=None, formal_status="否"):
        return {"原件SHA256": sha or self.sha, "原文件名": name, "产品": "Plus",
                "状态": status or self.status,
                "文件夹": f"逐文件逆向成果（2A）/{name}", "状态来源": "2026-12-01 报告",
                "本机完整路径": f"install/{name}", "容器内位置": "", "外层 SHA-256": "",
                "形式验收状态": formal_status}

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

    def register(self, *, high_level=False, **overrides):
        if not high_level:
            overrides.setdefault("where", [("status", self.status), ("formal_status", "否")])
        args = self.args(**{"count": 1, **overrides})
        with patch.object(picker, "ROOT", self.root), patch.object(preparation, "prepared", lambda dispatch: None):
            return picker.register(args, high_level=high_level)

    def test_high_level_pick_applies_explicit_status_and_checks_reservations(self):
        self.write_table([
            dict(self.row(status="未成功", formal_status="是"), 高级源码状态="未通过"),
            dict(self.row(name="same.dll", status="未成功", formal_status="是"), 高级源码状态="未通过"),
            dict(self.row("a" * 64), 高级源码状态="通过"),
            dict(self.row("b" * 64), 高级源码状态="未通过"),
            dict(self.row("b" * 64), 高级源码状态="通过"),
            dict(self.row("c" * 64), 高级源码状态="未通过"),
            dict(self.row("d" * 64), 高级源码状态="未通过"),
        ])
        self.write_json("work/occupied/dispatch.json", self.document([self.task("c" * 64)]))
        self.write("2B-许可证相关.csv", f"SHA-256\n{'d' * 64}\n")
        original = self.ledger.read_bytes(), self.dispatch.read_bytes()
        with (patch.object(picker, "ROOT", self.root), patch.object(picker, "DEFAULT_LEDGER", self.ledger),
              patch.object(preparation, "prepared", lambda dispatch: None)):
            flags = ["--dispatch", str(self.dispatch), "--where", "高级源码状态=未通过"]
            with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
                picker.pick_args(["2", *flags], high_level=True)
            self.assertIn("仅有 1 件", errors.getvalue())
            self.assertEqual(original, (self.ledger.read_bytes(), self.dispatch.read_bytes()))
            result = picker.pick_args(["1", *flags], high_level=True)
            self.assertEqual([item["sha256"] for item in result["items"]], [self.sha])
            with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
                picker.pick_args(["1", *flags])
            self.assertIn("请使用高级源码抽卡脚本", errors.getvalue())
        saved = picker.load_dispatch(self.dispatch)
        self.assertEqual(saved["selection"], picker.HIGH_LEVEL_SELECTION)
        self.assertEqual(len(saved["items"][0]["locations"]), 2)
        self.assertEqual(self.ledger.read_bytes(), original[0])

    def test_installed_paths_override_legacy_paths_and_disambiguate_members(self):
        legacy = dict(self.row(), 原路径="legacy/a.zip!/item.dll", 旧归档原路径="older",
                      容器内位置="item.dll", 高级源码状态="未通过")
        self.write_table([dict(legacy, 本机完整路径=rf"C:\Program Files\{host}\a.zip",
                               **{"外层 SHA-256": host * 64}) for host in ("a", "b")])
        for high in (False, True):
            item, = picker.read_candidates(self.ledger, high_level=high)
            self.assertEqual([loc["original_path"] for loc in item["locations"]],
                             ["Program Files/a/a.zip!/item.dll", "Program Files/b/a.zip!/item.dll"])
        self.write_table([dict(legacy, 本机完整路径="")])
        with self.assertRaisesRegex(ValueError, "本机完整路径"):
            picker.read_candidates(self.ledger)

    def test_adding_high_level_status_keeps_existing_2a_reservation_valid(self):
        self.register()
        record = picker.load_dispatch(self.dispatch)["items"][0]
        self.write_table([dict(self.row(), 高级源码状态="未通过")])
        updated, _ = picker.plan_update(self.ledger.read_bytes(), self.sha, self.status, "新报告", None, self.status,
                                        expected_rows=record["ledger_rows_sha256"], formal_status="是")
        row = next(csv.DictReader(io.StringIO(updated.decode("utf-8"))))
        self.assertEqual((row["形式验收状态"], row["高级源码状态"]), ("是", "未通过"))

    def audit(self, **overrides):
        overrides.setdefault("where", [("status", self.status), ("formal_status", "否")])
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

    def writeback(self, args, *flags, status="待静态验收", expect=True, high_level=False):
        output = io.BytesIO()
        expected = picker.HIGH_LEVEL_UNPASSED if high_level else self.status
        with patch.object(picker, "ROOT", self.root), patch.object(picker, "DEFAULT_LEDGER", self.ledger), \
                patch.object(picker.sys, "stdout", SimpleNamespace(buffer=output)):
            picker.writeback_main(["--sha256", self.sha, "--status", status, "--report", str(args.report),
                                   "--dispatch", str(args.dispatch),
                                   *(["--expect-status", expected] if expect else []), *flags], high_level=high_level)
        return json.loads(output.getvalue())

    def claim_and_receive(self, n, *, high_level=False):
        self.assertEqual(self.register(high_level=high_level, sha256=[self.sha])["items"][0]["sha256"], self.sha)
        args = self.args(sha256=self.sha, thread_id=f"worker-{n}", host_id="local",
                         outcome=picker.RECEIVED, previous_report=None,
                         report=self.write(f"work/round/report-{n}.md", f"report {n}"))
        with patch.object(picker, "ROOT", self.root):
            self.assertEqual(picker.dispatch_action("bind", args, high_level=high_level)["state"], "bound")
            self.assertEqual(picker.dispatch_action("receive", args, high_level=high_level)["state"], "received")
        return args

    def test_high_level_writeback_updates_only_selected_column_and_recovers_dispatch(self):
        first = dict(self.row(status="未成功"), 高级源码状态="未通过")
        second = dict(self.row(name="same.dll", status="未成功", formal_status="是"), 高级源码状态="未通过")
        other = dict(self.row("e" * 64), 高级源码状态="已通过")
        self.write_table([first, second, other])
        args = self.claim_and_receive(1, high_level=True)
        original = self.ledger.read_bytes(), self.dispatch.read_bytes()
        self.assertIsNone(picker.load_dispatch(self.dispatch)["items"][0].get("intake"))
        options = {"status": "已通过", "high_level": True}
        preview = self.writeback(args, "--dry-run", **options)
        self.assertEqual((preview["changed_rows"], preview["dispatch_state"]), (2, "planned"))
        self.assertEqual(original, (self.ledger.read_bytes(), self.dispatch.read_bytes()))

        replace = picker.replace_2a_file

        def interrupt_dispatch(path, *values, **kwargs):
            if path == self.dispatch:
                raise OSError("模拟派工表写入失败")
            return replace(path, *values, **kwargs)

        with (patch.object(picker, "replace_2a_file", side_effect=interrupt_dispatch),
              redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit)):
            self.writeback(args, **options)
        self.assertIn("2A 已回读核验", errors.getvalue())
        self.assertEqual(self.dispatch.read_bytes(), original[1])
        with self.ledger.open(encoding="utf-8", newline="") as stream:
            self.assertEqual(list(csv.DictReader(stream)), [dict(first, 高级源码状态="已通过"),
                                                            dict(second, 高级源码状态="已通过"), other])
        self.assertEqual(self.writeback(args, **options)["dispatch_state"], "released")
        self.assertEqual(self.writeback(args, **options)["dispatch_state"], "already_released")
        saved = picker.load_dispatch(self.dispatch)
        self.assertEqual(saved["items"], [])
        self.assertEqual(saved["released_items"][0]["high_level_writeback"]["status"], "已通过")
        self.assertEqual(picker.prior(self.sha, root=self.root)["attempts"], [])

    def test_high_level_unpassed_writeback_releases_and_cannot_close_a_new_reservation(self):
        self.write_table([dict(self.row(), 高级源码状态="未通过")])
        args = self.claim_and_receive(1, high_level=True)
        ledger_before = self.ledger.read_bytes()
        with redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
            self.writeback(args, status="静态验收通过", high_level=True)
        self.assertEqual(picker.load_dispatch(self.dispatch)["items"][0]["dispatch_outcome"], "received")
        self.write_table([dict(self.row(), 高级源码状态="未通过", 状态来源="较新的 2A 裁定")])
        before = self.ledger.read_bytes(), self.dispatch.read_bytes()
        with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
            self.writeback(args, status="未通过", high_level=True)
        self.assertIn("选件后本件 2A 记录已变化", errors.getvalue())
        self.assertEqual(before, (self.ledger.read_bytes(), self.dispatch.read_bytes()))
        self.ledger.write_bytes(ledger_before)
        result = self.writeback(args, status="未通过", high_level=True)
        self.assertEqual((result["changed_rows"], result["dispatch_state"]), (0, "released"))
        self.assertEqual(self.ledger.read_bytes(), ledger_before)
        self.claim_and_receive(2, high_level=True)
        before = self.dispatch.read_bytes()
        self.assertEqual(self.writeback(args, status="未通过", high_level=True)["dispatch_state"], "already_released")
        self.assertEqual(self.dispatch.read_bytes(), before)

    def test_high_level_writeback_keeps_reservation_if_received_report_changes(self):
        self.write_table([dict(self.row(), 高级源码状态="未通过")])
        args = self.claim_and_receive(1, high_level=True)
        args.report.write_text("不同的报告", encoding="utf-8")
        before = self.ledger.read_bytes(), self.dispatch.read_bytes()
        with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
            self.writeback(args, status="已通过", high_level=True)
        self.assertIn("报告指纹", errors.getvalue())
        self.assertEqual(before, (self.ledger.read_bytes(), self.dispatch.read_bytes()))

    def test_same_round_repeated_formal_rejection_then_pass_and_stale_commands(self):
        previous = None
        for n, target in enumerate(("否", "否", "是")):
            with self.subTest(n=n, target=target):
                args = self.claim_and_receive(n)
                if previous is not None:
                    before = self.dispatch.read_bytes()
                    old = self.writeback(previous, "--formal-status", "否", status=self.status)
                    self.assertEqual(old["dispatch_state"], "already_released")
                    self.assertEqual(self.dispatch.read_bytes(), before)
                self.assertEqual(self.audit()["eligible"], 0)
                result = self.writeback(args, "--formal-status", target, status=self.status)
                self.assertEqual(result["dispatch_state"], "released")
                self.assertEqual(result["formal_status"], target)
                self.assertEqual(result["changed_rows"], 1)
                saved = picker.load_dispatch(self.dispatch)
                self.assertEqual(saved["items"], [])
                self.assertEqual(len(saved["released_items"]), n + 1)
                self.assertEqual(saved["released_items"][-1]["2a_writeback"]["formal_status"], target)
                self.assertEqual(self.audit()["eligible"], int(target == "否"))
                previous = args
        with self.assertRaisesRegex(ValueError, "仅有 0 件"):
            self.register()

    def test_stale_ledger_target_is_not_overwritten_even_when_status_unchanged(self):
        args = self.claim_and_receive(1)
        self.write_table([dict(self.row(), 状态来源="另一份较新裁定")])
        before = self.ledger.read_bytes(), self.dispatch.read_bytes()
        with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
            self.writeback(args, expect=False)
        self.assertIn("选件后本件 2A 记录已变化", errors.getvalue())
        self.assertEqual(before, (self.ledger.read_bytes(), self.dispatch.read_bytes()))

    def test_writeback_changes_formal_yes_to_no_and_rejects_invalid_value(self):
        self.write_table([self.row(formal_status="是")])
        args, _ = self.receive_for_writeback()
        before = self.ledger.read_bytes(), args.dispatch.read_bytes()
        with redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
            self.writeback(args, "--formal-status", "待验", status=self.status)
        preview = self.writeback(args, "--formal-status", "否", "--dry-run", status=self.status)
        self.assertEqual((preview["formal_status"], preview["verification"]), ("否", "not_run"))
        self.assertEqual(before, (self.ledger.read_bytes(), args.dispatch.read_bytes()))
        result = self.writeback(args, "--formal-status", "否", status=self.status)
        self.assertEqual((result["formal_status"], result["verification"]), ("否", "passed"))
        self.assertEqual(self.audit()["eligible"], 1)

    def test_closed_report_cannot_be_reused_or_override_new_assignment(self):
        old = self.claim_and_receive(1)
        self.writeback(old, status=self.status)
        current = self.claim_and_receive(2)
        current.previous_report = "work/round/report-2.md"
        current.report = old.report
        before = self.ledger.read_bytes(), self.dispatch.read_bytes()
        with patch.object(picker, "ROOT", self.root), self.assertRaisesRegex(ValueError, "已结案"):
            picker.dispatch_action("receive", current)
        with redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
            self.writeback(old, "--formal-status", "是", status=self.status)
        self.assertIn("已结案", errors.getvalue())
        self.assertEqual(before, (self.ledger.read_bytes(), self.dispatch.read_bytes()))

    def test_same_hash_all_products_and_unrelated_change_in_same_named_sibling(self):
        sibling = self.row("e"*64, status="未成功")
        second = dict(self.row(), 产品="Properties", 本机完整路径="Properties/sample.dll")
        self.write_table([self.row(), second, sibling])
        args = self.claim_and_receive(1)
        newer = dict(sibling, 状态="静态验收通过", 状态来源="sibling")
        self.write_table([newer, second, self.row()])
        result = self.writeback(args, "--formal-status", "是", status=self.status)
        self.assertEqual((result["changed_rows"], result["matched_rows"]), (2, 2))
        with self.ledger.open(encoding="utf-8-sig", newline="") as stream:
            rows = list(csv.DictReader(stream))
        self.assertEqual(rows[0], newer)
        self.assertEqual([r["状态"] for r in rows[1:]], [self.status] * 2)
        self.assertEqual([r["形式验收状态"] for r in rows[1:]], ["是"] * 2)

    def test_interrupted_pass_is_visible_and_resumes_from_original_command(self):
        args = self.claim_and_receive(1)
        replace = picker.replace_ledger
        def interrupt(path, *pos, **kw):
            if path == self.dispatch:
                raise OSError("模拟回写 2A 后中断")
            return replace(path, *pos, **kw)
        with patch.object(picker, "replace_ledger", side_effect=interrupt), \
                redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
            self.writeback(args, "--formal-status", "是", status=self.status)
        state = self.audit()
        self.assertEqual((state["total"], state["passed"]), (0, 1))
        pending, = state["round_audit"]["outstanding"]
        self.assertEqual((pending["state"], pending["status"]), ("received", "静态验收通过"))
        result = self.writeback(args, "--formal-status", "是", status=self.status)
        self.assertEqual((result["dispatch_state"], result["changed_rows"]), ("released", 0))
        self.assertEqual(self.audit()["round_audit"]["outstanding"], [])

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
        self.writeback(args, status=self.status)
        self.register(dispatch=args.dispatch)
        before = args.dispatch.read_bytes()
        with patch.object(picker, "ROOT", self.root):
            self.assertFalse(picker.dispatch_action("receive", args)["changed"])
        self.assertEqual(self.writeback(args, status=self.status)["dispatch_state"], "already_released")
        self.assertEqual(args.dispatch.read_bytes(), before)
        self.assertEqual(self.audit()["items"][0]["holder"]["state"], "reserved")

    def test_pool_requires_static_pass_and_formal_no_for_every_product_row(self):
        unfinished = [self.row(str(n) * 64, status=status) for n, status in enumerate(picker.UNFINISHED, 1)]
        first, second = self.row("a" * 64), self.row("b" * 64)
        duplicate = first | {"原件SHA256": "A" * 64, "产品": "Properties"}
        passed = self.row("c" * 64, formal_status="是")
        mixed = self.row("d" * 64)
        mixed_second = mixed | {"产品": "Properties", "形式验收状态": "是"}
        blank = self.row("e" * 64, formal_status="")
        self.write_table([*unfinished, first, second, passed, mixed, mixed_second, duplicate, blank])
        result = self.audit(all=True)
        self.assertEqual((result["total"], result["eligible"], result["passed"]), (2, 2, 5))
        self.assertEqual({(x["status"], x["formal_status"]) for x in result["items"]}, {(self.status, "否")})
        picked = self.register(count=2)["items"]
        self.assertEqual({x["sha256"] for x in picked}, {first["原件SHA256"], second["原件SHA256"]})

    def test_unfiltered_audit_and_explicit_dispatch_share_the_ledger(self):
        failed, pending, formal = "a" * 64, "b" * 64, "c" * 64
        self.write_table([self.row(failed, status="静态验收未通过"),
                          self.row(pending, status="待静态验收"),
                          self.row(formal, formal_status="是")])
        self.assertEqual(self.audit(all=True, where=[])["eligible"], 3)
        criteria = [("status", "静态验收未通过"), ("status", "待静态验收")]
        self.assertEqual(self.audit(all=True, where=criteria)["eligible"], 2)
        before = self.dispatch.read_bytes()
        with self.assertRaisesRegex(ValueError, "不匹配"):
            self.register(where=criteria, sha256=[formal])
        self.assertEqual(self.dispatch.read_bytes(), before)
        self.assertEqual(self.register(where=criteria, sha256=[failed])["items"][0]["sha256"], failed)
        self.assertEqual(self.audit(where=criteria)["eligible"], 1)

    def test_negated_status_selects_every_nonpassing_label(self):
        labels = (*picker.UNFINISHED, "等待补充新材料", "")
        rows = [self.row(str(index) * 64) | {"状态": label}
                for index, label in enumerate(labels, 1)]
        passed = self.row("e" * 64)
        self.write_table([*rows, passed])
        criteria = [condition("状态!=静态验收通过")]
        expected = {row["原件SHA256"] for row in rows}
        self.assertEqual({item["sha"] for item in self.audit(all=True, where=criteria)["items"]}, expected)
        self.assertEqual(self.audit(where=[])["eligible"], len(expected) + 1)
        before = self.dispatch.read_bytes()
        with self.assertRaisesRegex(ValueError, "不匹配"):
            self.register(where=criteria, sha256=[passed["原件SHA256"]])
        self.assertEqual(self.dispatch.read_bytes(), before)
        picked = self.register(count=len(expected), where=criteria)["items"]
        self.assertEqual({item["sha256"] for item in picked}, expected)

    def test_unfinished_static_writeback_leaves_candidate_pool(self):
        args, _ = self.receive_for_writeback()
        self.writeback(args)
        state = self.audit(dispatch=args.dispatch)
        self.assertEqual((state["eligible"], state["reasons"]), (0, {}))
        with self.assertRaisesRegex(ValueError, "当前仅有 0 件"):
            self.register(dispatch=args.dispatch)

    def test_status_selection_keeps_completed_and_preparation_history_eligible(self):
        sibling = self.sha[:-1] + ("0" if self.sha[-1] != "0" else "1")
        self.write_table([self.row(), self.row(sibling), self.row("b" * 64, status="未成功")])
        data = self.document([self.task(self.sha.upper(), dispatch_outcome="completed")])
        data["released_items"] = [self.task(sibling, dispatch_outcome="preparation-only")]
        self.write_json("work/round/dispatch.json", data)
        state = self.audit(all=True)
        expected = {sibling, self.sha}
        self.assertEqual({x["sha"] for x in state["items"] if x["eligible"]}, expected)
        before = self.dispatch.read_bytes()
        with self.assertRaisesRegex(ValueError, "当前仅有 2 件"):
            self.register(count=3)
        self.assertEqual(self.dispatch.read_bytes(), before)
        picked = self.register(count=2)
        self.assertEqual({x["sha256"] for x in picked["items"]}, expected)

    def test_round_audit_distinguishes_reservation_from_bound_and_released(self):
        self.write_table([self.row(), self.row("b"*64), self.row("c"*64)])
        data = self.document([self.task(), self.task("b"*64, threadId="b", hostId="h"),
                              self.task("c"*64, dispatch_outcome="received")])
        data["released_items"] = [self.task(dispatch_outcome="completed")]
        self.write_json("work/round/dispatch.json", data)
        before = self.dispatch.read_bytes()
        state = self.audit()
        self.assertEqual(state["reasons"], {"occupied": 3})
        queue = state["queues"]["work/round/dispatch.json"]
        self.assertEqual((queue["reserved"], queue["bound"], queue["received"], queue["in_progress"]),
                         (1, 1, 1, 2))
        self.assertEqual(state["round_audit"]["reserved_after_completion"], [self.sha])
        self.assertEqual(self.dispatch.read_bytes(), before)

    def test_round_audit_detects_same_report_status_change_but_not_new_decision(self):
        args, _ = self.receive_for_writeback()
        self.writeback(args)
        saved = picker.load_dispatch(args.dispatch)
        saved["released_items"][0]["intake"] = {"state": "ready", "receipt_status": "fail"}
        self.write_json("work/old/dispatch.json", saved)
        summary = self.audit(dispatch=args.dispatch)["round_audit"]
        self.assertFalse(summary["status_conflicts"])
        self.assertEqual(summary["pending_after_fail"], [self.sha])
        content = self.ledger.read_text(encoding="utf-8").replace("待静态验收", "静态验收未通过")
        self.ledger.write_text(content, encoding="utf-8")
        conflicts = self.audit(dispatch=args.dispatch)["round_audit"]["status_conflicts"]
        self.assertEqual([entry["sha256"] for entry in conflicts], [self.sha])
        self.ledger.write_text(content.replace("report.md", "later.md"), encoding="utf-8")
        summary = self.audit(dispatch=args.dispatch)["round_audit"]
        self.assertFalse(summary["status_conflicts"])
        self.assertFalse(summary["pending_after_fail"])

    def test_round_audit_rejects_mixed_snapshots(self):
        assess = picker.assess_candidates

        def race(*args, **kwargs):
            result = assess(*args, **kwargs)
            self.dispatch.write_bytes(self.dispatch.read_bytes() + b"\n")
            return result

        with patch.object(picker, "assess_candidates", side_effect=race):
            with self.assertRaisesRegex(ValueError, "发生变化"):
                self.audit()

    def test_status_cli_accepts_only_static_pass_for_audit_and_pick(self):
        self.write_table([self.row(), self.row("b"*64, status="未成功"), self.row("c"*64, status="待静态验收")])
        with patch.object(picker, "ROOT", self.root), patch.object(picker, "DEFAULT_LEDGER", self.ledger):
            with redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
                picker.pick_args(["1", "--dispatch", str(self.dispatch), "--status", "未成功"])
            with redirect_stderr(io.StringIO()), self.assertRaises(SystemExit):
                picker.audit_args(["--status", "待静态验收"])
            self.write("2B-许可证相关.csv", "SHA-256\n")
            flags = ["--dispatch", str(self.dispatch), "--status", self.status]
            self.assertEqual(picker.audit_args(flags)["eligible"], 1)
            with patch.object(preparation, "prepared", lambda dispatch: None):
                result = picker.pick_args(["1", *flags])
                self.assertEqual({item["sha256"] for item in result["items"]}, {self.sha})
            self.assertEqual(picker.audit_args(flags)["eligible"], 0)
            self.assertEqual(picker.audit_args([])["ineligible"], 1)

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
        with lock_path.open("a+b") as stream, patch.object(picker, "PICK_LOCK_SECONDS", 0.05):
            picker.lock_writer(stream)
            before = self.dispatch.read_bytes()
            with self.assertRaisesRegex(OSError, "写锁"):
                self.register()
            self.assertEqual(self.dispatch.read_bytes(), before)
        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)
        self.write_json("work/another/dispatch.json", self.document())
        with self.assertRaisesRegex(ValueError, "occupied 1"):
            self.register(dispatch=self.root / "work/another/dispatch.json")

    def close_soon(self, stream):
        timer = Timer(0.15, stream.close)
        self.addCleanup(stream.close)
        self.addCleanup(timer.join)
        timer.start()

    def test_short_writer_contention_recovers_before_picking(self):
        lock = self.write(".local/.dispatch-pick.lock").open("a+b")
        picker.lock_writer(lock)
        self.close_soon(lock)
        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)
        self.assertEqual(len(picker.load_dispatch(self.dispatch)["items"]), 1)

    @unittest.skipUnless(os.name == "nt", "Windows sharing mode")
    def test_reader_during_pick_does_not_lose_or_duplicate_reservation(self):
        self.close_soon(self.dispatch.open("rb"))
        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)
        self.assertEqual(len(picker.load_dispatch(self.dispatch)["items"]), 1)

    @unittest.skipUnless(os.name == "nt", "Windows sharing mode")
    def test_reader_during_writeback_does_not_leave_stale_occupancy(self):
        args, _ = self.receive_for_writeback()
        self.close_soon(args.dispatch.open("rb"))
        self.assertEqual(self.writeback(args, status=self.status)["dispatch_state"], "released")
        self.assertEqual(self.audit()["eligible"], 1)
        self.assertEqual(len(picker.load_dispatch(args.dispatch)["released_items"]), 1)

    @unittest.skipUnless(os.name == "nt", "Windows sharing mode")
    def test_changed_destination_during_retry_is_not_overwritten(self):
        before = self.dispatch.read_bytes()
        changed = before + b"\n"
        with self.dispatch.open("rb") as reader:
            def release_and_change(_):
                reader.close()
                self.dispatch.write_bytes(changed)

            with patch.object(picker.time, "sleep", side_effect=release_and_change):
                with self.assertRaisesRegex(ValueError, "准备写入时发生变化"):
                    picker.replace_2a_file(self.dispatch, before, b"not committed")
        self.assertEqual(self.dispatch.read_bytes(), changed)

    @unittest.skipUnless(os.name == "nt", "Windows sharing mode")
    def test_persistent_reader_leaves_recoverable_received_entry(self):
        args, _ = self.receive_for_writeback()
        before = args.dispatch.read_bytes()
        with args.dispatch.open("rb"), patch.object(picker, "WRITE_RETRY_SECONDS", 0.05), \
                redirect_stderr(io.StringIO()) as errors, self.assertRaises(SystemExit):
            self.writeback(args)
        self.assertIn("重试派工收尾", errors.getvalue())
        self.assertEqual(args.dispatch.read_bytes(), before)
        self.assertEqual(self.audit()["eligible"], 0)
        self.assertEqual(self.writeback(args)["dispatch_state"], "released")
        self.assertEqual(self.writeback(args)["dispatch_state"], "already_released")
        self.assertEqual(len(picker.load_dispatch(args.dispatch)["released_items"]), 1)


if __name__ == "__main__":
    unittest.main()

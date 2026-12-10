"""Regression checks for dispatch occupancy, blockers, attempt caps, audit, and cards."""

from contextlib import redirect_stderr
import csv
from datetime import datetime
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
                "gap": None, "force_gap": False, "status": None, "sha256": None, "exclude": [],
                "all": False, "limit": 1, "count": None, "ttl_hours": None,
                "include_stale": False, "verifier_tree": None}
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

    def listed(self, **overrides):
        args = self.args(**overrides)
        with patch.object(picker, "ROOT", self.root):
            return picker.selection(args, picker.load_dispatch(args.dispatch))

    def block(self, **overrides):
        base = {"sha256": self.sha, "reason": "MAX_LINES 65536 < 459,165", "kind": "verifier-capability",
                "verifier": "1.12", "source_tree": "a" * 64, "evidence": ["work/evidence/item.json"],
                "since": None}
        base.update(overrides)
        with patch.object(picker, "ROOT", self.root):
            return picker.block_action("block", SimpleNamespace(**base))

    def unblock(self, sha=None):
        with patch.object(picker, "ROOT", self.root):
            return picker.block_action("unblock", SimpleNamespace(sha256=sha or self.sha))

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
        entry, = self.audit(include_stale=True)["items"]
        self.assertEqual((entry["reason"], entry["holder"]["state"]), ("occupied", "received"))

    def test_closed_and_completed_history_do_not_block_reselection(self):
        self.write_json(".local/round-old/dispatch.json",
                        self.document([self.task(threadId="old-chat", hostId="local")], state="closed"))
        self.write_json("work/old/dispatch.json",
                        self.document([self.task(dispatch_outcome="completed", threadId="chat",
                                                 hostId="local", latest_report="work/old/report.md")]))

        result = self.register()

        self.assertEqual(result["items"], [{"sha256": self.sha, "name": "sample.dll"}])
        item = json.loads(self.dispatch.read_text(encoding="utf-8"))["items"][-1]
        self.assertEqual(item["attempt"], 2)
        self.assertEqual(item["prior_report"], "work/old/report.md")

    def test_open_reservation_blocks_until_ttl_expires(self):
        for label, owner in (("bound", {"threadId": "chat", "hostId": "local"}), ("reserved", {})):
            with self.subTest(label):
                self.write_json("work/round/dispatch.json", self.document())
                holder = self.write_json("work/holder/dispatch.json",
                                         self.document([self.task(**owner)]))
                with self.assertRaisesRegex(ValueError, "occupied 1"):
                    self.register()
                result = self.audit()
                self.assertEqual((result["eligible"], result["ineligible"]), (0, 1))
                self.assertEqual(result["items"][0]["reason"], "occupied")
                self.assertEqual(result["items"][0]["holder"]["state"], label)
                self.assertFalse(result["items"][0]["stale"])
                os.utime(holder, (time.time() - 3 * 24 * 3600,) * 2)
                result = self.audit(all=True)
                entry = result["items"][0]
                self.assertFalse(entry["eligible"])
                self.assertEqual(entry["reason"], "stale_occupied")
                self.assertEqual(entry["holder"]["state"], label)
                self.assertGreater(entry["holder"]["age_hours"], 24)
                self.assertTrue(entry["stale"])
                with self.assertRaisesRegex(ValueError, "stale_occupied 1"):
                    self.register()
                registered = self.register(include_stale=True)
                self.assertEqual(registered["items"][0]["sha256"], self.sha)
                item = json.loads(self.dispatch.read_text(encoding="utf-8"))["items"][-1]
                self.assertEqual(item["attempt"], 2)
                holder.unlink()

    def test_closed_table_is_history_even_when_bound_and_recent(self):
        self.write_json("work/closed/dispatch.json",
                        self.document([self.task(threadId="chat", hostId="local")], state="closed"))
        self.write_json("work/ended/dispatch.json",
                        self.document([self.task(threadId="chat2", hostId="local")]).copy())
        ended = json.loads((self.root / "work/ended/dispatch.json").read_text(encoding="utf-8"))
        ended["endedAt"] = "2026-12-10T00:00:00+08:00"
        self.write_json("work/ended/dispatch.json", ended)

        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)
        self.assertEqual(picker.registered_elsewhere(self.dispatch, root=self.root), set())

    def test_blocker_excludes_until_explicit_unblock(self):
        blocked = self.block()
        self.assertTrue(blocked["changed"])
        saved = json.loads((self.root / ".local/verifier-blocked.json").read_text(encoding="utf-8"))
        self.assertEqual(saved["blocks"][self.sha]["verifier"], "1.12")
        self.assertEqual(saved["blocks"][self.sha]["source_tree_sha256"], "a" * 64)
        self.assertEqual(saved["blocks"][self.sha]["evidence"], ["work/evidence/item.json"])

        with self.assertRaisesRegex(ValueError, "blocked 1"):
            self.register()
        result = self.audit()
        self.assertEqual(result["items"][0]["reason"], "blocked")
        self.assertEqual(result["items"][0]["blocked"]["reason"], "MAX_LINES 65536 < 459,165")
        self.assertEqual(result["items"][0]["attempts"], 0)

        self.assertTrue(self.unblock()["changed"])
        self.assertFalse(self.unblock()["changed"])
        self.assertEqual((self.root / ".local/verifier-blocked.json").read_text(encoding="utf-8"),
                         "{\n  \"blocks\": {}\n}\n")
        self.assertEqual(self.register()["items"][0]["sha256"], self.sha)

    def test_attempt_cap_excludes_repeated_completed_dispatches(self):
        completed = [self.task(dispatch_outcome="completed", threadId="chat", hostId="local",
                               gap="旧缺口", latest_report=f"work/old/{number}.md")
                     for number in range(3)]
        self.write_json("work/old/dispatch.json", self.document(completed, verifier="e" * 64))

        with self.assertRaisesRegex(ValueError, "attempt_cap 1"):
            self.register(gap="本轮缺口")
        result = self.audit(gap="本轮缺口")
        self.assertEqual(result["items"][0]["reason"], "attempt_cap")
        self.assertEqual(result["items"][0]["attempts"], 3)

        self.write_json("work/old/dispatch.json", self.document(completed[:2], verifier="e" * 64))
        self.assertEqual(self.register(gap="本轮缺口")["items"][0]["sha256"], self.sha)

    def test_no_progress_requires_new_gap_or_verifier(self):
        self.write_json("work/old/dispatch.json",
                        self.document([self.task(dispatch_outcome="completed", threadId="chat",
                                                 hostId="local", gap=self.gap,
                                                 latest_report="work/old/report.md",
                                                 delivery_sha256="c" * 64)]))
        with self.assertRaisesRegex(ValueError, "no_progress 1"):
            self.register(gap=self.gap)
        self.assertEqual(self.audit(gap=self.gap)["items"][0]["reason"], "no_progress")

        self.assertEqual(self.register(gap="本轮新缺口")["items"][0]["sha256"], self.sha)
        self.write_json("work/round/dispatch.json", self.document())
        self.assertEqual(self.register(gap=self.gap, force_gap=True)["items"][0]["sha256"], self.sha)
        self.write_json("work/round/dispatch.json", self.document(verifier="e" * 64))
        self.assertEqual(self.register(gap=self.gap)["items"][0]["sha256"], self.sha)

    def test_register_records_attempt_and_prior_fields(self):
        self.write_json("work/old/dispatch.json",
                        self.document([self.task(dispatch_outcome="completed", threadId="chat",
                                                 hostId="local", gap="上轮缺口",
                                                 latest_report="work/old/report.md",
                                                 delivery_sha256="c" * 64)], verifier="e" * 64))

        self.register(gap="本轮缺口")

        item = json.loads(self.dispatch.read_text(encoding="utf-8"))["items"][-1]
        self.assertEqual(item["attempt"], 2)
        self.assertEqual(item["prior_report"], "work/old/report.md")
        self.assertEqual(item["prior_gap"], "上轮缺口")
        self.assertEqual(item["prior_delivery_sha256"], "c" * 64)
        self.assertEqual(item["gap"], "本轮缺口")
        self.assertTrue(item["registered_at"].endswith("+08:00") or "T" in item["registered_at"])
        self.assertIsNotNone(datetime.fromisoformat(item["registered_at"]).tzinfo)
        self.assertEqual(item["workdir"], f"work/{self.sha}")

    def test_audit_classifies_ineligible_items_and_all_lists_eligible(self):
        names = ["eligible.dll", "occupied.dll", "blocked.dll", "capped.dll", "stalled.dll"]
        shas = [self.sha, *(hashlib.sha256(name.encode()).hexdigest() for name in names[1:])]
        self.write_table([self.row(sha, name) for sha, name in zip(shas, names)])
        self.write_json("work/holder/dispatch.json",
                        self.document([self.task(shas[1], threadId="chat", hostId="local")]))
        self.block(sha256=shas[2])
        self.write_json("work/capped/dispatch.json",
                        self.document([self.task(shas[3], dispatch_outcome="completed",
                                                 threadId="chat", hostId="local", gap="旧缺口")
                                       for _ in range(3)], verifier="e" * 64))
        self.write_json("work/stalled/dispatch.json",
                        self.document([self.task(shas[4], dispatch_outcome="completed",
                                                 threadId="chat", hostId="local", gap=self.gap)]))

        result = self.audit(gap=self.gap)

        self.assertEqual((result["total"], result["eligible"], result["ineligible"]), (5, 1, 4))
        self.assertEqual(result["reasons"],
                         {"attempt_cap": 1, "blocked": 1, "no_progress": 1, "occupied": 1})
        self.assertEqual(len(result["items"]), 4)
        self.assertNotIn(self.sha, {entry["sha"] for entry in result["items"]})
        for entry in result["items"]:
            self.assertEqual(set(entry), {"sha", "name", "status", "eligible", "reason",
                                          "holder", "blocked", "attempts", "stale"})

        result = self.audit(gap=self.gap, all=True)
        self.assertEqual(len(result["items"]), 5)
        eligible = [entry for entry in result["items"] if entry["eligible"]]
        self.assertEqual([entry["sha"] for entry in eligible], [self.sha])
        self.assertIsNone(eligible[0]["reason"])

    def test_selection_lists_reason_for_ineligible_item(self):
        self.block()
        with patch.object(picker, "ROOT", self.root):
            result = picker.selection(self.args(sha256=self.sha),
                                      picker.load_dispatch(self.dispatch))
        self.assertEqual(result["items"], [])
        self.assertEqual(result["excluded"], [{"sha256": self.sha, "name": "sample.dll",
                                               "reason": "blocked", "holder": None}])
        self.assertEqual(result["reasons"], {"blocked": 1})


    def test_stale_occupancy_stays_ineligible_until_include_stale(self):
        self.write_json("work/hold/dispatch.json",
                        self.document([self.task(threadId="live-chat", hostId="local")]),
                        mtime=time.time() - 25 * 3600)

        entry = self.audit(all=True)["items"][0]

        self.assertEqual((entry["eligible"], entry["reason"]), (False, "stale_occupied"))
        self.assertEqual(entry["holder"]["thread"], "live-chat")
        self.assertGreater(entry["holder"]["age_hours"], 24)
        self.assertTrue(entry["stale"])
        self.assertEqual(self.listed(sha256=self.sha)["excluded"][0]["reason"], "stale_occupied")
        with self.assertRaisesRegex(ValueError, "stale_occupied 1"):
            self.register()
        self.assertEqual(self.register(include_stale=True)["items"][0]["sha256"], self.sha)
        item = json.loads(self.dispatch.read_text(encoding="utf-8"))["items"][-1]
        self.assertEqual(item["attempt"], 2)
        prior = picker.prior(self.sha, root=self.root)
        self.assertEqual([record["outcome"] for record in prior["attempts"]], [None])
        self.assertEqual(prior["attempts"][0]["thread"], "live-chat")

    def test_audit_matches_selection_and_register_for_registered_pending_and_license(self):
        registered = hashlib.sha256(b"registered").hexdigest()
        pending = hashlib.sha256(b"pending").hexdigest()
        licensed = hashlib.sha256(b"licensed").hexdigest()
        self.write_table([self.row(registered, "registered.dll"),
                          self.row(pending, "pending.dll"),
                          self.row(licensed, "licensed.dll")])
        self.write("2B.csv", "SHA-256\n" + licensed + "\n")
        self.write_json("work/round/dispatch.json", self.document([self.task(
            registered, dispatch_outcome="completed", threadId="chat", hostId="local",
            gap="旧缺口")]))
        self.write(f".local/2a-to-2b/{pending}/transfer-1/plan.json", "{}")

        reasons = {entry["sha"]: entry["reason"]
                   for entry in self.audit(all=True, gap="新缺口")["items"]}

        self.assertEqual(reasons[registered], "registered")
        self.assertEqual(reasons[pending], "excluded")
        self.assertEqual(reasons[licensed], "license")
        self.assertEqual(self.listed(sha256=registered, gap="新缺口")["excluded"][0]["reason"],
                         "registered")
        self.assertEqual(self.listed(sha256=licensed, gap="新缺口")["excluded"][0]["reason"],
                         "license")
        self.assertEqual(self.listed(sha256=pending, gap="新缺口")["excluded"][0]["reason"],
                         "excluded")
        with self.assertRaisesRegex(ValueError, "excluded 1"):
            self.register(sha256=pending)

    def test_audit_marks_unknown_verifier_and_needs_explicit_tree(self):
        self.write_json("work/old/dispatch.json",
                        self.document([self.task(dispatch_outcome="completed", threadId="chat",
                                                 hostId="local", gap=self.gap)]))
        self.write_json("work/round/dispatch.json", self.document(state="closed"))

        result = self.audit(all=True, gap=self.gap)

        self.assertEqual(result["verifier_identity"], "unknown")
        self.assertFalse(result["no_progress_guard"])
        self.assertEqual(result["items"][0]["reason"], "no_progress_unknown")
        resolved = self.audit(all=True, gap=self.gap, verifier_tree=self.verifier)
        self.assertEqual(resolved["verifier_identity"], self.verifier)
        self.assertTrue(resolved["no_progress_guard"])
        self.assertEqual(resolved["items"][0]["reason"], "no_progress")
        self.write_json("work/round/dispatch.json",
                        {key: value for key, value in self.document().items()
                         if key != "verifier_identity"})
        self.assertEqual(self.audit(all=True, gap=self.gap)["verifier_identity"], "unknown")

    def test_stale_unreleased_dispatches_count_as_attempts(self):
        for number in range(3):
            self.write_json(f"work/stale{number}/dispatch.json",
                            self.document([self.task(threadId=f"chat-{number}", hostId="local")]),
                            mtime=time.time() - 30 * 3600)

        entry = self.audit(all=True, include_stale=True)["items"][0]

        self.assertEqual(entry["attempts"], 3)
        self.assertEqual(entry["reason"], "attempt_cap")
        prior = picker.prior(self.sha, root=self.root)
        self.assertEqual(len(prior["attempts"]), 3)
        self.assertTrue(all(record["outcome"] is None for record in prior["attempts"]))
        with self.assertRaisesRegex(ValueError, "attempt_cap 1"):
            self.register(include_stale=True)

if __name__ == "__main__":
    unittest.main()

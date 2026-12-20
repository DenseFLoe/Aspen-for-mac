"""Exercise follow-up report, handoff, recheck and verdict controls."""
import json
import unittest
from unittest.mock import patch

from aspen_progress import baseline, check_change, decision_reason, progress_fields
from aspen_batch_acceptance import Batch
from aspen_item_report import generate
from dsh_transfer_2b import digest
import test_aspen_item_report as fixtures


class ProgressTests(unittest.TestCase):
    setUp = fixtures.ItemReportTests.setUp
    write_json = fixtures.ItemReportTests.write_json
    write = fixtures.ItemReportTests.write
    save_dispatch = fixtures.ItemReportTests.save_dispatch

    def test_follow_up(self):
        old = generate(self.root, self.args)
        previous = {"report": old["report"], "report_sha256": digest((self.root / old["report"]).read_bytes()),
                    "delivery_sha256": self.delivery_sha}
        table = json.loads((self.root / self.args.dispatch).read_bytes())
        table["verifier_release"] = {"version": "fixture"}
        self.write_json(self.args.dispatch, table)
        with patch("dsh_update_2a.prior", return_value={"last_verified": previous}):
            with self.assertRaisesRegex(ValueError, "progress"):
                generate(self.root, self.args)
            progress = {"kind": "changed", "attempt": "assemble", "result": "same bytes"}
            self.narrative["progress"] = progress
            self.write_json(self.args.narrative, self.narrative)
            with self.assertRaisesRegex(ValueError, "交付未变化"):
                generate(self.root, self.args)
            progress.update(kind="attempt", evidence_sha256=digest(b"new log"))
            self.write("work/log.txt", b"new log")
            self.write_json(self.args.narrative, self.narrative)
            self.write_json(self.args.manifest, {"materials": [
                {"role": "source", "path": "work/item/source"}, {"role": "evidence", "path": "work/log.txt"}]})
            report = generate(self.root, self.args)
            table["items"][0]["latest_report"] = report["report"]
            self.write_json(self.args.dispatch, table)
            batch = Batch(self.root).collect(self.args.dispatch)
            self.assertEqual(batch["items"][0]["delivery_sha256"], self.delivery_sha)
            previous["report_sha256"] = "a" * 64
            with self.assertRaisesRegex(ValueError, "重新领卡"):
                Batch(self.root).collect(self.args.dispatch)

    def test_recheck(self):
        self.assertIsNone(baseline({"verifier_release": True}, {"recheck_of": "old"}, self.sha, self.root))
        self.assertIsNone(baseline({}, {}, self.sha, self.root))

    def test_attempts(self):
        old = {"delivery_sha256": self.delivery_sha}
        check_change({"kind": "changed"}, old, "b" * 64, set(), set())
        progress = {"kind": "blocked", "evidence_sha256": "a" * 64, "attempt": "test", "result": "blocked"}
        with self.assertRaisesRegex(ValueError, "恢复条件"):
            progress_fields(progress)
        for pins, prior in [(set(), set()), ({"a" * 64}, {"a" * 64})]:
            with self.assertRaisesRegex(ValueError, "新增"):
                check_change(progress, old, self.delivery_sha, pins, prior)

    def test_reason(self):
        for key, label in [("pass", "静态验收通过"), ("fail", "静态验收未通过"), ("inconclusive", "待静态验收")]:
            self.assertEqual(decision_reason(key, label, None), "")
            for other in {"静态验收通过", "静态验收未通过", "待静态验收"} - {label}:
                with self.assertRaisesRegex(ValueError, "reason"):
                    decision_reason(key, other, " ")
                self.assertEqual(decision_reason(key, other, "review.md"), "review.md")

    def test_manual_and_archived_reasons(self):
        from aspen_progress import writeback_reason
        report = self.root / generate(self.root, self.args)["report"]
        status = "静态验收未通过"
        with self.assertRaisesRegex(ValueError, "reason"):
            writeback_reason(self.root, report, status, None)
        self.assertEqual(writeback_reason(self.root, report, status, "see proof"), "see proof")
        self.write_json("work/decision.json", {"acceptance": {"reason": "see review"}})
        pin = digest((self.root / "work/decision.json").read_bytes())
        archive = {"materials": [{"role": "decision", "path": "work/decision.json", "sha256": pin}]}
        self.assertEqual(writeback_reason(self.root, report, status, None, archive), "see review")
        self.write_json("work/decision.json", {})
        with self.assertRaisesRegex(ValueError, "指纹"):
            writeback_reason(self.root, report, status, None, archive)

    def test_prior_to_receive_and_writeback(self):
        import dsh_update_2a as picker
        old = generate(self.root, self.args)
        first = json.loads((self.root / self.args.dispatch).read_bytes())
        with patch.object(picker, "ROOT", self.root):
            row = picker.check_intake(first, self.item, self.sha, old["report"], self.args)
            self.assertEqual(row["intake"]["state"], "ready")
            row["dispatch_outcome"] = "completed"
            self.write_json("work/first/dispatch.json", first | {"items": [], "released_items": [row]})
            second = first | {"round": "followup", "verifier_release": {"version": "fixture"}}
            self.args.dispatch = "work/followup/dispatch.json"
            self.write_json(self.args.dispatch, second)
            old_pin = baseline(second, self.item, self.sha, self.root)
            self.assertEqual(old_pin["report"], old["report"])
            self.assertEqual(old_pin["delivery_sha256"], self.delivery_sha)
            self.narrative["progress"] = {"kind": "changed", "attempt": "edit", "result": "rebuilt"}
            self.write_json(self.args.narrative, self.narrative)
            with self.assertRaisesRegex(ValueError, "未变化"):
                generate(self.root, self.args)
            self.write("work/item/source/source.c", b"changed source")
            self.receipt["delivery_sha256"] = fixtures.material_identity(self.root / "work/item/source")[1]
            self.write_json(self.args.receipt[0], self.receipt)
            self.write_json(self.args.manifest, {"materials": [{"role": "source", "path": "work/item/source"}]})
            fresh = generate(self.root, self.args)
            received = picker.check_intake(second, self.item, self.sha, fresh["report"], self.args)
            self.assertEqual(received["intake"]["state"], "ready")
            second["items"] = [received]
            self.write_json(self.args.dispatch, second)
            self.assertEqual(Batch(self.root).collect(self.args.dispatch)["items"][0]["delivery_sha256"],
                             self.receipt["delivery_sha256"])
            args = (self.root / self.args.dispatch, second, self.sha, "静态验收未通过",
                    self.root / fresh["report"], fresh["report"], None)
            with self.assertRaisesRegex(ValueError, "reason"):
                picker.plan_dispatch_completion(*args)
            received["intake"]["state"] = "blocked"
            with self.assertRaisesRegex(ValueError, "补件"):
                picker.plan_dispatch_completion(*args, reason="review log")
            received["intake"]["state"] = "ready"
            raw, _ = picker.plan_dispatch_completion(*args, reason="review log")
            self.assertEqual(json.loads(raw)["released_items"][0]["2a_writeback"]["reason"], "review log")

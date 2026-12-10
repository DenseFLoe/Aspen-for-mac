"""Interrupt the real Mac archive and ledger transaction in a disposable workspace."""

import json
import subprocess
import sys
import unittest

import test_controller


class AcceptanceRecoveryTest(unittest.TestCase):
    setUp = test_controller.ContinuousDispatchTest.setUp
    job = test_controller.ContinuousDispatchTest.job
    step = test_controller.ContinuousDispatchTest.step
    setup_selection = test_controller.ContinuousDispatchTest.setup_selection
    write = staticmethod(test_controller.ContinuousDispatchTest.write)
    command = test_controller.ContinuousDispatchTest.command
    deliver = test_controller.ContinuousDispatchTest.deliver

    def start_two(self):
        first, second = self.job("first"), self.job("second")
        self.setup_selection([self.step(first), self.step(second, first)])
        item, = self.command("start", "--count", "1")["items"]
        return first, second, item

    def failure_in(self, hook, original, *, exits=87):
        code = """
import sys
sys.path.insert(0, sys.argv.pop(1))
import controller
target, name = sys.argv.pop(1).split('.')
owner = getattr(controller, target) if target else controller
real = getattr(owner, name)

def crash(*args, **kwargs):
    if kwargs.get('dry_run'):
        return real(*args, **kwargs)
    if name == 'write_text' and args[0] != controller.dispatch.WORK_LIST:
        return real(*args, **kwargs)
    raise SystemExit(87)

def refill_error(*args, **kwargs):
    raise ValueError('模拟补位不可用')

setattr(owner, name, refill_error if name == 'fill' else crash)
raise SystemExit(controller.main())
"""
        call = [sys.executable, "-B", "-c", code, str(self.tools / "批处理"), hook, "finish", "--round",
                str(self.round), "--item", original, "--verified", original]
        result = subprocess.run(call, cwd=self.root, capture_output=True, text=True, timeout=60)
        self.assertEqual(result.returncode, exits, result.stderr or result.stdout)
        return json.loads(result.stdout) if result.stdout else None

    def ledger_row(self, original):
        return json.loads((self.tools / "2A待工作清单.json").read_text())["entries"][original]

    def progress(self, item):
        directory = (self.root / item["work"]).parent
        path = directory / "主控收件进度.json"
        return self.root / json.loads(path.read_text())["attempt"]

    def test_failed_attempt_is_immutable_and_unchanged_retry_does_not_rebuild(self):
        first, second, item = self.start_two()
        self.deliver(item, passing=False)
        failed = self.command("finish", "--item", first, ok=False)
        self.assertEqual(failed["pending"][0]["kind"], "acceptance")
        before = self.progress(item)
        evidence = {path: path.read_bytes() for path in before.iterdir() if path.is_file()}
        unchanged = self.command("finish", "--item", first, ok=False)
        self.assertEqual(unchanged["attempt"], failed["attempt"])
        self.assertEqual(set(before.parent.glob("主控验收-*")), {before})
        self.deliver(item)
        result = self.command("finish", "--item", first, "--verified", first)
        self.assertEqual(result["status"], "verified")
        self.assertEqual(result["scheduling"]["items"][0]["sha256"], second)
        self.assertNotEqual(self.progress(item), before)
        self.assertEqual({path: path.read_bytes() for path in evidence}, evidence)

    def test_archive_installed_before_interruption_is_reused(self):
        first, second, item = self.start_two()
        self.deliver(item)
        self.failure_in("dispatch.refresh_batch", first)
        before = self.progress(item)
        installed = self.root / "逐文件逆向重建/版本归档/候选" / first
        versions = sorted(installed.iterdir())
        self.assertEqual(len(versions), 1)
        self.assertEqual(self.ledger_row(first)["stage"], "进行中")
        self.command("release", "--item", first, "--confirmed-inactive", "--hold",
                     "--reason", "执行端已结束", "--resume-when", "恢复外部验收设施",
                     "--evidence", self.fixture.name, ok=False)
        report = (self.root / item["work"]).parent / "交付.json"
        self.write(report, {"original_sha256": first, "summary": "工作者后续编辑"})
        result = self.command("finish", "--item", first)
        self.assertEqual((result["status"], result["dependency_approved"]), ("verified", True))
        self.assertEqual(result["scheduling"]["items"][0]["sha256"], second)
        self.assertEqual(self.progress(item), before)
        self.assertEqual(sorted(installed.iterdir()), versions)

    def test_ledger_commit_survives_worker_edit_and_uses_frozen_report_and_approval(self):
        first, second, item = self.start_two()
        self.deliver(item)
        self.failure_in(".close_dependencies", first)
        before = self.progress(item)
        self.assertEqual(self.ledger_row(first)["stage"], "候选待核验")
        report = (self.root / item["work"]).parent / "交付.json"
        self.write(report, {"original_sha256": first, "summary": "工作者后续编辑"})
        result = self.command("finish", "--item", first)
        self.assertEqual((result["status"], result["dependency_approved"]), ("verified", True))
        self.assertEqual(result["scheduling"]["items"][0]["sha256"], second)
        self.assertEqual(self.progress(item), before)
        index = json.loads((self.tools / "依赖清单.json").read_text())
        self.assertEqual(index["chains"][0]["steps"][0]["verified_scope"], "成品实测")
        repeated = self.command("finish", "--item", first)
        self.assertEqual(repeated["checklist"], result["checklist"])

    def test_refill_failure_preserves_verified_receipt(self):
        first, second, item = self.start_two()
        self.deliver(item)
        result = self.failure_in(".fill", first, exits=2)
        self.assertEqual(result["status"], "verified")
        self.assertIn("模拟补位不可用", result["scheduling"]["error"])
        self.assertEqual(self.ledger_row(first)["stage"], "候选待核验")
        self.assertEqual(self.command("refill")["items"][0]["sha256"], second)
        self.assertEqual(self.command("finish", "--item", first)["attempt"], result["attempt"])

    def test_2a_markdown_catches_up_after_json_write(self):
        first, second, item = self.start_two()
        self.deliver(item)
        worklist = self.root / "逐文件逆向重建/2A待工作清单.md"
        stale = worklist.read_bytes()
        self.failure_in("dispatch.write_text", first)
        self.assertEqual(self.ledger_row(first)["stage"], "候选待核验")
        self.assertEqual(worklist.read_bytes(), stale)
        result = self.command("finish", "--item", first)
        self.assertEqual((result["status"], result["dependency_approved"]), ("verified", True))
        self.assertEqual(result["scheduling"]["items"][0]["sha256"], second)
        current = worklist.read_text()
        self.assertIn("候选待核验", current)
        link = self.ledger_row(first)["archive"]["link"]
        self.assertIn(f"[候选归档](<{link}>)", current)

    def test_conflicting_legacy_intent_is_retained_when_new_delivery_arrives(self):
        first, _, item = self.start_two()
        self.deliver(item)
        old_intent = (self.root / item["work"]).parent / "待入档.json"
        self.write(old_intent, {"report_sha256": "0" * 64})
        old_bytes = old_intent.read_bytes()
        result = self.command("finish", "--item", first, "--verified", first)
        self.assertEqual(result["status"], "verified")
        self.assertNotEqual(self.progress(item), old_intent.parent)
        self.assertEqual(old_intent.read_bytes(), old_bytes)

    def test_changed_dependency_scope_requires_recovery_evidence_before_writeback(self):
        first, second, item = self.start_two()
        self.deliver(item)
        path = self.tools / "依赖清单.json"
        original_index = json.loads(path.read_text())
        changed = json.loads(path.read_text())
        changed["chains"][0]["steps"][0]["scope"] = "其他验收范围"
        self.write(path, changed)
        result = self.command("finish", "--item", first, "--verified", first, ok=False)
        self.assertEqual(result["pending"][0]["kind"], "intent_conflict")
        self.assertFalse(result["writeback_pending"])
        self.assertEqual(self.ledger_row(first)["stage"], "进行中")
        self.write(path, original_index)
        unchanged = self.command("finish", "--item", first, ok=False)
        self.assertEqual(unchanged["attempt"], result["attempt"])
        result = self.command("finish", "--item", first, "--retry-evidence", path.relative_to(self.root).as_posix())
        self.assertEqual((result["status"], result["dependency_approved"]), ("verified", True))
        self.assertEqual(result["scheduling"]["items"][0]["sha256"], second)

    def test_new_required_input_cannot_reuse_old_dependency_approval(self):
        first, second, item = self.start_two()
        self.deliver(item)
        path = self.tools / "依赖清单.json"
        index = json.loads(path.read_text())
        index["chains"][0]["steps"][0]["required_inputs"] = [{"name": "新增复验证据", "evidence": self.evidence}]
        self.write(path, index)
        result = self.command("finish", "--item", first, "--verified", first, ok=False)
        self.assertEqual(result["pending"][0]["kind"], "intent_conflict")
        self.assertEqual(self.ledger_row(first)["stage"], "进行中")
        self.assertNotIn(second, [row["sha256"] for row in result["scheduling"]["items"]])

    def test_takeover_does_not_reclaim_an_unclosed_writeback(self):
        first, second, item = self.start_two()
        self.deliver(item)
        self.failure_in(".close_dependencies", first)
        self.assertEqual(self.ledger_row(first)["stage"], "候选待核验")
        previous = self.round
        self.round = previous.with_name("接管轮次")
        takeover = self.command("start", "--takeover")
        self.assertEqual(takeover["items"], [])
        self.assertIn(first, [row["sha256"] for row in takeover["historical"]["unreconciled"]])
        self.round = previous
        recovered = self.command("finish", "--item", first)
        self.assertEqual(recovered["status"], "verified")
        self.assertEqual([row["sha256"] for row in recovered["scheduling"]["current_scheduling"]["items"]], [second])


if __name__ == "__main__":
    unittest.main()

"""Compare Windows 2B scheduling with 2A in isolated project directories."""

from contextlib import ExitStack, redirect_stderr
import csv
from functools import partial
import hashlib
import io
import json
import os
from pathlib import Path
import sys
from tempfile import TemporaryDirectory, gettempdir
import time
from types import SimpleNamespace
import unittest
from unittest.mock import patch

from aspen_batch_acceptance import native_path, ordinary_path
from aspen_batch_acceptance_2b import write_checklist
from aspen_item_report_2b import generate, SECTIONS
import aspen_prepare_round_2b as preparation
import aspen_recheck_2b as recheck
import dsh_archive_item_2b as archive
from dsh_paths_2b import ARCHIVE, LEDGER, WORK, long_path
import dsh_update_2a as lane_a
import dsh_update_2b as lane_b


class Dispatch2BTests(unittest.TestCase):
    original = b"sample original"
    sha = hashlib.sha256(original).hexdigest()
    initial_status = "静态验收未通过"

    def setUp(self):
        temp = TemporaryDirectory(dir=long_path(Path(gettempdir())))
        self.addCleanup(temp.cleanup)
        self.root = ordinary_path(Path(temp.name).resolve())
        self.ledger_a = self.root / "工程台账/current/2A-需要逆向.csv"
        self.ledger_b = self.root / LEDGER
        self.dispatch_a = Path("work/round/dispatch.json")
        self.dispatch_b = WORK / "round/dispatch.json"
        self.write("工程台账/current/2B-许可证相关.csv", b"SHA-256\n")
        self.write_ledgers([self.row()])
        self.write_json(self.dispatch_a, self.prepared("2A"))
        self.write_json(self.dispatch_b, self.prepared("2B"))

    def row(self, sha=None, status=None):
        return {"原件SHA256": sha or self.sha, "原文件名": "sample.dll", "产品": "Plus",
                "原路径": "install/sample.dll", "状态": status or self.initial_status,
                "状态来源": "原裁定", "文件夹": "", "本机完整路径": "",
                "容器内位置": "", "外层 SHA-256": ""}

    def write_ledgers(self, rows):
        self.ledger_a.parent.mkdir(parents=True, exist_ok=True)
        for table in (self.ledger_a, self.ledger_b):
            table_rows = rows
            if table == self.ledger_a:
                table_rows = [row | {"形式验收状态": "否"} for row in rows]
                for row in table_rows:
                    row["本机完整路径"] = row.pop("原路径")
            with table.open("w", encoding="utf-8-sig", newline="") as stream:
                writer = csv.DictWriter(stream, table_rows[0])
                writer.writeheader()
                writer.writerows(table_rows)

    def write(self, relative, data):
        path = self.root / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(data)
        return path

    def write_json(self, relative, data):
        return self.write(relative, json.dumps(data, ensure_ascii=False).encode("utf-8"))

    def read_dispatch(self, path=None):
        return json.loads((self.root / (path or self.dispatch_b)).read_bytes())

    def prepared(self, stage, *, round_name="round", tree="d" * 64):
        commit = "e" * 40
        pin = "f" * 64
        return {
            "stage": stage, "round": round_name, "items": [], "main_commit": commit,
            "verifier": (preparation.CACHE / commit / preparation.ENTRY).as_posix(),
            "verifier_sha256": pin,
            "verifier_identity": {"source_tree_sha256": tree, "version": "fixture", "python": "3.12",
                                  "unavailable_files": []},
            "startup_preparation": {"status": "passed", "python_version": "3.12", "files": {
                name: pin for name in (preparation.ENTRY, preparation.HELPER, preparation.README,
                                       preparation.REQUIREMENTS)
            }},
        }

    def cli(self, *argv, lane=lane_b):
        output = io.BytesIO()
        with ExitStack() as stack:
            stack.enter_context(patch.object(lane, "ROOT", self.root))
            if lane is lane_b:
                for name in ("dispatch_path", "ledger_lock_path"):
                    stack.enter_context(patch.object(lane, name, partial(getattr(lane, name), root=self.root)))
            else:
                stack.enter_context(patch.object(lane, "DEFAULT_LEDGER", self.ledger_a))
            stack.enter_context(patch.object(sys, "argv", [lane.__file__, *map(str, argv)]))
            stack.enter_context(patch.object(sys, "stdout", SimpleNamespace(buffer=output)))
            lane.main()
        return json.loads(output.getvalue())

    def rejected(self, message, *argv):
        stderr = io.StringIO()
        with redirect_stderr(stderr), self.assertRaises(SystemExit) as error:
            self.cli(*argv)
        self.assertEqual(error.exception.code, 2)
        self.assertIn(message, stderr.getvalue())

    def test_registration_uses_each_lanes_candidate_rules(self):
        self.assertEqual(lane_a.STATUSES, lane_b.STATUSES)
        rows = [self.row(self.sha, status) if n == 0 else self.row(str(n) * 64, status)
                for n, status in enumerate(lane_a.UNFINISHED)]
        duplicate = rows[0] | {"原件SHA256": self.sha.upper(), "产品": "Properties"}
        self.write_ledgers([*rows, duplicate, self.row("e" * 64, "静态验收通过")])
        # The two lanes must not share the passed candidate's identity.
        ledger_b = self.ledger_b.read_bytes()
        self.ledger_b.write_bytes(ledger_b.replace(b"e" * 64, b"f" * 64))
        for lane, path, stage, state_dir, expected, criteria in (
            (lane_a, self.dispatch_a, "2A", Path(".local"), {"e" * 64},
             ("--where", "状态=静态验收通过", "--where", "形式验收状态=否")),
            (lane_b, self.dispatch_b, "2B", lane_b.STATE, {row["原件SHA256"] for row in rows},
             tuple(part for status in lane_b.UNFINISHED for part in ("--status", status))),
        ):
            with self.subTest(stage=stage):
                report = (path.parent / "old-report.md").as_posix()
                self.write(report, b"old report")
                history = {"sha256": self.sha, "dispatch_outcome": "completed", "gap": "同一缺口",
                           "latest_report": report}
                self.write_json(path, self.prepared(stage) | {"items": [history], "released_items": [history] * 5})
                self.write_json(state_dir / "verifier-blocked.json", {"blocks": {self.sha: {"reason": "旧缺口"}}})
                audit = self.cli("audit", "--all", *criteria, lane=lane)
                count = len(expected)
                self.assertEqual((audit["passed"], audit["total"], audit["eligible"]), (1, count, count))
                self.assertEqual({item["sha"] for item in audit["items"]}, expected)
                result = self.cli("pick", count, "--dispatch", path, "--gap", "同一缺口", *criteria, lane=lane)
                self.assertEqual({item["sha256"] for item in result["items"]}, expected)
                saved = self.read_dispatch(path)
                self.assertEqual(len(saved["released_items"]), 6)
                self.assertEqual(len(saved["items"]), count)
                self.assertNotIn("attempt", saved["items"][0])

    def test_special_handling_skips_all_locations_of_the_same_original(self):
        regular = self.row("e" * 64)
        self.write_ledgers([
            self.row() | {lane_b.AUTOMATION_COLUMN: lane_b.SPECIAL_HANDLING},
            self.row() | {"原路径": "another/sample.dll", lane_b.AUTOMATION_COLUMN: ""},
            regular | {lane_b.AUTOMATION_COLUMN: ""},
        ])

        audit = self.cli("audit", "--all")
        self.assertEqual((audit["passed"], audit["total"], audit["eligible"], audit["skipped"]),
                         (0, 1, 1, 1))
        self.assertEqual([item["sha"] for item in audit["skipped_items"]], [self.sha])
        self.assertEqual([item["sha"] for item in audit["items"]], [regular["原件SHA256"]])
        selected = self.cli("pick", 1, "--dispatch", self.dispatch_b)
        self.assertEqual([item["sha256"] for item in selected["items"]], [regular["原件SHA256"]])

    def test_only_2b_occupancy_excludes_and_age_does_not_release(self):
        held = {"sha256": self.sha, "threadId": "worker", "hostId": "windows"}
        self.write_json(self.dispatch_a, self.prepared("2A") | {"items": [held]})
        self.assertEqual(self.cli("audit")["eligible"], 1)

        holder_path = WORK / "holder/dispatch.json"
        for state in ("reserved", "bound", "received"):
            with self.subTest(state=state):
                item = {"sha256": self.sha} if state == "reserved" else held.copy()
                if state == "received":
                    item["dispatch_outcome"] = state
                holder = self.write_json(holder_path, self.prepared("2B") | {"items": [item], "closeout_only": True})
                old = time.time() - 72 * 3600
                os.utime(holder, (old, old))
                audit = self.cli("audit")
                self.assertEqual(audit["reasons"], {"occupied": 1})
                self.assertEqual(audit["items"][0]["holder"]["state"], state)
                self.assertGreater(audit["items"][0]["holder"]["age_hours"], 24)
                self.rejected("occupied 1", "pick", 1, "--dispatch", self.dispatch_b)
                self.assertFalse(self.read_dispatch()["items"])

    def test_formal_archive_writeback_recovery_and_reselection(self):
        original = self.write(WORK / "round/sample.dll", self.original)
        self.write_ledgers([self.row() | {"本机完整路径": str(original), "形式验收状态": "否"}])
        old_ledger = self.ledger_b.read_bytes()
        self.cli("pick", 1, "--dispatch", self.dispatch_b)
        owner = ("--dispatch", self.dispatch_b, "--thread-id", "worker", "--host-id", "local")
        self.assertEqual(self.cli("bind", self.sha, *owner)["state"], "bound")
        item, = self.read_dispatch()["items"]
        item_dir = Path(item["workdir"])
        self.write(item_dir / "source/example.c", b"source")
        _, delivery_sha = archive.material_identity(self.root / item_dir / "source")
        manifest = item_dir / "manifest.json"
        narrative = item_dir / "narrative.json"
        receipt = item_dir / "verify.json"
        self.write_json(manifest, {"materials": [{"role": "source", "path": (item_dir / "source").as_posix()}]})
        self.write_json(narrative, dict.fromkeys(SECTIONS, "隔离测试"))
        self.write_json(receipt, {
            "scope": "whole_item_static", "status": "inconclusive",
            "expected_sha256": self.sha, "observed_sha256": self.sha,
            "delivery_sha256": delivery_sha, "delivery_files": 1,
            "verifier": self.read_dispatch()["verifier_identity"],
        })
        formal = generate(self.root, SimpleNamespace(
            sha256=self.sha, dispatch=self.dispatch_b.as_posix(), manifest=manifest.as_posix(),
            narrative=narrative.as_posix(), receipt=[receipt.as_posix()],
        ))
        receive_args = ("receive", self.sha, *owner, "--report", formal["report"])
        self.assertEqual(self.cli(*receive_args)["state"], "received")
        self.assertEqual(self.cli("audit")["reasons"], {"occupied": 1})

        checklist = self.dispatch_b.with_name("checklist.json")
        write_checklist(self.root, self.dispatch_b, checklist)
        decision = item_dir / "decision.json"
        archive.prepare_decision(self.root, self.sha, checklist.as_posix(), "待静态验收", ["0=source"],
                                 decision.as_posix(), reason="隔离测试的形式验收结论为是")
        args = SimpleNamespace(decision=decision.as_posix(), original=None, dry_run=True, apply=None)
        preview = archive.run(self.root, args, self.sha)
        args.dry_run, args.apply = False, preview["plan_sha256"]
        receipt_path = self.dispatch_b.with_name("archive.json")
        archive_result = archive.run(self.root, args, self.sha)
        self.write_json(receipt_path, archive_result)
        original_a = self.ledger_a.read_bytes(), (self.root / self.dispatch_a).read_bytes()
        closeout = ("--archive", receipt_path, "--dispatch", self.dispatch_b, "--expect-status", self.initial_status)
        before = (self.root / self.dispatch_b).read_bytes()
        form_passed = (*closeout, "--formal-status", "是")
        preview = self.cli(*form_passed, "--dry-run")
        self.assertEqual((preview["dispatch_state"], preview["formal_status"]), ("planned", "是"))
        self.assertEqual(self.ledger_b.read_bytes(), old_ledger)
        self.assertEqual((self.root / self.dispatch_b).read_bytes(), before)

        replace_ledger = lane_b.replace_ledger

        def fail_release(path, original, updated, *, label="2B"):
            if path == self.root / self.dispatch_b:
                raise OSError("模拟派工表落盘失败")
            return replace_ledger(path, original, updated, label=label)

        with patch.object(lane_b, "replace_ledger", side_effect=fail_release):
            self.rejected("2B 已回读核验", *form_passed)
        self.assertEqual((self.root / self.dispatch_b).read_bytes(), before)
        self.assertNotEqual(self.ledger_b.read_bytes(), old_ledger)
        self.assertEqual(self.cli("audit")["eligible"], 0)
        result = self.cli(*form_passed)
        self.assertEqual((result["verification"], result["dispatch_state"], result["formal_status"]),
                         ("passed", "released", "是"))
        with self.ledger_b.open(encoding="utf-8-sig", newline="") as stream:
            row, = csv.DictReader(stream)
        self.assertEqual((row["状态"], row["形式验收状态"]), ("待静态验收", "是"))
        archived, = self.read_dispatch()["released_items"]
        self.assertEqual(archived["2b_writeback"]["formal_status"], "是")
        self.assertEqual(archived["2b_writeback"]["report_sha256"],
                         hashlib.sha256(native_path(self.root / formal["report"]).read_bytes()).hexdigest())
        self.assertEqual(result["folder"], (ARCHIVE / "sample.dll").as_posix())
        self.assertEqual(self.cli("audit")["eligible"], 1)

        old_table = self.read_dispatch()
        old_table["released_items"].insert(0, archived | {"latest_report": "work/2b/older/report.md"})
        self.write_json(self.dispatch_b, old_table)
        target = WORK / "recheck/dispatch.json"
        self.write_json(target, self.prepared("2B", round_name="recheck", tree="c" * 64) | {
            "released_items": [archived],
        })
        self.assertEqual(recheck.register(self.root, self.dispatch_b, target, [self.sha], "换版", dry_run=True)
                         ["new_items"], 1)

        self.cli("pick", 1, "--dispatch", self.dispatch_b)
        self.assertFalse(self.cli(*receive_args)["changed"])
        self.assertEqual(self.cli(*form_passed)["dispatch_state"], "already_released")
        self.rejected("本报告已有结案记录", *closeout, "--formal-status", "否")
        self.assertEqual(self.cli("show", self.sha, "--dispatch", self.dispatch_b)["state"], "reserved")
        self.assertEqual((self.ledger_a.read_bytes(), (self.root / self.dispatch_a).read_bytes()), original_a)

    def test_formal_status_updates_all_matching_rows_and_supports_legacy_ledgers(self):
        report = self.write(WORK / "round/report.md", b"fixture report")
        closeout = ("--sha256", self.sha, "--status", "待静态验收", "--report", report)
        old_ledger = self.ledger_b.read_bytes()
        self.rejected("2B 缺少列 形式验收状态", *closeout, "--formal-status", "是")
        self.assertEqual(self.ledger_b.read_bytes(), old_ledger)
        self.assertNotIn("formal_status", self.cli(*closeout))

        self.write_ledgers([
            self.row() | {"形式验收状态": "是"},
            self.row(self.sha.upper()) | {"原路径": "another/sample.dll", "形式验收状态": ""},
            self.row("e" * 64) | {"形式验收状态": "是"},
        ])
        self.assertNotIn("formal_status", self.cli(*closeout))
        with self.ledger_b.open(encoding="utf-8-sig", newline="") as stream:
            self.assertEqual([row["形式验收状态"] for row in csv.DictReader(stream)], ["是", "", "是"])

        result = self.cli(*closeout, "--formal-status", "否")
        self.assertEqual((result["verification"], result["matched_rows"], result["changed_rows"]), ("passed", 2, 2))
        with self.ledger_b.open(encoding="utf-8-sig", newline="") as stream:
            self.assertEqual([row["形式验收状态"] for row in csv.DictReader(stream)], ["否", "否", "是"])

    def test_2b_path_scope_count_and_lock(self):
        before = (self.root / self.dispatch_b).read_bytes()
        self.rejected("路径超出 2B 范围", "pick", 1, "--dispatch", self.dispatch_a)
        wrong_stage = WORK / "wrong-stage/dispatch.json"
        self.write_json(wrong_stage, self.prepared("2A"))
        self.rejected("缺少 2B 派工阶段标记", "pick", 1, "--dispatch", wrong_stage)
        self.rejected("当前仅有 1 件", "pick", 2, "--dispatch", self.dispatch_b)
        lock = self.write(lane_b.PICK_LOCK, b"")
        with lock.open("a+b") as stream:
            lane_b.lock_writer(stream)
            self.rejected("写锁", "pick", 1, "--dispatch", self.dispatch_b)
        self.assertEqual((self.root / self.dispatch_b).read_bytes(), before)
        self.assertEqual(self.cli("pick", 1, "--dispatch", self.dispatch_b)["items"][0]["sha256"], self.sha)
        self.rejected("已有派工占位", "--sha256", self.sha, "--status", "待静态验收",
                      "--report", self.write(WORK / "round/report.md", b"report"))

    def test_preparation_only_releases_and_preserves_history_without_writeback(self):
        before = self.ledger_b.read_bytes()
        self.cli("pick", 1, "--dispatch", self.dispatch_b)
        owner = ("--dispatch", self.dispatch_b, "--thread-id", "worker", "--host-id", "local")
        self.cli("bind", self.sha, *owner)
        report = self.write(WORK / "round/preparation.md", b"preparation")
        receive = ("receive", self.sha, *owner, "--outcome", "preparation-only", "--report", report)
        self.assertEqual(self.cli(*receive)["state"], "preparation-only")
        self.assertFalse(self.cli(*receive)["changed"])
        self.assertEqual(self.ledger_b.read_bytes(), before)
        self.assertEqual(self.cli("audit")["eligible"], 1)
        self.cli("pick", 1, "--dispatch", self.dispatch_b)
        self.assertEqual(self.cli("show", self.sha, "--dispatch", self.dispatch_b)["state"], "reserved")
        history, = self.read_dispatch()["released_items"]
        self.assertEqual(history["preparation_report"], report.relative_to(self.root).as_posix())


if __name__ == "__main__":
    unittest.main()

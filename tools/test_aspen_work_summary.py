"""Regression checks for verified dispatches, scoped evidence, and rule excerpts."""

from argparse import Namespace
import csv
import json
import os
from pathlib import Path
import sys
from tempfile import TemporaryDirectory
import unittest
from unittest.mock import patch
from zipfile import ZipFile

import aspen_work_summary as summary
import aspen_prepare_round as preparation
import dsh_update_2a as picker


class TaskCardTests(unittest.TestCase):
    contents = b"sample"
    sha = summary.hashlib.sha256(contents).hexdigest()
    other_sha = "b" * 64

    def setUp(self):
        temporary = TemporaryDirectory()
        self.addCleanup(temporary.cleanup)
        self.root = Path(temporary.name).resolve()
        self.archive = self.root / "逐文件逆向成果（2A）"
        self.dispatch = self.root / "dispatch.json"
        self.table = self.root / "2A.csv"
        self.licenses = self.root / "2B.csv"
        self.index = self.archive / "源码包核对表.csv"
        self.original = self.write("install/sample.dll", self.contents.decode())
        self.write("2B.csv", "SHA-256\n")
        self.record = {
            "原件SHA256": self.sha, "原文件名": "sample.dll", "产品": "Plus",
            "原路径": "install/sample.dll", "状态": "待静态验收", "本机完整路径": str(self.original),
            "容器内位置": "", "外层 SHA-256": "", "状态来源": "当前记录",
        }
        self.task = {"sha256": self.sha, "workdir": "work/one", "gap": "核对资源差异"}
        self.verifier = {"source_tree_sha256": "d" * 64, "unavailable_files": [], "version": "2.0.0-byte"}
        self.write_table(self.table, [self.record])
        base = patch.multiple(summary, ROOT=self.root, ARCHIVE=self.archive)
        base.start()
        self.addCleanup(base.stop)

    def write(self, name, contents=""):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(contents, encoding="utf-8")
        return path

    def write_table(self, path, rows):
        path.parent.mkdir(parents=True, exist_ok=True)
        with path.open("w", encoding="utf-8", newline="") as stream:
            writer = csv.DictWriter(stream, fieldnames=tuple(rows[0]))
            writer.writeheader()
            writer.writerows(rows)

    def card(self, **overrides):
        config = self.prepared_dispatch([self.task])
        config.update(overrides)
        self.write("dispatch.json", json.dumps(config))
        return summary.task_card(self.sha, self.dispatch, table=self.table, licenses=self.licenses, index=self.index)

    def prepared_dispatch(self, items):
        commit = "a" * 40
        version = sys.version.split()[0]
        snapshot = preparation.CACHE / commit
        files = {}
        for name in (preparation.ENTRY, "tools/reverse_acceptance/compare.py", preparation.REQUIREMENTS, preparation.README):
            contents = "## 运行\n固定版说明\n" if name == preparation.README else ""
            data = self.write(snapshot / name, contents).read_bytes()
            files[name] = summary.hashlib.sha256(data).hexdigest()
        dispatch = {
            "items": items, "python": sys.executable,
            "verifier": (snapshot / preparation.ENTRY).as_posix(), "main_commit": commit,
            "verifier_identity": {**self.verifier, "python": version},
            "verifier_sha256": files[preparation.ENTRY],
            "startup_preparation": {"status": "passed", "python_version": version, "files": files},
        }
        self.write("dispatch.json", json.dumps(dispatch))
        return dispatch

    def test_codex_card_uses_current_row_and_latest_scoped_evidence(self):
        archive = "逐文件逆向成果（2A）/sample.dll"
        old = self.write(f"{archive}/报告/2026-12-01-old.md")
        latest = self.write(f"{archive}/报告/2026-12-02-current.md")
        delivery = self.write(f"{archive}/逆向成果/sample.zip")
        receipt = self.write("work/one/verify.json", "{}")
        self.task.update(previousReport=str(old), receipt=str(receipt))
        self.write_table(self.index, [{"原件SHA256": self.sha, "当前源码包": str(delivery),
                                      "补充证据": str(latest), "源码包SHA256": "e" * 64}])
        fingerprint = "f" * 64
        self.write("index.json", json.dumps([{"sha256": self.sha, "receipt": str(receipt),
                                             "receiptSha256": fingerprint}]))

        card = self.card(receiptIndex="index.json")

        self.assertEqual(card["ledger"]["status"], "待静态验收")
        self.assertEqual(card["original"], str(self.original))
        self.assertEqual(card["workdir"], "work/one")
        self.assertEqual(card["evidence"]["report"], latest.relative_to(self.root).as_posix())
        self.assertEqual(card["evidence"]["delivery_sha256"], "e" * 64)
        self.assertEqual(card["evidence"]["receipt_sha256"], fingerprint)
        self.assertEqual(card["verifier"]["main_commit"], "a" * 40)

    def test_dsh_member_with_two_namesakes_uses_only_its_report_directory(self):
        host = self.root / "install/outer.apwz"
        with ZipFile(host, "w") as container:
            container.writestr("x64/sample.dll", self.contents)
            container.writestr("x86/sample.dll", b"other")
        host_sha = summary.hashlib.sha256(host.read_bytes()).hexdigest()
        self.record.update({"原文件名": r"x64\sample.dll", "本机完整路径": str(host),
                            "容器内位置": r"x64\sample.dll", "外层 SHA-256": host_sha})
        other = {**self.record, "原件SHA256": self.other_sha, "容器内位置": r"x86\sample.dll"}
        self.write_table(self.table, [self.record, other])
        reports = "逐文件逆向成果（2A）/sample.dll/报告"
        self.write(f"{reports}/2026-12-03-unscoped.md")
        self.write(f"{reports}/{self.other_sha}/2026-12-04-other.md")
        expected = self.write(f"{reports}/{self.sha}/2026-12-02-matching.md")
        self.task["latest_report"] = f"{reports}/{self.other_sha}/2026-12-04-other.md"
        archive = "逐文件逆向成果（2A）/sample.dll"
        for branch in ("", f"{self.other_sha}/", f"{self.sha}/"):
            self.write(f"{archive}/逆向成果/{branch}candidate.zip")
            self.write(f"{archive}/逆向成果/{branch}阶段成果/build.log")
            self.write(f"{archive}/回编产物/{branch}round/sample.dll")
        self.task["selected_location"] = {"original_path": "install/sample.dll", "product": "Plus"}

        card = self.card(command_template="verify item")

        self.assertIsNone(card["original"])
        self.assertEqual(card["original_identity"]["container_sha256"], host_sha)
        self.assertTrue(card["original_identity"]["member_read_from_container"])
        self.assertEqual(card["evidence"]["report"], expected.relative_to(self.root).as_posix())
        self.assertEqual(card["evidence"]["source_packages"], [f"{archive}/逆向成果/{self.sha}/candidate.zip"])
        self.assertEqual(card["evidence"]["stage_results"], [f"{archive}/逆向成果/{self.sha}/阶段成果"])
        self.assertEqual(card["evidence"]["rebuilt"], [f"{archive}/回编产物/{self.sha}/round/sample.dll"])
        self.assertEqual(card["evidence"]["material_overview"]["directories"], {
            f"{archive}/逆向成果/{self.sha}/阶段成果": ["build.log"],
            f"{archive}/报告/{self.sha}": ["2026-12-02-matching.md"],
            f"{archive}/逆向成果/{self.sha}": ["candidate.zip", "阶段成果/"],
        })
        self.assertEqual(card["verifier"]["command_template"], "verify item")
        self.record["容器内位置"] = r"x86\sample.dll"
        self.write_table(self.table, [self.record, other])
        with self.assertRaisesRegex(ValueError, "成员 SHA-256 mismatch"):
            self.card()

    def test_card_follows_existing_paths_and_omits_missing_evidence(self):
        archive = "逐文件逆向成果（2A）/custom"
        report = f"{archive}/报告/2026-12-08-round.md"
        older = f"{archive}/报告/20261208-previous.md"
        stage = f"{archive}/逆向成果/阶段成果/round"
        package = f"{stage}/candidate.zip"
        historic = "history/sample.dll"
        rebuilt = "回编产物/shared/sample.dll"
        self.record["文件夹"] = archive
        self.write_table(self.table, [self.record])
        os.utime(self.write(older), (1000, 1000))
        os.utime(self.write(report, f"`{rebuilt}`、`回编产物/shared/`"), (2000, 2000))
        self.write(package)
        self.write(rebuilt)
        self.write("回编产物/shared/another.dll")
        self.write(f"{historic}/notes.md")
        self.write_table(self.index, [{"原件SHA256": self.sha, "当前源码包": "missing.zip",
                                      "补充证据": f"{older}；{stage}；missing.json",
                                      "旧材料归档": historic, "源码包SHA256": "e" * 64}])
        self.task["latest_report"] = older
        self.task["latest_receipt"] = "missing.json"

        card = self.card()

        self.assertEqual(card["archive_dir"], archive)
        self.assertEqual(card["evidence"], {
            "report": report, "source_packages": [package], "stage_results": [stage],
            "rebuilt": [rebuilt], "historical_archive": historic, "supplemental_evidence": [older],
            "prior": {"2a_status": "待静态验收", "folder": archive, "status_source": "当前记录",
                      "attempts": []},
            "material_overview": {
                "directories": {
                    stage: ["candidate.zip"],
                    f"{archive}/报告": ["2026-12-08-round.md", "20261208-previous.md"],
                    f"{archive}/逆向成果": ["阶段成果/"],
                },
                "remaining": 0,
            },
        })

    def test_material_overview_limits_direct_entries_across_folders(self):
        archive = "逐文件逆向成果（2A）/sample.dll"
        work = f"{archive}/逆向成果"
        stage = f"{work}/阶段成果"
        reports = f"{archive}/报告"
        limit = summary.MATERIAL_OVERVIEW_MAX_ENTRIES
        self.write(f"{stage}/build/deeper/source.c", "nested content")
        logs = [f"log-{number:02}.txt" for number in range(limit - 2)]
        for name in logs:
            self.write(f"{stage}/{name}")
        self.write(f"{reports}/old-receipt.json")
        self.write(f"{work}/candidate.zip")

        evidence = self.card()["evidence"]
        self.assertEqual(evidence["source_packages"], [f"{work}/candidate.zip"])
        self.assertEqual(evidence["stage_results"], [stage])
        self.assertEqual(evidence["material_overview"], {
            "directories": {
                stage: ["build/", *logs],
                reports: ["old-receipt.json"],
            },
            "remaining": 2,
        })

    def test_material_overview_limits_utf8_json_size(self):
        stage = "逐文件逆向成果（2A）/sample.dll/逆向成果/阶段成果"
        names = [f"{number:02}-" + "证" * 75 + ".log" for number in range(10)]
        for name in names:
            self.write(f"{stage}/{name}")

        overview = self.card()["evidence"]["material_overview"]
        shown = overview["directories"][stage]
        self.assertGreater(len(shown), 0)
        self.assertLess(len(shown), len(names))
        self.assertEqual(shown, names[:len(shown)])
        self.assertEqual(overview["remaining"], len(names) + 1 - len(shown))
        self.assertLessEqual(len(summary.compact_json(overview).encode("utf-8")),
                             summary.MATERIAL_OVERVIEW_MAX_BYTES)

    def test_card_prior_summarizes_history_blocker_and_last_delivery(self):
        self.record.update({"状态": "静态验收未通过", "状态来源": "2026-12-09 复验报告",
                            "文件夹": "逐文件逆向成果（2A）/sample.dll"})
        self.write_table(self.table, [self.record])
        self.write("work/old/dispatch.json", json.dumps({
            "round": "2026-12-09-old",
            "items": [
                {"sha256": self.sha, "name": "sample.dll", "dispatch_outcome": "completed",
                 "threadId": "chat-old", "hostId": "local", "gap": "旧缺口",
                 "latest_report": "work/old/report.md", "delivery_sha256": "c" * 64},
                {"sha256": self.other_sha, "name": "sample.dll", "dispatch_outcome": "completed",
                 "threadId": "chat-other", "hostId": "local", "gap": "别的缺口"},
                {"sha256": self.sha, "name": "sample.dll", "dispatch_outcome": "preparation-only",
                 "threadId": "chat-prep", "hostId": "local",
                 "preparation_report": "work/old/preparation.md"},
            ],
            "verifier_identity": {"source_tree_sha256": "e" * 64},
        }))
        blocked = {"kind": "verifier-capability", "verifier": "1.12",
                   "reason": "MAX_LINES 65536 < 459,165", "source_tree_sha256": "f" * 64,
                   "evidence": ["work/old/item.json"], "since": "2026-12-10T22:30:00+08:00"}
        self.write(".local/verifier-blocked.json", json.dumps({"blocks": {self.sha: blocked}}))

        prior = self.card()["evidence"]["prior"]

        self.assertEqual(prior, {
            "2a_status": "静态验收未通过",
            "folder": "逐文件逆向成果（2A）/sample.dll",
            "status_source": "2026-12-09 复验报告",
            "attempts": [
                {"round": "2026-12-09-old", "outcome": "completed", "thread": "chat-old",
                 "report": "work/old/report.md", "gap": "旧缺口"},
                {"round": "2026-12-09-old", "outcome": "preparation-only", "thread": "chat-prep",
                 "report": "work/old/preparation.md", "gap": None},
            ],
            "last_delivery_sha256": "c" * 64,
        })

    def test_card_prior_without_history_keeps_2a_status(self):
        self.assertEqual(self.card()["evidence"]["prior"],
                         {"2a_status": "待静态验收", "status_source": "当前记录", "attempts": []})

    def test_register_then_read_verified_card(self):
        from argparse import Namespace

        config = self.prepared_dispatch([])
        config.update(items=[], work_root="work")
        self.dispatch.write_text(json.dumps(config), encoding="utf-8")
        args = Namespace(dispatch=self.dispatch, ledger=self.table, licenses=self.licenses,
                         gap="核对归档差异", count=1)
        with patch.object(picker, "ROOT", self.root):
            self.assertEqual(picker.register(args)["items"], [{"sha256": self.sha, "name": "sample.dll"}])
            with self.assertRaisesRegex(ValueError, "当前仅有 0 件"):
                picker.register(args)
        card = summary.task_card(self.sha, self.dispatch, table=self.table, licenses=self.licenses, index=self.index)
        self.assertEqual(card["verifier"]["startup_preparation"]["status"], "passed")
        self.assertEqual(card["verifier"]["readme"],
                         (preparation.CACHE / config["main_commit"] / preparation.README).as_posix())
        self.write(preparation.README, "## 运行\n工作区说明\n")
        self.assertEqual(summary.read_rule_section(f'{card["verifier"]["readme"]}#运行'), "## 运行\n固定版说明")
        self.assertEqual(card["rules"], ["docs/project-operating-rules.md#逐件执行"])
        self.assertEqual(card["original_identity"]["sha256"], self.sha)
        self.assertEqual(card["workdir"], f"work/{self.sha}")
        self.assertEqual(card["gap"], args.gap)
        self.original.write_text("changed", encoding="utf-8")
        with self.assertRaisesRegex(ValueError, "原件 SHA-256 mismatch"):
            summary.task_card(self.sha, self.dispatch, table=self.table, licenses=self.licenses, index=self.index)

    def test_exact_registration_excludes_other_rounds_before_writing(self):
        from argparse import Namespace

        other = {**self.record, "原件SHA256": self.other_sha, "状态": "尚无主干结论"}
        self.write_table(self.table, [self.record, other])
        self.write("work/old/dispatch.json", json.dumps({
            "round": "old-round", "items": [{**self.task, "threadId": "chat", "hostId": "local"}],
            "verifier_identity": {"source_tree_sha256": "e" * 64}}))
        self.prepared_dispatch([])
        original = self.dispatch.read_bytes()
        args = Namespace(dispatch=self.dispatch, ledger=self.table, licenses=self.licenses,
                         gap=None, count=2)
        with patch.object(picker, "ROOT", self.root):
            with self.assertRaisesRegex(ValueError, "当前仅有 1 件"):
                picker.register(args)
            self.assertEqual(self.dispatch.read_bytes(), original)
            args.count = 1
            self.assertEqual(picker.register(args)["items"],
                             [{"sha256": self.other_sha, "name": "sample.dll"}])
            with self.assertRaisesRegex(ValueError, "当前仅有 0 件"):
                picker.register(args)

    def test_card_blocks_changed_pinned_files_before_reading_2a(self):
        for name in ("tools/reverse_acceptance/compare.py", preparation.README):
            with self.subTest(name=name):
                dispatch = self.prepared_dispatch([self.task])
                self.write(preparation.CACHE / dispatch["main_commit"] / name, "changed")
                with self.assertRaisesRegex(ValueError, f"SHA-256 不匹配.*{name}"):
                    summary.task_card(self.sha, self.dispatch, table=self.root / "missing.csv", licenses=self.licenses)

    def test_obsolete_dispatch_cannot_start(self):
        dispatch = self.prepared_dispatch([self.task])
        dispatch["verifier_identity"]["version"] = "1.10"
        with self.assertRaisesRegex(ValueError, "历史验收器已停用"):
            preparation.self_check(dispatch, self.root)

    def test_register_refuses_unprepared_dispatch(self):
        from argparse import Namespace

        original = self.write("dispatch.json", '{"items": []}').read_bytes()
        with patch.object(picker, "ROOT", self.root):
            with self.assertRaisesRegex(ValueError, "开工准备"):
                picker.register(Namespace(dispatch=self.dispatch, ledger=self.table))
        self.assertEqual(self.dispatch.read_bytes(), original)

    def test_dispatch_binding_and_formal_receipt_preserve_registration(self):
        config = self.prepared_dispatch([self.task, {"sha256": self.other_sha}])
        report = self.write("work/one/result.md")
        newer = self.write("work/one/retry.md")
        args = Namespace(dispatch=self.dispatch, sha256=self.sha.upper(), thread_id="chat", host_id="local",
                         outcome="received", report=report, previous_report=None)
        with patch.object(picker, "ROOT", self.root):
            self.assertEqual(picker.dispatch_action("show", args)["state"], "reserved")
            with self.assertRaisesRegex(ValueError, "聊天和主机标识"):
                picker.dispatch_action("receive", args)
            self.assertEqual(picker.dispatch_action("bind", args)["state"], "bound")
            saved = self.dispatch.read_bytes()
            self.assertFalse(picker.dispatch_action("bind", args)["changed"])
            with self.assertRaisesRegex(ValueError, "已有其他聊天"):
                picker.dispatch_action("bind", Namespace(**{**vars(args), "thread_id": "different"}))
            with self.assertRaisesRegex(ValueError, "其他派工条目"):
                picker.dispatch_action("bind", Namespace(**{**vars(args), "sha256": self.other_sha}))
            self.assertEqual(self.dispatch.read_bytes(), saved)
            released = picker.dispatch_action("receive", args)
            self.assertEqual((released["state"], released["report"]), ("received", "work/one/result.md"))
            self.assertFalse(picker.dispatch_action("receive", args)["changed"])
            self.assertEqual(set(picker.dispatch_scan()[0]), {self.sha, self.other_sha})
            with self.assertRaisesRegex(ValueError, "已有正式收件"):
                picker.dispatch_action("receive", Namespace(**{**vars(args), "outcome": "preparation-only"}))
            replacing = Namespace(**{**vars(args), "report": newer})
            with self.assertRaisesRegex(ValueError, "previous-report"):
                picker.dispatch_action("receive", replacing)
            replacing.previous_report = released["report"]
            self.assertEqual(picker.dispatch_action("receive", replacing)["report"], "work/one/retry.md")
            with self.assertRaisesRegex(ValueError, "previous-report"):
                picker.dispatch_action("receive", args)
        saved = picker.load_dispatch(self.dispatch)
        self.assertEqual(saved["items"][1], config["items"][1])
        self.assertEqual(saved["startup_preparation"], config["startup_preparation"])

    def test_preparation_release_allows_reselection_and_blocks_stale_binding(self):
        self.prepared_dispatch([self.task])
        report = self.write("work/one/preparation.md")
        args = Namespace(dispatch=self.dispatch, sha256=self.sha, thread_id="experiment", host_id="local",
                         outcome="preparation-only", report=report, previous_report=None)
        pick = Namespace(dispatch=self.dispatch, ledger=self.table, licenses=self.licenses,
                         gap=None, count=1)
        ledger, licenses = self.table.read_bytes(), self.licenses.read_bytes()
        with patch.object(picker, "ROOT", self.root):
            picker.dispatch_action("bind", args)
            with self.assertRaisesRegex(ValueError, "当前仅有 0 件"):
                picker.register(pick)
            self.assertEqual(picker.dispatch_action("receive", args)["state"], "preparation-only")
            self.assertEqual(picker.dispatch_action("show", args)["report"], "work/one/preparation.md")
            self.assertNotIn(self.sha, picker.dispatch_scan()[0])
            self.assertEqual(picker.register(pick)["items"][0]["sha256"], self.sha)
            self.assertFalse(picker.dispatch_action("receive", args)["changed"])
            self.assertEqual(picker.dispatch_action("show", args)["state"], "reserved")
            with self.assertRaisesRegex(ValueError, "占位已释放"):
                picker.dispatch_action("bind", args)
            args.thread_id = "formal"
            self.assertEqual(picker.dispatch_action("bind", args)["state"], "bound")
        self.assertEqual(self.table.read_bytes(), ledger)
        self.assertEqual(self.licenses.read_bytes(), licenses)
        self.assertTrue(report.is_file())

    def test_license_and_missing_gap_prevent_dispatch(self):
        self.write("2B.csv", f"SHA-256\n{self.sha}\n")
        with self.assertRaisesRegex(ValueError, "2B"):
            self.card()
        self.write("2B.csv", "SHA-256\n")
        del self.task["gap"]
        with self.assertRaisesRegex(ValueError, "本轮具体缺口"):
            self.card()

    def test_old_dispatch_requires_preparation_before_reading_2a(self):
        for verifier in (None, "old/pinned/tools/reverse_acceptance/verify.py"):
            with self.subTest(verifier=verifier):
                dispatch = {"items": [self.task], "verifier": verifier}
                self.write("dispatch.json", json.dumps(dispatch))
                with self.assertRaisesRegex(ValueError, "缺少有效开工准备结果.*aspen_prepare_round.py --dispatch"):
                    summary.task_card(self.sha, self.dispatch, table=self.root / "missing.csv", licenses=self.licenses)

    def test_rule_excerpt_keeps_code_and_excludes_nested_and_peer_sections(self):
        name = "docs/example.md"
        self.write(name, "### 开工\n\n正文\n~~~powershell\n# 示例\n### 开工\n~~~\n"
                         "#### 清理\n清理正文\n### 归档\n归档正文\n")
        self.assertEqual(summary.read_rule_section(f"{name}#开工"),
                         "### 开工\n\n正文\n~~~powershell\n# 示例\n### 开工\n~~~")
        self.assertEqual(summary.read_rule_section(f"{name}#清理"), "#### 清理\n清理正文")
        with self.assertRaisesRegex(ValueError, "找到 0 处"):
            summary.read_rule_section(f"{name}#不存在")


if __name__ == "__main__":
    unittest.main()

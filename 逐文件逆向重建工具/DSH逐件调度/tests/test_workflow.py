import csv
import hashlib
from importlib.util import module_from_spec, spec_from_file_location
import io
import json
import os
from pathlib import Path
import shutil
from tempfile import TemporaryDirectory, gettempdir
from types import SimpleNamespace
import unittest
from unittest.mock import patch
from zipfile import ZipFile


PLUGIN = Path(__file__).resolve().parents[1]
spec = spec_from_file_location("aspen_workflow", PLUGIN / "workflow.py")
workflow = module_from_spec(spec)
spec.loader.exec_module(workflow)


def digest(data):
    return hashlib.sha256(data).hexdigest()


class PickTest(unittest.TestCase):
    def setUp(self):
        directory = self.enterContext(TemporaryDirectory(prefix="aspen-pick-test-"))
        self.root = Path(directory).resolve()
        self.dispatch = self.root / ".local/codex-router/dispatch.json"
        self.work_dir = self.dispatch.parent / "work"
        self.work_dir.mkdir(parents=True)
        summary = self.root / "tools/aspen_work_summary.py"
        summary.parent.mkdir()
        shutil.copyfile(workflow.SUMMARY, summary)
        ledger = self.root / ".local/high-level-rebuild-20261125/per-file.jsonl"
        ledger.parent.mkdir()
        self.digests = [digest(f"item-{i}".encode()) for i in range(7)]
        lines = [dict(sha256=sha, kind="managed", whole_file_evidence="byte_identical_rebuild", name=f"{i}.dll")
                 for i, sha in enumerate(self.digests)]
        ledger.write_text("\n".join(map(json.dumps, lines)), encoding="utf-8")
        self.table = self.root / "table.csv"
        self.write_table()
        self.write_dispatch([])
        self.enterContext(patch.multiple(workflow, ROOT=self.root, DISPATCH=self.dispatch,
                                         SUMMARY=summary, WORK_ROOT=self.work_dir))

    def write_table(self):
        data = io.StringIO(newline="")
        writer = csv.writer(data)
        writer.writerow(("原件SHA256", "产品", "原路径", "状态", "文件夹"))
        writer.writerow((self.digests[0], "Plus", "done.dll", "静态验收通过", "done"))
        writer.writerow((self.digests[0], "Plus", "failed.dll", "静态验收未通过", "failed"))
        for index, sha in enumerate(self.digests):
            writer.writerow((sha, "Plus", f"{index}.dll", "待静态验收", "pending"))
        self.table.write_bytes(data.getvalue().encode("utf-8"))

    def write_dispatch(self, items):
        self.dispatch.write_text(json.dumps({"items": items}), encoding="utf-8")

    def pick(self, offset=0, selection_id=None, stage="actionable"):
        return workflow.pick(SimpleNamespace(table=Path("table.csv"), table_sha256=digest(self.table.read_bytes()),
                             kind="managed", main_status="待静态验收", stage=stage,
                             offset=offset, selection_id=selection_id))

    def test_matching_sources_and_paging(self):
        page = self.pick()
        first = page["items"][0]
        self.assertEqual(first["locations_total"], 3)
        self.assertEqual(first["locations"][0]["原路径"], "0.dll")
        seen = []
        while True:
            seen.extend(row["sha256"] for row in page["items"])
            if not page["next_page"]:
                break
            cursor = page["next_page"]
            page = self.pick(cursor["offset"], cursor["selectionId"])
        self.assertEqual(seen, self.digests)
        self.assertEqual(len(page["items"]), 1)

    def test_changed_dispatch_invalidates_page(self):
        page = self.pick()
        self.write_dispatch([dict(sha256=self.digests[0], status="published",
                                  product="Plus", relative_path="0.dll")])
        next_page = page["next_page"]
        with self.assertRaisesRegex(ValueError, "重新筛选"):
            self.pick(next_page["offset"], next_page["selectionId"])
        new_page = self.pick()
        self.assertEqual(new_page["task_counts"]["published"], 1)
        self.assertEqual(new_page["items"][0]["sha256"], self.digests[1])

    def test_other_product_does_not_claim_the_same_scope(self):
        self.write_dispatch([dict(sha256=self.digests[0], status="published",
                                  product="Properties", relative_path="0.dll")])
        page = self.pick(stage="all")
        self.assertEqual(page["items"][0]["task"]["state"], "scope_conflict")

    def test_missing_dispatch_is_not_an_empty_inventory(self):
        self.dispatch.unlink()
        page = self.pick()
        self.assertEqual(page["visible"], 0)
        self.assertEqual(page["candidates"], 7)
        self.assertEqual(page["next"]["action"], "inspect_dispatch")

    def test_only_existing_bound_task_assets_enter_ready_page(self):
        sha = self.digests[0]
        self.write_dispatch([dict(sha256=sha, product="Plus", relative_path="0.dll",
                                  work_dir=str(self.work_dir))])
        record = self.work_dir / "RESULT.json"
        record.write_text(json.dumps(dict(original_sha256=sha, archive="delivery.zip", review="review.md",
                                         archive_sha256="a" * 64, review_sha256="b" * 64)), encoding="utf-8")
        self.assertEqual(self.pick(stage="all")["items"][0]["task"]["state"], "needs_evidence")
        for name in ("delivery.zip", "review.md"):
            (self.work_dir / name).touch()
        self.assertEqual(self.pick(stage="ready")["items"][0]["task"]["next"]["sha256"], sha)


class PackageTest(unittest.TestCase):
    def test_changed_cached_content_is_rejected(self):
        helper = workflow.read_helper(workflow.INTAKE)
        with TemporaryDirectory(prefix="aspen-cache-test-") as tmp:
            root = Path(tmp).resolve()
            archive = root / "delivery.zip"
            with ZipFile(archive, "w") as zip:
                zip.writestr("note.txt", "frozen")
            signature = digest(archive.read_bytes())
            with patch.object(workflow, "STORE", root / "cache"):
                target, reused = workflow.frozen_package(helper, archive, signature)
                self.assertFalse(reused)
                self.assertEqual(workflow.frozen_package(helper, archive, signature), (target, True))
                (target / "note.txt").write_text("changed", encoding="utf-8")
                with self.assertRaisesRegex(ValueError, "冻结 ZIP 不符"):
                    workflow.frozen_package(helper, archive, signature)

    @unittest.skipUnless(os.name == "nt", "Windows native path coverage")
    def test_long_members_reopen_from_frozen_cache(self):
        helper = workflow.read_helper(workflow.INTAKE)
        native_temp = helper.native_path(Path(gettempdir()).resolve(), force=True)
        with TemporaryDirectory(prefix="aspen-intake-long-", dir=native_temp) as tmp:
            root = helper.ordinary_path(Path(tmp).resolve())
            archive = root / "delivery.zip"
            member = "/".join(("layer-" + "a" * 68, "layer-" + "b" * 68,
                               "layer-" + "c" * 68, "evidence.txt"))
            with ZipFile(archive, "w") as zip:
                zip.writestr(member, "checked file")
            expected = digest(archive.read_bytes())
            with patch.object(workflow, "STORE", root / "cache"):
                target, reused = workflow.frozen_package(helper, archive, expected)
                self.assertFalse(reused)
                self.assertGreater(len(str(target / member)), 260)
                self.assertEqual(helper.task_file(target, member).read_text(encoding="utf-8"), "checked file")
                self.assertEqual(workflow.frozen_package(helper, archive, expected), (target, True))

    def test_task_file_rejects_non_relative_windows_paths(self):
        helper = workflow.read_helper(workflow.INTAKE)
        with TemporaryDirectory(prefix="aspen-intake-test-") as tmp:
            root = Path(tmp).resolve()
            file = root / "safe.txt"
            file.write_text("normal", encoding="utf-8")
            self.assertEqual(helper.task_file(root, "safe.txt"), file)
            for raw in ("../safe.txt", str(file), r"\safe.txt", "C:safe.txt", "safe.txt:stream", "CON.txt"):
                with self.subTest(raw=raw):
                    with self.assertRaises(ValueError):
                        helper.task_file(root, raw)


class ReceiptTest(unittest.TestCase):
    def setUp(self):
        directory = self.enterContext(TemporaryDirectory(prefix="aspen-receipt-test-"))
        self.root = Path(directory).resolve()
        self.store = self.root / ".local/dsh-aspen-workflow"
        self.work = self.root / ".local/codex-router/work"
        self.work.mkdir(parents=True)
        self.dispatch = self.work.parent / "dispatch.json"
        self.result = self.work / "RESULT.json"
        self.result.write_text('{"description":"frozen"}', encoding="utf-8")
        self.sha = digest(b"original")
        self.row = {"sha256": self.sha, "original": str(self.root / "original.dll"),
                    "product": "Plus", "relative_path": "original.dll", "work_dir": str(self.work)}
        self.dispatch.write_text(json.dumps({"items": [self.row]}), encoding="utf-8")
        self.enterContext(patch.multiple(workflow, ROOT=self.root, STORE=self.store,
                                         WORK_ROOT=self.work, DISPATCH=self.dispatch))

    def save_run(self, run_id, started_at, finished=True):
        directory = workflow.report_path(self.sha, run_id)
        directory.mkdir(parents=True)
        report = directory / "item.json"
        receipt = directory / "run.json"
        data = dict(runId=run_id, sha256=self.sha, startedAtNs=started_at,
                    taskBinding=workflow.task_binding(self.row),
                    resultSha256=workflow.hash_file(self.result), receipt=str(receipt),
                    report=str(report), stderr=str(directory / "verify.stderr.txt"),
                    state="started")
        if finished:
            report.write_text('{"status":"pass"}', encoding="utf-8")
            data.update(state="verifier_finished", verify_exit=0,
                        reportSha256=workflow.hash_file(report),
                        summary={"status": "pass", "findings_total": 0})
        workflow.write_receipt(receipt, data)
        return directory, data

    def show(self, run_id=None):
        return workflow.show(SimpleNamespace(sha256=self.sha, run_id=run_id))

    def test_saved_run_rechecks_report_and_declaration(self):
        directory, _ = self.save_run("a" * 32, 1)
        valid = self.show()
        self.assertEqual(valid["current_binding"], "matches_declaration")
        self.assertEqual(valid["report_integrity"], "matches_receipt")
        self.assertEqual(valid["verify_exit"], 0)
        (directory / "item.json").write_text('{"status":"fail"}', encoding="utf-8")
        damaged = self.show()
        self.assertEqual(damaged["report_integrity"], "changed")
        self.assertNotIn("verify_exit", damaged)

    def ready_delivery(self):
        archive = self.work / "delivery.zip"
        review = self.work / "review.md"
        with ZipFile(archive, "w") as package:
            package.writestr("compare.py", "must never run")
        review.write_text("bound review", encoding="utf-8")
        binding = {"archiveSha256": workflow.hash_file(archive), "reviewSha256": workflow.hash_file(review)}
        self.result.write_text(json.dumps({"original_sha256": self.sha, "archive": archive.name,
                                          "archive_sha256": binding["archiveSha256"], "review": review.name,
                                          "review_sha256": binding["reviewSha256"], "reproduce": "compare.py"}),
                               encoding="utf-8")
        return dict(binding, result=str(self.result), review=str(review), resultFields=["reproduce"])

    def test_saved_status_must_match_hashed_report_to_resume(self):
        details = self.ready_delivery()
        directory, data = self.save_run("a" * 32, 1)
        receipt = directory / "run.json"
        report = directory / "item.json"
        args = SimpleNamespace(sha256=self.sha, run_id=None, section="specialized")
        data.update(details, summary={"status": "inconclusive", "findings_total": 1,
                                      "examples": [{"code": "whole_item_proof_outstanding"}]}, verify_exit=2)
        good = b'{"status":"inconclusive","findings":[{"code":"whole_item_proof_outstanding"}]}'
        conflict = b'{"status":"fail","findings":[{"code":"whole_item_proof_outstanding"}]}'
        for scenario, raw in (("conflict", conflict), ("ok", good), ("no_fingerprint", good)):
            with self.subTest(scenario=scenario):
                report.write_bytes(raw)
                data["reportSha256"] = digest(raw)
                if scenario == "no_fingerprint":
                    del data["reportSha256"]
                workflow.write_receipt(receipt, data)
                frozen_receipt = receipt.read_bytes()
                with patch.object(workflow.subprocess, "run", side_effect=AssertionError("must not start verifier")):
                    shown = self.show()
                    resumed = workflow.resume(args)
                    evidence = workflow.evidence(args)
                if scenario == "conflict":
                    self.assertEqual(shown["report_integrity"], "matches_receipt")
                    self.assertEqual(shown["state"], "report_status_conflict")
                    self.assertEqual(resumed["saved_state"], "report_status_conflict")
                    for response in (shown, resumed, evidence):
                        self.assertEqual(response["next"]["action"], "inspect_saved_report")
                elif scenario == "ok":
                    self.assertEqual(shown["verify_exit"], 2)
                    self.assertEqual(shown["next"]["action"], "inspect_specialized_evidence")
                    self.assertEqual(resumed["next"]["action"], "evidence")
                    self.assertEqual(evidence["state"], "evidence_located")
                else:
                    for response in (shown, resumed):
                        self.assertEqual(response["state"], "saved_report_unavailable")
                        self.assertEqual(response["report_integrity"], "unrecorded")
                        self.assertEqual(response["next"]["action"], "inspect_saved_run")
                    self.assertEqual(evidence["issue"], "report_unbound")
                if scenario != "ok":
                    self.assertNotIn("verify_exit", shown)
                    self.assertNotIn("verifier_status", shown)
                self.assertEqual(receipt.read_bytes(), frozen_receipt)
                self.assertEqual(report.read_bytes(), raw)

    def test_saved_projection_uses_findings_from_the_same_read(self):
        details = self.ready_delivery()
        directory, data = self.save_run("a" * 32, 1)
        report = directory / "item.json"
        receipt = directory / "run.json"
        args = SimpleNamespace(sha256=self.sha)
        raw = b'{"status":"inconclusive","findings":[{"code":"different_finding"}]}'
        report.write_bytes(raw)
        data.update(details, reportSha256=digest(raw), verify_exit=2,
                    summary={"status": "inconclusive", "findings_total": 1,
                             "examples": [{"code": "whole_item_proof_outstanding"}]})
        workflow.write_receipt(receipt, data)
        read_bytes = Path.read_bytes
        report_reads = []

        def count_reads(path):
            if path == report:
                report_reads.append(path)
            return read_bytes(path)

        with patch.object(Path, "read_bytes", count_reads):
            shown = self.show()
            self.assertEqual(len(report_reads), 1)
            resumed = workflow.resume(args)
            self.assertEqual(len(report_reads), 2)
        self.assertEqual(shown["finding"]["code"], "different_finding")
        self.assertEqual(shown["next"]["action"], "inspect_verifier_result")
        self.assertEqual(resumed["next"]["action"], "show")
        data["summary"] = None
        workflow.write_receipt(receipt, data)
        self.assertEqual(self.show()["state"], "report_status_conflict")
        self.assertEqual(workflow.resume(args)["saved_state"], "report_status_conflict")

    def test_result_or_scope_changes_detach_saved_result(self):
        self.save_run("a" * 32, 1)
        self.row["relative_path"] = "another.dll"
        self.dispatch.write_text(json.dumps({"items": [self.row]}), encoding="utf-8")
        changed = self.show()
        self.assertEqual(changed["current_binding"], "changed")
        self.assertEqual(changed["next"]["action"], "inspect_current_inputs")
        self.assertNotIn("verify_exit", changed)
        self.row["relative_path"] = "original.dll"
        self.dispatch.write_text(json.dumps({"items": [self.row]}), encoding="utf-8")
        self.result.write_text('{"description":"frozen"}\n', encoding="utf-8")
        self.assertEqual(self.show()["current_binding"], "changed")

    def test_latest_means_most_recently_started(self):
        old_dir, old = self.save_run("a" * 32, 1)
        self.save_run("b" * 32, 2, finished=False)
        workflow.write_receipt(old_dir / "run.json", old)
        latest = self.show()
        self.assertEqual(latest["runId"], "b" * 32)
        self.assertEqual(latest["next"]["action"], "confirm_job_state")

    def test_missing_dispatch_keeps_saved_result_labeled(self):
        self.save_run("a" * 32, 1)
        self.dispatch.unlink()
        saved = self.show()
        self.assertEqual(saved["report_origin"], "saved")
        self.assertEqual(saved["current_binding"], "unavailable")
        self.assertEqual(saved["next"]["action"], "inspect_saved_run_and_dispatch")

    def test_non_object_receipt_does_not_block_other_runs(self):
        self.save_run("a" * 32, 1)
        bad = workflow.report_path(self.sha, "b" * 32)
        bad.mkdir()
        (bad / "run.json").write_text("[]", encoding="utf-8")
        self.assertEqual(self.show()["runId"], "a" * 32)
        with self.assertRaisesRegex(ValueError, "结构"):
            self.show("b" * 32)

    def test_structured_preflight_stops_before_unpacking(self):
        original = Path(self.row["original"])
        original.write_bytes(b"original")
        archive = self.work / "delivery.zip"
        review = self.work / "review.md"
        with ZipFile(archive, "w") as package:
            package.writestr("note.txt", "bound package")
        review.write_text("bound review", encoding="utf-8")
        frozen_archive = archive.read_bytes()
        frozen_review = review.read_bytes()
        valid = dict(original_sha256=self.sha, archive=archive.name, archive_sha256=digest(frozen_archive),
                     review=review.name, review_sha256=digest(frozen_review))
        for expected, mutate in (
            ("result_missing", lambda: self.result.unlink()),
            ("result_invalid", lambda: self.result.write_text("[]", encoding="utf-8")),
            ("result_scope_mismatch", lambda: self.result.write_text(
                json.dumps(dict(valid, product="Properties")), encoding="utf-8")),
            ("review_missing", lambda: review.unlink()),
            ("archive_digest_mismatch", lambda: archive.write_bytes(b"changed archive")),
            ("archive_invalid", lambda: (archive.write_bytes(b"wrong format"),
             self.result.write_text(json.dumps(dict(valid, archive_sha256=digest(b"wrong format"))), encoding="utf-8"))),
            ("original_identity_mismatch", lambda: original.write_bytes(b"changed original")),
        ):
            with self.subTest(issue=expected):
                original.write_bytes(b"original")
                archive.write_bytes(frozen_archive)
                review.write_bytes(frozen_review)
                self.result.write_text(json.dumps(valid), encoding="utf-8")
                mutate()
                with patch.object(workflow, "frozen_package", side_effect=AssertionError("must not unpack")):
                    blocked = workflow.check(SimpleNamespace(sha256=self.sha))
                self.assertEqual(blocked["state"], "preflight_blocked")
                self.assertEqual(blocked["issue"], expected)
                self.assertNotIn("verify_exit", blocked)
                self.assertFalse(self.store.exists())

    def test_resume_stops_on_saved_started_and_published(self):
        archive = self.work / "delivery.zip"
        review = self.work / "review.md"
        archive.touch()
        review.touch()
        self.result.write_text(json.dumps(dict(original_sha256=self.sha, archive=archive.name,
                                             archive_sha256="a" * 64, review=review.name,
                                             review_sha256="b" * 64)), encoding="utf-8")
        args = SimpleNamespace(sha256=self.sha)
        self.assertEqual(workflow.resume(args)["next"]["action"], "check")
        self.save_run("a" * 32, 1, finished=False)
        resumed = workflow.resume(args)
        self.assertEqual(resumed["saved_state"], "started")
        self.assertEqual(resumed["next"]["action"], "confirm_job_state")
        self.row["status"] = "published"
        self.dispatch.write_text(json.dumps({"items": [self.row]}), encoding="utf-8")
        self.assertEqual(workflow.resume(args)["next"]["action"], "refresh_main_snapshot")

    def test_dsh_history_is_never_live_dispatch(self):
        old = self.root / ".local/dsh-history"
        queue = old / "router/queue.json"
        queue.parent.mkdir(parents=True)
        self.dispatch.write_text('{"items":[]}', encoding="utf-8")
        queue.write_text(json.dumps([{"sha256": self.sha, "whole_file_evidence": "incomplete"}]),
                         encoding="utf-8")
        ledger = old / "per-file.jsonl"
        ledger.write_text(json.dumps({"sha256": self.sha, "whole_file_evidence": "byte_identical_rebuild"}),
                          encoding="utf-8")
        with patch.object(workflow, "DSH_LOCAL", old):
            result = workflow.resume(SimpleNamespace(sha256=self.sha))
            self.assertEqual(result["state"], "not_in_codex_dispatch")
            self.assertEqual(result["dsh_live_owner"], "not_checked")
            self.assertEqual(result["next"]["action"], "inspect_live_owner")
            self.assertEqual(result["dsh_history"]["queue"]["whole_file_evidence"], "incomplete")
            self.assertEqual(result["dsh_history"]["ledger"]["whole_file_evidence"], "byte_identical_rebuild")

    def test_evidence_checks_report_bytes_and_saved_path(self):
        directory, data = self.save_run("a" * 32, 1)
        report = directory / "item.json"
        report.write_text(json.dumps({"status": "pass", "findings": [{"code": "example", "path": "resource.bin",
                                                                    "command": "not for evidence output"}]}),
                          encoding="utf-8")
        data["reportSha256"] = workflow.hash_file(report)
        data["report"] = str(self.root.parent / "wrong-item.json")
        workflow.write_receipt(directory / "run.json", data)
        args = SimpleNamespace(sha256=self.sha, run_id=data["runId"], section="findings")
        found = workflow.evidence(args)
        self.assertEqual(found["state"], "evidence_located")
        self.assertEqual(found["report"], workflow.local_path(report))
        self.assertEqual(found["findings"], [{"code": "example", "path": "resource.bin"}])
        report.write_text('{"status":"pass"}', encoding="utf-8")
        self.assertEqual(workflow.evidence(args)["issue"], "report_changed")
        data["state"] = "verifier_timeout"
        workflow.write_receipt(directory / "run.json", data)
        self.assertEqual(workflow.evidence(args)["issue"], "report_not_finished")

    def test_mixed_findings_do_not_automatically_link_specialized_evidence(self):
        directory, data = self.save_run("a" * 32, 1)
        report = directory / "item.json"
        report.write_text(json.dumps({"status":"inconclusive",
                                    "findings":[{"code": "whole_item_proof_outstanding"},
                                                {"code": "clr_reader_error", "reason": "CS1061 ReadExactly"}]}),
                          encoding="utf-8")
        data.update(reportSha256=workflow.hash_file(report), verify_exit=2, summary={"status": "inconclusive"})
        workflow.write_receipt(directory / "run.json", data)
        args = SimpleNamespace(sha256=self.sha, run_id=data["runId"], section="specialized")
        self.assertEqual(workflow.evidence(args)["issue"], "specialized_route_not_unique")
        args.section = "findings"
        self.assertEqual(workflow.evidence(args)["findings"][1]["diagnostic"], "CS1061 ReadExactly")


class EntrypointTest(unittest.TestCase):
    def test_partial_filename_references_do_not_imply_declared_entrypoints(self):
        with TemporaryDirectory(prefix="aspen-entrypoint-test-") as tmp:
            archive = Path(tmp) / "delivery.zip"
            with ZipFile(archive, "w") as zip:
                zip.writestr("evidence/compare.py", "")
                zip.writestr("build.ps1", "")
                zip.writestr("../other/reproduce.py", "")
            hints = workflow.entrypoint_hints(archive,
                    {"reproduce_command": "compare.py.bak prep_compare.py ./build.ps1"})
            self.assertEqual(hints, [{"path": "build.ps1", "hint": "declared_and_present"},
                                     {"path": "evidence/compare.py", "hint": "present_only"}])


class DiagnosticTest(unittest.TestCase):
    def test_exit_status_must_agree_with_typed_exit_code(self):
        for status, code in (("pass", 0), ("fail", 1), ("inconclusive", 2)):
            self.assertTrue(workflow.report_status_matches(status, code))
        for status, code in (("pass", False), ("pass", 2), ("inconclusive", 0),
                             ("fail", 2), (None, None), ([], 0), ("unknown", 0)):
            self.assertFalse(workflow.report_status_matches(status, code))

    def test_reader_hint_requires_exact_diagnostic_words(self):
        for reason, expected in (
            ("error CS1061: Stream has no ReadExactly member", "check_compatible_powershell"),
            ("error CS10610: ReadExactlyAsync helper absent", "inspect_clr_reader_report"),
            ("error CS1061 for another API\nReadExactly expected elsewhere", "inspect_clr_reader_report"),
        ):
            report = {"findings": [{"code": "whole_item_proof_outstanding"},
                                   {"code": "clr_reader_error", "reason": reason}]}
            result = workflow.verification_diagnostic(workflow.evidence_findings(report))
            self.assertEqual(result["next"]["action"], expected)
            self.assertEqual(result["finding"]["code"], "clr_reader_error")

    def test_findings_projection_has_total_utf8_budget(self):
        finding = {"code": "example", "scope": "汉" * 400,
                   **{key: "字" * 400 for key in ("method", "token", "rva", "path", "key",
                       "expected", "observed", "expected_sha256", "observed_sha256")}}
        brief = workflow.brief_findings([finding] * 6)
        self.assertLessEqual(len(json.dumps(brief, ensure_ascii=False, separators=(",", ":")).encode()), 1200)
        self.assertEqual(brief[0]["code"], "example")


if __name__ == "__main__":
    unittest.main()

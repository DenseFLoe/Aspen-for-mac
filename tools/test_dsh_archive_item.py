"""Exercise the archive CLI against an isolated Windows project."""

import csv
import hashlib
import json
import os
from pathlib import Path
from types import SimpleNamespace
import subprocess
import sys
import tempfile
from threading import Timer
import unittest
from unittest.mock import patch
from zipfile import ZipFile

import dsh_archive_item as archive
from aspen_batch_acceptance import write_checklist
from aspen_item_report import generate, SECTIONS
from dsh_transfer_2b import LEDGERS
import dsh_update_2a
from reverse_acceptance.verify import tree_id


@unittest.skipUnless(os.name == "nt", "Windows archive publication")
class ArchiveItemTests(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory(dir=archive.long_path(Path(tempfile.gettempdir())))
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name)
        self.original = self.write("install/sample.dll", b"original")
        self.original_sha = self.hash(b"original")
        self.row = {"原件SHA256": self.original_sha, "原文件名": "sample.dll", "产品": "Plus",
                    "状态": "待静态验收", "文件夹": "",
                    "状态来源": "", "本机完整路径": str(self.original), "容器内位置": "", "外层 SHA-256": ""}
        self.write_ledgers()
        self.decision = {"original_sha256": self.original_sha, "status": "静态验收通过", "batch": "2026-12-09-test",
                         "materials": [
                             self.file_spec("report", "work/report.md", b"report"),
                             self.file_spec("evidence", "work/receipt.json", b"{}"),
                             self.file_spec("rebuilt", "work/out/sample.dll", b"rebuilt"),
                             self.file_spec("stage", "work/partial.zip", b"partial"),
                         ]}
        self.write("work/source/sub/example.c", b"source")
        (self.root / "work/source/empty").mkdir()
        note = self.file_spec("note", "work/source-note.md", b"description")
        del note["role"]
        self.decision["materials"].append({"role": "source", "path": "work/source", "note": note,
                                          "sha256": tree_id({"sub/example.c": self.hash(b"source")})})

    def hash(self, body):
        return hashlib.sha256(body).hexdigest()

    def write(self, name, body):
        path = self.root / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(body)
        return path

    def file_spec(self, role, path, body):
        self.write(path, body)
        return {"role": role, "path": path, "sha256": self.hash(body)}

    def write_ledgers(self, extra=()):
        for directory in LEDGERS:
            self.write(f"{directory}/{archive.B_CSV}", "SHA-256\n".encode())
            with (self.root / directory / archive.A_CSV).open("w", encoding="utf-8", newline="") as stream:
                writer = csv.DictWriter(stream, self.row)
                writer.writeheader()
                writer.writerows([self.row, *extra])

    def save_decision(self):
        self.write("work/decision.json", json.dumps(self.decision, ensure_ascii=False).encode())

    def cli(self, *mode, ok=True):
        process = subprocess.run([sys.executable, "-B", "-X", "utf8", str(Path(archive.__file__)),
                                  "--root", str(self.root), "--sha256", self.original_sha,
                                  "--decision", "work/decision.json", *mode], capture_output=True, encoding="utf-8")
        self.assertEqual(process.returncode, 0 if ok else 1, process.stderr + process.stdout)
        return json.loads(process.stdout)

    def test_archive_waits_for_another_writer(self):
        self.save_decision()
        plan = self.cli("--dry-run")
        args = SimpleNamespace(dry_run=False, decision="work/decision.json", original=None,
                               apply=plan["plan_sha256"])
        lock = self.root / LEDGERS[0] / f".{archive.A_CSV}.dsh-write.lock"
        with lock.open("a+b") as stream:
            dsh_update_2a.lock_writer(stream)
            release = Timer(0.2, stream.close)
            release.start()
            try:
                result = archive.run(self.root, args, self.original_sha)
                self.assertEqual(result["verification"], "passed")
            finally:
                release.join()

    def test_archive_reuse_and_delivery_versions(self):
        self.decision["materials"].append(self.file_spec("evidence", "work/duplicate/receipt.json", b"{}"))
        self.save_decision()
        preview = self.cli("--dry-run")
        self.assertFalse((self.root / archive.A).exists())
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual(result["verification"], "passed")
        paths = {item["role"]: self.root / item["path"] for item in result["materials"]}
        self.assertTrue((paths["source"] / "empty").is_dir())
        self.assertEqual((paths["source"] / "sub/example.c").read_bytes(), b"source")
        self.assertEqual(archive.file_digest(paths["rebuilt"]), self.hash(b"rebuilt"))
        self.assertEqual(paths["decision"].read_bytes(), (self.root / "work/decision.json").read_bytes())
        self.assertTrue(paths["note"].is_file())
        self.assertIn("阶段成果", paths["stage"].parts)
        self.assertEqual(self.cli("--apply", preview["plan_sha256"])["reused"], 7)

        self.decision["batch"] = "2026-12-09-next"
        self.decision["materials"][2] = self.file_spec("rebuilt", "work/out/sample.dll", b"another build")
        self.save_decision()
        second = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        rebuilt = next(self.root / item["path"] for item in second["materials"] if item["role"] == "rebuilt")
        self.assertNotEqual(rebuilt, paths["rebuilt"])
        self.assertEqual(paths["rebuilt"].read_bytes(), b"rebuilt")
        self.assertEqual(rebuilt.read_bytes(), b"another build")
        self.assertEqual(second["reused"], 3)

    def test_archive_with_local_ledger_junction(self):
        alias = self.root / "inventories"
        alias.rename(self.root / "original-ledger-copy")
        canonical = self.root / "工程台账"
        subprocess.run(["cmd", "/d", "/c", "mklink", "/J", str(alias), str(canonical)],
                       check=True, capture_output=True)
        self.save_decision()
        preview = self.cli("--dry-run")
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual(result["verification"], "passed")

    def test_existing_delivery_with_revised_note_stays_bound_to_decision(self):
        self.save_decision()
        self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        self.decision["batch"] = "revised"
        note = self.decision["materials"][-1]["note"]
        self.write(note["path"], b"revised")
        note["sha256"] = self.hash(b"revised")
        self.save_decision()
        result = self.cli("--apply", self.cli("--dry-run")["plan_sha256"],
                          "--receipt-output", "work/archive.json")
        revision = next(item for item in result["materials"] if "/同名说明/" in item["path"])
        self.assertEqual(revision["sha256"], note["sha256"])
        receipt, _ = archive.read_archive_receipt(self.root, "work/archive.json")
        self.assertEqual(receipt, result)
        source = next(item for item in result["materials"] if item["role"] == "source")
        source.update(path=source["path"] + "-alternate", sha256=self.hash(b"alternate"))
        self.write("work/mismatched.json", archive.json_bytes(result))
        with self.assertRaisesRegex(ValueError, "材料路径或指纹与正式裁定不符"):
            archive.read_archive_receipt(self.root, "work/mismatched.json")

    def linked_publication(self, *, zipped=False, managed=False):
        owner = {"controller": "OCG1", "session": "parent1"} if managed else {}
        flags = ["--controller", "OCG1", "--session", "parent1"] if managed else []
        def write_json(path, data):
            self.write(path, archive.json_bytes(data))

        self.row["形式验收状态"] = "否"
        self.write_ledgers()
        verifier = {"version": "fixture", "source_tree_sha256": self.hash(b"verifier"), "unavailable_files": []}
        dispatch = {"round": "fixture-batch", "verifier_identity": verifier, "items": [{
            "name": "sample.dll", "product": "Plus", "original_path": "install/sample.dll",
            "sha256": self.original_sha, "workdir": "work", "independent_review": ["work/review.md"],
        }]}
        if managed:
            dispatch["dsh_owner"] = owner
        dispatch_path = "work/fixture-batch/dispatch.json"
        write_json(dispatch_path, dispatch)
        self.write("work/review.md", b"independent review")
        delivery = self.decision["materials"][-1]
        delivery_path = delivery["path"]
        if zipped:
            delivery_path = "work/frozen.zip"
            with ZipFile(self.root / delivery_path, "w") as package:
                package.writestr("sub/example.c", b"source")
        write_json("work/materials.json", {"materials": [{"role": "stage", "path": delivery_path}]})
        write_json("work/narrative.json", {key: "fixture" for key in SECTIONS})
        receipt_path = "work/run1/item.json" if zipped else "work/verified.json"
        write_json(receipt_path, {
            "scope": "whole_item_static", "status": "pass", "verifier": verifier,
            "expected_sha256": self.original_sha, "observed_sha256": self.original_sha,
            "delivery_sha256": delivery["sha256"], "delivery_files": 1,
        })
        input_receipt = receipt_path
        if zipped:
            input_receipt = "work/run1/run.json"
            write_json(input_receipt, {
                "action": "check", "state": "verifier_finished", "current_binding": "matches_declaration",
                "runId": "run1", "receipt": input_receipt, "sha256": self.original_sha, "archive": delivery_path,
                "archiveSha256": archive.file_digest(self.root / delivery_path), "report": receipt_path,
                "reportSha256": archive.file_digest(self.root / receipt_path),
                "summary": {"status": "pass"}, "verify_exit": 0,
            })
        report = generate(self.root, SimpleNamespace(
            sha256=self.original_sha, dispatch=dispatch_path, manifest="work/materials.json",
            narrative="work/narrative.json", receipt=[input_receipt],
        ))
        dispatch["items"][0].update(threadId="fixture-worker", hostId="local")
        write_json(dispatch_path, dispatch)
        with patch.object(dsh_update_2a, "ROOT", self.root.resolve()):
            dsh_update_2a.dispatch_action("receive", SimpleNamespace(
                dispatch=dispatch_path, sha256=self.original_sha, thread_id="fixture-worker", host_id="local",
                outcome="received", report=self.root / report["report"], previous_report=None, **owner,
            ))
        write_checklist(self.root, dispatch_path, "work/checklist.json")
        self.cli("--prepare", "--checklist", "work/checklist.json", "--status", archive.PASSED,
                 "--classify", "0=source", *flags)
        if managed:
            self.assertIn("不匹配", self.cli("--dry-run", ok=False)["error"])
        plan = self.cli("--dry-run", *flags)
        readback = self.cli("--apply", plan["plan_sha256"], "--receipt-output", "work/archive.json", *flags)
        self.assertEqual(readback["verification"], "passed")
        self.assertIn(self.hash(b"independent review"), {m["sha256"] for m in readback["materials"]})
        indices = {item["role"]: index for index, item in enumerate(readback["materials"])}
        source = indices["source"] if zipped else {"index": indices["source"], "files": ["sub/example.c"]}
        scope = {"ledger": True, "archives": [{"receipt": "work/archive.json",
                 "materials": [source, indices["note"], indices["report"]]}]}
        with self.assertRaisesRegex(ValueError, "尚未回写"):
            archive.publication_files(self.root, scope)
        ledger = self.root / LEDGERS[0] / archive.A_CSV
        with patch.object(dsh_update_2a, "ROOT", self.root.resolve()), patch.object(
                dsh_update_2a, "DEFAULT_LEDGER", ledger), patch.object(
                sys, "argv", ["update", "--archive", "work/archive.json", "--dispatch", dispatch_path,
                              "--formal-status", "是", *flags]):
            dsh_update_2a.main()
        closed = dsh_update_2a.load_dispatch(self.root / dispatch_path)
        self.assertEqual(closed["items"], [])
        item, = closed["released_items"]
        self.assertEqual(item["2a_writeback"]["report_sha256"], readback["materials"][indices["report"]]["sha256"])
        self.assertEqual(item["2a_writeback"]["formal_status"], "是")
        with ledger.open(encoding="utf-8-sig", newline="") as stream:
            self.assertEqual(next(csv.DictReader(stream))["形式验收状态"], "是")
        return readback, indices, scope, ledger, delivery_path

    def test_managed_archive_and_writeback(self):
        import dsh_controllers
        self.linked_publication(managed=True)
        with patch.object(dsh_update_2a, "ROOT", self.root.resolve()):
            history = dsh_controllers.overview(archives=True)["pass_history"]
        self.assertEqual([row["receipt"] for row in history], ["work/archive.json"])

    def test_checklist_drives_archive_writeback_and_publication(self):
        readback, indices, scope, ledger, _ = self.linked_publication()
        entries = archive.publication_files(self.root, scope)
        self.assertEqual({entry["sha256"] for entry in entries}, {
            self.hash(b"source"), readback["materials"][indices["note"]]["sha256"],
            readback["materials"][indices["report"]]["sha256"], archive.file_digest(ledger),
        })
        file = next(entry["path"] for entry in entries if entry["path"].endswith("example.c"))
        self.write(file, b"changed")
        with self.assertRaisesRegex(ValueError, "材料指纹已变化"):
            archive.publication_files(self.root, scope)

    def test_dsh_zip_keeps_archive_and_delivery_identities(self):
        readback, indices, scope, _, zip_path = self.linked_publication(zipped=True)
        entries = archive.publication_files(self.root, scope)
        source = readback["materials"][indices["source"]]
        self.assertEqual(source["sha256"], archive.file_digest(self.root / zip_path))
        self.assertIn(source["path"], {entry["path"] for entry in entries})
        checklist = json.loads((self.root / "work/checklist.json").read_text(encoding="utf-8"))
        self.assertNotEqual(checklist["items"][0]["delivery_sha256"], source["sha256"])
        self.assertEqual(checklist["items"][0]["delivery_archive_sha256"], source["sha256"])

    def test_unfinished_routes_source_to_stage_and_conflict_stops_before_copy(self):
        self.decision["status"] = "静态验收未通过"
        self.save_decision()
        preview = self.cli("--dry-run")
        source = next(item["path"] for item in preview["materials"] if item["role"] == "source")
        self.assertIn("阶段成果", source.split("/"))
        note = next(item["path"] for item in preview["materials"] if item["role"] == "note")
        conflict = self.write(note, b"history")
        self.assertIn("冲突", self.cli("--apply", preview["plan_sha256"], ok=False)["error"])
        self.assertEqual(conflict.read_bytes(), b"history")
        self.assertFalse((self.root / source).exists())

    def test_stale_plan_and_changed_material(self):
        self.save_decision()
        preview = self.cli("--dry-run")
        self.decision["batch"] = "2026-12-09-other"
        self.save_decision()
        self.assertIn("计划已变化", self.cli("--apply", preview["plan_sha256"], ok=False)["error"])
        self.write("work/report.md", b"tampered")
        self.assertIn("材料指纹不符", self.cli("--dry-run", ok=False)["error"])
        self.assertFalse((self.root / archive.A).exists())

    def test_container_and_namesake_identity(self):
        host = self.root / "install/example.apwz"
        with ZipFile(host, "w") as zip_file:
            zip_file.writestr("x64/sample.dll", b"original")
            zip_file.writestr("x86/sample.dll", b"second")
        self.row.update({"本机完整路径": str(host), "容器内位置": "x64/sample.dll",
                         "外层 SHA-256": archive.file_digest(host)})
        other = self.row | {"原件SHA256": self.hash(b"second"), "容器内位置": "x86/sample.dll"}
        self.write_ledgers([other])
        self.save_decision()
        first = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        self.assertEqual(first["original_identity"]["container_member"], "x64/sample.dll")
        self.original_sha = self.decision["original_sha256"] = other["原件SHA256"]
        self.save_decision()
        second = self.cli("--apply", self.cli("--dry-run")["plan_sha256"])
        self.assertEqual(second["original_identity"]["container_member"], "x86/sample.dll")
        self.assertTrue({item["path"] for item in first["materials"]}.isdisjoint(
            item["path"] for item in second["materials"]))
        with host.open("ab") as stream:
            stream.write(b"changed")
        self.assertIn("外层原件 SHA-256 mismatch", self.cli("--dry-run", ok=False)["error"])

    def test_license_and_protected_assets(self):
        self.decision["materials"].append(self.file_spec("evidence", ".local/property-database/private", b"asset"))
        self.save_decision()
        self.assertIn("受保护目录", self.cli("--dry-run", ok=False)["error"])
        self.write(f"{LEDGERS[0]}/{archive.B_CSV}", f"SHA-256\n{self.original_sha}\n".encode())
        self.assertIn("已在 2B", self.cli("--dry-run", ok=False)["error"])

    def test_interrupted_publication_resumes_without_overwrite(self):
        self.save_decision()
        preview = self.cli("--dry-run")
        plan = archive.plan_item(archive.long_path(self.root), self.original_sha, Path("work/decision.json"), None)
        operations = plan["operations"]
        rename = Path.rename

        def interrupt(path, target):
            if path.name == "1":
                raise OSError("simulated interruption")
            return rename(path, target)

        with patch.object(Path, "rename", interrupt), self.assertRaisesRegex(ValueError, "simulated interruption"):
            archive.publish(archive.long_path(self.root), operations, operations)
        result = self.cli("--apply", preview["plan_sha256"])
        self.assertEqual((result["copied"], result["reused"]), (6, 1))


if __name__ == "__main__":
    unittest.main()

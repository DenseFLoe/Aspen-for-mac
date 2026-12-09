import argparse
import os
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import patch

import aspen_task_cleanup as cleanup
import dsh_archive_item as archive
import dsh_transfer_2b as transfer
from test_dsh_transfer_2b import A_COLUMNS, B_COLUMNS, save_csv


@unittest.skipUnless(os.name == "nt", "Windows cleanup")
class CleanupTest(unittest.TestCase):
    def setUp(self):
        directory = tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root = Path(directory.name)
        self.sha = transfer.digest(b"original")
        info = cleanup.init(self.root, self.sha)
        self.task = info["task"]
        self.scratch = self.root / info["scratch"]

    def put(self, path, contents=b"temporary"):
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(contents)
        return path

    def register(self, *paths, stage="unpack"):
        with cleanup.open_task(self.root, self.task, self.sha) as task:
            task.register(stage, list(paths))

    def clean(self, token=None, stage="unpack"):
        return cleanup.run(argparse.Namespace(root=self.root, sha256=self.sha, task=self.task,
                                               command="clean", stage=stage, apply=token))

    def test_preview_and_delete_only_registered_phase(self):
        self.register("nested/解包.tmp", "other.tmp")
        self.register("later.log", stage="verify")
        first = self.put(self.scratch / "nested/解包.tmp", b"x")
        second = self.put(self.scratch / "other.tmp", b"yz")
        keep = [self.put(self.scratch / "nested/extra.tmp"), self.put(self.scratch / "later.log")]
        for relative in (".local/tmp/old.bin", ".local/property-database/db.bin",
                         ".local/formula-extraction-20261116/formula.bin",
                         ".local/extraction-archives-20261117/backup.tar",
                         "逐文件逆向成果（2A）/history.txt", "work/active/replay.bin"):
            keep.append(self.put(self.root / relative))
        peer = cleanup.init(self.root, self.sha)
        keep.append(self.put(self.root / peer["scratch"] / "other.tmp"))
        plan = self.clean()
        self.assertEqual(plan["planned_bytes"], 3)
        self.assertTrue(first.exists() and second.exists())
        result = self.clean(plan["plan_sha256"])
        self.assertEqual((result["status"], result["removed"], result["deleted_bytes"]), ("cleaned", 2, 3))
        self.assertFalse(first.exists() or second.exists())
        self.assertTrue(all(path.read_bytes() == b"temporary" for path in keep))
        self.assertEqual(self.clean()["planned_bytes"], 0)
        verify = self.clean(stage="verify")
        self.assertEqual(self.clean(verify["plan_sha256"], "verify")["removed"], 1)

    def test_refuses_late_registration_and_unsafe_names(self):
        self.put(self.scratch / "old.tmp")
        for path in ("old.tmp", "../outside", "C:other", "a:stream", "a.", "NUL", r"C:\outside", "*.tmp"):
            with self.subTest(path=path), self.assertRaises(ValueError):
                self.register(path)
        with self.assertRaisesRegex(ValueError, "指纹"):
            with cleanup.open_task(self.root, self.task, "0" * 64):
                pass

    def test_stale_missing_and_locked_fail_before_any_deletion(self):
        self.register("first", "changed")
        first = self.put(self.scratch / "first")
        changed = self.put(self.scratch / "changed")
        token = self.clean()["plan_sha256"]
        changed.write_bytes(b"new content")
        with self.assertRaisesRegex(ValueError, "计划已变化"):
            self.clean(token)
        token = self.clean()["plan_sha256"]
        with cleanup.open_pinned(cleanup.long_path(changed)):
            with self.assertRaises(OSError):
                self.clean(token)
        changed.unlink()
        with self.assertRaises(OSError):
            self.clean(token)
        self.assertTrue(first.exists())

    def test_partial_cleanup_reports_progress_and_stops(self):
        self.register("first", "second", "third")
        files = [self.put(self.scratch / name) for name in ("first", "second", "third")]
        plan = self.clean()
        remove = cleanup.mark_deleted
        calls = 0

        def fail_second(stream):
            nonlocal calls
            calls += 1
            if calls == 2:
                raise OSError("mock deletion failure")
            remove(stream)

        with patch.object(cleanup, "mark_deleted", side_effect=fail_second):
            result = self.clean(plan["plan_sha256"])
        self.assertEqual((result["status"], result["removed"], result["deleted_bytes"]),
                         ("failed", 1, len(b"temporary")))
        self.assertEqual([path.exists() for path in files], [False, True, True])
        retry = self.clean()
        self.assertEqual(self.clean(retry["plan_sha256"])["removed"], 2)

    def test_hardlink_to_database_is_refused(self):
        asset = self.put(self.root / ".local/property-database/data")
        self.register("alias")
        alias = self.scratch / "alias"
        os.link(asset, alias)
        with self.assertRaisesRegex(ValueError, "硬链接"):
            self.clean()
        self.assertTrue(alias.exists() and asset.exists())

    def test_junction_added_after_preview_is_refused(self):
        protected = self.put(self.root / ".local/property-database/data")
        self.register("first", "nested/data")
        first = self.put(self.scratch / "first")
        second = self.put(self.scratch / "nested/data")
        plan = self.clean()
        second.parent.rename(self.scratch / "retained")
        junction = second.parent
        # Create the junction with PowerShell, and remove only the link in the fixture.
        env = os.environ | {"ASPEN_TEST_LINK": str(junction), "ASPEN_TEST_DEST": str(protected.parent)}
        subprocess.run(["powershell.exe", "-NoProfile", "-Command",
                        "New-Item -ItemType Junction -Path $env:ASPEN_TEST_LINK -Target $env:ASPEN_TEST_DEST"],
                       env=env, capture_output=True, check=True)
        self.addCleanup(junction.rmdir)
        with self.assertRaisesRegex(ValueError, "重解析点"):
            self.clean(plan["plan_sha256"])
        self.assertTrue(first.exists())
        self.assertEqual(protected.read_bytes(), b"temporary")

    def archive_args(self):
        self.put(self.root / "install/Example.dll", b"original")
        row = {"原件SHA256": self.sha, "原文件名": "Example.dll", "本机完整路径": "install/Example.dll",
               "本机产品归属": "Aspen Plus", "字节数": "8", "状态": "待静态验收", "产品": "Plus",
               "原路径": "install/Example.dll", "层级": "独立文件"}
        for directory in transfer.LEDGERS:
            save_csv(self.root / directory / transfer.A_CSV, A_COLUMNS, [row])
            save_csv(self.root / directory / transfer.B_CSV, B_COLUMNS, [])
        self.put(self.root / "work/正式报告.md", b"report")
        self.put(self.root / "work/decision.json", transfer.json_bytes({
            "original_sha256": self.sha, "status": "待静态验收", "batch": "cleanup-test",
            "materials": [{"role": "report", "path": "work/正式报告.md", "sha256": transfer.digest(b"report")}],
        }))
        return argparse.Namespace(dry_run=True, apply=None, cleanup_task=self.task,
                                  decision="work/decision.json", original=None)

    def test_archive_cleanup_waits_for_successful_readback(self):
        args = self.archive_args()
        self.register("final.tmp", stage="archive")
        scratch = self.put(self.scratch / "final.tmp")
        preview = archive.run(self.root, args, self.sha)
        self.assertEqual(preview["cleanup"]["planned_bytes"], len(b"temporary"))
        args.dry_run, args.apply = False, preview["plan_sha256"]
        original_check = archive.check_targets
        checks = 0

        def check_targets(*params):
            nonlocal checks
            checks += 1
            if checks == 3:
                raise ValueError("mock readback mismatch")
            return original_check(*params)

        with patch.object(archive, "check_targets", side_effect=check_targets):
            with self.assertRaisesRegex(ValueError, "mock readback mismatch"):
                archive.run(self.root, args, self.sha)
        self.assertTrue(scratch.exists())
        result = archive.run(self.root, args, self.sha)
        self.assertEqual((result["status"], result["verification"]), ("archived", "passed"))
        self.assertEqual((result["cleanup"]["status"], result["cleanup"]["deleted_bytes"]),
                         ("cleaned", len(b"temporary")))
        self.assertFalse(scratch.exists())
        self.assertTrue(all((self.root / item["path"]).exists() for item in result["materials"]))

    def test_archive_rejects_scratch_change_after_preview(self):
        args = self.archive_args()
        self.register("final.tmp", stage="archive")
        scratch = self.put(self.scratch / "final.tmp")
        preview = archive.run(self.root, args, self.sha)
        args.dry_run, args.apply = False, preview["plan_sha256"]
        scratch.write_bytes(b"rewritten")
        with self.assertRaisesRegex(ValueError, "归档计划已变化"):
            archive.run(self.root, args, self.sha)
        self.assertTrue(scratch.exists())
        self.assertTrue(all(not (self.root / item["path"]).exists() for item in preview["materials"]))


if __name__ == "__main__":
    unittest.main()

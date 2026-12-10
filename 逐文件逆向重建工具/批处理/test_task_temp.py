"""Exercise the Mac cleanup CLI with isolated disposable files and real receipts."""

import json
import os
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path


TOOLS = Path(__file__).resolve().parents[1]
ORIGINAL = "1" * 64


class TaskTempTest(unittest.TestCase):
    def setUp(self):
        from shutil import copyfile

        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name).resolve()
        self.tools = self.root / TOOLS.name
        self.round = self.root / "逐件工作区/本轮"
        self.round.mkdir(parents=True)
        work = self.round / "工单/111111111111/a.exe"
        (self.round / "派工.json").write_text(json.dumps({"items": [
            {"sha256": ORIGINAL, "work": work.relative_to(self.root).as_posix()},
        ]}, ensure_ascii=False))
        for name in ("批处理/task_temp.py", "批处理/evidence.py", "批处理/batch.py", "批处理/run.py",
                     "取包/fetch.py", "校验/validate.py", "归档/archive.py", "构建/build.py"):
            target = self.tools / name
            target.parent.mkdir(parents=True, exist_ok=True)
            copyfile(TOOLS / name, target)
        self.original = ORIGINAL
        self.task = self.command("init")["task"]
        self.scratch = self.root / ".local/task-temp-v1" / self.task / "files"

    def command(self, action, *args, ok=True, original=None):
        args = [*args, "--round", str(self.round)]
        if action != "stats":
            args += ["--sha256", original or self.original]
        if action in ("register", "clean"):
            args += ["--task", self.task]
        if action == "clean":
            args += ["--confirmed-idle"]
        result = subprocess.run([sys.executable, "-B", str(self.tools / "批处理/task_temp.py"), action, *args],
                                cwd=self.root, capture_output=True, timeout=10, text=True)
        self.assertEqual(result.returncode == 0, ok, result.stderr or result.stdout)
        return json.loads(result.stdout)

    def test_registration_precedes_creation_and_cleanup_is_phase_scoped(self):
        self.command("register", "--stage", "unpack", "extract/macos.tmp", "never-created")
        self.command("register", "--stage", "build", "object.o")
        self.command("register", "--stage", "build", "../outside", ok=False)
        self.command("register", "--stage", "build", "/absolute", ok=False)
        self.command("register", "--stage", "build", "*.o", ok=False)
        self.command("register", "--stage", "build", "object.o/child", ok=False)
        self.command("register", "--stage", "unpack", "object.o", ok=False)
        self.command("register", "--stage", "unpack", "OBJECT.O", ok=False)
        self.command("register", "--stage", "build", "invalid", original="2" * 64, ok=False)
        (self.scratch / "extract").mkdir()
        removable = self.scratch / "extract/macos.tmp"
        removable.write_bytes(b"12345")
        (self.scratch / "object.o").write_bytes(b"12345678")
        (self.scratch / "unregistered").write_bytes(b"leave this here")
        self.command("register", "--stage", "build", "unregistered", ok=False)
        plan = self.command("clean", "--stage", "unpack")
        self.assertEqual(plan["planned_bytes"], 5)
        self.assertTrue(removable.exists())
        removable.write_bytes(b"abcde")
        self.command("clean", "--stage", "unpack", "--apply", plan["plan_sha256"], ok=False)
        plan = self.command("clean", "--stage", "unpack")
        result = self.command("clean", "--stage", "unpack", "--apply", plan["plan_sha256"])
        self.assertEqual(result["deleted_bytes"], 5)
        self.assertFalse(removable.exists())
        self.assertTrue((self.scratch / "object.o").exists())
        self.assertTrue((self.scratch / "unregistered").exists())
        totals = self.command("stats")
        self.assertEqual((totals["new_bytes"], totals["potential_cleanup_bytes"], totals["deleted_bytes"]), (13, 8, 5))

    def test_rejects_linked_or_unusual_entries_and_preserves_assets(self):
        protected = self.root / ".local/property-database"
        protected.mkdir()
        file = protected / "DO_NOT_DELETE.md"
        file.write_bytes(b"protected data")
        self.command("register", "--stage", "build", "first.o", "link", "under/file")
        (self.scratch / "first.o").write_bytes(b"test")
        os.link(file, self.scratch / "link")
        error = self.command("clean", "--stage", "build", ok=False)
        self.assertIn("硬链接", error["error"])
        (self.scratch / "link").unlink()
        (self.scratch / "link").symlink_to(file)
        self.command("clean", "--stage", "build", ok=False)
        (self.scratch / "link").unlink()
        os.mkfifo(self.scratch / "link")
        self.command("clean", "--stage", "build", ok=False)
        (self.scratch / "link").unlink()
        (self.scratch / "under").symlink_to(protected, target_is_directory=True)
        self.command("clean", "--stage", "build", ok=False)
        (self.scratch / "under").unlink()
        (self.scratch / "link").write_bytes(b"read only")
        (self.scratch / "link").chmod(0o400)
        self.command("clean", "--stage", "build", ok=False)
        self.assertTrue((self.scratch / "first.o").exists())
        self.assertEqual(file.read_bytes(), b"protected data")

    def test_interrupted_delete_counts_uncertainty_separately(self):
        self.command("register", "--stage", "verify", "scratch.log")
        output = self.scratch / "scratch.log"
        output.write_bytes(b"bytes")
        plan = self.command("clean", "--stage", "verify")
        with (self.scratch.parent / "registry.jsonl").open("a", encoding="utf-8") as stream:
            stream.write(json.dumps({"deleting": plan["files"][0]}) + "\n")
        output.unlink()
        recovered = self.command("clean", "--stage", "verify")
        self.assertEqual(recovered["missing_after_intent"], ["scratch.log"])
        self.command("clean", "--stage", "verify", "--apply", recovered["plan_sha256"])
        totals = self.command("stats")
        self.assertEqual((totals["new_bytes"], totals["deleted_bytes"], totals["uncertain_bytes"]), (5, 0, 5))

    def test_path_replacement_between_preflight_and_delete_preserves_the_replacement(self):
        self.command("register", "--stage", "verify", "scratch.log")
        (self.scratch / "scratch.log").write_bytes(b"disposable bytes")
        foreign = self.root / "protected-fixture.txt"
        foreign.write_bytes(b"preserve these bytes")
        plan = self.command("clean", "--stage", "verify")
        inject = """
import os
import sys
sys.path.insert(0, sys.argv.pop(1))
foreign = sys.argv.pop(1)
import task_temp
rename = os.rename
def swap(src, dst, **kwargs):
    if src == 'scratch.log' and dst == 'file':
        parent = kwargs['src_dir_fd']
        rename(src, 'original.log', src_dir_fd=parent, dst_dir_fd=parent)
        rename(foreign, src, dst_dir_fd=parent)
    return rename(src, dst, **kwargs)
task_temp.os.rename = swap
raise SystemExit(task_temp.main())
"""
        run = subprocess.run([sys.executable, "-B", "-c", inject, str(self.tools / "批处理"), str(foreign),
                              "clean", "--round", str(self.round), "--sha256", self.original, "--task", self.task,
                              "--stage", "verify", "--confirmed-idle", "--apply", plan["plan_sha256"]],
                             cwd=self.root, capture_output=True, text=True, timeout=10)
        self.assertEqual(run.returncode, 2, run.stderr or run.stdout)
        result = json.loads(run.stdout)
        self.assertEqual(result["deleted_bytes"], 0)
        sealed, = (self.scratch.parent / "quarantine").glob("*/file")
        self.assertEqual(sealed.read_bytes(), b"preserve these bytes")
        self.assertEqual((self.scratch / "original.log").read_bytes(), b"disposable bytes")
        self.assertEqual(self.command("stats")["quarantined_files"], 1)

    def test_archive_cleanup_follows_actual_managed_receipt(self):
        from test_controller import ContinuousDispatchTest

        fixture = ContinuousDispatchTest()
        self.addCleanup(fixture.doCleanups)
        fixture.setUp()
        self.original = fixture.job("clean")
        fixture.setup_selection([fixture.step(self.original)])
        started = fixture.command("start", "--count", "1")
        item, = started["items"]
        fixture.dispatch_item(item)
        self.root, self.tools, self.round = fixture.root, fixture.tools, fixture.root / fixture.round
        entry = self.command("init")
        self.task = entry["task"]
        self.scratch = self.root / entry["scratch"]
        self.command("register", "--stage", "archive", "staged.o")
        (self.scratch / "staged.o").write_bytes(b"temporary data")
        self.command("clean", "--stage", "archive", ok=False)
        fixture.deliver(item)
        accepted = fixture.command("finish", "--item", self.original)
        self.assertEqual(accepted["status"], "verified")
        plan = self.command("clean", "--stage", "archive")
        checklist = json.loads((self.root / accepted["checklist"]).read_text())
        formal = self.root / checklist["items"][0]["archive"] / "Mac成果/README.md"
        saved = formal.read_bytes()
        formal.write_bytes(saved + b"\nchanged")
        self.command("clean", "--stage", "archive", "--apply", plan["plan_sha256"], ok=False)
        self.assertTrue((self.scratch / "staged.o").is_file())
        formal.write_bytes(saved)
        result = self.command("clean", "--stage", "archive", "--apply", plan["plan_sha256"])
        self.assertEqual(result["deleted_bytes"], len(b"temporary data"))
        self.assertEqual(formal.read_bytes(), saved)


if __name__ == "__main__":
    unittest.main()

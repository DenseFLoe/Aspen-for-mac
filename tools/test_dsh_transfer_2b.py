import argparse
import csv
import io
import os
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import patch
import zipfile

import dsh_transfer_2b as transfer


A_COLUMNS = ("原件SHA256", "原文件名", "本机完整路径", "本机产品归属", "字节数", "状态",
             "状态来源", "文件夹", "主干旧状态", "本机旧状态", *transfer.ID_COLUMNS)
B_COLUMNS = ("原文件名", "本机完整路径", "产品归属", "分类", "字节数", "SHA-256", "新机处理方式",
             "记录类型", "适用执行端", "旧主干状态", "旧本机状态", "旧归档目录")
INSTALL_COLUMNS = (*B_COLUMNS[:6], "新机处理方式", "分类依据")


def save_csv(path, columns, rows):
    path.parent.mkdir(parents=True, exist_ok=True)
    output = io.StringIO(newline="")
    writer = csv.DictWriter(output, columns)
    writer.writeheader()
    writer.writerows(rows)
    path.write_bytes(output.getvalue().encode("utf-8-sig"))


def read_csv(path):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        return list(csv.DictReader(stream))


class TransferTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory(dir=transfer.long_path(Path(tempfile.gettempdir())))
        self.addCleanup(self.tmp.cleanup)
        self.root = Path(self.tmp.name)
        self.name = "Example.dll"
        self.content = b"example original"
        self.sha = transfer.digest(self.content)
        self.other_sha = transfer.digest(b"other version")
        self.decision = self.write("decision.md", f"主控确认许可证分类\n{self.sha}\n".encode("utf-8"))
        self.archive = self.root / transfer.B / self.name / self.sha
        self.old_archive = "逆向成果/待静态验收/Plus/bin/Example.dll"
        self.other_path = f"{transfer.A}/{self.name}/报告/{self.other_sha}/peer.md"
        self.work_path = f"{transfer.A}/{self.name}/逆向成果/{self.sha}/delivery.zip"
        self.write(self.work_path, b"delivery")
        self.write(self.other_path, b"other version report")
        self.write(f"{self.old_archive}/legacy.txt", b"legacy material")
        self.write("验收与交接记录/history.md", b"frozen historical evidence")
        self.a = [
            self.source_row("install/plus/Example.dll", self.sha, self.old_archive),
            self.source_row("install/properties/Example.dll", self.sha, self.old_archive),
            self.source_row("install/other/Example.dll", self.other_sha, ""),
        ]
        for row in self.a:
            self.write(row["本机完整路径"], self.content if row["原件SHA256"] == self.sha else b"other version")
        self.installation = [self.install_row(row["本机完整路径"], row["原件SHA256"], row["字节数"])
                             for row in self.a]
        self.seed_tables()

    def write(self, relative, content):
        path = self.root / relative
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_bytes(content)
        return path

    def source_row(self, installed, sha, folder):
        return dict(zip(A_COLUMNS[:10], (
            sha, self.name, installed, "Aspen Plus", str(len(self.content)), "待静态验收",
            "上一轮证据\n验收与交接记录/history.md", folder, "未成功", "待静态验收",
        ))) | {"产品": "Plus", "原路径": installed, "层级": "独立文件"}

    def install_row(self, path, sha, size):
        return {"原文件名": Path(path).name, "本机完整路径": path, "产品归属": "Aspen Plus",
                "分类": "需要逆向", "字节数": size, "SHA-256": sha, "分类依据": "原始记录"}

    def seed_tables(self):
        for base in transfer.LEDGERS:
            save_csv(self.root / base / transfer.A_CSV, A_COLUMNS, self.a)
            save_csv(self.root / base / transfer.B_CSV, B_COLUMNS, [])
            save_csv(self.root / base / transfer.INSTALL, INSTALL_COLUMNS, self.installation)
        for path in transfer.INDEXES:
            save_csv(self.root / path, ("原件SHA256", "文件夹"),
                     [{"原件SHA256": self.sha, "文件夹": self.old_archive}, {"原件SHA256": self.other_sha}])

    def run_transfer(self, **kwargs):
        args = dict(dry_run=False, recover=None, rollback=None, apply=None,
                    sha256=self.sha, decision=self.decision, original=None) | kwargs
        return transfer.run(self.root, argparse.Namespace(**args))

    def preview(self):
        return self.run_transfer(dry_run=True)["plan_sha256"]

    @unittest.skipUnless(os.name == "nt", "Windows ledger junction")
    def test_local_ledger_junction_is_written_once(self):
        alias = self.root / "inventories"
        alias.rename(self.root / "original-ledger-copy")
        canonical = self.root / "工程台账"
        subprocess.run(["cmd", "/d", "/c", "mklink", "/J", str(alias).removeprefix("\\\\?\\"),
                        str(canonical).removeprefix("\\\\?\\")],
                       check=True, capture_output=True)
        result = self.run_transfer(apply=self.preview())
        self.assertEqual(result["verification"], "passed")
        self.assertFalse(any(path.startswith("inventories/") for path in result["readback_sha256"]))
        rows = read_csv(alias / "current" / transfer.A_CSV)
        self.assertEqual([row["原件SHA256"] for row in rows], [self.other_sha])

    def test_transfer_preserves_other_version_and_history(self):
        preflight = self.preview()
        self.assertFalse((self.root / transfer.JOURNALS).exists())
        applied = self.run_transfer(apply=preflight)
        self.assertEqual(applied["verification"], "passed")
        self.assertEqual((self.root / self.other_path).read_bytes(), b"other version report")
        self.assertFalse((self.root / self.work_path).exists())
        self.assertEqual((self.archive / "逆向成果" / self.sha / "delivery.zip").read_bytes(), b"delivery")
        self.assertEqual((self.archive / "历史归档" / self.old_archive / "legacy.txt").read_bytes(), b"legacy material")
        self.assertTrue((self.root / applied["report"]).is_file())
        for directory in transfer.LEDGERS:
            base = self.root / directory
            self.assertEqual([r["原件SHA256"] for r in read_csv(base / transfer.A_CSV)], [self.other_sha])
            self.assertEqual([r["转入前状态来源"] for r in read_csv(base / transfer.B_CSV)],
                             [self.a[0]["状态来源"]] * 2)
            self.assertEqual([r["分类"] for r in read_csv(base / transfer.INSTALL)],
                             ["许可证相关", "许可证相关", "需要逆向"])
        for path in transfer.INDEXES:
            self.assertEqual([r["原件SHA256"] for r in read_csv(self.root / path)], [self.other_sha])
        self.assertEqual((self.root / "验收与交接记录/history.md").read_bytes(), b"frozen historical evidence")
        with self.assertRaisesRegex(ValueError, "2A 无匹配项"):
            self.preview()

    def test_block_conflicts_and_stale_plans(self):
        token = self.preview()
        loose = self.write(f"{transfer.A}/{self.name}/报告/unassigned.md", b"ambiguous evidence")
        with self.assertRaisesRegex(ValueError, "未按指纹归属"):
            self.run_transfer(apply=token)
        loose.unlink()
        (self.root / self.work_path).write_bytes(b"changed after preview")
        with self.assertRaisesRegex(ValueError, "预检计划已变化"):
            self.run_transfer(apply=token)
        self.write(f"{transfer.B}/{self.name}/{self.sha}/already.txt", b"conflict")
        with self.assertRaisesRegex(ValueError, "已有材料"):
            self.preview()
        self.assertFalse((self.root / transfer.JOURNALS).exists())

    def interrupted_transfer(self):
        token = self.preview()
        original_replace = transfer.replace_ledger

        def fail_on_install(path, *args, **kwargs):
            if path.name == transfer.INSTALL:
                raise OSError("injected interruption")
            return original_replace(path, *args, **kwargs)

        with patch.object(transfer, "replace_ledger", side_effect=fail_on_install):
            with self.assertRaisesRegex(ValueError, "--recover"):
                self.run_transfer(apply=token)
        self.assertEqual(len(transfer.pending_transactions(self.root)), 1)
        self.assertFalse((self.root / self.work_path).exists())

    def test_resume_interrupted_transfer(self):
        self.interrupted_transfer()
        with self.assertRaisesRegex(ValueError, "未完成"):
            self.preview()
        self.assertEqual(self.run_transfer(recover=self.sha)["verification"], "passed")
        self.assertFalse(transfer.pending_transactions(self.root))

    def test_rollback_and_retry(self):
        self.interrupted_transfer()
        result = self.run_transfer(rollback=self.sha)
        self.assertEqual(result["status"], "rolled_back")
        self.assertEqual((self.root / self.work_path).read_bytes(), b"delivery")
        self.assertFalse((self.root / result["report"]).exists())
        self.assertEqual(self.run_transfer(apply=self.preview())["verification"], "passed")

    def test_recovery_rejects_external_changes(self):
        self.interrupted_transfer()
        a_table = self.root / transfer.LEDGERS[0] / transfer.A_CSV
        with a_table.open("ab") as stream:
            stream.write(b"external write")
        with self.assertRaisesRegex(ValueError, "事务之外"):
            self.run_transfer(recover=self.sha)
        self.assertTrue(transfer.pending_transactions(self.root))

    def test_windows_long_archive_paths(self):
        relative = Path(self.work_path).parent / ("nested-" + "x" * 85) / ("nested-" + "y" * 85) / "report.md"
        self.write(relative, b"long path evidence")
        self.assertEqual(self.run_transfer(apply=self.preview())["verification"], "passed")
        destination = self.archive / relative.relative_to(Path(transfer.A) / self.name)
        self.assertGreater(len(str(destination)), 260)
        self.assertEqual(destination.read_bytes(), b"long path evidence")

    def test_container_member_preserves_outer_classification(self):
        outer = self.root / "install" / "host.apwz"
        with zipfile.ZipFile(outer, "w") as package:
            package.writestr("bin/example.dll", self.content)
        outer_sha = transfer.file_digest(outer)
        self.a = [self.source_row("install/host.apwz", self.sha, self.old_archive) | {
            "层级": "APWZ 包内成员", "容器内位置": "bin/example.dll", "外层 SHA-256": outer_sha,
        }]
        self.installation = [self.install_row("install/host.apwz", outer_sha, str(outer.stat().st_size))]
        self.seed_tables()
        result = self.run_transfer(apply=self.preview())
        self.assertTrue(result["identity_checks"]["verified"][0]["member_read_from_container"])
        base = self.root / transfer.LEDGERS[0]
        outer = read_csv(base / transfer.INSTALL)[0]
        self.assertEqual(outer["分类"], "需要逆向")
        self.assertIn(self.sha, outer["分类依据"])
        member = read_csv(base / transfer.B_CSV)[0]
        self.assertEqual((member["SHA-256"], member["外层 SHA-256"], member["容器内位置"]),
                         (self.sha, outer_sha, "bin/example.dll"))


if __name__ == "__main__":
    unittest.main()

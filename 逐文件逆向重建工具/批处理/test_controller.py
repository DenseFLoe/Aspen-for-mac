"""Exercise the real CLI and acceptance path in an isolated workspace."""

import hashlib
import json
import shutil
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from zipfile import ZipFile


TOOLS = Path(__file__).resolve().parents[1]
COMMIT = "0" * 40


def sha(data):
    return hashlib.sha256(data).hexdigest()


class ContinuousDispatchTest(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.root = Path(temp.name).resolve()
        self.tools = self.root / TOOLS.name
        self.round = Path("逐件工作区/本轮")
        scripts = [path for path in TOOLS.glob("*/*.py") if not path.name.startswith("test_")]
        for path in (*scripts, TOOLS / "校验/已核对归档扫描例外.json"):
            dest = self.tools / path.relative_to(TOOLS)
            dest.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(path, dest)
        (self.root / self.round.parent).mkdir()
        self.entries, self.cases = {}, {}
        self.fixture = self.root / "输入.txt"
        self.fixture.write_text("验收输入\n")
        self.evidence = {"path": self.fixture.name, "sha256": sha(self.fixture.read_bytes())}

    def job(self, name, *, corrupt=False):
        filename = f"{name}.exe"
        original = sha(filename.encode())
        local = Path(filename) / "GitHub素材/fixture.zip"
        archive = self.root / "逐文件逆向重建" / local
        archive.parent.mkdir(parents=True)
        with ZipFile(archive, "w") as zipped:
            zipped.writestr("reference.txt", name)
        data = archive.read_bytes()
        blob = hashlib.sha1(f"blob {len(data)}\0".encode() + data).hexdigest()
        self.entries[original] = {"name": filename, "path": filename, "installs": [filename], "folder": "",
                                  "github": "静态验收通过", "upstream_status": "静态验收通过"}
        self.cases[original] = {"name": filename, "original_sha256": original, "assets": [
            {"path": "fixture.zip", "local_path": local.as_posix(), "sha256": sha(data), "blob": blob},
        ]}
        if corrupt:
            archive.write_bytes(data + b"invalid")
        return original

    def step(self, original, *after, scope="重建入口"):
        return {"case": original, "scope": scope, "acceptance": "成品返回退出码 0", "after": list(after)}

    def setup_selection(self, steps, *independent):
        self.write(self.tools / "依赖清单.json", {"version": 1, "chains": [
            {"id": "test", "title": "测试调用链", "evidence": [self.evidence], "steps": steps},
        ]})
        self.write(self.tools / "独立工单.json", {"version": 1, "items": [
            self.step(original) | {"required_inputs": [{"name": "原始输入", "evidence": self.evidence}]}
            for original in independent
        ]})
        self.write(self.tools / "2A待工作清单.json", {"entries": self.entries, "commit": COMMIT,
                    "source": "2A.md", "source_rows": len(self.entries)})
        self.write(self.tools / "排工清单.json", {"commit": COMMIT, "cases": self.cases})

    @staticmethod
    def write(path, data):
        path.write_text(json.dumps(data, ensure_ascii=False), encoding="utf-8")

    def command(self, command, *args, ok=True, tool="controller"):
        call = [sys.executable, str(self.tools / f"批处理/{tool}.py"), command]
        if tool == "controller" and command != "audit":
            call += ["--round", str(self.round)]
        result = subprocess.run([*call, *args], cwd=self.root, capture_output=True, text=True, timeout=60)
        self.assertEqual(result.returncode == 0, ok, result.stderr or result.stdout)
        return json.loads(result.stdout) if result.stdout and tool == "controller" else result.stdout

    def deliver(self, item, *, passing=True):
        work = self.root / item["work"]
        mac = work / "Mac成果"
        (mac / "源码").mkdir(parents=True, exist_ok=True)
        (mac / "验收").mkdir(exist_ok=True)
        (mac / "README.md").write_text(f"原件指纹 {item['sha256']}\n")
        (mac / "源码/main.c").write_text(f"int main(void) {{ return {0 if passing else 1}; }}\n")
        (mac / "源码/build.sh").write_text('set -eu\nxcrun clang 源码/main.c -o "$1/sample"\n')
        catalog_path = work / "本件清单.json"
        catalog = json.loads(catalog_path.read_text())
        catalog["cases"][item["name"]].update(artifact="sample", coverage="退出码",
                                                checks=[["/bin/sh", "-c", 'exec "$1"', "verify", "{artifact}"]])
        self.write(catalog_path, catalog)
        self.write(work.parent / "交付.json", {"original_sha256": item["sha256"], "status": "候选待核验",
                   "summary": "成品实测", "gap": "", "dependency_verified": True})

    def test_refill_after_each_receipt_and_stop_drains(self):
        a, b, c, bad = (self.job(name, corrupt=name == "bad") for name in ("a", "b", "c", "bad"))
        self.setup_selection([self.step(a), self.step(b, a), self.step(bad)], c)
        start = self.command("start", "--count", "2")
        self.assertEqual(start["mode"], "continuous")
        self.assertEqual(start["in_flight"], 2)
        self.assertEqual([row["sha256"] for row in start["blocked"]], [bad])
        first, independent = start["items"]
        self.assertEqual([first["sha256"], independent["sha256"]], [a, c])
        for item in (first, independent):
            self.command("bind", "--item", item["sha256"], "--worker", item["name"])
        self.command("release", "--item", a, "--reason", "缺少核实", ok=False)
        self.command("release", a, "--confirmed-inactive", "--note", "核对", tool="dispatch", ok=False)
        self.deliver(first, passing=False)
        failed = self.command("finish", "--item", a, ok=False)
        self.assertEqual(failed["scheduling"]["in_flight"], 2)
        self.assertEqual(failed["scheduling"]["retry_finish"], [a])
        self.deliver(first)
        accepted = self.command("finish", "--item", a, "--verified", a)
        self.assertEqual(accepted["status"], "verified")
        self.assertEqual(accepted["scheduling"]["in_flight"], 2)
        downstream, = accepted["scheduling"]["items"]
        self.assertEqual(downstream["sha256"], b)
        self.command("bind", "--item", b, "--worker", "下游")
        self.assertEqual(self.command("slot", "--task", "修复工具", "--kind", "工具修复")["auxiliary"][0]["state"],
                         "queued")
        self.deliver(independent)
        completed = self.command("finish")["scheduling"]
        self.assertEqual(completed["auxiliary"][0]["state"], "active")
        self.assertEqual(completed["in_flight"], 2)
        self.assertEqual(self.command("slot", "--task", "修复工具", "--done")["in_flight"], 1)
        self.assertEqual(self.command("stop", "--kind", "user", "--reason", "用户要求结束")["status"], "draining")
        self.deliver(downstream)
        stopped = self.command("finish", "--item", b)["scheduling"]
        self.assertEqual((stopped["status"], stopped["in_flight"], stopped["items"]), ("stopped", 0, []))
        self.assertTrue((self.root / self.round / "主控收尾.json").is_file())

    def test_explicit_once_runs_available_work_without_refill(self):
        a, b = (self.job(name) for name in ("a", "b"))
        self.setup_selection([self.step(a), self.step(b, a)])
        start = self.command("start", "--count", "3", "--once", "--item", a, "--item", b)
        self.assertEqual((start["mode"], start["target"], start["shortfall"]), ("once", 3, 2))
        item, = start["items"]
        self.deliver(item)
        result = self.command("finish", "--verified", a)
        self.assertEqual(result["scheduling"]["status"], "complete")
        self.assertEqual(self.command("refill")["items"], [])
        self.round = self.round.with_name("第二轮")
        resumed = self.command("start")
        self.assertEqual(resumed["target"], 10)
        self.assertEqual([row["sha256"] for row in resumed["items"]], [b])

    def test_historical_claim_needs_evidence_and_new_scope_can_continue(self):
        original = self.job("a")
        next_job = self.job("b")
        historical = Path("逐件工作区/旧轮次")
        owner = f"主控/{historical}"
        self.entries[original].update(stage="进行中", owner=owner)
        self.setup_selection([self.step(original)], next_job)
        (self.root / historical).mkdir()
        self.write(self.root / historical / "派工.json", {"owner": owner, "items": [{
            "sha256": original, "name": "a.exe", "work": f"{historical}/a.exe",
        }]})
        audit = self.command("audit")
        self.assertEqual([row["sha256"] for row in audit["active"]], [original])
        start = self.command("start", "--count", "1")
        self.assertEqual((start["in_flight"], start["items"]), (1, []))
        self.command("release", original, tool="dispatch", ok=False)
        self.assertEqual(len(self.command("audit")["active"]), 1)
        released = self.command("release", "--item", original, "--historical", "--confirmed-inactive",
                                "--reason", "执行端已退出")
        first, = released["items"]
        self.deliver(first)
        index_path = self.tools / "依赖清单.json"
        index = json.loads(index_path.read_text())
        index["chains"].append({"id": "next", "title": "另一验收范围", "evidence": [self.evidence],
                                "steps": [self.step(original, scope="重建另一个入口")]})
        self.write(index_path, index)
        second, = self.command("finish", "--verified", original)["scheduling"]["items"]
        self.assertEqual(second["sha256"], original)
        self.assertEqual(second["chain"], "next")
        self.assertNotEqual(second["work"], first["work"])
        result = self.command("release", "--item", original, "--confirmed-inactive", "--reason", "尚未发往执行端")
        self.assertEqual([row["sha256"] for row in result["items"]], [next_job])
        result = self.command("release", "--item", next_job, "--confirmed-inactive", "--reason", "尚未发往执行端")
        self.assertEqual((result["status"], result["in_flight"], result["items"]), ("needs_review", 0, []))


if __name__ == "__main__":
    unittest.main()

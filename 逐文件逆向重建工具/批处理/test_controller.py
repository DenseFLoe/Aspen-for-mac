"""Exercise the real CLI and acceptance path in an isolated workspace."""

import hashlib
import json
import shutil
import subprocess
import sys
import tempfile
import unittest
from concurrent.futures import ThreadPoolExecutor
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

    def job(self, name, *, corrupt=False, original=None):
        filename = f"{name}.exe"
        material_dir = Path(filename) / original if original else Path(filename)
        original = original or sha(filename.encode())
        local = material_dir / "GitHub素材/fixture.zip"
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
        ] if steps else []})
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

    def command(self, command, *args, ok=True, tool="controller", explicit_round=True):
        call = [sys.executable, str(self.tools / f"批处理/{tool}.py"), command]
        if tool == "controller" and command != "audit" and explicit_round:
            call += ["--round", str(self.round)]
        result = subprocess.run([*call, *args], cwd=self.root, capture_output=True, text=True, timeout=60)
        self.assertEqual(result.returncode == 0, ok, result.stderr or result.stdout)
        return json.loads(result.stdout) if result.stdout and tool == "controller" else result.stdout

    def dispatch_item(self, item):
        original = item["sha256"]
        send = self.command("send", "--item", original)
        self.assertTrue(send["dispatch_now"])
        self.command("bind", "--item", original, "--ticket", send["ticket"], "--worker", item["name"])
        return send["ticket"]

    def deliver(self, item, *, passing=True):
        work = self.root / item["work"]
        intention = work.parent / "派发意图.json"
        if not intention.is_file():
            send = self.command("send", "--item", item["sha256"])
            self.command("bind", "--item", item["sha256"], "--ticket", send["ticket"], "--worker", item["name"])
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
        self.command("observe", "--item", item["sha256"], "--ticket", json.loads(intention.read_text())["ticket"],
                     "--state", "ended", "--reason", "隔离测试工作者已完成")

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
            self.dispatch_item(item)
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
        self.dispatch_item(downstream)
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
        self.command("start", ok=False)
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
                                "--reason", "执行端已退出", "--evidence", self.fixture.name)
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

    def test_default_ten_dispatches_refills_and_drains(self):
        originals = [self.job(f"case{i:02}") for i in range(12)]
        self.setup_selection([self.step(original) for original in originals])
        start = self.command("start")
        self.assertEqual((start["mode"], start["target"], start["in_flight"], start["free"]), ("continuous", 10, 10, 0))
        work = start["items"]
        self.assertEqual([row["sha256"] for row in work], originals[:10])
        self.assertEqual({row["selection"] for row in work}, {"依赖提取型独立工单"})
        for row in work:
            self.dispatch_item(row)
        self.assertFalse(self.command("check-exit", ok=False)["exit_allowed"])
        for row in work[:2]:
            self.deliver(row)
            scheduling = self.command("finish")["scheduling"]
            self.assertEqual(scheduling["in_flight"], 10)
            replacement, = scheduling["items"]
            self.dispatch_item(replacement)
            work.append(replacement)
        self.assertEqual(len({row["sha256"] for row in work}), 12)
        stopped = self.command("stop", "--kind", "user", "--reason", "模拟收尾")
        self.assertEqual((stopped["status"], stopped["local_in_flight"], stopped["items"]), ("draining", 10, []))
        for row in work[2:]:
            self.deliver(row)
            self.assertEqual(self.command("finish")["scheduling"]["items"], [])
        self.assertTrue(self.command("check-exit")["exit_allowed"])

    def test_start_needs_only_the_target_and_reuses_compatible_round(self):
        for i in range(4):
            self.job(f"draw{i}")
        self.setup_selection([])
        initial = self.command("start", "--count", "2", explicit_round=False)
        repeat = self.command("start", "--count", "2", explicit_round=False)
        self.assertEqual(repeat["round"], initial["round"])
        self.assertEqual((repeat["reserved_now"], repeat["in_flight"]), (0, 2))
        larger = self.command("start", "--count", "3", explicit_round=False)
        self.assertNotEqual(larger["round"], initial["round"])
        self.assertEqual((larger["reserved_now"], larger["in_flight"]), (1, 3))

    def test_six_dependencies_and_four_draws_in_one_call(self):
        dependencies = [self.job(f"dep{i}") for i in range(6)]
        pool = [self.job(f"draw{i}") for i in range(7)]
        steps = [self.step(original) for original in dependencies]
        steps[0]["required_inputs"] = [{"name": "输入", "evidence": self.evidence}]
        self.setup_selection(steps)
        result = self.command("start")
        rows = result["items"]
        self.assertEqual((result["reserved_now"], result["shortfall"]), (10, 0))
        self.assertEqual([row["sha256"] for row in rows[:6]], dependencies)
        self.assertEqual({row["selection"] for row in rows[6:]}, {"随机抽卡型独立工单"})
        self.assertTrue({row["sha256"] for row in rows[6:]} <= set(pool))
        self.assertEqual(len({row["sha256"] for row in rows}), 10)
        self.assertEqual(set(rows[0]), set(rows[6]))
        card = (self.root / rows[0]["work"] / "工单.md").read_text()
        self.assertIn("依赖提取型独立工单", card)
        self.assertIn(self.evidence["path"], card)
        selection = json.loads((self.root / result["selection"]).read_text())
        self.assertEqual(selection["by_source"], {"依赖提取型独立工单": 6, "随机抽卡型独立工单": 4})

    def test_no_dependencies_draws_ten_without_old_registry(self):
        pool = [self.job(f"draw{i}") for i in range(12)]
        held, unresolved, checked = (self.job(name) for name in ("held", "unresolved", "checked"))
        self.entries[held]["stage"] = "暂缓"
        self.entries[unresolved]["upstream_status"] = "待静态验收"
        self.entries[checked]["archive"] = {"status": "Mac 归档指纹通过", "archive_fingerprint": "a" * 64}
        self.entries[checked]["mac_review"] = {"status": "Mac 单件核验通过", "archive_fingerprint": "a" * 64}
        self.setup_selection([])
        (self.tools / "独立工单.json").unlink()
        result = self.command("start")
        self.assertEqual((result["reserved_now"], result["shortfall"]), (10, 0))
        self.assertEqual({row["selection"] for row in result["items"]}, {"随机抽卡型独立工单"})
        self.assertTrue({row["sha256"] for row in result["items"]} <= set(pool))

    def test_legacy_registries_are_preserved_and_never_gate_draw(self):
        original = self.job("draw")
        archive = "draw.exe/Mac成果/README.md"
        report_path = self.root / "逐文件逆向重建" / archive
        report_path.parent.mkdir()
        report_path.write_text("既有归档")
        latest = report_path.parent / "验收/本地工具复验.json"
        latest.parent.mkdir()
        latest.write_text("{}")
        self.entries[original]["archive"] = {"status": "Mac 归档指纹通过", "link": archive,
                                              "archive_fingerprint": "a" * 64, "reason": "需复验"}
        self.setup_selection([])
        legacy = self.tools / "独立工单.json"
        for number, data in enumerate((
            {"version": 1, "items": []},
            {"version": 1, "items": [self.step(original) | {"previous_archive_sha256": "b" * 64}]},
            {"version": 99, "items": []},
        )):
            with self.subTest(data=data):
                self.round = self.round.with_name(f"兼容-{number}")
                self.write(legacy, data)
                item, = self.command("start", "--once")["items"]
                self.assertEqual(item["sha256"], original)
                self.assertEqual(item["gap"], "需复验")
                self.assertEqual(self.root / item["evidence"]["latest_report"], latest)
                self.assertEqual(json.loads(legacy.read_text()), data)
                self.command("stop", "--kind", "user", "--reason", "隔离试验")

    def test_seven_global_occupants_allow_only_three_more(self):
        manual = [self.job(f"manual{i}") for i in range(3)]
        previous = [self.job(f"previous{i}") for i in range(4)]
        pool = [self.job(f"draw{i}") for i in range(5)]
        for original in manual:
            self.entries[original].update(stage="进行中", owner="旧式手工占位")
        self.setup_selection([])
        args = [value for original in previous for value in ("--item", original)]
        first = self.command("start", "--count", "7", "--once", *args)
        self.assertEqual(first["reserved_now"], 4)
        # Simulate interruption after the managed table became durable but
        # before its 2A reservations were saved.
        path = self.tools / "2A待工作清单.json"
        board = json.loads(path.read_text())
        for original in previous:
            board["entries"][original].pop("stage")
            board["entries"][original].pop("owner")
        self.write(path, board)
        self.round = self.round.with_name("接管")
        result = self.command("start", "--takeover")
        self.assertEqual((result["reserved_now"], result["in_flight"], result["shortfall"]), (3, 10, 0))
        self.assertTrue({row["sha256"] for row in result["items"]} <= set(pool))

    def test_refill_serializes_selection_across_concurrent_calls(self):
        ready, arriving = self.job("ready"), self.job("arriving")
        source = self.root / "逐文件逆向重建/arriving.exe/GitHub素材/fixture.zip"
        postponed = source.with_suffix(".waiting")
        source.rename(postponed)
        self.setup_selection([])
        result = self.command("start", "--count", "2")
        self.assertEqual([row["sha256"] for row in result["items"]], [ready])
        postponed.rename(source)
        with ThreadPoolExecutor(max_workers=2) as pool:
            results = list(pool.map(self.command, ["refill", "refill"]))
        self.assertEqual(sorted(result["reserved_now"] for result in results), [0, 1])
        table = json.loads((self.root / self.round / "派工.json").read_text())
        self.assertEqual([row["sha256"] for row in table["items"]], [ready, arriving])

    def test_refill_cannot_bypass_an_unreadable_historical_dispatch(self):
        original = self.job("queued")
        self.setup_selection([])
        corrupt = self.root / "逐件工作区/损坏的旧表/派工.json"
        corrupt.parent.mkdir()
        corrupt.write_text("{")
        self.command("start", ok=False)
        board = json.loads((self.tools / "2A待工作清单.json").read_text())
        self.assertNotIn("owner", board["entries"][original])
        self.assertEqual(self.command("status")["items"], [])

    def test_failure_in_either_pool_does_not_consume_a_slot(self):
        broken_dep, ready, broken_draw, good_draw = (
            self.job(name, corrupt=name.startswith("bad")) for name in ("bad_dep", "dep", "bad_draw", "draw"))
        self.setup_selection([self.step(broken_dep), self.step(ready)])
        result = self.command("start", "--count", "3")
        self.assertEqual([row["sha256"] for row in result["items"]], [ready, good_draw])
        self.assertEqual([row["sha256"] for row in result["blocked"]], [broken_dep, broken_draw])
        self.assertEqual((result["reserved_now"], result["shortfall"], result["shortfall_reason"]),
                         (2, 1, "preparation_failed"))
        recovered = self.root / "逐文件逆向重建/bad_dep.exe/GitHub素材/fixture.zip"
        recovered.write_bytes(recovered.read_bytes().removesuffix(b"invalid"))
        result = self.command("refill")
        self.assertEqual((result["reserved_now"], result["shortfall"]), (1, 0))
        self.assertIn(broken_dep, {row["sha256"] for row in result["items"]})

    def test_open_dependency_cannot_be_drawn_if_predecessor_or_input_missing(self):
        parent, waiting, input_missing, draw = (
            self.job(name) for name in ("parent", "waiting", "input-missing", "draw"))
        self.entries[parent]["stage"] = "暂缓"
        self.setup_selection([self.step(parent), self.step(waiting, parent),
                              self.step(input_missing) | {"required_inputs": [{"name": "缺项", "evidence": None}]}])
        result = self.command("start")
        self.assertEqual([row["sha256"] for row in result["items"]], [draw])
        self.assertEqual(result["selection_summary"]["等前置"], 1)
        self.assertEqual(result["selection_summary"]["缺验收输入"], 1)

    def test_full_fingerprint_distinguishes_same_name_and_prefix(self):
        first = self.job("same", original="a" * 63 + "1")
        second = self.job("same", original="a" * 63 + "2")
        self.setup_selection([self.step(first)])
        result = self.command("start", "--count", "2")
        rows = result["items"]
        self.assertEqual([row["sha256"] for row in rows], [first, second])
        for row in rows:
            work = self.root / row["work"]
            self.assertEqual(work.parent.name, row["sha256"])
            self.assertIn(row["sha256"], (work / "工单.md").read_text())
        self.command("send", "--item", first[:12], ok=False)

    def test_draw_refills_after_finish_and_stop_blocks_further_draws(self):
        pool = {self.job(f"draw{i}") for i in range(3)}
        self.setup_selection([])
        first, = self.command("start", "--count", "1")["items"]
        self.deliver(first)
        result = self.command("finish")["scheduling"]
        replacement, = result["items"]
        self.assertEqual((result["reserved_now"], result["shortfall"]), (1, 0))
        self.assertIn(replacement["sha256"], pool - {first["sha256"]})
        self.deliver(replacement)
        stopped = self.command("stop", "--kind", "user", "--reason", "隔离试验")
        self.assertEqual(stopped["status"], "draining")
        finished = self.command("finish")["scheduling"]
        self.assertEqual((finished["status"], finished["reserved_now"], finished["items"]), ("stopped", 0, []))
        self.assertEqual(self.command("refill")["items"], [])
        self.assertTrue(self.command("check-exit")["exit_allowed"])
        table = json.loads((self.root / self.round / "派工.json").read_text())
        self.assertEqual(len(table["items"]), 2)

    def test_sender_interruption_without_binding_and_ended_without_delivery(self):
        first, replacement = self.job("a"), self.job("b")
        self.setup_selection([self.step(first), self.step(replacement)])
        row, = self.command("start", "--count", "1")["items"]
        send = self.command("send", "--item", first)
        ticket = send["ticket"]
        self.assertFalse(self.command("send", "--item", first)["dispatch_now"])
        resumed = self.command("refill")
        self.assertEqual((resumed["items"], resumed["states"][0]["state"]), ([], "dispatch_uncertain"))
        self.command("release", "--item", first, "--confirmed-inactive", "--reason", "只知道未绑定", ok=False)
        self.command("observe", "--item", first, "--ticket", ticket, "--state", "unknown", "--reason", "执行端暂不可达")
        self.assertEqual(self.command("status")["states"][0]["state"], "unknown")
        self.command("observe", "--item", first, "--ticket", ticket, "--state", "ended", "--worker", "fake-a",
                     "--reason", "按派发凭据回读执行端已退出且无交付")
        self.assertEqual(self.command("status")["states"][0]["state"], "inactive")
        second, = self.command("release", "--item", first, "--confirmed-inactive", "--reason", "执行端确认无交付")["items"]
        self.assertEqual(second["sha256"], replacement)
        self.command("bind", "--item", row["sha256"], "--ticket", ticket, "--worker", "fake-a", ok=False)

    def test_failed_build_hold_and_resume_with_new_evidence(self):
        original, independent = self.job("a"), self.job("b")
        self.setup_selection([self.step(original)], independent)
        row, = self.command("start", "--count", "1")["items"]
        self.deliver(row, passing=False)
        blocked = self.command("finish", "--item", original, ok=False)
        held = self.command("release", "--item", original, "--confirmed-inactive", "--hold", "--reason", "缺外部输入",
                            "--resume-when", "拿到正版样例", "--evidence", self.fixture.name)
        self.assertEqual(held["items"][0]["sha256"], independent)
        self.command("resume", "--item", original, "--reason", "条件核对", "--evidence", self.fixture.name, ok=False)
        (self.root / "恢复证据.txt").write_text("原版输入已回读\n")
        self.command("resume", "--item", original, "--reason", "恢复条件满足", "--evidence", "恢复证据.txt")
        next_row, = self.command("release", "--item", independent, "--confirmed-inactive", "--reason", "尚未派发")["items"]
        self.assertEqual(next_row["sha256"], original)
        self.assertNotEqual(next_row["work"], row["work"])
        self.assertTrue((self.root / blocked["attempt"]).is_dir())
        self.deliver(next_row)
        self.assertEqual(self.command("finish")["status"], "verified")

    def test_takeover_keeps_active_seat_without_inheriting_once_cap(self):
        first, second = self.job("a"), self.job("b")
        self.setup_selection([self.step(first), self.step(second)])
        previous = self.round
        row, = self.command("start", "--once", "--count", "1")["items"]
        self.dispatch_item(row)
        self.round = previous.with_name("新持续轮次")
        self.command("start", ok=False)
        state = self.command("start", "--takeover")
        self.assertEqual((state["mode"], state["target"], state["in_flight"]), ("continuous", 10, 2))
        self.assertEqual(state["items"][0]["sha256"], second)
        self.assertEqual(state["historical"]["active"][0]["state"], "running")
        self.round = previous
        self.deliver(row)
        result = self.command("finish")["scheduling"]
        self.assertEqual(result["status"], "complete")
        self.assertEqual(result["current_scheduling"]["in_flight"], 1)

    def test_unbound_delivery_waits_for_provider_confirmation_then_finishes(self):
        original = self.job("single")
        self.setup_selection([self.step(original)])
        row, = self.command("start")["items"]
        ticket = self.command("send", "--item", original)["ticket"]
        self.deliver(row)
        self.assertFalse(((self.root / row["work"]).parent / "执行人.json").exists())
        self.command("observe", "--item", original, "--ticket", ticket, "--state", "unknown",
                     "--reason", "尚未从执行端核实结束")
        self.assertEqual(self.command("status")["states"][0]["state"], "awaiting_executor_end")
        self.command("finish", "--item", original, ok=False)
        self.command("observe", "--item", original, "--ticket", ticket, "--state", "ended", "--worker", "ended-id",
                     "--reason", "按派发票据核实工作者结束")
        self.assertEqual(self.command("finish")["status"], "verified")
        self.assertEqual(self.command("stop", "--kind", "exhausted", "--reason", "当前范围均已核对",
                                      "--evidence", self.fixture.name)["status"], "stopped")
        self.assertTrue(self.command("check-exit")["exit_allowed"])


if __name__ == "__main__":
    unittest.main()

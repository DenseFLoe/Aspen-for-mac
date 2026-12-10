"""Exercise candidate discovery and persistent review decisions using isolated 2A data."""

import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

import dependencies
import dispatch
import ledger
from 校验.validate import sha256


class CandidateDiscoveryTest(unittest.TestCase):
    def setUp(self):
        directory = tempfile.TemporaryDirectory()
        self.addCleanup(directory.cleanup)
        self.root = Path(directory.name).resolve()
        self.official = self.root / "逐文件逆向重建"
        for module, key, value in ((dependencies, "PROJECT", self.root), (dispatch, "OFFICIAL", self.official)):
            change = patch.object(module, key, value)
            change.start()
            self.addCleanup(change.stop)
        self.board = {"entries": {}, "commit": "0" * 40}
        self.catalog = {"cases": {}}
        self.index = {"version": 1, "items": []}

    def job(self, original, name, *, state=ledger.STATIC_OK):
        self.board["entries"][original] = {"name": name, "path": "V15/" + name,
                                           "upstream_status": state, "github": state}
        path = self.official / name / "GitHub素材/example.zip"
        path.parent.mkdir(parents=True)
        path.write_bytes(name.encode())
        self.catalog["cases"][original] = {"name": name, "original_sha256": original, "assets": [
            {"local_path": path.relative_to(self.official).as_posix(), "sha256": sha256(path), "path": path.name},
        ]}
        return path

    def discover(self, **options):
        return dependencies.discover_candidates(self.board, self.catalog, options.pop("chains", []),
                                                self.index, **options)

    def review(self, row, action, **fields):
        self.index = dependencies.review_candidate(self.board, self.catalog, [], self.index,
            {"case": row["case"], "basis": row["basis"], "decision": action} | fields)

    def test_later_material_arrival_and_review_before_dispatch(self):
        a, b = "a" * 64, "b" * 64
        old_source = self.job(a, "A.dll")
        self.catalog["cases"].pop(a)
        self.assertEqual(self.discover()["unreviewed"], 0)
        old_source.unlink()
        old_source.parent.rmdir()
        material = self.job(a, "A.dll")
        self.job(b, "B.dll")
        result = self.discover(chains=[{"steps": {b: {}}}])
        self.assertEqual(result["unreviewed"], 1)
        row, = result["items"]
        self.assertEqual((row["case"], row["material_state"]), (a, "已核对"))
        requirements = [{"name": "固定 Windows 蓝本", "evidence": row["materials"][0]}]
        args = {"scope": "移植入口", "acceptance": "独立调用断言返回值", "required_inputs": requirements}
        with self.assertRaisesRegex(ValueError, "验收输入"):
            self.review(row, "register", **(args | {"required_inputs": []}))
        self.review(row, "register", **args)
        self.review(row, "register", **args)
        job, = self.index["items"]
        self.assertEqual(len(self.index["reviews"]), 1)
        self.assertEqual(self.discover(originals=[a])["unreviewed"], 0)
        self.board["entries"][a]["stage"] = ledger.ACTIVE
        self.review(row, "register", **args)
        self.assertEqual(len(self.index["reviews"]), 1)
        self.board["entries"][a].pop("stage")
        material.write_bytes(b"new baseline")
        self.catalog["cases"][a]["assets"][0]["sha256"] = sha256(material)
        self.assertFalse(dependencies.registration_current(job, a, self.board["entries"][a], self.catalog["cases"]))
        self.assertEqual(self.discover(originals=[a])["unreviewed"], 1)

    def test_shortlist_bounds_hashing_and_requires_current_evidence(self):
        a, b = "a" * 64, "b" * 64
        material = self.job(a, "A.dll")
        self.job(b, "B.dll")
        with patch.object(dependencies, "sha256", wraps=sha256) as check:
            result = self.discover(limit=1)
            self.assertEqual((result["unreviewed"], len(result["items"]), check.call_count), (2, 1, 1))
        row, = result["items"]
        material.write_bytes(b"wrong content")
        with self.assertRaisesRegex(ValueError, "依据已变化"):
            self.review(row, "defer", reason="参考文件有异常", resume_when="恢复固定素材")
        bad, = self.discover(originals=[a])["items"]
        self.assertEqual(bad["material_state"], "素材指纹待核查")
        with self.assertRaisesRegex(ValueError, "恢复条件"):
            self.review(bad, "defer", reason="参考文件有异常")
        self.review(bad, "defer", reason="参考文件有异常", resume_when="恢复固定素材")
        self.assertEqual(self.discover()["unreviewed"], 1)
        self.assertNotEqual(self.discover()["snapshot"], result["snapshot"])
        material.write_bytes(b"A.dll")
        self.assertEqual(self.discover()["unreviewed"], 2)

    def test_reopen_keeps_review_history_even_with_unchanged_files(self):
        self.job("c" * 64, "C.dll")
        row, = self.discover()["items"]
        self.review(row, "reject", reason="需要真实宿主")
        self.review(row, "reject", reason="需要真实宿主")
        self.assertEqual(self.discover()["unreviewed"], 0)
        self.review(row, "reopen", reason="已经取得可独立使用的宿主入口")
        self.assertEqual(self.discover()["unreviewed"], 1)
        self.assertEqual([record["decision"] for record in self.index["reviews"]], ["reject", "reopen"])


if __name__ == "__main__":
    unittest.main()

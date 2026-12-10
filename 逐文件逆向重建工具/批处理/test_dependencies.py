"""Exercise scheduling restrictions and preparation retry fingerprints."""

import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

import dependencies
import dispatch
import ledger
from 校验.validate import sha256


class DependencySelectionTest(unittest.TestCase):
    def test_open_contracts_in_any_chain_restrict_draws_by_full_identity(self):
        upstream, intermediate, downstream, independent = ("a" * 64, "b" * 64, "c" * 64, "d" * 64)
        first = {"steps": {upstream: {"after": [], "verified_state": None},
                           intermediate: {"after": [upstream], "verified_state": "已核对"},
                           downstream: {"after": [intermediate], "verified_state": "已核对"}}}
        second = {"steps": {downstream: {"after": [], "verified_state": "已核对"},
                            independent: {"after": [], "verified_state": "已核对"}}}
        self.assertEqual(dependencies.restricted_originals([first, second]), {upstream, intermediate, downstream})
        first["steps"][upstream]["verified_state"] = "已核对"
        self.assertEqual(dependencies.restricted_originals([first, second]), set())

    def test_preparation_retry_basis_tracks_source_replacement(self):
        with tempfile.TemporaryDirectory() as folder:
            root = Path(folder).resolve()
            official = root / "逐文件逆向重建"
            original = "a" * 64
            name = "test.dll"
            source = official / name / "GitHub素材/example.zip"
            source.parent.mkdir(parents=True)
            source.write_bytes(b"fixed reference")
            entry = {"name": name, "path": name, "github": ledger.STATIC_OK, "upstream_status": ledger.STATIC_OK}
            cases = {original: {"name": name, "original_sha256": original, "assets": [
                {"local_path": source.relative_to(official).as_posix(), "sha256": sha256(source), "path": source.name},
            ]}}
            with patch.object(dependencies, "PROJECT", root), patch.object(dispatch, "OFFICIAL", official):
                before = dependencies.candidate_basis(original, entry, cases)
                self.assertEqual(before, dependencies.candidate_basis(original, entry, cases))
                source.unlink()
                missing = dependencies.candidate_basis(original, entry, cases)
                self.assertNotEqual(before, missing)
                source.write_bytes(b"fixed reference")
                self.assertNotIn(dependencies.candidate_basis(original, entry, cases), (before, missing))


if __name__ == "__main__":
    unittest.main()

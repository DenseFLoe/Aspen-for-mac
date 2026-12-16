"""内存测试，不写入样本或日志文件。"""
import hashlib
import io
import json
import unittest
from itertools import zip_longest
from unittest.mock import patch

import compare


class ByteComparison(unittest.TestCase):
    def check_pair(self, a, b):
        log = io.StringIO()
        result = compare.compare_streams(io.BytesIO(a), io.BytesIO(b), log)
        expected = [i for i, (x, y) in enumerate(zip_longest(a, b)) if x != y]
        offsets = []
        rows = log.getvalue().splitlines()
        for line in rows:
            row = json.loads(line)
            i, n = row["offset"], row["length"]
            self.assertEqual(int(row["offset_hex"], 16), i)
            self.assertTrue(0 < n <= 64)
            self.assertEqual(row["original_hex"], a[i:i+n].hex())
            self.assertEqual(row["rebuilt_hex"], b[i:i+n].hex())
            offsets.extend(range(i, i + n))
        self.assertEqual(offsets, expected)
        self.assertEqual(result["first_difference"], expected[0] if expected else None)
        self.assertEqual(result["different_bytes"], len(expected))
        self.assertEqual(result["diff_rows"], len(rows))
        self.assertEqual(result["full_file_equal"], a == b)
        for key, data in (("original", a), ("rebuilt", b)):
            self.assertEqual(result[key + "_bytes"], len(data))
            self.assertEqual(result[key + "_sha256"], hashlib.sha256(data).hexdigest())

    def test_identical_and_empty(self):
        for data in (b"", bytes(range(256))):
            self.check_pair(data, data)

    def test_first_middle_and_last(self):
        self.check_pair(b"\x00a\xffb1", b"\xffa\x00b0")

    def test_missing_or_extra_tail(self):
        for prefix in (b"", b"ABC"):
            longer = prefix + bytes(range(256))
            self.check_pair(prefix, longer)
            self.check_pair(longer, prefix)

    @patch.object(compare, "BLOCK", 128)
    def test_cross_block_and_row_boundaries(self):
        self.check_pair(b"x" * 500, b"x" * 127 + b"y" * 366 + b"x" * 50)

    def test_equal_hash_cannot_hide_difference(self):
        with patch.object(compare.hashlib, "sha256") as digest:
            digest.return_value.hexdigest.return_value = "0" * 64
            self.check_pair(b"A", b"B")

    def test_changed_input(self):
        with patch.object(compare, "snapshot", side_effect=[(1, 0), (1, 0), (1, 1)]):
            with self.assertRaises(OSError):
                compare.compare_files(__file__, __file__, io.StringIO())

    def test_existing_log_is_protected(self):
        # 用模拟的独占创建失败检查错误码，避免接触实际文件。
        with patch("builtins.open", side_effect=FileExistsError("exists")) as op, patch("builtins.print"):
            self.assertEqual(compare.main(["a", "b", "--log", "occupied.jsonl"]), 2)
            self.assertEqual(op.call_args.args[1], "x")


if __name__ == "__main__":
    unittest.main()

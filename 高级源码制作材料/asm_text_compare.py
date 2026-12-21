"""按行比较两份汇编文本，记录原文、位置和计数。"""

import argparse
import codecs
import hashlib
import io
import json
import os
import stat
from datetime import datetime
from difflib import SequenceMatcher
from pathlib import Path


VERSION = "1.0.0"
SCHEMA = "asm-text-diff/v1"


def read_input(path, encoding):
    """从同一次读取计算原始文件指纹并解码。"""
    if not stat.S_ISREG(path.stat().st_mode):
        raise ValueError(f"只接受普通文件：{path}")
    with path.open("rb") as source:
        before = os.fstat(source.fileno())
        if not stat.S_ISREG(before.st_mode):
            raise ValueError(f"只接受普通文件：{path}")
        raw = source.read()
        after = os.fstat(source.fileno())
        if (len(raw) != before.st_size or before.st_size != after.st_size
                or before.st_mtime_ns != after.st_mtime_ns
                or not os.path.samestat(after, path.stat())):
            raise OSError(f"读取期间输入发生变化：{path}")

    try:
        encoding = codecs.lookup(encoding).name
        decoded = raw.decode(encoding, errors="strict")
    except (LookupError, UnicodeError, ValueError) as exc:
        raise ValueError(f"无法按 {encoding} 解码 {path}：{exc}") from exc
    with io.StringIO(decoded, newline="") as stream:
        lines = stream.readlines()
    return lines, {
        "path": str(path), "encoding": encoding, "bytes": len(raw),
        "sha256": hashlib.sha256(raw).hexdigest(), "lines": len(lines),
    }


def differences(left, right):
    """先匹配共同首尾，再对齐剩余行。每次产出一个不同的连续区间。"""
    if left == right:
        return

    limit = min(len(left), len(right))
    prefix = 0
    while prefix < limit and left[prefix] == right[prefix]:
        prefix += 1

    left_end, right_end = len(left), len(right)
    while (prefix < min(left_end, right_end)
           and left[left_end - 1] == right[right_end - 1]):
        left_end -= 1
        right_end -= 1

    matcher = SequenceMatcher(None, left[prefix:left_end], right[prefix:right_end], autojunk=False)
    for op, a, b, c, d in matcher.get_opcodes():
        if op != "equal":
            yield op, prefix + a, prefix + b, prefix + c, prefix + d


def emit(log, record):
    log.write(json.dumps(record, ensure_ascii=True, separators=(",", ":")) + "\n")


def compare(left, right, log):
    """写入差异区间并返回统计。区间起点含空侧插入位置。"""
    blocks = {"insert": 0, "delete": 0, "replace": 0}
    added = deleted = replaced_left = replaced_right = 0
    first = None
    for op, a, b, c, d in differences(left, right):
        blocks[op] += 1
        if op == "insert":
            added += d - c
        elif op == "delete":
            deleted += b - a
        else:
            replaced_left += b - a
            replaced_right += d - c

        if first is None:
            first = {"op": op, "left_start_line": a + 1, "right_start_line": c + 1}
        emit(log, {
            "type": "diff", "op": op,
            "left": {"start_line": a + 1, "count": b - a, "lines": left[a:b]},
            "right": {"start_line": c + 1, "count": d - c, "lines": right[c:d]},
        })

    return {
        "type": "summary", "status": "identical" if first is None else "different",
        "first_difference": first, "diff_blocks": sum(blocks.values()), "blocks": blocks,
        "added_lines": added, "deleted_lines": deleted,
        "replaced_left_lines": replaced_left, "replaced_right_lines": replaced_right,
        "equal_lines": len(left) - deleted - replaced_left,
    }


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__, allow_abbrev=False)
    parser.add_argument("left", type=Path, help="左侧文件")
    parser.add_argument("right", type=Path, help="右侧文件")
    parser.add_argument("--left-encoding", default="utf-8", help="左侧编码，默认 utf-8")
    parser.add_argument("--right-encoding", default="utf-8", help="右侧编码，默认 utf-8")
    parser.add_argument("--log", type=Path, help="新建日志，默认在当前目录按时间命名")
    parser.add_argument("--version", action="version", version=VERSION)
    args = parser.parse_args(argv)

    try:
        # 先捕获输入，避免把缺失的输入路径意外创建为日志。
        left, left_info = read_input(args.left.absolute(), args.left_encoding)
        right, right_info = read_input(args.right.absolute(), args.right_encoding)
        default_name = datetime.now().strftime("asm-text-diff-%Y%m%d-%H%M%S-%f.jsonl")
        log_path = (args.log or Path(default_name)).absolute()
        with log_path.open("x", encoding="utf-8", newline="\n") as log:
            emit(log, {
                "type": "inputs", "schema": SCHEMA, "version": VERSION,
                "alignment": "line-sequence-v1", "left": left_info, "right": right_info,
            })
            result = compare(left, right, log)
            emit(log, result)
    except (OSError, ValueError, MemoryError) as exc:
        print(json.dumps({"type": "error", "error": str(exc) or type(exc).__name__}))
        return 2

    print(json.dumps({"log": str(log_path), **result}))
    return 0 if result["status"] == "identical" else 1


if __name__ == "__main__":
    raise SystemExit(main())

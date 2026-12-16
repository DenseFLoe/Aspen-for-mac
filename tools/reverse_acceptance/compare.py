"""比较两个文件的全部字节。只报告事实，是否合格由复核者判断。"""
import argparse
import hashlib
import json
import os
import stat
from datetime import datetime

BLOCK = 1024 * 1024
ROW = 64


# 复用静态验收 verify.py 的 Windows 长路径处理。
def long_path(path):
    text = os.fspath(path)
    if os.name != "nt" or text.startswith("\\\\?\\"):
        return text
    absolute = os.path.abspath(text)
    return "\\\\?\\UNC\\" + absolute[2:] if absolute.startswith("\\\\") else "\\\\?\\" + absolute


# 沿用静态验收 native_basis_v3.py 的 _first_difference。
def _first_difference(left, right):
    limit = min(len(left), len(right))
    for index in range(limit):
        if left[index] != right[index]:
            return index
    return limit


def emit(log, record):
    log.write(json.dumps(record, ensure_ascii=False, separators=(",", ":")) + "\n")


def differences(left, right):
    """按相同文件偏移对齐。长差异分行，每行只含不同的字节。"""
    common = min(len(left), len(right))
    i = _first_difference(left, right)
    while i < common:
        if left[i] == right[i]:
            i += 1
            continue
        start = i
        stop = min(common, start + ROW)
        while i < stop and left[i] != right[i]:
            i += 1
        yield start, i
    for start in range(common, max(len(left), len(right)), ROW):
        yield start, start + ROW


def compare_streams(original, rebuilt, log):
    hashes = hashlib.sha256(), hashlib.sha256()
    sizes = [0, 0]
    first = None
    rows = changed = 0
    while True:
        base = max(sizes)
        left, right = original.read(BLOCK), rebuilt.read(BLOCK)
        if not left and not right:
            break
        for i, block in enumerate((left, right)):
            hashes[i].update(block)
            sizes[i] += len(block)
        if left == right:
            continue
        for start, end in differences(left, right):
            offset = base + start
            a, b = left[start:end], right[start:end]
            if first is None:
                first = offset
            rows += 1
            width = max(len(a), len(b))
            changed += width
            emit(log, {"type": "diff", "offset": offset, "offset_hex": hex(offset),
                       "length": width, "original_hex": a.hex(), "rebuilt_hex": b.hex()})
    return {"type": "summary", "status": "identical" if first is None else "different",
            "full_file_equal": first is None, "first_difference": first,
            "different_bytes": changed, "diff_rows": rows,
            "original_bytes": sizes[0], "rebuilt_bytes": sizes[1],
            "original_sha256": hashes[0].hexdigest(), "rebuilt_sha256": hashes[1].hexdigest()}


def snapshot(file):
    info = os.fstat(file.fileno())
    if not stat.S_ISREG(info.st_mode):
        raise ValueError("只接受普通文件")
    return info.st_size, info.st_mtime_ns


def compare_files(original, rebuilt, log):
    paths = [long_path(original), long_path(rebuilt)]
    emit(log, {"type": "inputs", "original": os.path.abspath(original),
               "rebuilt": os.path.abspath(rebuilt), "alignment": "file_offset"})
    with open(paths[0], "rb") as a, open(paths[1], "rb") as b:
        before = snapshot(a), snapshot(b)
        result = compare_streams(a, b, log)
        for file, path, initial, key in zip((a, b), paths, before, ("original_bytes", "rebuilt_bytes")):
            if (snapshot(file) != initial or result[key] != initial[0]
                    or not os.path.samestat(os.fstat(file.fileno()), os.stat(path))):
                raise OSError("比较期间文件发生变化，请重新比较")
    return result


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("original", help="原厂文件")
    parser.add_argument("rebuilt", help="回编文件")
    parser.add_argument("--log", help="新建 UTF-8 JSONL 日志，默认在当前目录按时间命名")
    args = parser.parse_args(argv)
    path = args.log or datetime.now().strftime("byte-compare-%Y%m%d-%H%M%S-%f.jsonl")
    try:
        with open(long_path(path), "x", encoding="utf-8", newline="\n") as log:
            try:
                result = compare_files(args.original, args.rebuilt, log)
            except (OSError, ValueError) as exc:
                result = {"type": "error", "full_file_equal": None, "error": str(exc)}
            emit(log, result)
    except (OSError, ValueError) as exc:
        print(json.dumps({"type": "error", "full_file_equal": None, "error": str(exc)}))
        return 2
    print(json.dumps({"log": os.path.abspath(path), **result}, ensure_ascii=False))
    return {True: 0, False: 1, None: 2}[result["full_file_equal"]]


if __name__ == "__main__":
    raise SystemExit(main())

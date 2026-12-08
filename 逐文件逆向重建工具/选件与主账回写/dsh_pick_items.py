"""从 Aspen 2A 主账读取逐件派工候选，并将结果以 UTF-8 JSON 写到标准输出。"""

import argparse
import csv
import json
from pathlib import Path
import re
import sys


INVENTORIES = Path(__file__).resolve().parents[2] / "工程台账" / "current"
UNFINISHED = (
    "待静态验收",
    "静态验收未通过",
    "未成功",
    "尚无主干结论",
)
STATUSES = {"静态验收通过", *UNFINISHED}
REQUIRED_LEDGER_COLUMNS = {"原件SHA256", "原文件名", "产品", "原路径", "状态"}


def fingerprint(value, source):
    if not isinstance(value, str) or not re.fullmatch(r"[0-9a-fA-F]{64}", value.strip()):
        raise ValueError(f"{source}缺少有效的完整 SHA-256")
    return value.strip().lower()


def read_rows(path, required):
    with path.open(encoding="utf-8-sig", newline="") as stream:
        reader = csv.DictReader(stream, strict=True)
        columns = reader.fieldnames or []
        missing = required.difference(columns)
        if missing:
            raise ValueError(f"{path} 缺少列 {', '.join(sorted(missing))}")
        if len(columns) != len(set(columns)):
            raise ValueError(f"{path} 有重复列名")
        for row in reader:
            source = f"{path} 第 {reader.line_num} 行"
            if None in row or None in row.values():
                raise ValueError(f"{source}的列数与表头不一致")
            yield source, row


def read_dispatch(path):
    dispatch = json.loads(path.read_text(encoding="utf-8-sig"))
    if not isinstance(dispatch, dict) or not isinstance(dispatch.get("items"), list):
        raise ValueError(f"{path} 的派工记录必须含有 items 数组")
    fingerprints = set()
    for number, item in enumerate(dispatch["items"], 1):
        source = f"{path} 的第 {number} 条派工记录"
        if not isinstance(item, dict):
            raise ValueError(f"{source}必须是对象")
        fingerprints.add(fingerprint(item.get("sha256"), source))
    return fingerprints


def read_candidates(path):
    candidates = {}
    for source, row in read_rows(path, REQUIRED_LEDGER_COLUMNS):
        sha256 = fingerprint(row["原件SHA256"], source)
        status = row["状态"].strip()
        if status not in STATUSES:
            raise ValueError(f"{source}的当前状态无法识别 {status!r}")
        name = row["原文件名"].strip()
        if not name or not row["原路径"].strip():
            raise ValueError(f"{source}缺少原件名或原路径")

        candidate = candidates.get(sha256)
        if candidate is None:
            candidate = {"name": name, "sha256": sha256, "status": status, "locations": []}
            candidates[sha256] = candidate
        elif candidate["status"] != status:
            raise ValueError(f"{source}与主账中同指纹原件的当前状态不一致")

        candidate["locations"].append({
            "name": name,
            "product": row["产品"],
            "original_path": row["原路径"],
            "installed_path": row.get("本机完整路径") or None,
            "archive_dir": row.get("文件夹") or None,
            "container_member": row.get("容器内位置") or None,
            "container_sha256": row.get("外层 SHA-256") or None,
        })
    return candidates.values()


def positive_count(value):
    number = int(value)
    if number < 1:
        raise argparse.ArgumentTypeError("件数须为正整数")
    return number


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--status", choices=UNFINISHED, help="只选该状态，省略时按所列状态的顺序选件")
    size = parser.add_mutually_exclusive_group()
    size.add_argument("--limit", type=positive_count, default=1, help="最多返回的件数，默认 1")
    size.add_argument("--all", action="store_true", help="返回全部符合条件的件")
    parser.add_argument("--dispatch", type=Path, help="本轮派工表 JSON，排除 items 中已记录的全部 SHA-256")
    parser.add_argument("--exclude", action="append", default=[], metavar="SHA256", help="额外排除一个原件，可重复指定")
    parser.add_argument("--ledger", type=Path, default=INVENTORIES / "2A-需要逆向.csv", help="2A 主账 CSV")
    parser.add_argument("--licenses", type=Path, default=INVENTORIES / "2B-许可证相关.csv", help="2B 许可证 CSV")
    args = parser.parse_args()

    try:
        excluded = {fingerprint(value, "--exclude ") for value in args.exclude}
        if args.dispatch is not None:
            excluded.update(read_dispatch(args.dispatch))
        excluded.update(
            fingerprint(row["SHA-256"], source)
            for source, row in read_rows(args.licenses, {"SHA-256"})
            if row["SHA-256"].strip()
        )
        wanted = (args.status,) if args.status else UNFINISHED
        priority = {status: rank for rank, status in enumerate(wanted)}
        available = sorted(
            (item for item in read_candidates(args.ledger)
             if item["status"] in priority and item["sha256"] not in excluded),
            key=lambda item: priority[item["status"]],
        )
    except (OSError, ValueError, csv.Error) as error:
        parser.error(str(error))

    items = available if args.all else available[:args.limit]
    result = {"status_filter": args.status, "available": len(available), "items": items}
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False, indent=2) + "\n").encode("utf-8"))


if __name__ == "__main__":
    main()

"""从已回写的高级源码归档生成明确选定的发布范围。"""

import argparse
import csv
import io
from pathlib import Path, PureWindowsPath
import re
import sys

from 高级源码流程 import (ROOT, digest, file_digest, json_bytes, long_path, picker, read_json,
                       relative_path, require, save_new, source_path)
from 高级源码归档 import AI_REPORT, VERIFIER_REPORT, entry_type, material_identity, project_path, verify_archive
from aspen_batch_acceptance import ordinary_path, parse_json
from 高级源码范围 import check_line, check_membership, ledger_file, round_path


def publication_files(root, scope):
    require(isinstance(scope, dict) and set(scope) <= {"dispatch", "archives", "ledger", "line"}
            and isinstance(scope.get("archives"), list) and scope["archives"]
            and type(scope.get("ledger", False)) is bool, "请列明本轮派工表、归档回执和已审核的材料")
    dispatch = relative_path(root, scope["dispatch"])
    line = scope.get("line", "2A")
    require(line in ("2A", "2B"), "发布范围的工作线只能是 2A 或 2B")
    require(round_path(dispatch, line) == ROOT / dispatch, "发布范围须指定本线派工表")
    table = picker.load_dispatch(project_path(root, dispatch))
    require(table.get("selection") == picker.HIGH_LEVEL_SELECTION, "请使用高级源码派工表")
    check_line(table, line)
    ordinary_root = ordinary_path(root)
    ledger = ledger_file(ordinary_root, line).relative_to(ordinary_root)
    ledger_bytes = project_path(root, ledger).read_bytes()
    files = {}
    originals = set()

    def add(path, expected):
        require(not {part.casefold() for part in path.parts} & {".local", ".git"}, f"发布路径含本地目录：{path}")
        actual = project_path(root, path)
        require(entry_type(actual) == "file" and actual.stat().st_size < 100 * 1024 * 1024
                and file_digest(actual) == expected, f"发布文件缺失、过大或发生变化：{path}")
        row = {"path": path.as_posix(), "source": path.as_posix(), "sha256": expected}
        require(files.setdefault(PureWindowsPath(path), row) == row, f"发布目标冲突：{path}")

    for selection in scope["archives"]:
        require(isinstance(selection, dict) and set(selection) == {"receipt", "materials"}
                and isinstance(selection["materials"], list) and selection["materials"], "请为每份归档明确选择材料")
        reference = relative_path(root, selection["receipt"])
        plan = verify_archive(root, reference, line=line)
        sha = plan["sha256"]
        require(sha not in originals, "发布范围含重复原件")
        check_membership(root, sha, line)
        originals.add(sha)
        require(plan["status"] == "已通过" and plan["dispatch"] == dispatch.as_posix(), "只发布本轮通过归档")
        rows = list(picker.matching_rows(io.StringIO(ledger_bytes.decode("utf-8-sig"), newline=""), sha))
        require(rows and all(row[picker.HIGH_LEVEL_STATUS_COLUMN] == "已通过" for _, _, row in rows), "本件尚未回写通过状态")
        require(any(item["sha256"].strip().lower() == sha and item.get("dispatch_outcome") == "completed"
                    and (item.get("high_level_writeback") or {}).get("status") == "已通过"
                    and item["high_level_writeback"]["report_sha256"] == plan["report"]["sha256"]
                    for item in table.get("released_items", [])), "回写记录与本次归档裁定不符")
        allowed = {"package": plan["package"], "ai-report": {"path": (reference.parent / AI_REPORT).as_posix(),
                                                              "sha256": plan["report"]["sha256"]},
                   "verifier-report": {"path": (reference.parent / VERIFIER_REPORT).as_posix(),
                                       "sha256": plan["verifier"]["sha256"]}}
        allowed.update({entry["path"]: entry for entry in plan.get("evidence", [])})
        seen = set()
        for choice in selection["materials"]:
            subset = None
            if isinstance(choice, dict):
                require(set(choice) == {"role", "files"} and isinstance(choice["files"], list) and choice["files"],
                        "目录部分发布须明确列出 files")
                subset = choice["files"]
                choice = choice["role"]
            require(isinstance(choice, str) and choice in allowed and choice not in seen, "发布材料不存在或重复")
            seen.add(choice)
            item = allowed[choice]
            ref = relative_path(root, item["path"])
            entries, actual = material_identity(project_path(root, ref))
            require(actual == item["sha256"], f"归档材料指纹发生变化：{ref}")
            if entries["."] is not None:
                require(subset is None, "单文件材料不能指定 files")
                add(ref, actual)
            else:
                contents = {name: sha for name, sha in entries.items() if sha is not None}
                for name in contents if subset is None else subset:
                    require(isinstance(name, str) and name in contents, "所选文件不在归档包内")
                    add(ref / name, contents[name])
    if scope.get("ledger"):
        add(ledger, digest(ledger_bytes))
    return {"dispatch": dispatch.as_posix(), "files": sorted(files.values(), key=lambda row: row["path"])}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("files", "save-manifest", "record"))
    parser.add_argument("--scope", required=True, help="主控审核的发布范围 JSON")
    parser.add_argument("--output", help="新增清单或发布回执路径")
    args = parser.parse_args(argv)
    try:
        root = long_path(ROOT)
        scope = read_json(source_path(root, relative_path(root, args.scope)))
        selected = publication_files(root, scope)
        if args.action == "files":
            result = selected
        else:
            require(args.output, "需要 --output")
            candidate = parse_json(sys.stdin.read())
            require(isinstance(candidate, dict), "发布清单或回执无效")
            if args.action == "save-manifest":
                require(re.fullmatch(r"[0-9a-f]{40}", candidate.get("base", ""))
                        and re.fullmatch(r"codex/[a-z0-9][a-z0-9-]*", candidate.get("branch", ""))
                        and candidate.get("message", "").strip(), "发布基线、分支或说明无效")
                require(candidate.get("dispatch") == selected["dispatch"] and
                        [{key: item[key] for key in ("path", "source", "sha256")} for item in candidate["files"]] == selected["files"],
                        "发布清单与本次审核材料不符")
            else:
                require(candidate.get("status") in {"published", "verified-existing", "unchanged"}
                        and (candidate["status"] == "unchanged" or re.fullmatch(r"[0-9a-f]{40}", candidate.get("commit", "")))
                        and [{key: item[key] for key in ("path", "sha256")} for item in candidate["files"]]
                        == [{key: item[key] for key in ("path", "sha256")} for item in selected["files"]], "发布回读与审核范围不符")
                candidate["dispatch"] = selected["dispatch"]
            result = {"output": save_new(root, relative_path(root, args.output), candidate)}
    except (OSError, ValueError, TypeError, KeyError, csv.Error) as error:
        parser.error(str(error))
    sys.stdout.buffer.write(json_bytes(result))


if __name__ == "__main__":
    main()

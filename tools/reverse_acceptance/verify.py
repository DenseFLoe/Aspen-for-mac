"""Byte comparison entry point for the project dispatch and receipt format."""
import argparse
import hashlib
import importlib.util
import json
from pathlib import Path
import sys
from datetime import datetime

HERE = Path(__file__).resolve().parent
VERSION = "2.0.0-byte"
FILES = ("verify.py", "compare.py", "README.md", "requirements.txt")


def sha(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def tree(values):
    return hashlib.sha256(json.dumps(values, sort_keys=True, ensure_ascii=False,
                                     separators=(",", ":")).encode()).hexdigest()


# Compatibility with the archive tooling's existing directory fingerprint API.
tree_id = tree


def verifier_identity():
    files = {s: sha(HERE / s) for s in FILES if (HERE / s).is_file()}
    return dict(version=VERSION, python=sys.version.split()[0], source_tree_sha256=tree(files),
                verify_py_sha256=files.get("verify.py"), unavailable_files=sorted(set(FILES)-files.keys()),
                bytecode_cache=[p.name for p in HERE.glob("__pycache__/*.pyc")])


def delivery_id(path):
    if path.is_file():
        return sha(path), 1
    if not path.is_dir():
        raise ValueError("缺少交付材料")
    files = {}
    for p in path.rglob("*"):
        if p.is_symlink() or getattr(p, "is_junction", lambda: False)():
            raise ValueError("交付不能含链接")
        if p.is_file():
            files[p.relative_to(path).as_posix()] = sha(p)
    if not files:
        raise ValueError("交付目录为空")
    return tree(files), len(files)


def item(args, compare):
    result = dict(scope="whole_item_static", status="inconclusive", checks=[], findings=[],
                  expected_sha256=args.sha256.lower(), verifier=verifier_identity())
    try:
        delivery = Path(compare.long_path(args.delivery))
        rebuilt = Path(compare.long_path(args.rebuilt)) if args.rebuilt else delivery / "rebuilt.bin"
        if not rebuilt.is_file():
            raise ValueError("未提供回编文件。指定 --rebuilt，或在交付目录放置 rebuilt.bin")
        digest, count = delivery_id(delivery)
        result.update(delivery_sha256=digest, delivery_files=count)
        if args.delivery_sha256:
            result["expected_delivery_sha256"] = args.delivery_sha256.lower()
            if digest != result["expected_delivery_sha256"]:
                raise ValueError("交付指纹不符")
        if args.original.samefile(rebuilt):
            raise ValueError("派工需要独立的回编文件")
        with args.log.open("x", encoding="utf-8", newline="\n") as log:
            summary = compare.compare_files(args.original, rebuilt, log)
            compare.emit(log, summary)
        result.update(observed_sha256=summary["original_sha256"], rebuilt_sha256=summary["rebuilt_sha256"],
                      full_file_equal=summary["full_file_equal"], comparison=summary,
                      difference_log=str(args.log), log_sha256=sha(args.log))
        if result["observed_sha256"] != result["expected_sha256"]:
            raise ValueError("原件指纹不符")
        if (digest, count) != delivery_id(delivery) or sha(rebuilt) != summary["rebuilt_sha256"]:
            raise ValueError("输入材料在验收时变化")
        if summary["full_file_equal"]:
            result.update(status="pass", basis="binary-byte-equality-v1")
        else:
            result["findings"].append(dict(code="byte_differences_for_review", status="inconclusive"))
        result["checks"].append(dict(scope="full_file_bytes", status=result["status"],
                                     metrics=summary, findings=list(result["findings"])))
    except (OSError, ValueError) as exc:
        result["findings"].append(dict(code="comparison_unavailable", status="inconclusive", reason=str(exc)))
    print(json.dumps(result, ensure_ascii=False))
    return 0 if result["status"] == "pass" else 2


def main():
    sys.dont_write_bytecode = True
    spec = importlib.util.spec_from_file_location("byte_compare", HERE / "compare.py")
    compare = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(compare)
    if sys.argv[1:] == ["identity"]:
        print(json.dumps(verifier_identity()))
        return 0
    if sys.argv[1:2] != ["item"]:
        return compare.main()
    parser = argparse.ArgumentParser()
    parser.add_argument("--original", required=True, type=Path)
    for flag in ("--sha256", "--delivery"):
        parser.add_argument(flag, required=True)
    for flag in ("--rebuilt", "--delivery-sha256", "--product", "--original-path"):
        parser.add_argument(flag)
    parser.add_argument("--log", type=Path, default=Path(datetime.now().strftime("byte-%Y%m%d-%H%M%S-%f.jsonl")))
    return item(parser.parse_args(sys.argv[2:]), compare)


if __name__ == "__main__":
    raise SystemExit(main())

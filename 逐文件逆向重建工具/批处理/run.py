#!/usr/bin/env python3
import argparse
import json
import re
import sys
from collections import Counter
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path
from tempfile import TemporaryDirectory
from time import perf_counter
from zipfile import BadZipFile

TOOLS = Path(__file__).resolve().parents[1]
PROJECT = TOOLS.parent
OFFICIAL = PROJECT / "逐文件逆向重建"
MATERIAL_CATALOG = TOOLS / "排工清单.json"
sys.dont_write_bytecode = True
sys.path.insert(0, str(TOOLS))

from 批处理.evidence import checked_round, json_record
from 取包.fetch import ORIGINAL_SHA256, package
from 校验.validate import read_manifest, relative_path, scan_archive, sha256
from 构建.build import build, run_acceptance
from 归档.archive import (place_product, publish_local, stage_nested_assets, stage_source,
                         write_manifest, write_receipt)


def parse_args():
    parser = argparse.ArgumentParser(description="Aspen Mac 逐件重建准备、复跑和归档")
    parser.add_argument("mode", choices=("prepare", "replay", "archive"))
    parser.add_argument("cases", nargs="*", help="原件完整文件名，省略时运行清单中的全部件")
    parser.add_argument("--catalog", type=Path)
    parser.add_argument("--work-root", type=Path, help="prepare 的输出或 archive 的待验输入")
    parser.add_argument("--package-root", type=Path, default=OFFICIAL, help="包含各原件 GitHub素材 的目录")
    parser.add_argument("--archive-root", type=Path, help="archive 的输出根或 replay 的归档根")
    parser.add_argument("--fetch", choices=("local", "cache"), default="local", help=argparse.SUPPRESS)
    parser.add_argument("--jobs", type=int, default=4, help="同时处理的件数")
    parser.add_argument("--report", type=Path, help="写入机器可读的执行记录")
    parser.add_argument("--pin", type=Path, help="batch.py pin 生成的本轮验收环境记录")
    args = parser.parse_intermixed_args()
    if args.jobs < 1:
        parser.error("--jobs 必须大于零")
    if args.mode in ("prepare", "archive") and args.work_root is None:
        parser.error("prepare 和 archive 需要 --work-root")
    if args.mode == "archive" and args.archive_root is None:
        parser.error("archive 需要 --archive-root")
    if args.catalog is None:
        args.catalog = MATERIAL_CATALOG if args.mode == "prepare" else TOOLS / "清单.json"
    for name in ("work_root", "package_root", "archive_root", "report", "pin"):
        path = getattr(args, name)
        if path is not None:
            setattr(args, name, path.resolve())
    if args.report and (args.report.exists() or not args.report.parent.is_dir()):
        parser.error("--report 需要一个所在目录已存在的新文件路径")
    if args.mode == "prepare" and args.work_root.is_relative_to(args.package_root):
        parser.error("备料输出须放在逐件素材目录之外")
    return args


def catalog_entry(name, case, mode):
    if len(relative_path(name).parts) != 1:
        raise ValueError("原件名称必须是单个文件名")
    if case.get("original_sha256") and not ORIGINAL_SHA256.fullmatch(case["original_sha256"]):
        raise ValueError("清单必须使用完整原件指纹")
    names = [relative_path(source["path"]).name for source in case["assets"]]
    if not names or len(names) != len(set(names)):
        raise ValueError("清单至少需要一项素材，文件名不能重复")
    if mode != "prepare":
        artifact = case.get("artifact", "")
        if len(relative_path(artifact).parts) != 1 or not case.get("checks") or not case.get("coverage"):
            raise ValueError("请先确定 Mac 成品名、验收命令和覆盖范围")
        additional = case.get("additional_artifacts", [])
        if (not isinstance(additional, list)
                or any(not isinstance(name, str) or len(relative_path(name).parts) != 1 for name in additional)
                or len({artifact.casefold(), *(name.casefold() for name in additional)}) != len(additional) + 1):
            raise ValueError("附带成品需使用互不重复的单个文件名")
        if case.get("build_arg", "directory") not in ("directory", "file"):
            raise ValueError("构建输出参数需为 directory 或 file")
        if any(not isinstance(args, list) or len(args) < 2 for args in case["checks"]):
            raise ValueError("验收命令需要使用包含程序和参数的数组")
        nested = case.get("nested_assets", {})
        arguments = {"artifact", "product_dir", "source", "tests", "assets", "scratch", "project"}
        if (not isinstance(nested, dict) or arguments.intersection(nested)
                or set(case.get("fixtures", {})).intersection(nested)
                or len({asset["path"] for asset in nested.values()}) != len(nested)):
            raise ValueError("分指纹素材的名称和归档路径须各自唯一")


def save_replay_catalog(path, name, case, catalog):
    snapshot = {"repository": catalog["repository"], "commit": catalog["commit"], "cases": {name: case}}
    try:
        with path.open("x", encoding="utf-8") as stream:
            json.dump(snapshot, stream, ensure_ascii=False, indent=2)
            stream.write("\n")
    except FileExistsError:
        if path.is_symlink() or not path.is_file():
            raise ValueError("已有复验清单路径不是普通文件") from None
        try:
            matches = json.loads(path.read_bytes()) == snapshot
        except ValueError:
            matches = False
        if not matches:
            raise ValueError("已有复验清单与本次执行清单不一致") from None


def run_case(name, case, args, catalog, work_name):
    started = perf_counter()
    result = {"case": name, "timings_seconds": {}}

    def step(label, action, *values):
        begin = perf_counter()
        result["stage"] = label
        try:
            return action(*values)
        finally:
            result["timings_seconds"][label] = round(perf_counter() - begin, 3)

    try:
        catalog_entry(name, case, args.mode)
        original = case.get("original_sha256")
        if original:
            result["original_sha256"] = original
        inputs = (case["assets"], args.package_root, case.get("name", name), original)
        if args.mode == "prepare":
            work = args.work_root / work_name
            if work.is_symlink() or work.resolve().is_relative_to(OFFICIAL):
                raise ValueError("请将准备材料放在正式归档之外的工作目录")
            result["fetch"] = step("取包和素材校验", package, work / "GitHub素材", None, *inputs)
            result["next"] = "审查蓝本、准备 Mac 源码和组件验收"
        else:
            replay = args.mode == "replay"
            input_root = (args.archive_root or OFFICIAL) / name if replay else args.work_root / name
            destination = None if replay else args.archive_root / name
            result["stage"] = "检查归档目标"
            if destination is not None and (destination.exists() or destination.is_symlink()):
                raise ValueError("正式归档已存在，请为新版本选择独立目标目录")
            if replay:
                baseline_digest = step("读取已有归档指纹", sha256, input_root / "SHA256SUMS")
                baseline = step("已有归档校验", read_manifest, input_root)
            if destination is not None:
                destination.parent.mkdir(parents=True, exist_ok=True)
            with TemporaryDirectory(prefix="aspen-rebuild-", dir=destination.parent if destination else None) as temp:
                scratch = Path(temp)
                staged = scratch / name
                result["fetch"] = step("取包和素材校验", package, staged / "GitHub素材",
                                       input_root / "GitHub素材", *inputs)
                nested = case.get("nested_assets", {})
                if nested:
                    nested_records = step("分指纹素材校验", stage_nested_assets, input_root, staged, nested)
                    result["fetch"]["archives"].extend(nested_records)
                result["stage"] = "准备源码"
                stage_source(input_root, staged)
                replay_catalog = staged / "Mac成果" / "验收" / "复验清单.json"
                if not replay:
                    step("保存复验清单", save_replay_catalog, replay_catalog, name, case, catalog)
                    catalog_digest = sha256(replay_catalog)
                binary, result["build"] = step("构建", build, case, staged / "Mac成果", scratch)
                artifact = place_product(staged, binary)
                product_digests = {artifact: result["build"]["sha256"]}
                for filename, detail in result["build"].get("additional_artifacts", {}).items():
                    product = place_product(staged, binary.with_name(filename))
                    product_digests[product] = detail["sha256"]
                result["test"] = step("验收", run_acceptance, case, staged, artifact, scratch, PROJECT)
                for product, digest in product_digests.items():
                    if sha256(product) != digest:
                        raise ValueError(f"验收期间成品内容发生变化 {product.name}")
                if not replay:
                    if sha256(replay_catalog) != catalog_digest:
                        raise ValueError("构建或验收期间复验清单发生变化")
                    receipt = {"upstream": catalog["repository"], "commit": catalog["commit"],
                               "sources": case["assets"], "build": result["build"], "test": result["test"]}
                    if nested:
                        receipt["nested_assets"] = nested
                    write_receipt(staged, receipt)
                generated = step("归档及清单回读", write_manifest, staged)
                if replay and generated != baseline:
                    differences = sorted(key for key in generated.keys() | baseline.keys()
                                         if generated.get(key) != baseline.get(key))
                    raise ValueError("新归档与正式版不同：" + "、".join(differences))
                scan = step("脱敏扫描", scan_archive, staged)
                if replay and sha256(input_root / "SHA256SUMS") != baseline_digest:
                    raise ValueError("复跑期间原归档 SHA256SUMS 已变化")
                manifest_digest = baseline_digest if replay else sha256(staged / "SHA256SUMS")
                result["archive"] = {"checked_files": len(generated), "matches_existing": True if replay else None,
                                     "manifest_sha256": manifest_digest, **scan}
                if destination is not None:
                    if args.pin and step("回读验收环境", checked_round, args.pin) != args.pin_digest:
                        raise ValueError("执行期间开工记录已变化")
                    step("写入正式归档", publish_local, staged, destination)
        result["status"] = "passed"
        result.pop("stage", None)
    except (ValueError, KeyError, OSError, BadZipFile, TypeError) as error:
        result["status"] = "failed"
        result["error"] = str(error)
    result["seconds"] = round(perf_counter() - started, 3)
    return result


def select_cases(cases, requested):
    def original_name(key, case):
        return case["name"] if key == case.get("original_sha256") else key

    selected = {}
    names = Counter(original_name(key, case).casefold() for key, case in cases.items())
    for identifier in requested or cases:
        matches = [identifier] if identifier in cases else [
            key for key, case in cases.items()
            if original_name(key, case).casefold() == identifier.casefold()
            or (len(identifier) >= 12 and case.get("original_sha256", "").startswith(identifier.lower()))]
        if len(matches) > 1:
            raise SystemExit(f"{identifier} 对应多个原件，请使用指纹编号")
        if not matches:
            raise SystemExit(f"没有可处理的原件：{identifier}")
        key = matches[0]
        case = cases[key]
        name = original_name(key, case)
        work_name = Path(key, name) if names[name.casefold()] > 1 else Path(name)
        selected[key] = (name, case, work_name)
    if not selected:
        raise SystemExit("没有可处理的原件")
    return selected.values()


def main():
    args = parse_args()
    try:
        catalog, catalog_digest = json_record(args.catalog)
        args.pin_digest = checked_round(args.pin) if args.pin else None
    except (OSError, ValueError) as error:
        raise SystemExit(f"验收准备未完成。{error}") from None
    if not re.fullmatch(r"[a-f0-9]{40}", catalog["commit"]):
        raise SystemExit("素材来源必须固定到完整 Git 提交")
    cases = select_cases(catalog["cases"], args.cases)
    started = perf_counter()
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = [pool.submit(run_case, name, case, args, catalog, work_name) for name, case, work_name in cases]
        rows = [future.result() for future in futures]
    passed = sum(row["status"] == "passed" for row in rows)
    report = {"mode": args.mode, "fetch_mode": args.fetch, "repo": catalog["repository"],
              "source_root": str(args.package_root),
              "commit": catalog["commit"], "jobs": args.jobs, "seconds": round(perf_counter() - started, 3),
              "catalog_sha256": catalog_digest, "passed": passed, "total": len(rows), "cases": rows}
    if args.pin:
        try:
            if checked_round(args.pin) != args.pin_digest:
                raise ValueError("执行期间开工记录已变化")
        except (OSError, ValueError) as error:
            raise SystemExit(f"验收环境未复核通过。{error}") from None
        report["verifier_sha256"] = args.pin_digest
    for row in rows:
        status = "通过" if row["status"] == "passed" else f"失败（{row.get('stage', '清单')}） {row['error']}"
        print(f"{row['case']}  {status}")
    print(f"{passed}/{len(rows)} 件，批次用时 {report['seconds']:.2f} 秒")
    if args.report:
        with args.report.open("x", encoding="utf-8") as stream:
            json.dump(report, stream, indent=2, ensure_ascii=False)
            stream.write("\n")
    return 0 if passed == len(rows) else 1


if __name__ == "__main__":
    raise SystemExit(main())

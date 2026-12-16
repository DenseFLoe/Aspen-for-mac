"""用本轮固定验收器核对冻结 ZIP，输出逐件报告可读的运行回执。"""

import argparse
from aspen_zip_members import unpack
import json
from pathlib import Path
import subprocess
from uuid import uuid4
from zipfile import BadZipFile

import aspen_work_summary as line_a
from dsh_paths_2b import ROOT, file_digest, json_bytes, long_path, require, scoped_path


EXIT_CODES = {"pass": 0, "fail": 1, "inconclusive": 2}


def run_check(args, *, line_b=False):
    if line_b:
        import aspen_work_summary_2b as api
        from dsh_paths_2b import material_path, work_path
    else:
        api = line_a

        from dsh_archive_item import PROTECTED

        def checked(root, value, *scopes):
            path = scoped_path(root, value, *scopes)
            rel = path.relative_to(root)
            require(not any(rel.is_relative_to(p) for p in (*PROTECTED, Path("work/2b"), Path(".local/dsh-2b"))),
                    "2A 工作路径不能位于受保护目录或 2B")
            return path

        def work_path(root, value):
            return checked(root, value, Path("work"), Path(".local"))

        def material_path(root, value):
            return checked(root, value, Path("work"), Path(".local"), Path("逐文件逆向成果（2A）"))

    card = api.task_card(args.sha256, args.dispatch, original=args.original)
    require(card["verifier"]["version"] == "2.0.0-byte", "请按当前启用清单新建派工表")
    rebuilt = long_path((ROOT / args.rebuilt).resolve())
    require(rebuilt.is_file(), "须提供本次独立回编文件 --rebuilt")
    require(card["original"], "请提供已定位并提取的本件原件 --original")
    archive = long_path(material_path(ROOT, args.delivery))
    require(archive.is_file() and archive.suffix.lower() == ".zip", "--delivery 须指向冻结 ZIP 文件")
    archive_sha = file_digest(archive)
    run_id = uuid4().hex
    run = long_path(work_path(ROOT, Path(card["workdir"]) / "verify-zip" / run_id))
    run.mkdir(parents=True)
    package = run / "package"
    report = run / "item.json"
    stderr = run / "verify.stderr.txt"
    receipt = run / "run.json"
    data = {"action": "check", "runId": run_id, "sha256": args.sha256,
            "archive": archive.relative_to(long_path(ROOT)).as_posix(), "archiveSha256": archive_sha,
            "report": report.relative_to(long_path(ROOT)).as_posix(),
            "receipt": receipt.relative_to(long_path(ROOT)).as_posix(), "state": "started"}
    verifier = card["verifier"]
    command = [verifier["python"], "-B", "-X", "utf8", str(ROOT / verifier["entry"]), "item",
               "--original", str(ROOT / card["original"]), "--sha256", args.sha256,
               "--delivery", str(package), "--product", card["ledger"]["product"],
               "--original-path", card["ledger"]["original_path"]]
    log = run / "diff.jsonl"
    command.extend(["--rebuilt", str(rebuilt), "--log", log.relative_to(long_path(ROOT)).as_posix()])
    data["command"] = command
    receipt.write_bytes(json_bytes(data))
    try:
        unpack(archive, package)
        require(file_digest(archive) == archive_sha, "解包期间冻结 ZIP 发生变化")
        with report.open("xb") as stdout, stderr.open("xb") as errors:
            result = subprocess.run(command, cwd=ROOT, stdout=stdout, stderr=errors)
        raw = report.read_bytes()
        summary = api.summarize_report(json.loads(raw.decode("utf-8-sig")), data["report"], 3)
        require(EXIT_CODES.get(summary["status"]) == result.returncode, "验收器退出码与回执不符")
        require(file_digest(archive) == archive_sha, "验收期间冻结 ZIP 发生变化")
    except (BadZipFile, OSError, ValueError, KeyError, RuntimeError) as error:
        data.update(state="verifier_error", error=str(error))
        receipt.write_bytes(json_bytes(data))
        raise ValueError(f"{error}。运行记录 {data['receipt']}") from error
    data.update(state="verifier_finished", current_binding="matches_declaration",
                verify_exit=result.returncode, reportSha256=file_digest(report), summary=summary)
    receipt.write_bytes(json_bytes(data))
    return {key: data[key] for key in ("sha256", "receipt", "report", "summary")}


def main(*, line_b=False):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sha256", type=line_a.sha_arg)
    parser.add_argument("--dispatch", type=Path, required=True)
    parser.add_argument("--delivery", type=Path, required=True)
    parser.add_argument("--original", type=Path)
    parser.add_argument("--rebuilt", type=Path, required=True)
    args = parser.parse_args()
    try:
        result = run_check(args, line_b=line_b)
        line_a.emit(result)
        return EXIT_CODES[result["summary"]["status"]]
    except (OSError, ValueError, KeyError, BadZipFile) as error:
        parser.exit(2, f"{error}\n")


if __name__ == "__main__":
    raise SystemExit(main())

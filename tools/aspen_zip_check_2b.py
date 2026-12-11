"""用本轮固定验收器核对冻结 ZIP，输出逐件报告可读的 DSH 运行回执。"""

import argparse
from importlib.util import module_from_spec, spec_from_file_location
import json
from pathlib import Path
import subprocess
from uuid import uuid4
from zipfile import BadZipFile

from aspen_work_summary_2b import emit, sha_arg, summarize_report, task_card
from dsh_paths_2b import ROOT, file_digest, json_bytes, long_path, material_path, require, work_path


EXIT_CODES = {"pass": 0, "fail": 1, "inconclusive": 2}
HELPER = ROOT / "逐文件逆向重建工具/DSH逐件调度/intake_helpers.py"


def unpack_delivery(archive, package):
    spec = spec_from_file_location("aspen_dsh_intake_helpers", HELPER)
    helper = module_from_spec(spec)
    spec.loader.exec_module(helper)
    helper.unpack(archive, package)


def run_check(args):
    card = task_card(args.sha256, args.dispatch, original=args.original)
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
    for option, value in (("--rebuilt", args.rebuilt), ("--assembler", args.assembler)):
        if value:
            command.extend([option, str(value)])
    data["command"] = command
    receipt.write_bytes(json_bytes(data))
    try:
        unpack_delivery(archive, package)
        require(file_digest(archive) == archive_sha, "解包期间冻结 ZIP 发生变化")
        with report.open("xb") as stdout, stderr.open("xb") as errors:
            result = subprocess.run(command, cwd=ROOT, stdout=stdout, stderr=errors)
        raw = report.read_bytes()
        summary = summarize_report(json.loads(raw.decode("utf-8-sig")), data["report"], 3)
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


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("sha256", type=sha_arg)
    parser.add_argument("--dispatch", type=Path, required=True)
    parser.add_argument("--delivery", type=Path, required=True)
    parser.add_argument("--original", type=Path)
    parser.add_argument("--rebuilt", type=Path)
    parser.add_argument("--assembler", type=Path)
    args = parser.parse_args()
    try:
        emit(run_check(args))
    except (OSError, ValueError, KeyError, BadZipFile) as error:
        parser.exit(2, f"{error}\n")


if __name__ == "__main__":
    main()

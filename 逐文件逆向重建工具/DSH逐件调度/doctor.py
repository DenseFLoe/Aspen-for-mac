"""Read-only check for an Aspen workflow package and its local DSH setup."""

import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tarfile


HERE = Path(__file__).resolve().parent
NAME = "dsh-aspen-workflow"
RUNNER = "tools/dsh-aspen-workflow/workflow.py"
SUMMARY = "tools/aspen_work_summary.py"
INTAKE = "tools/dsh-aspen-workflow/intake_helpers.py"
LEGACY_INTAKE = ".local/codex-router/round-20261128-codex-five-b/controller/intake.py"
PROJECT_INPUTS = {
    "dispatch": ".local/codex-router/dispatch.json",
    "candidate_ledger": ".local/high-level-rebuild-20261125/per-file.jsonl",
    "verifier": "tools/reverse_acceptance/verify.py",
}


def read_json(path):
    return json.loads(path.read_text(encoding="utf-8-sig"))


def file_sha(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def package_contents(archive):
    with tarfile.open(archive, "r:gz") as package:
        def read(name, max_size):
            members = [member for member in package if member.name == "package/" + name]
            if len(members) != 1 or not members[0].isfile() or members[0].size > max_size:
                raise ValueError(f"安装包成员无效：{name}")
            return package.extractfile(members[0]).read()

        manifest = json.loads(read("package.json", 16_384))
        if manifest.get("name") != NAME or not isinstance(manifest.get("version"), str):
            raise ValueError("不是 Aspen 工作流安装包")
        assets = {RUNNER: hashlib.sha256(read("workflow.py", 1_048_576)).hexdigest()}
        if manifest["version"] != "0.1.0":
            assets[SUMMARY] = hashlib.sha256(read("runtime-support/aspen_work_summary.py", 1_048_576)).hexdigest()
        if "intake_helpers.py" in manifest.get("files", []):
            assets[INTAKE] = hashlib.sha256(read("intake_helpers.py", 1_048_576)).hexdigest()
    return manifest, assets


def profile_info(home, profile):
    directory = home / "profiles" / profile
    try:
        bundles = read_json(directory / "package.json")["dsh"]["profile"]["bundles"]
        if not isinstance(bundles, list):
            raise ValueError("invalid bundles")
    except (OSError, KeyError, TypeError, ValueError):
        return {"profile": profile, "state": "unavailable"}
    try:
        installed = read_json(directory / "node_modules" / NAME / "package.json").get("version")
    except (OSError, AttributeError, ValueError):
        installed = None
    ops = "dsh-ops" in bundles
    declared = NAME in bundles
    try:
        ops_version = read_json(directory / "node_modules/dsh-ops/package.json").get("version")
    except (OSError, AttributeError, ValueError):
        ops_version = None
    return {"profile": profile, "state": "available", "ops_declared": ops, "ops_version": ops_version,
            "plugin_declared": declared,
            "bundle_order_ok": ops and declared and bundles.index("dsh-ops") < bundles.index(NAME),
            "installed_version": installed}


def inspect(archive, workspace, home, profile):
    manifest, assets = package_contents(archive)
    runtime_binding = manifest.get("aspenRuntime")
    if runtime_binding is not None:
        expected = {"runner": assets[RUNNER], "summary": assets.get(SUMMARY)}
        if INTAKE in assets:
            expected["intake"] = assets[INTAKE]
        if runtime_binding != expected:
            raise ValueError("安装包配套清单与实际成员不符")
    archive_sha = file_sha(archive)
    notes = []
    release = "development" if "-" in manifest["version"] else "stable"
    receipt = archive.parent / f"{release}.json"
    integrity = "receipt_unavailable"
    if receipt.is_file():
        receipt_data = read_json(receipt)
        integrity = ("matches_receipt" if receipt_data.get("sha256") == archive_sha
                     and receipt_data.get("version") == manifest["version"] else "receipt_mismatch")
        if integrity == "receipt_mismatch":
            notes.append({"action": "verify_selected_package", "file": str(receipt)})
    mismatches = []
    for path, expected in assets.items():
        try:
            matches = file_sha(workspace / path) == expected
        except OSError:
            matches = False
        if not matches:
            mismatches.append(path)
    if SUMMARY not in assets:
        notes.append({"action": "select_package_with_runtime_support", "reason": "旧包未封存配套摘要脚本"})
    elif runtime_binding is None:
        notes.append({"action": "select_package_with_runtime_binding", "reason": "旧包未内置启动期脚本指纹核对"})
    if mismatches:
        notes.append({"action": "pair_workspace_files_to_package", "files": mismatches})
    current = Path.cwd().resolve() == workspace
    if not current:
        notes.append({"action": "switch_dsh_working_directory", "directory": str(workspace)})
    profile_state = profile_info(home, profile)
    if profile_state["state"] != "available":
        notes.append({"action": "verify_dsh_profile_name", "profile": profile})
    else:
        if not profile_state["ops_declared"] or not profile_state["ops_version"]:
            notes.append({"action": "check_ops_bundle", "profile": profile})
        if profile_state["installed_version"] != manifest["version"]:
            notes.append({"action": "install_selected_package_in_profile", "profile": profile})
        if not profile_state["plugin_declared"] or (profile_state["ops_declared"] and not profile_state["bundle_order_ok"]):
            notes.append({"action": "check_bundle_order", "profile": profile})

    dsh = shutil.which("dsh")
    if dsh is None and os.environ.get("LOCALAPPDATA"):
        executable = Path(os.environ["LOCALAPPDATA"]) / "Programs/DeepSeek Harness/resources/runtime/cli/bin/dsh.cmd"
        if executable.is_file():
            dsh = str(executable)
    if dsh is None:
        notes.append({"action": "locate_dsh_launcher"})
    host_version = None
    if dsh is not None:
        try:
            result = subprocess.run([dsh, "--version"], capture_output=True, text=True, encoding="utf-8",
                                    timeout=6)
            version = result.stdout.strip()
            if result.returncode == 0 and re.fullmatch(r"[0-9A-Za-z.+-]{1,64}", version):
                host_version = version
        except (OSError, UnicodeError, subprocess.TimeoutExpired):
            pass
        expected_host = manifest.get("peerDependencies", {}).get("@deepseek-ai/dsh-tools")
        if host_version is None or (expected_host and host_version != expected_host):
            notes.append({"action": "verify_dsh_host_version", "expected": expected_host})
    launcher = shutil.which("py")
    if launcher is None:
        notes.append({"action": "locate_windows_python_launcher"})
    input_paths = {**PROJECT_INPUTS, "intake_helper": INTAKE if INTAKE in assets else LEGACY_INTAKE}
    project_inputs = {key: {"path": path, "present": (workspace / path).is_file()}
                      for key, path in input_paths.items()}
    absent = [entry["path"] for entry in project_inputs.values() if not entry["present"]]
    if absent:
        notes.append({"action": "locate_project_inputs_for_needed_operations", "files": absent})
    return {
        "package": {"version": manifest["version"], "sha256": archive_sha, "receipt": integrity,
                    "runtime_binding": "matches_members" if runtime_binding is not None else "unbound_legacy"},
        "workspace": {"at_root": current, "paired_files": not mismatches and SUMMARY in assets,
                      "checked_companions": len(assets)},
        "dsh": {"launcher": dsh, "host_version": host_version, **profile_state, "live_mount_checked": False},
        "python": {"version": sys.version.split()[0], "launcher": launcher},
        "project_inputs": project_inputs,
        "actions": notes or [{"action": "run_aspen_tool_in_dsh_session"}],
    }


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("package", type=Path)
    parser.add_argument("--workspace", type=Path, default=HERE.parents[1])
    parser.add_argument("--profile", default="desktop")
    parser.add_argument("--dsh-home", type=Path, default=Path(os.environ.get("DSH_HOME") or Path.home() / ".dsh"))
    args = parser.parse_args()
    if re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9_-]*", args.profile) is None:
        parser.error("invalid DSH profile name")
    try:
        results = inspect(args.package.resolve(), args.workspace.resolve(), args.dsh_home.resolve(), args.profile)
        print(json.dumps(results, ensure_ascii=False, indent=2))
    except (OSError, tarfile.TarError, AttributeError, KeyError, TypeError, ValueError) as exc:
        parser.exit(2, str(exc)[:700] + "\n")


if __name__ == "__main__":
    main()

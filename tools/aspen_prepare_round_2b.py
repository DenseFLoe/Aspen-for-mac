"""Pin the enabled local verifier for new rounds and preserve prior round identities."""

import argparse
import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import subprocess
import sys

from aspen_byte_result import BYTE_VERSIONS
from aspen_verifier_release import active_release, check_identity, release_key

from dsh_update_2b import ROOT, dispatch_path, load_dispatch, require_open_dispatch
from dsh_update_2b import lock_writer, replace_ledger
from dsh_paths_2b import work_path


FAMILY = "tools/reverse_acceptance"
ENTRY = f"{FAMILY}/verify.py"
REQUIREMENTS = f"{FAMILY}/requirements.txt"
README = f"{FAMILY}/README.md"
HELPER = "handoff/assignments/check-native-coverage.py"
CACHE = Path(".local/aspen-verifier")
RECEIPT = "startup_preparation"
GIT_SHA = re.compile(r"[a-f0-9]{40}")
FILE_SHA = re.compile(r"[a-f0-9]{64}")
IMPORT_NAMES = {"iced-x86": "iced_x86", "oletools": "oletools.olevba"}
PROBE = """
import importlib
import importlib.metadata
import json
import runpy
import sys

if sys.version_info < (3, 11):
    raise SystemExit("Python 3.11+ is required")
pins, entry = json.loads(sys.argv[1]), sys.argv[2]
for package, (version, module) in pins.items():
    installed = importlib.metadata.version(package)
    if installed != version:
        raise SystemExit(f"{package}: expected {version}, found {installed}")
    importlib.import_module(module)
result = {"python": sys.version.split()[0]}
if entry:
    result["verifier"] = runpy.run_path(entry)["verifier_identity"]()
print(json.dumps(result))
"""


def safe_name(name):
    return all(re.fullmatch(r"[\w.-]+", part, flags=re.ASCII) and part not in {".", ".."}
               and not part.endswith(".") and not PureWindowsPath(part).is_reserved()
               for part in name.split("/"))


def check_type(path, directory):
    info = path.lstat()
    if (getattr(info, "st_file_attributes", 0) & stat.FILE_ATTRIBUTE_REPARSE_POINT
            or not (stat.S_ISDIR(info.st_mode) if directory else stat.S_ISREG(info.st_mode))):
        raise ValueError(f"固定快照含链接或特殊路径：{path}")


def file_hashes(snapshot, expected):
    """Read only the pinned tree. Reject extra entries, including bytecode."""
    def fail(error):
        raise error

    directories = {parent.as_posix() for name in expected for parent in Path(name).parents}
    for folder in (snapshot.parent.parent, snapshot.parent, snapshot):
        check_type(folder, True)
    actual = {}
    for base, dirs, files in os.walk(snapshot, onerror=fail):
        for name in dirs:
            folder = Path(base) / name
            check_type(folder, True)
            if folder.relative_to(snapshot).as_posix() not in directories:
                raise ValueError(f"固定验收器出现额外目录：{folder}")
        for name in files:
            path = Path(base) / name
            relative = path.relative_to(snapshot).as_posix()
            check_type(path, False)
            if relative not in expected:
                raise ValueError(f"固定验收器出现额外文件：{relative}")
            with path.open("rb") as stream:
                actual[relative] = hashlib.file_digest(stream, "sha256").hexdigest()
    for name in sorted(expected):
        if name not in actual:
            raise ValueError(f"固定验收器缺少文件：{name}")
    return actual


def verify_files(snapshot, expected):
    for name, actual in file_hashes(snapshot, expected).items():
        if actual != expected[name]:
            raise ValueError(f"固定验收器 SHA-256 不匹配：{name}")


def probe(python, snapshot, *, identity=False):
    if not isinstance(python, str) or not Path(python).is_absolute():
        raise ValueError("派工表须登记 Python 解释器绝对路径")
    pins = {}
    for line in (snapshot / REQUIREMENTS).read_text(encoding="utf-8").splitlines():
        line = line.partition("#")[0].strip()
        if not line:
            continue
        match = re.fullmatch(r"([a-zA-Z0-9_-]+)==([a-zA-Z0-9._+-]+)", line)
        if not match:
            raise ValueError(f"无法核对验收器依赖声明：{line}")
        package, version = match.groups()
        pins[package] = (version, IMPORT_NAMES.get(package, package.replace("-", "_")))
    try:
        result = subprocess.run(
            [python, "-B", "-P", "-X", "utf8", "-c", PROBE, json.dumps(pins), str(snapshot / ENTRY) if identity else ""],
            cwd=snapshot / FAMILY, stdin=subprocess.DEVNULL, capture_output=True, encoding="utf-8", timeout=30,
        )
    except (OSError, subprocess.TimeoutExpired) as error:
        raise ValueError(f"派工表登记的 Python 无法完成检查（{python}）：{error}") from error
    if result.returncode:
        raise ValueError(f"Python 或验收器依赖检查失败（{python}）：{result.stderr.strip()}")
    return json.loads(result.stdout)


def snapshot_key(dispatch):
    if "verifier_release" in dispatch:
        if dispatch.get("main_commit") is not None or dispatch.get("mainCommit") is not None:
            raise ValueError("本机验收器快照不能同时声明为主干提交")
        return release_key(dispatch["verifier_release"], dispatch[RECEIPT]["files"])
    return dispatch.get("main_commit")


def prepared(dispatch):
    receipt = dispatch.get(RECEIPT)
    commit = dispatch.get("main_commit")
    identity = dispatch.get("verifier_identity")
    if (not isinstance(receipt, dict) or receipt.get("status") != "passed"
            or ("verifier_release" not in dispatch and
                (not isinstance(commit, str) or not GIT_SHA.fullmatch(commit)))
            or not isinstance(receipt.get("files"), dict)
            or not {ENTRY, REQUIREMENTS, README} <= receipt["files"].keys()
            or (f'{FAMILY}/compare.py' not in receipt['files'] and HELPER not in receipt['files'])
            or dispatch.get("verifier_sha256") != receipt["files"][ENTRY]
            or not isinstance(identity, dict) or identity.get("unavailable_files") != []
            or not FILE_SHA.fullmatch(str(identity.get("source_tree_sha256")))
            or identity.get("python") != receipt.get("python_version")
            or not isinstance(receipt.get("python_version"), str)
            or dispatch.get("verifier") != (CACHE / snapshot_key(dispatch) / ENTRY).as_posix()
            or not all(safe_name(name) and isinstance(digest, str) and FILE_SHA.fullmatch(digest)
                       for name, digest in receipt["files"].items())):
        raise ValueError("本轮派工表缺少有效开工准备结果。请主控另建空表运行 "
                         "tools/aspen_prepare_round_2b.py --dispatch <派工表> 后重试；"
                         "已结案轮次需通过已准备的开放轮次重新派工。")
    if "verifier_release" in dispatch:
        check_identity(dispatch["verifier_release"], identity)
    return receipt


def self_check(dispatch, root):
    receipt = prepared(dispatch)
    if dispatch["verifier_identity"].get("version") not in BYTE_VERSIONS:
        raise ValueError("历史验收器已停用，请用新派工表复验")
    snapshot = root / CACHE / snapshot_key(dispatch)
    verify_files(snapshot, receipt["files"])
    local = "verifier_release" in dispatch
    result = probe(dispatch.get("python"), snapshot, identity=local)
    if local:
        check_identity(dispatch["verifier_release"], result["verifier"])
    if result["python"] != receipt.get("python_version"):
        raise ValueError("Python 版本已变化，请主控重新运行开工准备")
    return {"status": "passed"}


def prepare(path, python, *, high_level=False):
    from dsh_update_2a import HIGH_LEVEL_SELECTION

    path.parent.mkdir(parents=True, exist_ok=True)
    with work_path(ROOT, path.with_name(f".{path.name}.pick.lock")).open("a+b") as lock:
        lock_writer(lock, label="派工表")
        original = path.read_bytes() if path.exists() else None
        dispatch = load_dispatch(path, original) if original is not None else {"items": [], "round": path.parent.name, "stage": "2B"}
        if high_level and (original is None or dispatch.get("selection") == HIGH_LEVEL_SELECTION):
            dispatch.update(selection=HIGH_LEVEL_SELECTION, high_level_line="2B")
        elif high_level or dispatch.get("selection") == HIGH_LEVEL_SELECTION:
            raise ValueError("第五阶段与静态验收各用独立的 2B 派工表")
        require_open_dispatch(path, dispatch)
        verifier = dispatch.get("verifier")
        embedded = verifier if isinstance(verifier, dict) else {}
        previous = dispatch.get("verifier_identity") or dispatch.get("verifierIdentity") or embedded
        if RECEIPT in dispatch:
            if previous.get("version") not in BYTE_VERSIONS:
                raise ValueError("历史验收器已停用，请用新派工表复验")
            receipt = prepared(dispatch)
            commit = dispatch["main_commit"]
            files = receipt["files"]
            key = snapshot_key(dispatch)
            verify_files(ROOT / CACHE / key, files)
        elif not dispatch["items"] and not dispatch.get("released_items") and not previous and not (
                dispatch.get("mainCommit") or dispatch.get("main_commit") or "verifier_release" in dispatch):
            pin, files, key = active_release(ROOT)
            commit = None
            dispatch["verifier_release"] = pin
            verify_files(ROOT / CACHE / key, files)
        else:
            raise ValueError("历史派工表仅供查阅，请另建空表按启用清单准备，不下载旧版")

        python = python or dispatch.get("python") or embedded.get("python") or sys.executable
        result = probe(python, ROOT / CACHE / key, identity=True)
        identity = result["verifier"]
        if "verifier_release" in dispatch:
            check_identity(dispatch["verifier_release"], identity)
        if identity["unavailable_files"]:
            raise ValueError("固定验收器缺少文件：" + ", ".join(identity["unavailable_files"]))
        old_sha = dispatch.get("verifier_sha256") or dispatch.get("verifierSha256") or embedded.get("verify_py_sha256")
        if ((previous and previous.get("source_tree_sha256") != identity["source_tree_sha256"])
                or (old_sha and old_sha != files[ENTRY])):
            raise ValueError("固定快照与本轮原有固定指纹不一致，请主控核实")

        entry = (CACHE / key / ENTRY).as_posix()
        dispatch.update(
            python=python, verifier=entry, main_commit=commit, verifier_sha256=files[ENTRY],
            verifier_identity=identity,
            command_template='& $python -B -X utf8 $verifier item --original $original --sha256 $sha '
                             '--delivery $delivery --rebuilt $rebuilt --log $diffLog --product $product --original-path $logical',
            startup_preparation={"status": "passed", "python_version": result["python"], "files": files},
        )
        for old, new in (("mainCommit", "main_commit"), ("verifierIdentity", "verifier_identity"),
                         ("verifierSha256", "verifier_sha256"), ("verifier_entry", "verifier"),
                         ("commandTemplate", "command_template")):
            if old in dispatch:
                dispatch[old] = dispatch[new]
        prepared(dispatch)
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        if updated != original:
            replace_ledger(path, original, updated, label="派工表")
        return {"status": "passed", "dispatch": str(path), "main_commit": commit,
                "verifier": entry, "version": identity["version"], "files": len(files),
                "source_tree_sha256": identity["source_tree_sha256"]}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dispatch", type=Path, help="本轮派工表，默认使用 work/2b/current/dispatch.json")
    parser.add_argument("--python", help="指定实际运行验收器的 Python 绝对路径")
    parser.add_argument("--self-check", action="store_true", help="离线只读检查已准备的派工表")
    args = parser.parse_args()
    try:
        path = dispatch_path(args.dispatch)
        if args.self_check:
            if args.python:
                parser.error("--self-check 使用派工表登记的 Python")
            result = self_check(load_dispatch(path), ROOT)
        else:
            result = prepare(path, args.python)
    except (OSError, ValueError, KeyError, TypeError, AttributeError, subprocess.TimeoutExpired) as error:
        parser.exit(2, f"开工检查失败：{error}\n")
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False) + "\n").encode("utf-8"))


if __name__ == "__main__":
    main()

"""Prepare a main-branch verifier and Python environment for one dispatch."""

import argparse
from concurrent.futures import ThreadPoolExecutor
import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat
import subprocess
import sys
from urllib.parse import quote
from urllib.request import Request, urlopen

from dsh_update_2b import ROOT, dispatch_path, load_dispatch, require_open_dispatch
from dsh_update_2b import lock_writer, replace_ledger
from dsh_paths_2b import work_path


REPO = "DenseFLoe/Aspen-for-mac"
API = f"https://api.github.com/repos/{REPO}"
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


def download(url):
    with urlopen(Request(url, headers={"User-Agent": "Aspen-round-preparation"}), timeout=30) as response:
        return response.read()


def api(path):
    return json.loads(download(API + path))


def tree(sha, recursive=False):
    data = api(f"/git/trees/{sha}" + ("?recursive=1" if recursive else ""))
    if data.get("truncated"):
        raise ValueError("GitHub 返回了截断的验收器文件清单")
    return {item["path"]: item for item in data["tree"]}


def main_files(commit):
    root = tree(api(f"/git/commits/{commit}")["tree"]["sha"])
    tools = tree(root["tools"]["sha"])
    entries = tree(tools["reverse_acceptance"]["sha"], recursive=True)
    files = {f"{FAMILY}/{name}": item for name, item in entries.items() if item["type"] != "tree"}
    if f"{FAMILY}/compare.py" not in files:
        raise ValueError("历史验收器已停用，请从主干用新表复验")
    for name, item in files.items():
        if (item["type"] != "blob" or item["mode"] not in {"100644", "100755"}
                or not GIT_SHA.fullmatch(item["sha"]) or not safe_name(name)):
            raise ValueError(f"主干验收器清单含不支持的文件：{name}")
    if len({name.casefold() for name in files}) != len(files) or not {ENTRY, REQUIREMENTS, README} <= files.keys():
        raise ValueError("主干验收器清单存在路径冲突或缺少入口、依赖清单、版本说明")
    return files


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


def fetch_snapshot(root, commit):
    files = main_files(commit)
    snapshot = root / CACHE / commit
    for folder in (root / ".local", root / CACHE):
        folder.mkdir(exist_ok=True)
        check_type(folder, True)
    with (snapshot.parent / f".{commit}.lock").open("a+b") as lock:
        lock_writer(lock, label="固定验收器快照")
        snapshot.mkdir(exist_ok=True)
        check_type(snapshot, True)
        return populate_snapshot(snapshot, commit, files)


def populate_snapshot(snapshot, commit, files):
    def fetch(name):
        path = snapshot
        for part in name.split("/")[:-1]:
            path = path / part
            path.mkdir(exist_ok=True)
            check_type(path, True)
        path = snapshot / name
        try:
            check_type(path, False)
            data = path.read_bytes()
        except FileNotFoundError:
            data = download(f"https://raw.githubusercontent.com/{REPO}/{commit}/{quote(name)}")
            if git_blob(data) != files[name]["sha"]:
                raise ValueError(f"下载文件的 Git blob 不匹配：{name}")
            try:
                replace_ledger(path, None, data, label="固定验收器文件")
            except FileExistsError:
                check_type(path, False)
                data = path.read_bytes()
        if git_blob(data) != files[name]["sha"]:
            raise ValueError(f"已有文件的 Git blob 不匹配：{name}")
        return name, hashlib.sha256(data).hexdigest()

    with ThreadPoolExecutor(max_workers=8) as pool:
        expected = dict(pool.map(fetch, sorted(files)))
    verify_files(snapshot, expected)
    return expected


def git_blob(data):
    return hashlib.sha1(f"blob {len(data)}\0".encode() + data, usedforsecurity=False).hexdigest()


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


def prepared(dispatch):
    receipt = dispatch.get(RECEIPT)
    commit = dispatch.get("main_commit")
    identity = dispatch.get("verifier_identity")
    if (not isinstance(receipt, dict) or receipt.get("status") != "passed"
            or not isinstance(commit, str) or not GIT_SHA.fullmatch(commit)
            or dispatch.get("verifier") != (CACHE / commit / ENTRY).as_posix()
            or not isinstance(receipt.get("files"), dict)
            or not {ENTRY, REQUIREMENTS, README} <= receipt["files"].keys()
            or (f'{FAMILY}/compare.py' not in receipt['files'] and HELPER not in receipt['files'])
            or dispatch.get("verifier_sha256") != receipt["files"][ENTRY]
            or not isinstance(identity, dict) or identity.get("unavailable_files") != []
            or not FILE_SHA.fullmatch(str(identity.get("source_tree_sha256")))
            or identity.get("python") != receipt.get("python_version")
            or not isinstance(receipt.get("python_version"), str)
            or not all(safe_name(name) and isinstance(digest, str) and FILE_SHA.fullmatch(digest)
                       for name, digest in receipt["files"].items())):
        raise ValueError("本轮派工表缺少有效开工准备结果。请主控另建空表运行 "
                         "tools/aspen_prepare_round_2b.py --dispatch <派工表> 后重试；"
                         "已结案轮次需通过已准备的开放轮次重新派工。")
    return receipt


def self_check(dispatch, root):
    receipt = prepared(dispatch)
    if dispatch["verifier_identity"].get("version") != "2.0.0-byte":
        raise ValueError("历史验收器已停用，请从主干用新表复验")
    snapshot = root / CACHE / dispatch["main_commit"]
    verify_files(snapshot, receipt["files"])
    if probe(dispatch.get("python"), snapshot)["python"] != receipt.get("python_version"):
        raise ValueError("Python 版本已变化，请主控重新运行开工准备")
    return {"status": "passed"}


def prepare(path, python):
    path.parent.mkdir(parents=True, exist_ok=True)
    with work_path(ROOT, path.with_name(f".{path.name}.pick.lock")).open("a+b") as lock:
        lock_writer(lock, label="派工表")
        original = path.read_bytes() if path.exists() else None
        dispatch = load_dispatch(path, original) if original is not None else {"items": [], "round": path.parent.name, "stage": "2B"}
        require_open_dispatch(path, dispatch)
        verifier = dispatch.get("verifier")
        embedded = verifier if isinstance(verifier, dict) else {}
        previous = dispatch.get("verifier_identity") or dispatch.get("verifierIdentity") or embedded
        if RECEIPT in dispatch:
            if previous.get("version") != "2.0.0-byte":
                raise ValueError("历史验收器已停用，请从主干用新表复验")
            receipt = prepared(dispatch)
            commit = dispatch["main_commit"]
            files = receipt["files"]
            verify_files(ROOT / CACHE / commit, files)
        else:
            head = api("/git/ref/heads/main")["object"]["sha"]
            commit = dispatch.get("mainCommit") or dispatch.get("main_commit") or head
            if not isinstance(commit, str) or not GIT_SHA.fullmatch(commit) or not GIT_SHA.fullmatch(head):
                raise ValueError("无效的主干提交 SHA")
            if commit != head and api(f"/compare/{commit}...{head}?per_page=1")["status"] not in {"ahead", "identical"}:
                raise ValueError("派工表固定的提交不在当前主干历史上")
            if dispatch["items"] and not ((dispatch.get("mainCommit") or dispatch.get("main_commit"))
                                          and previous.get("source_tree_sha256")):
                raise ValueError("已有派工缺少可核对的主干提交或源码树指纹，请主控核实原固定版本")
            files = fetch_snapshot(ROOT, commit)

        python = python or dispatch.get("python") or embedded.get("python") or sys.executable
        result = probe(python, ROOT / CACHE / commit, identity=True)
        identity = result["verifier"]
        if identity.get("version") != "2.0.0-byte":
            raise ValueError("验收器不符合整文件逐字节验收要求")
        if identity["unavailable_files"]:
            raise ValueError("固定验收器缺少文件：" + ", ".join(identity["unavailable_files"]))
        old_sha = dispatch.get("verifier_sha256") or dispatch.get("verifierSha256") or embedded.get("verify_py_sha256")
        if ((previous and previous.get("source_tree_sha256") != identity["source_tree_sha256"])
                or (old_sha and old_sha != files[ENTRY])):
            raise ValueError("主干快照与本轮原有固定指纹不一致，请主控核实")

        entry = (CACHE / commit / ENTRY).as_posix()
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
        updated = (json.dumps(dispatch, ensure_ascii=False, indent=2) + "\n").encode("utf-8")
        if updated != original:
            replace_ledger(path, original, updated, label="派工表")
        return {"status": "passed", "dispatch": str(path), "main_commit": commit,
                "verifier": entry, "version": identity["version"], "files": len(files)}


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

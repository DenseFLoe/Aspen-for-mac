import hashlib
import json
import os
import platform
import shutil
import sys
from pathlib import Path
from tempfile import NamedTemporaryFile

from 校验.validate import command, relative_path, sha256, unique_json_object


TOOLS = Path(__file__).resolve().parents[1]
PROJECT = TOOLS.parent
ROUND_SCHEMA = "aspen-mac-verifier-v1"
CHECKLIST_SCHEMA = "aspen-mac-batch-v1"
VERIFIER_FILES = (
    "批处理/evidence.py", "批处理/run.py", "取包/fetch.py", "构建/build.py",
    "归档/archive.py", "校验/validate.py", "校验/已核对归档扫描例外.json",
)


def json_record(path, *, object_only=True):
    if path.is_symlink() or not path.is_file():
        raise ValueError(f"缺少普通 JSON 文件 {path.name}")
    data = path.read_bytes()
    result = json.loads(data, object_pairs_hook=unique_json_object)
    if object_only and not isinstance(result, dict):
        raise ValueError(f"JSON 顶层须为对象 {path.name}")
    return result, hashlib.sha256(data).hexdigest()


def write_new_json(path, result):
    with NamedTemporaryFile(mode="w", encoding="utf-8", dir=path.parent, delete=False) as stream:
        temporary = Path(stream.name)
        try:
            json.dump(result, stream, ensure_ascii=False, indent=2)
            stream.write("\n")
            stream.close()
            os.link(temporary, path)
        finally:
            temporary.unlink()


def workspace_path(value):
    path = PROJECT / relative_path(value)
    if path.resolve() != path:
        raise ValueError("批次材料不能经过符号链接")
    return path


def reference(path):
    return path.relative_to(PROJECT).as_posix()


def executable(name):
    found = shutil.which(name)
    if not found:
        raise ValueError(f"未找到验收工具 {name}")
    path = Path(found).resolve()
    return {"path": str(path), "sha256": sha256(path)}


def round_identity(*, fortran):
    if platform.system() != "Darwin" or platform.machine() != "arm64":
        raise ValueError("Mac 验收须在 Apple Silicon 的原生 Python 下运行")
    if sys.version_info < (3, 11):
        raise ValueError("Mac 验收需要 Python 3.11 或更新版本")
    clang = command(["xcrun", "--find", "clang"]).strip()
    tools = {name: executable(name) for name in ("lipo", "otool", "codesign", "file", "gitleaks")}
    tools["clang"] = {**executable(clang), "version": command([clang, "--version"]).splitlines()[0]}
    if fortran:
        compiler = os.environ.get("ASPEN_FC")
        if not compiler or not Path(compiler).is_absolute() or not shutil.which(compiler):
            raise ValueError("请将 ASPEN_FC 指向本轮的 Fortran 编译器绝对路径")
        tools["ASPEN_FC"] = executable(compiler)
    return {
        "schema": ROUND_SCHEMA,
        "fortran": fortran,
        "macos": platform.mac_ver()[0],
        "python": {**executable(sys.executable), "version": platform.python_version()},
        "tools": tools,
        "files": {name: sha256(TOOLS / name) for name in VERIFIER_FILES},
    }


def checked_round(path):
    identity, digest = json_record(path)
    if (identity.get("schema") != ROUND_SCHEMA or type(identity.get("fortran")) is not bool
            or identity != round_identity(fortran=identity["fortran"])):
        raise ValueError("本机工具或验收脚本与开工记录不符，请另建复验轮次")
    return digest

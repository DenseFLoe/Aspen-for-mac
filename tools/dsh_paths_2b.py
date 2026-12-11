"""2B 工作目录和归档路径，复用逐项指纹与普通文件校验。"""

import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import re
import stat

from aspen_batch_acceptance import ordinary_path

ROOT = Path(__file__).resolve().parents[1]
WORK = Path("work/2b")
STATE = Path(".local/dsh-2b")
ARCHIVE = Path("逐文件逆向成果（2B）")
LEDGER = Path("工程台账/current/2B-工作台账.csv")


def require(condition, message):
    if not condition:
        raise ValueError(message)


def digest(data):
    return hashlib.sha256(data).hexdigest()


def file_digest(path):
    with Path(path).open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def json_bytes(data):
    return (json.dumps(data, ensure_ascii=False, sort_keys=True, indent=2) + "\n").encode("utf-8")


def long_path(path):
    if os.name != "nt" or str(path).startswith("\\\\?\\"):
        return path
    if str(path).startswith("\\\\"):
        return Path("\\\\?\\UNC\\" + str(path)[2:])
    return Path("\\\\?\\" + str(path))


def project_path(root, reference):
    relative = Path(reference)
    require(not relative.anchor and ".." not in relative.parts, f"路径超出项目：{reference}")
    path = root
    for part in relative.parts:
        path /= part
        entry_type(path)
    return path


def entry_type(path):
    try:
        metadata = long_path(path).lstat()
    except FileNotFoundError:
        return None
    require(not stat.S_ISLNK(metadata.st_mode) and not getattr(metadata, "st_file_attributes", 0) & 0x400,
            f"拒绝经过链接或重解析点：{path}")
    if stat.S_ISDIR(metadata.st_mode):
        return "directory"
    require(stat.S_ISREG(metadata.st_mode), f"不是普通文件：{path}")
    return "file"


def manifest(path):
    kind = entry_type(path)
    if kind is None:
        return None
    if kind == "file":
        return {".": file_digest(path)}
    result = {".": None}
    for child in sorted(path.iterdir()):
        entries = manifest(child)
        require(entries is not None, f"核对材料时文件消失：{child}")
        for item, sha in entries.items():
            result[(Path(child.name) / item).as_posix()] = sha
    return result


def scoped_path(root, value, *scopes):
    root = ordinary_path(root)
    raw = root / ordinary_path(Path(value))
    require(raw.is_relative_to(root), f"路径须位于项目内：{value}")
    relative = raw.relative_to(root)
    require(all(part != ".." and not part.endswith((".", " ")) and not PureWindowsPath(part).is_reserved()
                and not re.search(r'[<>:"/\\|?*\x00-\x1f]', part) for part in relative.parts)
            and any(relative != scope and relative.is_relative_to(scope) for scope in scopes),
            f"路径超出 2B 范围：{value}")
    path = project_path(root, relative)
    return path


def work_path(root, value):
    return scoped_path(root, value, WORK)


def material_path(root, value):
    return scoped_path(root, value, WORK, ARCHIVE)


def state_path(root, reference):
    return scoped_path(root, reference, STATE)


def ledger_path(root, value=None):
    expected = ordinary_path(root) / LEDGER
    if value is not None:
        require(ordinary_path(root) / ordinary_path(Path(value)) == expected, "本轮只使用 2B 工作台账")
    path = project_path(ordinary_path(root), LEDGER)
    require(entry_type(path) == "file", f"2B 工作台账尚未配置：{LEDGER}")
    return path


def original_path(root, value):
    """Allow installed originals while excluding other project stages and the ledgers."""
    root = ordinary_path(root)
    path = ordinary_path((root / value).resolve(strict=True))
    if path.is_relative_to(root):
        material_path(root, path)
    return long_path(path)

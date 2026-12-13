"""Scoped task file and ZIP helpers extracted from the Aspen intake workflow."""

from hashlib import file_digest
import os
from pathlib import Path, PureWindowsPath
import re
import shutil
import stat
from zipfile import ZipFile


def native_path(path, force=False):
    path = Path(path)
    text = str(path)
    if os.name != "nt" or (not force and len(text) < 248) or text.startswith("\\\\?\\"):
        return path
    if text.startswith("\\\\"):
        return Path("\\\\?\\UNC\\" + text[2:])
    return Path("\\\\?\\" + text)


def ordinary_path(path):
    text = str(path)
    if text.startswith("\\\\?\\UNC\\"):
        return Path("\\\\" + text[8:])
    return Path(text.removeprefix("\\\\?\\"))


def relative_parts(name):
    if not isinstance(name, str) or not name:
        raise ValueError("文件没有相对路径")
    windows = PureWindowsPath(name)
    parts = name.replace("\\", "/").split("/")
    if (windows.drive or windows.root
            or any(part in ("", ".", "..") or part.endswith((" ", "."))
                   or re.search(r'[<>:"|?*\x00-\x1f]', part)
                   or PureWindowsPath(part).is_reserved() for part in parts)):
        raise ValueError(f"文件路径不是普通相对路径：{name}")
    return parts


def sha256(path):
    with native_path(path).open("rb") as stream:
        return file_digest(stream, "sha256").hexdigest()


def task_file(root, relative):
    root = ordinary_path(native_path(root).resolve(strict=True))
    path = native_path(root.joinpath(*relative_parts(relative)))
    target = ordinary_path(path.resolve(strict=True))
    if not target.is_relative_to(root) or not path.is_file():
        raise ValueError(f"文件不在任务目录内：{relative}")
    return path


def zip_members(package):
    entries = []
    seen = set()
    for member in package.infolist():
        name = member.filename.replace("\\", "/").rstrip("/")
        parts = relative_parts(name)
        if name.casefold() in seen or stat.S_ISLNK(member.external_attr >> 16):
            raise ValueError(f"不安全或重复的 ZIP 路径：{member.filename}")
        seen.add(name.casefold())
        entries.append((name, parts, member))
    return entries


def unpack(archive, target):
    with ZipFile(native_path(archive)) as package:
        members = zip_members(package)
        native_path(target).mkdir()
        for _, parts, member in members:
            destination = native_path(target.joinpath(*parts))
            if member.is_dir():
                destination.mkdir(parents=True, exist_ok=True)
                continue
            destination.parent.mkdir(parents=True, exist_ok=True)
            with package.open(member) as source, destination.open("xb") as output:
                shutil.copyfileobj(source, output)

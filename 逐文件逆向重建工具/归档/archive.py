import ctypes
import errno
import json
import os
import re
import shutil

from 校验.validate import IGNORED, read_manifest, regular_files, relative_path, sha256, verify_zip


def stage_source(source, staged):
    prior = source / "Mac成果"
    files = regular_files(prior)
    for name in ("README.md", "源码/build.sh"):
        if name not in files:
            raise ValueError(f"Mac 成果缺少 {name}")
    for name in ("源码", "验收"):
        shutil.copytree(prior / name, staged / "Mac成果" / name, ignore=shutil.ignore_patterns(*IGNORED))
    shutil.copy2(prior / "README.md", staged / "Mac成果" / "README.md")


def stage_nested_assets(source, staged, assets):
    archives = []
    for asset in assets.values():
        relative = relative_path(asset["path"])
        if (len(relative.parts) != 3 or not re.fullmatch(r"[0-9a-f]{64}", relative.parts[0])
                or relative.parts[1] != "GitHub素材" or relative.suffix.lower() != ".zip"):
            raise ValueError(f"分指纹素材位置无效 {relative}")
        prior = source / relative
        if prior.resolve() != prior or not prior.is_file():
            raise ValueError(f"分指纹素材缺失或路径异常 {relative}")
        target = staged / relative
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(prior, target)
        if sha256(target) != asset["sha256"]:
            raise ValueError(f"分指纹素材 SHA-256 不一致 {relative}")
        archives.append(verify_zip(target) | {"path": relative.as_posix()})
    return archives


def place_product(staged, binary):
    target = staged / "Mac成果" / "成品" / binary.name
    target.parent.mkdir(exist_ok=True)
    shutil.copy2(binary, target)
    return target


def write_manifest(staged):
    files = regular_files(staged)
    if "SHA256SUMS" in files:
        raise ValueError("临时归档中已有 SHA256SUMS")
    contents = "".join(f"{sha256(files[name])}  {name}\n" for name in sorted(files))
    (staged / "SHA256SUMS").write_text(contents, encoding="utf-8")
    return read_manifest(staged)


def write_receipt(staged, receipt):
    path = staged / "Mac成果" / "验收" / "本地工具复验.json"
    with path.open("x", encoding="utf-8") as stream:
        json.dump(receipt, stream, ensure_ascii=False, indent=2)
        stream.write("\n")


def publish_local(staged, destination):
    # Darwin RENAME_EXCL keeps the directory move atomic without replacing an existing archive.
    rename = ctypes.CDLL(None, use_errno=True).renamex_np
    rename.argtypes = [ctypes.c_char_p, ctypes.c_char_p, ctypes.c_uint]
    rename.restype = ctypes.c_int
    if rename(os.fsencode(staged), os.fsencode(destination), 0x4) != 0:
        error = ctypes.get_errno()
        if error == errno.EEXIST:
            raise ValueError(f"正式归档已存在 {destination.name}")
        raise OSError(error, os.strerror(error), destination)

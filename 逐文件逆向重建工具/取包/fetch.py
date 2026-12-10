import csv
import os
import re
from pathlib import Path
from tempfile import NamedTemporaryFile
from urllib.parse import unquote, urlsplit

from 校验.validate import relative_path, verify_asset, verify_zip


ORIGINAL_SHA256 = re.compile(r"[0-9a-f]{64}")
GIT_COMMIT = re.compile(r"[0-9a-f]{40}")


def material_file(root, relative):
    item = root / relative
    if item.resolve() != item:
        raise ValueError(f"素材路径不能经过符号链接 {relative}")
    if item.exists() and not item.is_file():
        raise ValueError(f"素材路径不是普通文件 {relative}")
    return item


def source_path(url, repository, commit):
    parsed = urlsplit(url)
    prefix = f"/{repository}/blob/{commit}/"
    path = unquote(parsed.path)
    if parsed.scheme != "https" or parsed.netloc != "github.com" or not path.startswith(prefix):
        raise ValueError("同步清单的素材链接与固定提交不符")
    return relative_path(path.removeprefix(prefix))


def material_catalog(root, repository, commit):
    if not GIT_COMMIT.fullmatch(commit):
        raise ValueError("请使用完整的 40 位 Git 提交")
    receipt = material_file(root, Path(f"GitHub源码包同步清单-{commit[:8]}.csv"))
    if not receipt.is_file():
        raise ValueError(f"找不到本次 GitHub 素材同步清单 {receipt.name}")
    cases = {}
    with receipt.open(encoding="utf-8-sig", newline="") as stream:
        for row in csv.DictReader(stream):
            original = row["原件SHA-256"]
            name = row["原件名"]
            local = relative_path(row["本地相对路径"])
            upstream = source_path(row["GitHub来源"], repository, commit)
            digest = row["ZIP SHA-256"]
            blob = row["Git blob"]
            parts = [source_path(url, repository, commit).as_posix()
                     for url in row["分卷链接"].split(" | ") if url]
            base = local.parts[1:] if local.parts[0] == "待补候选" else local.parts
            if (row["GitHub提交"] != commit or not ORIGINAL_SHA256.fullmatch(original)
                    or original in cases or not ORIGINAL_SHA256.fullmatch(digest)
                    or upstream.parts[:3] != ("逐文件逆向成果（2A）", name, "逆向成果")
                    or upstream.parts[3:-1] not in ((), (original,))
                    or base not in ((name, "GitHub素材", local.name),
                                    (name, original, "GitHub素材", local.name))
                    or local.suffix.lower() != ".zip"):
                raise ValueError(f"同步清单中的原件或素材位置不符 {name}")
            if parts:
                if (blob or upstream.name != local.name + ".分卷说明.md"
                        or parts != [upstream.with_name(local.name + f".part{i:02}").as_posix() for i in (1, 2)]):
                    raise ValueError(f"同步清单中的分卷信息不符 {name}")
                asset = {"path": upstream.with_name(local.name).as_posix(),
                         "sha256": digest, "parts": parts}
            else:
                if not GIT_COMMIT.fullmatch(blob) or upstream.name != local.name:
                    raise ValueError(f"同步清单中的 Git blob 或文件名不符 {name}")
                asset = {"path": upstream.as_posix(), "sha256": digest, "blob": blob}
            item = material_file(root, local)
            if not item.is_file() or item.stat().st_size != int(row["ZIP字节数"]):
                raise ValueError(f"同步清单的本地素材缺失或大小不符 {local}")
            verify_asset(item.read_bytes(), asset)
            asset["local_path"] = local.as_posix()
            cases[original] = {"name": name, "original_sha256": original, "assets": [asset]}
    if not cases:
        raise ValueError("GitHub 素材同步清单为空")
    return {"repository": repository, "commit": commit, "cases": cases}


def install_asset(output, data, source):
    verify_asset(data, source)
    with NamedTemporaryFile(dir=output.parent, prefix=".material-", delete=False) as temporary:
        candidate = Path(temporary.name)
        try:
            temporary.write(data)
            temporary.close()
            archive = None
            if output.suffix.lower() == ".zip":
                archive = verify_zip(candidate) | {"zip": output.name}
            try:
                os.link(candidate, output)
            except FileExistsError:
                if output.is_symlink() or not output.is_file():
                    raise ValueError(f"素材路径不是普通文件 {output.name}") from None
                verify_asset(output.read_bytes(), source)
            return archive
        finally:
            candidate.unlink(missing_ok=True)


def material_directories(root, name, original):
    for base in (root / name, root / "待补候选" / name):
        yield base / "GitHub素材"
        if original:
            yield base / original / "GitHub素材"
        elif base.is_dir() and base.resolve() == base:
            for child in sorted(base.iterdir()):
                if ORIGINAL_SHA256.fullmatch(child.name):
                    yield child / "GitHub素材"


def local_asset(root, name, original, source, filename):
    if "local_path" in source:
        path = relative_path(source["local_path"])
        if path.name != filename or root / path.parent not in material_directories(root, name, original):
            raise ValueError(f"登记素材路径与原件不符 {filename}")
        item = material_file(root, path)
        if not item.is_file():
            raise ValueError(f"GitHub素材缺少文件 {path}")
        return item.read_bytes()
    for directory in material_directories(root, name, original):
        item = material_file(root, (directory / filename).relative_to(root))
        if item.is_file():
            data = item.read_bytes()
            try:
                verify_asset(data, source)
            except ValueError:
                continue
            return data
    raise ValueError(f"GitHub素材缺少与固定指纹相符的文件 {name}/{filename}")


def package(target, prepared, sources, root, name, original):
    target.mkdir(parents=True, exist_ok=True)
    if target.is_symlink():
        raise ValueError("素材目录不能是符号链接")
    cached = 0
    archives = []
    for source in sources:
        upstream = relative_path(source["path"])
        output = target / upstream.name
        if output.is_symlink():
            raise ValueError(f"素材不能是符号链接 {output.name}")
        if output.is_file():
            verify_asset(output.read_bytes(), source)
            cached += 1
            if output.suffix.lower() == ".zip":
                archives.append(verify_zip(output))
            continue
        if output.exists():
            raise ValueError(f"素材路径不是普通文件 {output.name}")

        local = material_file(prepared, Path(output.name)) if prepared is not None else None
        if local is not None and local.is_file():
            data = local.read_bytes()
        else:
            data = local_asset(root, name, original, source, output.name)
        cached += 1
        archive = install_asset(output, data, source)
        if archive is not None:
            archives.append(archive)
    return {"mirror_files": 0, "cached_files": cached, "archives": archives}

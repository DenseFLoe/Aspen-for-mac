import hashlib
import json
import os
import re
import subprocess
from pathlib import Path, PurePosixPath
from tempfile import TemporaryDirectory
from zipfile import ZipFile


IGNORED = {".DS_Store", "__pycache__"}
REVIEWED_ARCHIVE_FINDINGS = Path(__file__).with_name("已核对归档扫描例外.json")


def relative_path(value):
    path = PurePosixPath(value)
    if not value or path.is_absolute() or ".." in path.parts or path.as_posix() != value:
        raise ValueError(f"无效相对路径 {value!r}")
    return path


def sha256(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def regular_files(root):
    if root.is_symlink() or not root.is_dir():
        raise ValueError(f"缺少正常目录 {root.name}")
    files = {}
    for directory, dirs, names in os.walk(root):
        dirs[:] = sorted(set(dirs) - IGNORED)
        for name in dirs + sorted(set(names) - IGNORED):
            path = Path(directory) / name
            if path.is_symlink() or not (path.is_file() or path.is_dir()):
                raise ValueError(f"归档不接受此路径类型 {path.relative_to(root)}")
            if path.is_file():
                files[path.relative_to(root).as_posix()] = path
    return files


def verify_asset(data, source):
    name = PurePosixPath(source["path"]).name
    if hashlib.sha256(data).hexdigest() != source["sha256"]:
        raise ValueError(f"素材 SHA-256 不匹配 {name}")
    if "blob" not in source and source.get("parts"):
        return
    blob = hashlib.sha1(f"blob {len(data)}\0".encode() + data).hexdigest()
    if blob != source["blob"]:
        raise ValueError(f"素材 Git blob 不匹配 {name}")


def verify_zip(path):
    with ZipFile(path) as archive:
        members = {item.filename: item for item in archive.infolist()}
        if len(members) != len(archive.infolist()):
            raise ValueError(f"ZIP 成员名称重复 {path.name}")
        for name, item in members.items():
            relative_path(name.rstrip("/"))
            if "\\" in name or item.flag_bits & 1 or item.external_attr >> 28 == 0xA:
                raise ValueError(f"ZIP 成员不受支持 {path.name}")
        failed = archive.testzip()
        if failed is not None:
            raise ValueError(f"ZIP CRC 不匹配 {path.name}/{failed}")
        verified_members = 0
        if "sha256.json" in members:
            rows = json.loads(archive.read("sha256.json"), object_pairs_hook=unique_json_object)
            if isinstance(rows, dict):
                rows = [data | {"path": name} for name, data in rows.items()]
            recorded = {row["path"]: row for row in rows}
            expected = {name for name, item in members.items() if not item.is_dir()} - {"sha256.json"}
            if len(recorded) != len(rows) or set(recorded) != expected:
                raise ValueError(f"ZIP 内 SHA-256 清单与文件不符 {path.name}")
            for name, row in recorded.items():
                with archive.open(name) as stream:
                    digest = hashlib.file_digest(stream, "sha256").hexdigest()
                if digest != row["sha256"] or members[name].file_size != row["bytes"]:
                    raise ValueError(f"ZIP 内文件指纹不匹配 {path.name}/{name}")
            verified_members = len(recorded)
        return {"zip": path.name, "members": sum(not item.is_dir() for item in members.values()),
                "individual_sha256": verified_members}


def unique_json_object(pairs):
    data = dict(pairs)
    if len(data) != len(pairs):
        raise ValueError("ZIP 内 SHA-256 清单含重复字段")
    return data


def read_manifest(root):
    files = regular_files(root)
    listing = files.pop("SHA256SUMS", None)
    if listing is None:
        raise ValueError("缺少 SHA256SUMS")
    expected = {}
    for line in listing.read_text(encoding="utf-8").splitlines():
        match = re.fullmatch(r"([0-9a-f]{64}) [ *](.+)", line)
        if not match:
            raise ValueError("SHA256SUMS 含无效行")
        digest, name = match.groups()
        relative_path(name)
        if name in expected:
            raise ValueError(f"SHA256SUMS 重复路径 {name}")
        expected[name] = digest
    if expected.keys() != files.keys():
        raise ValueError("SHA256SUMS 与归档文件范围不符")
    for name, path in files.items():
        if sha256(path) != expected[name]:
            raise ValueError(f"归档 SHA-256 不匹配 {name}")
    return expected


def run_command(args, *, cwd=None, timeout=90):
    try:
        return subprocess.run(args, cwd=cwd, capture_output=True, text=True,
                              errors="replace", timeout=timeout, check=False)
    except subprocess.TimeoutExpired:
        raise ValueError(f"命令超时 {Path(args[0]).name}") from None


def command(args, *, cwd=None, timeout=90):
    result = run_command(args, cwd=cwd, timeout=timeout)
    if result.returncode:
        # Full output can contain local inputs or credentials.
        raise ValueError(f"命令失败 {Path(args[0]).name}（退出码 {result.returncode}）")
    return result.stdout


def archive_findings(root):
    # Scan from inside the archive so Gitleaks does not skip .exe-named roots.
    with TemporaryDirectory(prefix="aspen-gitleaks-") as temp:
        report = Path(temp) / "redacted.json"
        result = run_command(["gitleaks", "dir", "--redact=100", "--no-banner", "--log-level=error",
                              "--ignore-gitleaks-allow", "--gitleaks-ignore-path", temp,
                              "--max-archive-depth=1", "--report-format=json",
                              "--report-path", str(report), "."], cwd=root)
        if result.returncode not in (0, 1) or not report.is_file():
            raise ValueError(f"命令失败 gitleaks（退出码 {result.returncode}）")
        findings = json.loads(report.read_bytes())
        if findings is None and result.returncode == 0:
            return []
        if not isinstance(findings, list) or bool(findings) != (result.returncode == 1):
            raise ValueError("归档脱敏扫描报告与退出码不一致")
        return findings


def source_zip_findings(findings):
    groups = {}
    for finding in findings:
        source, separator, member = finding["File"].partition("!")
        try:
            path = relative_path(source)
            relative_path(member)
        except ValueError:
            raise ValueError("归档扫描发现未经复核的命中") from None
        if (not separator or len(path.parts) != 2 or path.parts[0] != "GitHub素材"
                or path.suffix.lower() != ".zip" or "!" in member
                or finding["RuleID"] != "generic-api-key"):
            raise ValueError("归档扫描发现未经复核的命中")
        position = tuple(finding[key] for key in ("StartLine", "EndLine", "StartColumn", "EndColumn"))
        groups.setdefault(path, []).append((finding["RuleID"], member, *position))
    return groups


def finding_locations_sha256(findings):
    data = json.dumps(sorted(findings), separators=(",", ":")).encode("ascii")
    return hashlib.sha256(data).hexdigest()


def scan_archive(root):
    findings = archive_findings(root)
    if not findings:
        return {"credential_scan": "passed"}
    if not REVIEWED_ARCHIVE_FINDINGS.is_file():
        raise ValueError("归档扫描发现未经复核的命中")
    reviews = json.loads(REVIEWED_ARCHIVE_FINDINGS.read_bytes())
    for path, hits in source_zip_findings(findings).items():
        review = reviews.get(sha256(root / path), {})
        if (review.get("count") != len(hits)
                or review.get("finding_locations_sha256") != finding_locations_sha256(hits)):
            raise ValueError("归档扫描发现未经复核的命中")
    return {"credential_scan": "passed_with_reviewed_false_positives",
            "reviewed_false_positives": len(findings)}

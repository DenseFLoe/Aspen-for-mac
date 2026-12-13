"""1.1 I/O primitives. All identities are full SHA-256 over bytes or canonical catalogs."""
from __future__ import annotations

import hashlib
import io
import json
import os
from pathlib import Path
import re
import stat
import unicodedata
import zipfile

FILE_LIMIT = 64 * 1024**2
TREE_LIMIT = 256 * 1024**2
MAX_FILES = 4096
MAX_JSON = 16 * 1024**2
REPARSE = getattr(stat, "FILE_ATTRIBUTE_REPARSE_POINT", 0x400)


class Issue(Exception):
    """1 denotes a concrete inconsistency, 2 denotes insufficient evidence."""

    def __init__(self, code: str, detail: str, rc: int = 1, *, evidence=None):
        self.code, self.detail, self.rc = code, str(detail), rc
        self.evidence = evidence
        super().__init__(f"{code} {self.detail}")


def require(ok, code, detail, rc=1):
    if not ok:
        raise Issue(code, detail, rc)


def sha(raw: bytes) -> str:
    return hashlib.sha256(raw).hexdigest()


def file_sha(path: Path) -> str:
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def fingerprint(value: str) -> str:
    require(type(value) is str and re.fullmatch("[0-9a-f]{64}", value),
            "SHA256", "需要完整的小写 SHA-256")
    return value


def canonical(value) -> bytes:
    return (json.dumps(value, ensure_ascii=False, allow_nan=False, sort_keys=True,
                       separators=(",", ":")) + "\n").encode("utf-8")


def pretty(value) -> bytes:
    return (json.dumps(value, ensure_ascii=False, allow_nan=False, sort_keys=True,
                       indent=2) + "\n").encode("utf-8")


def parse(raw: bytes):
    def unique(pairs):
        obj = {}
        for k, v in pairs:
            require(k not in obj, "DUPLICATE_KEY", k)
            obj[k] = v
        return obj

    def no_float(value):
        raise Issue("JSON_NUMBER", value[:32])

    require(len(raw) <= MAX_JSON, "JSON_LIMIT", str(len(raw)), 2)
    try:
        obj = json.loads(raw.decode("utf-8"), object_pairs_hook=unique,
                         parse_constant=no_float, parse_float=no_float)
        canonical(obj)  # unpaired surrogates and excessive nesting
        return obj
    except (RecursionError, UnicodeError, ValueError) as exc:
        raise Issue("JSON", str(exc)) from exc


def exact(obj, fields: str, label: str):
    require(type(obj) is dict and set(obj) == set(fields.split()),
            "FIELDS", f"{label} 应有 {fields}")


def text(value, label, limit=240, code="TEXT"):
    require(type(value) is str and 0 < len(value) <= limit and value == value.strip()
            and value.isprintable() and unicodedata.normalize("NFC", value) == value,
            code, label)
    return value


_DEVICE = re.compile(r"(?:aux|con|prn|nul|conin\$|conout\$|(?:com|lpt)[0-9¹²³])", re.I)


def relative(name: str) -> str:
    text(name, "relative path", 512, "PATH")
    items = name.split("/")
    require(len(items) <= 24 and not re.search(r'[\\:*?"<>|]', name), "PATH", name)
    for part in items:
        require(part and part == part.strip() and not part.endswith(".")
                and len(part) <= 160 and not _DEVICE.fullmatch(part.split(".")[0].rstrip()),
                "PATH", name)
    return name


def names_valid(names):
    """Reject case aliases, duplicate entries and a file also used as a directory."""
    files, folders = set(), {}
    for name in names:
        parts = relative(name).split("/")
        key = name.casefold()
        require(key not in files and key not in folders, "PATH_COLLISION", name)
        for level in range(1, len(parts)):
            part = "/".join(parts[:level])
            k = part.casefold()
            require(k not in files and folders.setdefault(k, part) == part,
                    "PATH_COLLISION", name)
        files.add(key)


def _regular(path: Path, directory=False):
    info = path.lstat()
    require(not (getattr(info, "st_file_attributes", 0) & REPARSE)
            and not stat.S_ISLNK(info.st_mode), "LINK", str(path))
    if directory:
        require(stat.S_ISDIR(info.st_mode), "DIRECTORY", str(path))
    else:
        require(stat.S_ISREG(info.st_mode) and info.st_nlink == 1, "FILE_TYPE", str(path))
    return info


def absolute(path) -> Path:
    path = Path(path)
    require(".." not in path.parts, "PATH", str(path))
    return path.absolute()


def checked_path(path, directory=False):
    path = absolute(path)
    for parent in reversed(path.parents):
        _regular(parent, True)
    _regular(path, directory)
    return path


def separate(*paths):
    roots = [absolute(p).resolve(strict=False) for p in paths if p is not None]
    for i, a in enumerate(roots):
        for b in roots[:i]:
            require(a != b and a not in b.parents and b not in a.parents,
                    "OVERLAP", f"{a} / {b}")


def create_dir(path: Path):
    path = absolute(path)
    for parent in reversed(path.parents):
        if not os.path.lexists(parent):
            parent.mkdir()
        _regular(parent, True)
    require(not os.path.lexists(path), "OUTPUT_EXISTS", str(path))
    path.mkdir()
    return path


def write_new(path: Path, data: bytes):
    path = absolute(path)
    for parent in reversed(path.parents):
        if not os.path.lexists(parent):
            parent.mkdir()
        _regular(parent, True)
    require(not os.path.lexists(path), "OUTPUT_EXISTS", str(path))
    with path.open("xb") as stream:
        stream.write(data)
    require(file_sha(path) == sha(data), "WRITEBACK", str(path), 2)


def _read(path: Path, limit: int) -> bytes:
    before = _regular(path)
    require(before.st_size <= limit, "SIZE_LIMIT", str(path), 2)
    with path.open("rb") as stream:
        require(os.path.samestat(before, os.fstat(stream.fileno())), "REREAD", str(path))
        data = stream.read(limit + 1)
    after = _regular(path)
    require(os.path.samestat(before, after) and before.st_mtime_ns == after.st_mtime_ns
            and len(data) == before.st_size == after.st_size, "REREAD", str(path))
    return data


def read_file(path, limit=FILE_LIMIT):
    return _read(checked_path(path), limit)


def read_tree(folder: Path, limit=TREE_LIMIT) -> dict[str, bytes]:
    root = checked_path(folder, True)
    files = {}
    remaining = limit

    def visit(here):
        nonlocal remaining
        children = sorted(here.iterdir(), key=lambda p: p.name)
        require(children, "EMPTY_TREE", str(here))
        for path in children:
            name = relative(path.relative_to(root).as_posix())
            if stat.S_ISDIR(path.lstat().st_mode):
                _regular(path, True)
                visit(path)
            else:
                require(len(files) < MAX_FILES, "FILE_COUNT", str(root), 2)
                data = _read(path, min(FILE_LIMIT, remaining))
                files[name] = data
                remaining -= len(data)

    visit(root)
    names_valid(files)
    return files


def put_tree(root: Path, files: dict[str, bytes]):
    names_valid(files)
    for name, data in sorted(files.items()):
        write_new(root / name, data)


def descriptor(data: bytes) -> dict:
    return {"sha256": sha(data), "size": len(data)}


def catalog(files) -> dict:
    return {name: descriptor(data) for name, data in sorted(files.items())}


def tree_sha(files) -> str:
    return sha(canonical(catalog(files)))


def same_set(actual, expected, code):
    a, b = set(actual), set(expected)
    if a != b:
        diff = {"expected_count": len(b), "actual_count": len(a),
                "missing": sorted(b - a), "extra": sorted(a - b)}
        raise Issue(code, f"缺 {len(b-a)} 项，多 {len(a-b)} 项", evidence=diff)


def same_bytes(left: bytes, right: bytes, code, label):
    if left != right:
        raise Issue(code, f"{label} {canonical(difference(left, right)).decode().strip()}")


def same_tree(actual, expected, code):
    same_set(actual, expected, code)
    for name in sorted(actual):
        same_bytes(actual[name], expected[name], code, name)


def difference(left: bytes, right: bytes) -> dict:
    """Report the first zero-based difference, including a missing tail."""
    pos = None
    if left != right:
        pos = next((i for i, (a, b) in enumerate(zip(left, right)) if a != b),
                   min(len(left), len(right)))
    return {"equal": pos is None, "first": pos, "left": descriptor(left),
            "right": descriptor(right)}


def unpack(raw: bytes, limit=TREE_LIMIT) -> dict[str, bytes]:
    """Only ordinary ZIP files. Read once in memory, never extract paths to disk."""
    files = {}
    try:
        with zipfile.ZipFile(io.BytesIO(raw)) as z:
            rows = z.infolist()
            require(0 < len(rows) <= MAX_FILES, "ZIP_COUNT", len(rows), 2)
            require(sum(r.file_size for r in rows) <= limit, "ZIP_SIZE", "展开上限", 2)
            for row in rows:
                require(row.orig_filename == row.filename and not row.is_dir()
                        and not (row.external_attr & 0x410)
                        and stat.S_IFMT(row.external_attr >> 16) in (0, stat.S_IFREG),
                        "ZIP_ENTRY", row.orig_filename)
                require(row.file_size <= FILE_LIMIT and not row.flag_bits & 1
                        and row.compress_type in (zipfile.ZIP_STORED, zipfile.ZIP_DEFLATED),
                        "ZIP_FORMAT", row.filename, 2)
            names_valid(r.filename for r in rows)
            for row in rows:
                with z.open(row) as f:
                    data = f.read(FILE_LIMIT + 1)
                require(len(data) == row.file_size, "ZIP_SIZE", row.filename)
                files[row.filename] = data
    except (zipfile.BadZipFile, EOFError, ValueError, UnicodeError, RuntimeError,
            NotImplementedError) as exc:
        raise Issue("ZIP", str(exc)) from exc
    return files


def take_delivery(path: Path):
    path = absolute(path)
    if path.is_dir():
        files = read_tree(path)
        return files, {"type": "directory", "tree_sha256": tree_sha(files)}, None
    raw = read_file(path, FILE_LIMIT)
    files = unpack(raw)
    return files, {"type": "zip", "outer": descriptor(raw),
                   "tree_sha256": tree_sha(files)}, raw


def delivery_pin(identity) -> str:
    return sha(canonical(identity))

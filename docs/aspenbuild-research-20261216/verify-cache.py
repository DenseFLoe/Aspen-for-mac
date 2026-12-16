"""Verify an offline AspenBuild cache copy and record the exact removal scope."""

import argparse
import csv
import ctypes
import hashlib
import json
import os
import stat
from pathlib import Path


def inventory(root):
    root = root.absolute()
    if not root.is_dir() or root.lstat().st_file_attributes & stat.FILE_ATTRIBUTE_REPARSE_POINT:
        raise ValueError(f"Expected an ordinary directory: {root}")
    entries = {}
    for parent, dirs, files in os.walk(root, followlinks=False):
        for name in dirs + files:
            path = Path(parent) / name
            info = path.lstat()
            if info.st_file_attributes & stat.FILE_ATTRIBUTE_REPARSE_POINT:
                raise ValueError(f"Unexpected reparse point: {path}")
            entries[path.relative_to(root).as_posix()] = info
    return entries


def digest(path, info, hashes):
    identity = (info.st_dev, info.st_ino, info.st_size, info.st_mtime_ns)
    if identity not in hashes:
        with path.open("rb") as stream:
            hashes[identity] = hashlib.file_digest(stream, "sha256").hexdigest()
    return hashes[identity]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("backup", type=Path)
    parser.add_argument("output", type=Path)
    args = parser.parse_args()
    source, backup = args.source.resolve(), args.backup.resolve()
    if source == backup or source.is_relative_to(backup) or backup.is_relative_to(source):
        raise ValueError("Source and backup must be independent trees")
    origin, copy = inventory(args.source), inventory(args.backup)
    if origin.keys() != copy.keys():
        raise ValueError("Path sets differ")
    source_hashes, backup_hashes, source_links = {}, {}, {}
    rows = []
    directories = 0
    for relative, first in sorted(origin.items()):
        second = copy[relative]
        if stat.S_IFMT(first.st_mode) != stat.S_IFMT(second.st_mode):
            raise ValueError(f"Entry types differ: {relative}")
        if stat.S_ISDIR(first.st_mode):
            directories += 1
            rows.append((relative, "directory", "", "", first.st_mtime_ns))
            continue
        one = digest(source / relative, first, source_hashes)
        two = digest(backup / relative, second, backup_hashes)
        if first.st_size != second.st_size or one != two:
            raise ValueError(f"Contents differ: {relative}")
        identity = (first.st_dev, first.st_ino)
        count, _, _ = source_links.get(identity, (0, first.st_nlink, first.st_size))
        source_links[identity] = (count + 1, first.st_nlink, first.st_size)
        rows.append((relative, "file", first.st_size, one, first.st_mtime_ns))
    if inventory(args.source) != origin or inventory(args.backup) != copy:
        # stat_result equality includes access times, so compare stable fields separately below.
        for root, previous in [(args.source, origin), (args.backup, copy)]:
            current = inventory(root)
            if current.keys() != previous.keys():
                raise ValueError(f"Tree changed during verification: {root}")
            for name, first in previous.items():
                second = current[name]
                stable = lambda info: (info.st_dev, info.st_ino, info.st_size, info.st_mtime_ns, info.st_mode)
                if stable(first) != stable(second):
                    raise ValueError(f"File changed during verification: {name}")
    manifest = args.output / "cache-sha256.csv"
    with manifest.open("x", encoding="utf-8", newline="") as stream:
        writer = csv.writer(stream, lineterminator="\n")
        writer.writerow(("path", "kind", "bytes", "sha256", "source_mtime_ns"))
        writer.writerows(rows)
    summary = {
        "files": len(rows) - directories,
        "directories": directories,
        "logical_bytes": sum(row[2] for row in rows if row[1] == "file"),
        "source_unique_file_bytes": sum(size for _, _, size in source_links.values()),
        "source_exclusive_file_bytes": sum(
            size for within, all_links, size in source_links.values() if within == all_links
        ),
        "manifest_sha256": hashlib.sha256(manifest.read_bytes()).hexdigest(),
        "source": str(source),
        "backup": str(backup),
    }
    with (args.output / "cache-verified.json").open("x", encoding="utf-8") as stream:
        json.dump(summary, stream, ensure_ascii=False, indent=2)
        stream.write("\n")
    print(json.dumps(summary, ensure_ascii=False))


if __name__ == "__main__":
    main()

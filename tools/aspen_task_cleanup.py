"""登记和清理本次逐件任务的一次性文件（Windows）。"""

import argparse
from contextlib import ExitStack, contextmanager
import ctypes
from ctypes import wintypes
import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import stat
import sys
import uuid

from dsh_pick_items import fingerprint
from dsh_transfer_2b import ROOT, digest, entry_type, json_bytes, long_path, require


SCRATCH = Path(".local/task-temp-v1")
STAGES = ("unpack", "build", "verify", "archive")


def windows_api(name, result, *arguments):
    func = getattr(ctypes.WinDLL("kernel32", use_last_error=True), name)
    func.restype = result
    func.argtypes = arguments
    return func


@contextmanager
def open_pinned(path, *, directory=False, write=False, delete=False):
    """Open the entry itself and deny replacement until the handle is closed."""
    import msvcrt

    pointer = ctypes.c_void_p
    create = windows_api("CreateFileW", wintypes.HANDLE, wintypes.LPCWSTR, wintypes.DWORD,
                         wintypes.DWORD, pointer, wintypes.DWORD, wintypes.DWORD, wintypes.HANDLE)
    close = windows_api("CloseHandle", wintypes.BOOL, wintypes.HANDLE)
    access = 0x01 if directory else 0x80000000  # List directory or generic read
    access |= (0x40000000 if write else 0) | (0x10000 if delete else 0)
    share = 0 if write or delete else 1
    # OPEN_EXISTING, OPEN_REPARSE_POINT, BACKUP_SEMANTICS
    handle = create(str(path), access, share, None, 3, 0x02200000, None)
    if handle == pointer(-1).value:
        raise OSError(f"{path}：{ctypes.WinError(ctypes.get_last_error())}")
    try:
        attributes = (wintypes.DWORD * 2)()
        query = windows_api("GetFileInformationByHandleEx", wintypes.BOOL, wintypes.HANDLE,
                            ctypes.c_int, pointer, wintypes.DWORD)
        if not query(handle, 9, attributes, ctypes.sizeof(attributes)):  # FileAttributeTagInfo
            raise ctypes.WinError(ctypes.get_last_error())
        require(not attributes[0] & 0x400, f"拒绝链接或重解析点：{path}")
        require(bool(attributes[0] & 0x10) == directory, f"路径类型不符：{path}")
        require(not delete or not attributes[0] & 0x01, f"拒绝删除只读文件：{path}")
        if directory:
            yield
        else:
            fd = msvcrt.open_osfhandle(handle, os.O_BINARY | (os.O_RDWR if write else os.O_RDONLY))
            handle = None  # Ownership transferred to fd
            with os.fdopen(fd, "r+b" if write else "rb") as stream:
                meta = os.fstat(fd)
                require(stat.S_ISREG(meta.st_mode) and meta.st_nlink == 1, f"拒绝非常规文件或硬链接：{path}")
                yield stream
    finally:
        if handle is not None:
            close(handle)


def mark_deleted(stream):
    import msvcrt

    disposition = windows_api("SetFileInformationByHandle", wintypes.BOOL, wintypes.HANDLE,
                              ctypes.c_int, ctypes.c_void_p, wintypes.DWORD)
    delete = ctypes.c_ubyte(1)
    if not disposition(msvcrt.get_osfhandle(stream.fileno()), 4, ctypes.byref(delete), ctypes.sizeof(delete)):
        raise ctypes.WinError(ctypes.get_last_error())


def relative_file(value):
    path = PureWindowsPath(value)
    parts = value.replace("\\", "/").split("/")
    require(not path.anchor and all(part and part[-1] not in ". " and
            not PureWindowsPath(part).is_reserved() and
            not any(c in '<>:"|?*' or ord(c) < 32 for c in part) for part in parts),
            f"登记路径必须为任务临时目录内的普通相对文件名：{value!r}")
    return Path(*parts)


def append_event(stream, event):
    stream.seek(0, os.SEEK_END)
    stream.write(json.dumps(event, ensure_ascii=False, separators=(",", ":")).encode("utf-8") + b"\n")
    stream.flush()
    os.fsync(stream.fileno())


@contextmanager
def pinned_root(root):
    require(os.name == "nt", "清理工具须在 Windows 上运行")
    root = long_path(root.absolute())
    with ExitStack() as stack:
        for path in (*reversed(root.parents), root):
            stack.enter_context(open_pinned(path, directory=True))
        yield root


def init(root, sha):
    task = uuid.uuid4().hex
    with pinned_root(root) as root, ExitStack() as stack:
        for path in (root / ".local", root / SCRATCH, root / SCRATCH / task):
            path.mkdir(exist_ok=path.name != task)
            stack.enter_context(open_pinned(path, directory=True))
        home = root / SCRATCH / task
        (home / "files").mkdir()
        with (home / "registry.jsonl").open("xb") as stream:
            append_event(stream, {"task": task, "original_sha256": sha})
    return {"status": "created", "task": task, "original_sha256": sha,
            "scratch": (SCRATCH / task / "files").as_posix()}


class Task:
    def __init__(self, root, task, sha, registry):
        self.files = root / SCRATCH / task / "files"
        self.task = task
        self.sha = sha
        self.registry = registry
        raw = registry.read()
        require(raw.endswith(b"\n"), "清理登记记录不完整")
        events = [json.loads(line) for line in raw.splitlines()]
        require(events[0] == {"task": task, "original_sha256": sha}, "任务标识或原件指纹不符")
        self.entries = {}
        self.deleted = set()
        for event in events[1:]:
            require(isinstance(event, dict) and set(event) in ({"stage", "paths"}, {"deleted"}),
                    "无效的清理记录")
            if "deleted" in event:
                path = relative_file(event["deleted"])
                require(path in self.entries and path not in self.deleted, f"清理记录不一致：{path}")
                self.deleted.add(path)
            else:
                self.add(event["stage"], event["paths"])

    def add(self, stage, names):
        require(stage in STAGES and isinstance(names, list) and names, "无效的阶段或文件登记")
        paths = [relative_file(name) for name in names]
        require(len(set(paths)) == len(paths) and not self.entries.keys() & set(paths), "文件已登记，请用新路径")
        registered = self.entries.keys() | set(paths)
        require(not any(parent in registered for path in registered for parent in path.parents),
                "登记的文件路径相互包含")
        self.entries.update(dict.fromkeys(paths, stage))
        return paths

    def register(self, stage, names):
        paths = self.add(stage, names)
        for path in paths:
            current = self.files
            for part in path.parts[:-1]:
                current /= part
                require(entry_type(current) in (None, "directory"), f"上级路径被占用：{current}")
            require(entry_type(self.files / path) is None, f"登记必须在创建之前：{path}")
        append_event(self.registry, {"stage": stage, "paths": names})
        return {"status": "registered", "task": self.task, "stage": stage, "files": len(paths)}

    @contextmanager
    def plan(self, stage, *, apply=False):
        with ExitStack() as parents, ExitStack() as handles:
            pinned = {self.files}
            candidates = []
            streams = []
            for relative, release in self.entries.items():
                if release != stage or relative in self.deleted:
                    continue
                path = self.files / relative
                for parent in reversed(relative.parents):
                    directory = self.files / parent
                    if directory not in pinned:
                        parents.enter_context(open_pinned(directory, directory=True))
                        pinned.add(directory)
                with ExitStack() as temporary:
                    holder = handles if apply else temporary
                    stream = holder.enter_context(open_pinned(path, delete=apply))
                    meta = os.fstat(stream.fileno())
                    candidates.append({"path": relative.as_posix(), "bytes": meta.st_size,
                                       "file_id": [meta.st_dev, meta.st_ino, meta.st_ctime_ns, meta.st_mtime_ns],
                                       "sha256": hashlib.file_digest(stream, "sha256").hexdigest()})
                    if apply:
                        streams.append(stream)
            details = {"task": self.task, "original_sha256": self.sha, "stage": stage,
                       "files": candidates, "planned_bytes": sum(item["bytes"] for item in candidates)}
            yield details | {"plan_sha256": digest(json_bytes(details))}, streams

    def apply(self, plan, streams):
        removed = 0
        deleted_bytes = 0
        result = {key: plan[key] for key in ("task", "original_sha256", "stage", "plan_sha256", "planned_bytes")}
        try:
            for item, stream in zip(plan["files"], streams, strict=True):
                mark_deleted(stream)
                stream.close()
                removed += 1
                deleted_bytes += item["bytes"]
                append_event(self.registry, {"deleted": item["path"]})
        except OSError as error:
            return result | {"status": "failed", "error": str(error), "removed": removed,
                             "deleted_bytes": deleted_bytes}
        return result | {"status": "cleaned", "removed": removed, "deleted_bytes": deleted_bytes}


@contextmanager
def open_task(root, task, sha):
    require(len(task) == 32 and uuid.UUID(hex=task).hex == task, "无效的清理任务标识")
    with pinned_root(root) as root, ExitStack() as stack:
        home = root / SCRATCH / task
        for path in (root / ".local", root / SCRATCH, home, home / "files"):
            stack.enter_context(open_pinned(path, directory=True))
        registry = stack.enter_context(open_pinned(home / "registry.jsonl", write=True))
        yield Task(root, task, sha, registry)


def run(args):
    sha = fingerprint(args.sha256, "原件")
    if args.command == "init":
        return init(args.root, sha)
    with open_task(args.root, args.task, sha) as task:
        if args.command == "register":
            return task.register(args.stage, args.paths)
        with task.plan(args.stage, apply=bool(args.apply)) as (plan, streams):
            if not args.apply:
                return plan | {"status": "planned"}
            require(plan["plan_sha256"] == fingerprint(args.apply, "--apply"), "清理计划已变化，请重跑预检")
            return task.apply(plan, streams)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--root", type=Path, default=ROOT, help="项目根，隔离测试可指定测试根")
    commands = parser.add_subparsers(dest="command", required=True)
    for name in ("init", "register", "clean"):
        command = commands.add_parser(name)
        command.add_argument("--sha256", required=True)
        if name != "init":
            command.add_argument("--task", required=True)
            command.add_argument("--stage", choices=STAGES if name == "register" else STAGES[:-1], required=True)
        if name == "register":
            command.add_argument("paths", nargs="+")
        if name == "clean":
            command.add_argument("--apply", metavar="PLAN_SHA256", help="省略时只预检")
    try:
        result = run(parser.parse_args())
    except (OSError, ValueError, TypeError) as error:
        result = {"status": "failed", "error": str(error)}
    sys.stdout.buffer.write((json.dumps(result, ensure_ascii=False) + "\n").encode("utf-8"))
    return int(result["status"] == "failed")


if __name__ == "__main__":
    sys.exit(main())

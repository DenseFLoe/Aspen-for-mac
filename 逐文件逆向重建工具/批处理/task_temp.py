#!/usr/bin/env python3
"""登记 Mac 逐件任务的一次性文件，按阶段预检并清理。"""

import argparse
import errno
import hashlib
import json
import os
import re
import stat
import sys
from contextlib import ExitStack, contextmanager
from fcntl import LOCK_EX, LOCK_NB, flock
from pathlib import Path
from unicodedata import normalize
from uuid import uuid4

sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from 批处理.evidence import PROJECT, json_record, reference, workspace_path, write_new_json
from 校验.validate import relative_path, unique_json_object


SCRATCH = Path(".local/task-temp-v1")
INDEX = "临时文件登记"
STAGES = ("unpack", "build", "verify", "archive")
SHA256 = re.compile(r"[0-9a-f]{64}")
TASK_ID = re.compile(r"[0-9a-f]{32}")
DIRECTORY = os.O_RDONLY | os.O_DIRECTORY | os.O_NOFOLLOW
READ_FILE = os.O_RDONLY | os.O_NOFOLLOW | os.O_NONBLOCK


def fingerprint(value, label):
    if not isinstance(value, str) or not SHA256.fullmatch(value):
        raise ValueError(f"{label}须为完整 SHA-256")
    return value


def round_dir(path):
    path = workspace_path(reference(path.absolute()))
    base = PROJECT / "逐件工作区"
    if path == base or not path.is_relative_to(base):
        raise ValueError("清理任务须绑定逐件工作区内的主控轮次")
    return path


@contextmanager
def directory(parts, *, root=None, create=False):
    """Pin each parent; a symlink or non-directory aborts before touching a file."""
    with ExitStack() as stack:
        fd = root
        device = os.fstat(root).st_dev if root is not None else None
        for part in parts:
            if create:
                try:
                    os.mkdir(part, 0o700, dir_fd=fd)
                except FileExistsError:
                    pass
            fd = os.open(part, DIRECTORY, dir_fd=fd)
            stack.callback(os.close, fd)
            if device is not None and os.fstat(fd).st_dev != device:
                raise ValueError("临时路径不能进入其他文件系统")
        yield fd


def index_dir(root):
    path = workspace_path(reference(root / INDEX))
    return path


def initialize(root, original):
    board, _ = json_record(root / "派工.json")
    matches = [row for row in board["items"] if row["sha256"] == original and "closed" not in row]
    if len(matches) != 1:
        raise ValueError("须绑定本轮唯一在途工单")
    task = uuid4().hex
    header = {"schema": "aspen-mac-task-temp-v1", "task": task, "original_sha256": original,
              "round": reference(root), "work": matches[0]["work"]}
    with directory(PROJECT.parts) as project, directory(SCRATCH.parts, root=project, create=True) as scratch:
        os.mkdir(task, 0o700, dir_fd=scratch)
        with directory((task,), root=scratch) as home:
            os.mkdir("files", 0o700, dir_fd=home)
            fd = os.open("registry.jsonl", os.O_WRONLY | os.O_CREAT | os.O_EXCL | os.O_NOFOLLOW, 0o600, dir_fd=home)
            with os.fdopen(fd, "wb") as registry:
                append(registry, header)
    index = index_dir(root)
    index.mkdir(mode=0o700, exist_ok=True)
    write_new_json(index / f"{task}.json", header)
    return {"status": "created", **header, "scratch": (SCRATCH / task / "files").as_posix()}


def append(registry, data):
    registry.seek(0, os.SEEK_END)
    registry.write((json.dumps(data, ensure_ascii=False, sort_keys=True) + "\n").encode("utf-8"))
    registry.flush()
    os.fsync(registry.fileno())


def private_dir(fd):
    info = os.fstat(fd)
    if info.st_uid != os.getuid() or stat.S_IMODE(info.st_mode) != 0o700:
        raise ValueError("任务临时目录的所有者或权限已变化")


def filename(value):
    path = relative_path(value)
    if not path.parts or any(c in value for c in "\\*?[]") or any(ord(c) < 32 for c in value):
        raise ValueError("登记必须是任务目录内的具体文件名")
    return path


def file_id(info):
    return [info.st_dev, info.st_ino, info.st_ctime_ns, info.st_mtime_ns, info.st_size, info.st_mode]


def inspect_file(parent, name, *, digest=False):
    fd = os.open(name, READ_FILE, dir_fd=parent)
    with os.fdopen(fd, "rb") as stream:
        info = os.fstat(fd)
        if not stat.S_ISREG(info.st_mode) or info.st_nlink != 1 or info.st_dev != os.fstat(parent).st_dev:
            raise ValueError(f"拒绝非常规文件、跨设备文件或硬链接 {name}")
        if info.st_uid != os.getuid() or not info.st_mode & stat.S_IWUSR:
            raise ValueError(f"拒绝只读或由其他用户所有的文件 {name}")
        details = {"bytes": info.st_size, "file_id": file_id(info)}
        if digest:
            details["sha256"] = hashlib.file_digest(stream, "sha256").hexdigest()
            if file_id(os.fstat(fd)) != details["file_id"]:
                raise ValueError(f"预检期间文件发生变化 {name}")
        return details


class Task:
    def __init__(self, header, home, files, registry):
        self.header = header
        self.home = home
        self.files = files
        self.registry = registry
        self.entries = {}
        self.pending = {}
        self.deleted = {}
        self.uncertain = {}
        self.preserved = {}
        data = registry.read()
        if not data.endswith(b"\n"):
            raise ValueError("临时文件登记不完整")
        first, *events = (json.loads(line, object_pairs_hook=unique_json_object) for line in data.splitlines())
        if first != header or first.get("schema") != "aspen-mac-task-temp-v1":
            raise ValueError("原件、轮次或任务登记身份不符")
        for event in events:
            if set(event) == {"stage", "paths"}:
                paths = self.new_paths(event["stage"], event["paths"])
                self.entries.update(dict.fromkeys(paths, event["stage"]))
            elif set(event) == {"deleting"}:
                detail = event["deleting"]
                path = filename(detail["path"])
                if path not in self.entries or path in self.pending or path in self.deleted or path in self.uncertain:
                    raise ValueError("无效的临时文件删除意向")
                self.pending[path] = detail
            elif set(event) in ({"removed"}, {"uncertain"}):
                outcome, name = next(iter(event.items()))
                path = filename(name)
                if path not in self.pending:
                    raise ValueError("缺少对应的临时文件删除意向")
                sizes = self.deleted if outcome == "removed" else self.uncertain
                sizes[path] = self.pending.pop(path)["bytes"]
            elif set(event) == {"preserved"}:
                detail = event["preserved"]
                path = filename(detail["path"])
                if path not in self.pending:
                    raise ValueError("隔离记录缺少对应的临时文件删除意向")
                self.uncertain[path] = self.pending.pop(path)["bytes"]
                self.preserved[path] = detail["holding"]
            else:
                raise ValueError("无效的临时文件登记事件")

    def new_paths(self, stage, names):
        if stage not in STAGES or not isinstance(names, list) or not names:
            raise ValueError("登记须指定使用阶段和文件名")
        paths = [filename(name) for name in names]
        combined = {Path(normalize("NFD", path.as_posix()).casefold()) for path in (*paths, *self.entries)}
        if len(combined) != len(paths) + len(self.entries):
            raise ValueError("每个临时文件只能登记一次，返修请使用新任务")
        if any(parent in combined for path in combined for parent in path.parents):
            raise ValueError("登记的临时文件路径相互包含")
        return paths

    def register(self, stage, names):
        paths = self.new_paths(stage, names)
        for path in paths:
            try:
                with directory(path.parts[:-1], root=self.files) as parent:
                    os.stat(path.name, dir_fd=parent, follow_symlinks=False)
            except FileNotFoundError:
                continue
            raise ValueError(f"须在文件创建前登记 {path}")
        append(self.registry, {"stage": stage, "paths": names})
        return {"status": "registered", "task": self.header["task"], "stage": stage, "files": len(paths)}

    def plan(self, stage):
        files, missing = [], []
        for path, last_use in self.entries.items():
            if last_use != stage or path in self.deleted or path in self.uncertain:
                continue
            try:
                with directory(path.parts[:-1], root=self.files) as parent:
                    item = {"path": path.as_posix(), **inspect_file(parent, path.name, digest=True)}
            except FileNotFoundError:
                if path in self.pending:
                    missing.append(path.as_posix())
                continue  # A registered output may never have been created.
            if path in self.pending and item != self.pending[path]:
                raise ValueError(f"中断后原临时文件已被替换 {path}")
            files.append(item)
        plan = {"status": "planned", **self.header, "stage": stage, "files": files,
                "planned_bytes": sum(item["bytes"] for item in files), "missing_after_intent": missing}
        return plan | {"plan_sha256": hashlib.sha256(json.dumps(plan, sort_keys=True).encode()).hexdigest()}

    def apply(self, plan):
        removed = 0
        deleted_bytes = 0
        for name in plan["missing_after_intent"]:
            append(self.registry, {"uncertain": name})
        try:
            for item in plan["files"]:
                name = item["path"]
                path = filename(name)
                with directory(path.parts[:-1], root=self.files) as parent:
                    fd = os.open(path.name, READ_FILE, dir_fd=parent)
                    try:
                        flock(fd, LOCK_EX | LOCK_NB)
                        current = os.fstat(fd)
                        if current.st_nlink != 1 or current.st_uid != os.getuid() or file_id(current) != item["file_id"]:
                            raise ValueError(f"临时文件在清理时发生变化 {path}")
                        if path not in self.pending:
                            append(self.registry, {"deleting": item})
                        current = os.stat(path.name, dir_fd=parent, follow_symlinks=False)
                        if current.st_nlink != 1 or file_id(current) != item["file_id"]:
                            raise ValueError(f"临时文件在清理时发生变化 {path}")
                        self.remove_checked(parent, path.name, fd, item)
                    finally:
                        os.close(fd)
                removed += 1
                deleted_bytes += item["bytes"]
                append(self.registry, {"removed": name})
        except (OSError, ValueError) as error:
            return plan | {"status": "failed", "error": str(error), "removed": removed,
                           "deleted_bytes": deleted_bytes}
        return plan | {"status": "cleaned", "removed": removed, "deleted_bytes": deleted_bytes}

    def remove_checked(self, parent, name, fd, item):
        # Moving the name first makes path replacement harmless. Only the
        # selected inode can be removed from the private holding directory.
        ticket = uuid4().hex
        holding = f"{SCRATCH / self.header['task'] / 'quarantine' / ticket / 'file'}"
        with directory(("quarantine",), root=self.home, create=True) as quarantine:
            private_dir(quarantine)
            os.mkdir(ticket, 0o700, dir_fd=quarantine)
            with directory((ticket,), root=quarantine) as held:
                os.rename(name, "file", src_dir_fd=parent, dst_dir_fd=held)
                current = os.stat("file", dir_fd=held, follow_symlinks=False)
                identity = file_id(os.fstat(fd))
                expected = item["file_id"]
                if (file_id(current) != identity or current.st_nlink != 1 or not stat.S_ISREG(current.st_mode)
                        or identity[:2] != expected[:2] or identity[3:] != expected[3:]):
                    append(self.registry, {"preserved": {"path": item["path"], "holding": holding}})
                    raise ValueError(f"临时路径被替换，已保留到 {holding}")
                with os.fdopen(os.dup(fd), "rb") as stream:
                    if hashlib.file_digest(stream, "sha256").hexdigest() != item["sha256"]:
                        append(self.registry, {"preserved": {"path": item["path"], "holding": holding}})
                        raise ValueError(f"临时文件字节变化，已保留到 {holding}")
                os.unlink("file", dir_fd=held)
                os.fsync(held)
            os.rmdir(ticket, dir_fd=quarantine)
        os.fsync(parent)

    def sizes(self):
        remaining, unavailable = 0, 0
        for path in self.entries.keys() - self.deleted.keys() - self.uncertain.keys():
            try:
                with directory(path.parts[:-1], root=self.files) as parent:
                    remaining += inspect_file(parent, path.name)["bytes"]
            except (ValueError, OSError):
                unavailable += 1
        return {"present_bytes": remaining, "deleted_bytes": sum(self.deleted.values()),
                "uncertain_bytes": sum(self.uncertain.values()), "unavailable": unavailable,
                "quarantined_files": len(self.preserved)}


@contextmanager
def open_task(root, task, original=None):
    if not TASK_ID.fullmatch(task):
        raise ValueError("无效的 Mac 清理任务标识")
    header, _ = json_record(index_dir(root) / f"{task}.json")
    if (header["task"] != task or header["round"] != reference(root)
            or original is not None and header["original_sha256"] != original):
        raise ValueError("清理任务与本轮或原件指纹不符")
    with directory(PROJECT.parts) as project, directory((*SCRATCH.parts, task), root=project) as home:
        private_dir(home)
        with directory(("files",), root=home) as files:
            private_dir(files)
            fd = os.open("registry.jsonl", os.O_RDWR | os.O_NOFOLLOW | os.O_NONBLOCK, dir_fd=home)
            with os.fdopen(fd, "r+b") as registry:
                info = os.fstat(fd)
                if not stat.S_ISREG(info.st_mode) or info.st_nlink != 1 or info.st_uid != os.getuid():
                    raise ValueError("临时文件登记须为本机普通文件")
                flock(fd, LOCK_EX | LOCK_NB)
                yield Task(header, home, files, registry)


def round_stats(root):
    totals = dict.fromkeys(("present_bytes", "deleted_bytes", "uncertain_bytes", "unavailable", "quarantined_files"), 0)
    errors = []
    try:
        index = index_dir(root)
        markers = sorted(index.iterdir()) if index.is_dir() else []
    except (OSError, ValueError) as error:
        markers, errors = [], [str(error)]
    for marker in markers:
        if marker.suffix != ".json" or not TASK_ID.fullmatch(marker.stem):
            continue
        try:
            with open_task(root, marker.stem) as task:
                for field, value in task.sizes().items():
                    totals[field] += value
        except (OSError, ValueError, KeyError, TypeError) as error:
            errors.append(f"{marker.stem} {error}")
    return totals | {"new_bytes": sum(totals[key] for key in ("present_bytes", "deleted_bytes", "uncertain_bytes")),
                     "potential_cleanup_bytes": totals["present_bytes"], "errors": errors}


def confirm_archive(root, header):
    from 批处理.batch import check_item, load_checklist

    dispatch, _ = json_record(root / "派工.json")
    matches = [row for row in dispatch["items"] if row["sha256"] == header["original_sha256"]
               and row["work"] == header["work"] and row.get("closed", {}).get("status") == "verified"]
    if len(matches) != 1:
        raise ValueError("archive 阶段须等本工单正式归档及回写回读成功")
    receipt, _ = json_record(workspace_path(matches[0]["closed"]["receipt"]))
    if receipt.get("status") != "verified":
        raise ValueError("本工单没有通过的主控收件回执")
    checklist, _ = load_checklist(workspace_path(receipt["checklist"]))
    items = [item for item in checklist["items"] if item["sha256"] == header["original_sha256"]]
    if len(items) != 1 or checklist["verifier_sha256"] != dispatch["verifier_sha256"]:
        raise ValueError("收件清单与工单或固定验收环境不符")
    check_item(items[0], checklist["verifier_sha256"])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    commands = parser.add_subparsers(dest="command", required=True)
    for command in ("init", "register", "clean", "stats"):
        mode = commands.add_parser(command)
        mode.add_argument("--round", type=Path, required=True)
        if command != "stats":
            mode.add_argument("--sha256", required=True)
        if command in ("register", "clean"):
            mode.add_argument("--task", required=True)
            mode.add_argument("--stage", choices=STAGES, required=True)
        if command == "register":
            mode.add_argument("paths", nargs="+")
        if command == "clean":
            mode.add_argument("--confirmed-idle", action="store_true", required=True,
                              help="核实最后使用阶段通过且本文件的生产者和使用方已退出")
            mode.add_argument("--apply", metavar="PLAN_SHA256")
    args = parser.parse_args()
    try:
        root = round_dir(args.round)
        if args.command == "stats":
            totals = round_stats(root)
            result = {"status": "partial" if totals["errors"] else "checked", **totals}
        else:
            original = fingerprint(args.sha256, "原件")
            if args.command == "init":
                result = initialize(root, original)
            else:
                with open_task(root, args.task, original) as task:
                    if args.command == "register":
                        result = task.register(args.stage, args.paths)
                    else:
                        if args.stage == "archive":
                            confirm_archive(root, task.header)
                        result = task.plan(args.stage)
                        if args.apply:
                            if fingerprint(args.apply, "清理计划") != result["plan_sha256"]:
                                raise ValueError("清理计划已变化，请重跑预检")
                            result = task.apply(result)
    except (OSError, ValueError, KeyError, TypeError) as error:
        detail = "临时文件仍被使用，请核实后重试" if getattr(error, "errno", None) == errno.EWOULDBLOCK else str(error)
        result = {"status": "failed", "error": detail}
    print(json.dumps(result, ensure_ascii=False))
    return 2 if result["status"] in ("failed", "partial") else 0


if __name__ == "__main__":
    raise SystemExit(main())

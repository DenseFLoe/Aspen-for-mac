"""Resolve the locally reviewed verifier separately from historical Git pins."""

import hashlib
import json
from pathlib import Path
import re


def release_key(pin, files):
    if not isinstance(pin, dict) or not isinstance(files, dict) or not pin.get("version"):
        raise ValueError("缺少本机验收器版本或清单")
    for key in ("source_tree_sha256", "manifest_tree_sha256", "files_sha256"):
        if not re.fullmatch("[a-f0-9]{64}", str(pin.get(key))):
            raise ValueError(f"本机验收器指纹无效：{key}")
    digest = hashlib.sha256(json.dumps(files, sort_keys=True, separators=(",", ":")).encode()).hexdigest()
    if digest != pin["files_sha256"]:
        raise ValueError("本机验收器运行清单 SHA-256 不匹配")
    return "sha256-" + digest


def active_release(root):
    path = Path(root) / "tools/aspen_verifier_release.json"
    pin = json.loads(path.read_text(encoding="utf-8-sig"))
    files = pin.pop("files")
    return pin, files, release_key(pin, files)


def check_identity(pin, identity):
    if (identity.get("version") != pin["version"]
            or identity.get("source_tree_sha256") != pin["source_tree_sha256"]
            or identity.get("unavailable_files") != [] or identity.get("bytecode_cache") != []):
        raise ValueError("启用版与验收器实际身份不符，或运行目录缺件、含字节码缓存")


def require_active(root, dispatch):
    """Only new random assignments must use the active release. Old receipts stay readable."""
    # Standalone historical workspaces without a local installation use their Git pin.
    # An installed workspace with a missing manifest must fail closed.
    tools = Path(root) / "tools"
    if ("verifier_release" not in dispatch and not (tools / "aspen_verifier_release.py").exists()
            and not (tools / "aspen_verifier_release.json").exists()):
        return
    pin, files, _ = active_release(root)
    if (dispatch.get("verifier_release") != pin or
            dispatch.get("startup_preparation", {}).get("files") != files):
        raise ValueError("旧表仅供原任务收尾。新增派工请用本机启用版准备新表。")
    check_identity(pin, dispatch["verifier_identity"])

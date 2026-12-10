"""Token-mapped semantic comparison of two CLR images through ManagedSemantic.cs.

The reader projects every metadata table row, method body, field initializer
and manifest resource onto names and signatures, so token renumbering is
invisible while any semantic change is reported. Nothing is loaded for
execution and no dependency is resolved.
"""
from __future__ import annotations

import hashlib
import json
import os
import shutil
import subprocess
import tempfile
from pathlib import Path

READER = Path(__file__).with_name("ManagedSemantic.cs")
TIMEOUT = 1800
COMMAND = """
$ErrorActionPreference = 'Stop'
[Console]::OutputEncoding = [Text.UTF8Encoding]::new($false)
Add-Type -Path $env:ASPEN_SEMANTIC_READER
[ManagedSemantic]::Compare($env:ASPEN_SEMANTIC_LEFT, $env:ASPEN_SEMANTIC_RIGHT)
"""


def check(original: bytes, rebuilt: Path) -> dict:
    result = {"status": "inconclusive", "summary": {}, "differences": []}
    pwsh = shutil.which("pwsh")
    rebuilt = Path(rebuilt)
    if not pwsh or not READER.is_file() or not rebuilt.is_file():
        result["reason"] = "PowerShell 7 or the semantic reader is unavailable"
        return result
    try:
        with tempfile.TemporaryDirectory(prefix="aspen-semantic-") as td:
            left = Path(td, "original.dll")
            left.write_bytes(original)
            env = {**os.environ, "ASPEN_SEMANTIC_READER": str(READER.resolve()),
                   "ASPEN_SEMANTIC_LEFT": str(left), "ASPEN_SEMANTIC_RIGHT": str(rebuilt.resolve())}
            proc = subprocess.run([pwsh, "-NoProfile", "-NonInteractive", "-Command", COMMAND],
                                  env=env, capture_output=True, timeout=TIMEOUT)
        if proc.returncode:
            raise ValueError(proc.stderr.decode("utf-8", errors="replace")[-1500:])
        data = json.loads(proc.stdout.decode("utf-8-sig"))
    except (OSError, ValueError, subprocess.TimeoutExpired) as exc:
        result["reason"] = str(exc)
        return result
    if not isinstance(data, dict) or data.get("status") not in {"equal", "different", "unsupported", "error"}:
        result["reason"] = "malformed semantic reader output"
        return result
    if data["status"] in {"unsupported", "error"}:
        return data
    if data.get("left_sha256") != hashlib.sha256(original).hexdigest():
        result["reason"] = "reader consumed different original bytes"
        return result
    if data["status"] == "different":
        data["status"] = "different"
    return data

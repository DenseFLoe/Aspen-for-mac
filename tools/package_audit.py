#!/usr/bin/env python3
"""Read-only self-consistency auditor for replay-v2 package archives.

Audits explicit ZIP paths or scans router/rebuild/<sha8>/*.zip and reports:

  1. required members (reproduce.py, build-plan.json, compile.rsp,
     layout-recipe.json, receipt.json, notes.md) present at package root;
  2. response-file lines that still carry absolute Windows/UNC paths;
  3. whether the entry point (reproduce.py) sits at package root;
  4. receipt <-> recipe <-> compiled/ <-> zip sha256 self-consistency
     (a null receipt.archive_sha256 is treated as compliant: a zip cannot
     contain its own fingerprint, so the field is annotated, not failed).

The script reads archives without extracting or running their contents.

Exit code: 0 for a clean report, 1 for violations or incomplete selection,
2 for CLI usage errors. --exit-zero applies after selection is complete.
"""

from __future__ import annotations

import argparse
import ast
import datetime as _dt
import errno
import hashlib
import json
import os
import re
import stat
import sys
import tempfile
import zipfile
from pathlib import Path

SCHEMA = "package-audit/1"
REQUIRED = (
    "reproduce.py",
    "build-plan.json",
    "compile.rsp",
    "layout-recipe.json",
    "receipt.json",
    "notes.md",
)
RECEIPT_REQUIRED = "receipt.json"
DRIVE_PATH = re.compile(r"[A-Za-z]:[\\/]")
UNC_PATH = re.compile(r"^\s*\\\\[^\s]")


def _sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


class ArchiveChanged(Exception):
    """The captured archive no longer corresponds to the opened file or path."""


def _zip_io_path(path: Path) -> Path:
    text = str(path)
    if os.name == "nt" and not text.startswith(("\\\\?\\", "\\\\.\\")):
        if len(text.encode("utf-16-le", "surrogatepass")) // 2 >= 260:
            if text.startswith("\\\\"):
                return Path("\\\\?\\UNC\\" + text[2:])
            return Path("\\\\?\\" + text)
    return path


def _file_state(info):
    return (info.st_dev, info.st_ino, info.st_mode, info.st_size, info.st_mtime_ns)


def _same_state(before, after):
    return _file_state(before) == _file_state(after) and before.st_ctime_ns == after.st_ctime_ns


def _check_archive_path(path, original):
    try:
        current = path.stat()
    except OSError as exc:
        raise ArchiveChanged("archive path could not be rechecked: %s" % exc) from exc
    if not _same_state(original, current):
        raise ArchiveChanged("archive path changed during audit")


def _capture_zip(path, snapshot):
    original = path.stat()
    if not stat.S_ISREG(original.st_mode):
        raise IsADirectoryError("archive path must be a regular file")
    digest = hashlib.sha256()
    size = 0
    with path.open("rb") as source:
        opened = os.fstat(source.fileno())
        # On Windows Python obtains ctime differently from stat and fstat.
        # Compare ctime only between observations made through the same API.
        if _file_state(opened) != _file_state(original):
            raise ArchiveChanged("archive path changed before capture")
        for chunk in iter(lambda: source.read(1 << 20), b""):
            snapshot.write(chunk)
            digest.update(chunk)
            size += len(chunk)
        if size != opened.st_size or not _same_state(opened, os.fstat(source.fileno())):
            raise ArchiveChanged("archive file changed during capture")
    _check_archive_path(path, original)
    snapshot.seek(0)
    return digest.hexdigest(), size, original


def _path_error(exc):
    if getattr(exc, "winerror", None) == 206 or getattr(exc, "errno", None) == errno.ENAMETOOLONG:
        return "unsupported_path_length"
    if isinstance(exc, FileNotFoundError):
        return "archive_not_found"
    if isinstance(exc, (IsADirectoryError, NotADirectoryError)):
        return "not_a_regular_file"
    if isinstance(exc, PermissionError):
        return "archive_access_denied"
    if isinstance(exc, ValueError):
        return "invalid_archive_path"
    return "archive_io_error"


def _iso(value: str) -> _dt.datetime:
    text = value.strip().replace("Z", "")
    for fmt in ("%Y-%m-%dT%H:%M:%S", "%Y-%m-%dT%H:%M", "%Y-%m-%d %H:%M:%S",
                "%Y-%m-%d %H:%M", "%Y-%m-%d"):
        try:
            return _dt.datetime.strptime(text, fmt)
        except ValueError:
            continue
    raise SystemExit("package_audit: cannot parse timestamp %r" % value)


def _version(name: str) -> int:
    match = re.search(r"\.v(\d+)\.zip$", name, re.I)
    return int(match.group(1)) if match else 0


def pick_archive(package_dir: Path):
    """Pick the newest versioned archive (x.v12.zip > x.zip); mtime breaks ties."""
    zips = [p for p in package_dir.glob("*.zip") if p.is_file()]
    if not zips:
        return None
    ranked = sorted(zips, key=lambda p: (_version(p.name), p.stat().st_mtime))
    return ranked[-1]


def _unwrap(names):
    """Return (prefix, wrapper); a single top-level directory is the package root."""
    files = [n for n in names if not n.endswith("/")]
    tops = {n.split("/", 1)[0] for n in files if "/" in n}
    roots = [n for n in files if "/" not in n]
    if len(tops) == 1 and not roots:
        wrapper = next(iter(tops))
        return wrapper + "/", wrapper
    return "", None


def _json_member(zf, name, limit=32 << 20):
    try:
        info = zf.getinfo(name)
    except KeyError:
        return None, "missing"
    if info.file_size > limit:
        return None, "too_large:%d" % info.file_size
    try:
        return json.loads(zf.read(name).decode("utf-8-sig")), None
    except (UnicodeDecodeError, json.JSONDecodeError) as exc:
        return None, "invalid_json:%s" % type(exc).__name__


def _rsp_report(zf, names):
    total_lines = 0
    absolute_lines = 0
    files = []
    for name in sorted(names):
        if not name.lower().endswith((".rsp", ".response")):
            continue
        try:
            text = zf.read(name).decode("utf-8", "ignore")
        except Exception:  # corrupt member is reported, not raised
            continue
        lines = text.splitlines()
        bad = sum(1 for line in lines if DRIVE_PATH.search(line) or UNC_PATH.match(line))
        total_lines += len(lines)
        absolute_lines += bad
        files.append({"name": name, "lines": len(lines), "absolute_lines": bad})
    return {"files": files, "lines": total_lines, "absolute_lines": absolute_lines}


def _compiled_member(names, prefix):
    candidates = [n for n in names
                  if n.startswith(prefix + "compiled/") and not n.endswith("/")]
    candidates.sort(key=lambda n: (not n.lower().endswith((".dll", ".exe")), n))
    return candidates[0] if candidates else None


def _receipt_check(zf, prefix, root_names, zip_sha, zip_name, package_dir):
    problems = []
    notes = []
    sibling_stale = False
    receipt, err = _json_member(zf, prefix + RECEIPT_REQUIRED)
    if err == "missing":
        return {"present": False, "problems": ["receipt.json missing"],
                "notes": notes, "sha_fields": {}, "archive_sha256": None,
                "archive_sha256_null": False, "sibling_receipt_stale": False}
    if err:
        return {"present": True, "problems": ["receipt.json unreadable (%s)" % err],
                "notes": notes, "sha_fields": {}, "archive_sha256": None,
                "archive_sha256_null": False, "sibling_receipt_stale": False}
    if not isinstance(receipt, dict):
        return {"present": True, "problems": ["receipt.json is not an object"],
                "notes": notes, "sha_fields": {}, "archive_sha256": None,
                "archive_sha256_null": False, "sibling_receipt_stale": False}

    sha_fields = {}
    for key, value in receipt.items():
        if key.endswith("_sha256") or key in ("sha256", "sha8"):
            if isinstance(value, str):
                sha_fields[key] = value.strip()
    archive_sha = sha_fields.get("archive_sha256")

    # 1. archive self-reference: null is compliant (a zip cannot hold its own hash).
    if archive_sha is None:
        notes.append("archive_sha256 null -> self-reference exempt (annotated)")
    if archive_sha is None and package_dir is not None:
        sibling = package_dir / "receipt.json"
        sibling_sha = None
        if sibling.is_file():
            try:
                data = json.loads(sibling.read_text(encoding="utf-8-sig"))
                if isinstance(data, dict):
                    value = data.get("archive_sha256")
                    if isinstance(value, str):
                        sibling_sha = value.strip()
            except (OSError, UnicodeError, json.JSONDecodeError):
                notes.append("sibling receipt.json unreadable")
        if sibling_sha is None:
            notes.append("archive sha256 not resolvable from sibling receipt either")
        elif sibling_sha != zip_sha:
            sibling_stale = True
            notes.append("WARN sibling receipt archive_sha256 %s != zip %s"
                         % (sibling_sha[:12], zip_sha[:12]))
        else:
            notes.append("sibling receipt archive_sha256 matches zip")
    elif archive_sha is not None and archive_sha != zip_sha:
        problems.append("receipt archive_sha256 %s != zip %s"
                        % (archive_sha[:12], zip_sha[:12]))

    # 2. receipt must describe this archive.
    claimed = receipt.get("archive")
    if isinstance(claimed, str) and claimed:
        if claimed.strip().lower().endswith(".zip"):
            if os.path.basename(claimed.strip()) != zip_name:
                problems.append("receipt.archive %s != %s"
                                % (os.path.basename(claimed.strip()), zip_name))
        else:
            notes.append("receipt.archive is prose, not a file name (ignored)")

    # 3. recipe <-> receipt original hash.
    recipe, recipe_err = _json_member(zf, prefix + "layout-recipe.json")
    original = sha_fields.get("original_sha256")
    if isinstance(recipe, dict):
        recipe_original = recipe.get("original_sha256")
        if isinstance(recipe_original, str):
            if original is None:
                notes.append("receipt has no original_sha256; recipe pins one")
            elif original != recipe_original:
                problems.append("receipt original_sha256 != layout-recipe original_sha256")
        compiler_sha = recipe.get("compiler_output_sha256")
        candidate = sha_fields.get("candidate_sha256") or sha_fields.get("compiled_sha256")
        if isinstance(compiler_sha, str) and candidate and compiler_sha != candidate:
            problems.append("receipt candidate_sha256 != layout-recipe compiler_output_sha256")
    elif recipe_err not in (None, "missing"):
        notes.append("layout-recipe unreadable (%s)" % recipe_err)

    # 4. compiled/ member <-> receipt candidate hash.
    compiled = _compiled_member(sorted(root_names), prefix)
    if compiled:
        member_sha = _sha256_bytes(zf.read(compiled))
        candidate = sha_fields.get("candidate_sha256") or sha_fields.get("compiled_sha256")
        if candidate and candidate != member_sha:
            problems.append("receipt candidate_sha256 != sha256(%s)" % compiled)
        elif not candidate:
            notes.append("receipt has no candidate_sha256; compiled/ member exists")
    else:
        notes.append("no compiled/ member to cross-check")

    # 5. sha8 must agree with the directory the package lives in.
    sha8 = sha_fields.get("sha8")
    if package_dir is not None and sha8 and not package_dir.name.startswith(sha8[:8]):
        problems.append("receipt sha8 %s does not match directory %s"
                        % (sha8, package_dir.name))

    # 6. evidence with final_sha256, when present, must agree with a receipt hash.
    for name in sorted(root_names):
        if not name.startswith("evidence/") or not name.lower().endswith(".json"):
            continue
        evidence, evidence_err = _json_member(zf, prefix + name)
        if evidence_err or not isinstance(evidence, dict):
            continue
        final = evidence.get("final_sha256")
        if not isinstance(final, str):
            continue
        comparable = {v for k, v in sha_fields.items()
                      if k in ("final_sha256", "output_sha256", "payload_sha256",
                               "original_sha256", "candidate_sha256")}
        if comparable and final not in comparable:
            problems.append("%s final_sha256 agrees with no receipt hash" % name)
        break

    return {"present": True, "problems": problems, "notes": notes,
            "sha_fields": sha_fields, "archive_sha256": archive_sha,
            "archive_sha256_null": archive_sha is None,
            "sibling_receipt_stale": sibling_stale,
            "builder": receipt.get("builder")}


def _host_deps(zf, names):
    """Advisory: imports that are neither stdlib nor bundled in the archive."""
    bundled = set()
    for name in names:
        if not name.endswith(".py"):
            continue
        parts = name.split("/")
        stem = parts[-1][:-3]
        if stem == "__init__" and len(parts) > 1:
            bundled.add(parts[-2])
        else:
            bundled.add(stem)
            bundled.update(parts[:-1])
    stdlib = getattr(sys, "stdlib_module_names", frozenset())
    missing = set()
    for name in names:
        if not name.endswith(".py"):
            continue
        try:
            info = zf.getinfo(name)
        except KeyError:
            continue
        if info.file_size > 4 << 20:
            continue
        try:
            text = zf.read(name).decode("utf-8", "ignore")
            tree = ast.parse(text)
        except Exception:
            continue
        for node in ast.walk(tree):
            if isinstance(node, ast.Import):
                modules = [alias.name.split(".")[0] for alias in node.names]
            elif isinstance(node, ast.ImportFrom):
                if node.level or not node.module:
                    continue
                modules = [node.module.split(".")[0]]
            else:
                continue
            for module in modules:
                if module in bundled or module in stdlib or module.startswith("_"):
                    continue
                missing.add(module)
    return sorted(missing)


def audit_package(package_dir):
    archive = pick_archive(package_dir)
    if archive is None:
        return {"sha8": package_dir.name, "dir": str(package_dir),
                "error": "no .zip archive", "error_code": "directory_has_no_zip"}
    return audit_archive(archive, package_dir=package_dir)


def audit_archive(archive, *, package_dir=None, expected_sha256=None):
    explicit = package_dir is None
    requested_path = os.fspath(archive)
    archive = Path(archive)
    item = {
        "sha8": None if explicit else package_dir.name,
        "dir": str(archive.parent if explicit else package_dir),
        "archive": archive.name,
    }
    try:
        if explicit:
            item["requested_path"] = requested_path
            if archive.suffix.lower() != ".zip":
                return {**item, "error": "expected a .zip file path", "error_code": "not_a_zip_path"}
            if os.name == "nt" and str(archive).startswith("\\\\.\\"):
                raise ValueError("device namespace is outside the ZIP path format")
        absolute = Path(os.path.abspath(archive))
        io_path = _zip_io_path(absolute)
        if explicit:
            item.update({"archive_path": str(absolute), "dir": str(absolute.parent), "read_path": str(io_path)})
        with tempfile.SpooledTemporaryFile(max_size=8 << 20, mode="w+b") as snapshot:
            digest, size, original = _capture_zip(io_path, snapshot)
            item.update({"archive_sha256": digest, "archive_bytes": size})
            if expected_sha256 is not None:
                item["expected_archive_sha256"] = expected_sha256
                if expected_sha256 != digest:
                    return {**item, "error": "archive SHA-256 differs from pin", "error_code": "archive_sha256_mismatch"}
            _audit_members(zipfile.ZipFile(snapshot), item, archive.name, package_dir)
            _check_archive_path(io_path, original)
    except ArchiveChanged as exc:
        # Never count results obtained from a snapshot whose path binding changed.
        fields = ("sha8", "dir", "archive", "requested_path", "archive_path", "read_path")
        return {**{key: item[key] for key in fields if key in item},
                "error": str(exc), "error_code": "archive_changed"}
    except (zipfile.BadZipFile, EOFError, RuntimeError, NotImplementedError) as exc:
        return {**item, "error": "unreadable zip: %s" % exc, "error_code": "unreadable_zip"}
    except (OSError, ValueError) as exc:
        return {**item, "error": "%s: %s" % (type(exc).__name__, exc), "error_code": _path_error(exc)}
    return item


def _audit_members(zf, item, zip_name, package_dir):
    with zf:
        names = zf.namelist()
        prefix, wrapper = _unwrap(names)
        files = {n for n in names if not n.endswith("/")}
        root_names = {n[len(prefix):] for n in files if n.startswith(prefix)}
        item.update({"members": len(files), "wrapper": wrapper})
        receipt_data = _json_member(zf, prefix + "receipt.json")
        receipt_obj = receipt_data[0] if isinstance(receipt_data, tuple) else receipt_data
        plan_data = _json_member(zf, prefix + "build-plan.json")
        plan_obj = plan_data[0] if isinstance(plan_data, tuple) else plan_data
        declared = None
        for source in (receipt_obj, plan_obj):
            if isinstance(source, dict) and isinstance(source.get("package_members"), int):
                declared = source["package_members"]
                break
        item["member_count_declared"] = declared
        item["member_count_actual"] = len(root_names)
        item["member_count_mismatch"] = declared is not None and declared != len(root_names)
        missing = [member for member in REQUIRED if member not in root_names]
        item["required_missing"] = missing
        item["receipt_missing"] = RECEIPT_REQUIRED in missing
        rsp = _rsp_report(zf, sorted(root_names))
        item["rsp"] = rsp
        item["absolute_rsp"] = bool(rsp["absolute_lines"])
        item["entry_at_root"] = "reproduce.py" in root_names
        if not item["entry_at_root"]:
            item["entry_candidates"] = sorted(
                n for n in root_names
                if n.split("/")[-1].startswith(("reproduce", "replay")))
        item["receipt"] = _receipt_check(zf, prefix, root_names,
                                         item["archive_sha256"], zip_name, package_dir)
        references, references_err = _json_member(zf, prefix + "compile-references.json")
        references_present = isinstance(references, dict)
        entries = references.get("entries") if references_present else None
        item["compile_references"] = {
            "present": references_present,
            "schema": references.get("schema") if references_present else None,
            "entries": len(entries) if isinstance(entries, list) else None,
            "rsp_still_absolute": bool(rsp["absolute_lines"]),
        }
        if references_err not in (None, "missing"):
            item["compile_references"]["error"] = references_err
        # P2 moves host /reference|/link pins here; a clean rsp plus this file is compliant.
        item["host_refs_externalized"] = bool(
            references_present and not rsp["absolute_lines"])
        builder = None
        plan, _plan_err = _json_member(zf, prefix + "build-plan.json")
        note = plan.get("toolchain_note") if isinstance(plan, dict) else None
        item["toolchain_note_present"] = isinstance(note, dict)
        if isinstance(note, dict):
            pinned = note.get("pinned") or note.get("pinned_sha256") or note.get("pinned_tool_sha256")
            actual = note.get("actual") or note.get("actual_sha256") or note.get("actual_tool_sha256")
            item["toolchain_note_drift"] = bool(pinned and actual and pinned != actual)
        if isinstance(plan, dict) and isinstance(plan.get("builder"), dict):
            builder = plan["builder"]
        receipt_builder = item["receipt"].get("builder")
        if builder is None and isinstance(receipt_builder, dict):
            builder = receipt_builder
        item["builder_present"] = builder is not None
        item["builder"] = ({"script": builder.get("script"), "schema": builder.get("schema")}
                           if isinstance(builder, dict) else None)
        item["host_deps"] = _host_deps(zf, sorted(root_names))
    problems = list(item["receipt"].get("problems", []))
    if missing:
        problems.append("required missing: " + ", ".join(missing))
    if item["absolute_rsp"]:
        problems.append("absolute rsp lines: %d" % rsp["absolute_lines"])
    if not item["entry_at_root"]:
        problems.append("entry reproduce.py not at package root")
    item["violations"] = problems
    item["ok"] = not problems


def _ledger_shas(root, since, until):
    """Registered sha8 values from ledger/update-log.jsonl inside the window."""
    log = root / "router" / "ledger" / "update-log.jsonl"
    if not log.is_file():
        return None
    shas = []
    seen = set()
    for line in log.read_text(encoding="utf-8").splitlines():
        if not line.strip():
            continue
        try:
            event = json.loads(line)
        except json.JSONDecodeError:
            continue
        when = event.get("at")
        if not isinstance(when, str):
            continue
        try:
            moment = _iso(when)
        except SystemExit:
            continue
        if since and moment < since:
            continue
        if until and moment > until:
            continue
        updates = event.get("updates_file")
        if not isinstance(updates, str):
            continue
        path = Path(updates)
        if not path.is_absolute():
            path = root / updates
        if not path.is_file():
            continue
        try:
            payload = json.loads(path.read_text(encoding="utf-8"))
        except (OSError, json.JSONDecodeError):
            continue
        rows = payload if isinstance(payload, list) else (payload.get("updates") or [])
        for row in rows:
            if not isinstance(row, dict):
                continue
            sha = row.get("sha256") or (row.get("key") or {}).get("sha256")
            if not isinstance(sha, str) or len(sha) < 8:
                continue
            short = sha[:8]
            if short not in seen:
                seen.add(short)
                shas.append(short)
    return shas


def summarise(items, meta):
    audited = [i for i in items if "error" not in i]
    missing_by_member = {member: 0 for member in REQUIRED}
    for item in audited:
        for member in item.get("required_missing", []):
            missing_by_member[member] = missing_by_member.get(member, 0) + 1
    return {
        "schema": SCHEMA,
        "generated_at": _dt.datetime.now().isoformat(timespec="seconds"),
        **meta,
        "packages": len(audited),
        "receipt_missing": sum(1 for i in audited if i.get("receipt_missing")),
        "absolute_rsp_packages": sum(1 for i in audited if i.get("absolute_rsp")),
        "absolute_rsp_lines": sum(i.get("rsp", {}).get("absolute_lines", 0) for i in audited),
        "entry_not_root": sum(1 for i in audited if not i.get("entry_at_root")),
        "host_dep_packages": sum(1 for i in audited if i.get("host_deps")),
        "toolchain_note_missing": sum(1 for i in audited if not i.get("toolchain_note_present")),
        "toolchain_note_drift": sum(1 for i in audited if i.get("toolchain_note_drift")),
        "member_count_mismatch": sum(1 for i in audited if i.get("member_count_mismatch")),
        "host_refs_externalized": sum(
            1 for i in audited if i.get("host_refs_externalized")),
        "host_refs_note": ("compile-references.json present with a clean compile.rsp: "
                           "P2 host /reference|/link pins, compliant"),
        "builder_present": sum(1 for i in audited if i.get("builder_present")),
        "builder_note": "statistic only: package declares the P2 package_build.py builder",
        "host_dep_note": "advisory static import check; not part of acceptance",
        "required_missing_total": sum(len(i.get("required_missing", [])) for i in audited),
        "missing_by_member": missing_by_member,
        "receipt_inconsistent": sum(
            1 for i in audited
            if i.get("receipt", {}).get("present") and i.get("receipt", {}).get("problems")),
        "receipt_archive_mismatch": sum(
            1 for i in audited
            if any(p.startswith("receipt.archive")
                   for p in i.get("receipt", {}).get("problems", []))),
        "sibling_receipt_stale": sum(
            1 for i in audited if i.get("receipt", {}).get("sibling_receipt_stale")),
        "archive_sha256_null_compliant": sum(
            1 for i in audited if i.get("receipt", {}).get("archive_sha256_null")),
        "errors": len(items) - len(audited),
        "violations": sum(len(i.get("violations", [])) for i in audited) + (len(items) - len(audited)),
        "items": items,
    }


def _print_human(report, verbose):
    selection = report.get("selection", {})
    print("scan_root:  %s" % (report["scan_root"] or "(explicit ZIP paths)"))
    print("selection:  %s  new_since=%s  until=%s"
          % (selection.get("source"), selection.get("new_since"), selection.get("until")))
    print("packages:   %d" % report["packages"])
    if selection.get("source") == "explicit-zip":
        for item in report["items"]:
            if "error" not in item:
                print("  ZIP %s  SHA-256 %s" % (item["archive_path"], item["archive_sha256"]))
    for miss in selection.get("unmatched", ()):
        print("  unmatched %s  [%s] %s" % (miss["request"], miss["code"], miss["reason"]))
    print("receipt_missing:        %d" % report["receipt_missing"])
    print("absolute_rsp_packages:  %d  (%d lines)"
          % (report["absolute_rsp_packages"], report["absolute_rsp_lines"]))
    print("entry_not_root:         %d" % report["entry_not_root"])
    print("host_refs_externalized: %d  (compile-references.json, compliant)"
          % report["host_refs_externalized"])
    print("builder_present:        %d  (statistic only)" % report["builder_present"])
    print("host_dep_packages:      %d  (advisory)" % report["host_dep_packages"])
    print("toolchain_note_missing: %d" % report["toolchain_note_missing"])
    print("toolchain_note_drift:   %d" % report["toolchain_note_drift"])
    print("member_count_mismatch:  %d" % report["member_count_mismatch"])
    print("missing_by_member:      %s"
          % json.dumps(report["missing_by_member"], ensure_ascii=False))
    print("receipt_inconsistent:   %d  (receipt_archive_mismatch=%d)"
          % (report["receipt_inconsistent"], report["receipt_archive_mismatch"]))
    print("sibling_receipt_stale:  %d  (stale dir-level receipt.json, warning)"
          % report["sibling_receipt_stale"])
    print("archive_sha256 null:    %d (compliant self-reference, annotated)"
          % report["archive_sha256_null_compliant"])
    print("violations: %d  ok=%s" % (report["violations"], report["ok"]))
    if verbose:
        for item in report["items"]:
            if item.get("ok"):
                continue
            print("-" * 72)
            print("%s  %s" % (item.get("sha8"), item.get("archive")))
            for problem in item.get("violations", []):
                print("  ! %s" % problem)
            for note in item.get("receipt", {}).get("notes", []):
                print("  . %s" % note)


def _sha256_arg(value):
    if not re.fullmatch(r"[a-fA-F0-9]{64}", value):
        raise argparse.ArgumentTypeError("expected a complete archive SHA-256")
    return value.lower()


def _audit_sha_requests(scan, requests):
    results = []
    for request in requests:
        directory = scan / request
        base = {"sha8": request, "dir": str(directory)}
        if not request.strip() or Path(request).name != request or request in (".", ".."):
            results.append({**base, "error": "expected a single child directory name",
                            "error_code": "invalid_sha_selection"})
            continue
        try:
            if not directory.is_dir():
                results.append({**base, "error": "requested scan directory is missing or is not a directory",
                                "error_code": "scan_directory_not_found"})
            else:
                results.append(audit_package(directory))
        except OSError as exc:
            results.append({**base, "error": str(exc), "error_code": _path_error(exc)})
    return results


def _scan_packages(scan, since, until):
    if not since and not until:
        return "all", [audit_package(p) for p in sorted(scan.iterdir()) if p.is_dir()]

    root = scan.parent.parent if scan.name == "rebuild" else scan
    shas = _ledger_shas(root, since, until)
    if shas is not None:
        return "ledger-update-log", [audit_package(scan / sha) for sha in shas if (scan / sha).is_dir()]

    print("package_audit: update-log.jsonl not found; falling back to archive mtimes", file=sys.stderr)
    floor = since.timestamp() if since else float("-inf")
    ceiling = until.timestamp() if until else float("inf")
    items = []
    for path in sorted(scan.iterdir()):
        if path.is_dir():
            archive = pick_archive(path)
            if archive and floor <= archive.stat().st_mtime <= ceiling:
                items.append(audit_archive(archive, package_dir=path))
    return "mtime-fallback", items


def _out_conflicts(output, archive_paths):
    destination = _zip_io_path(Path(os.path.abspath(output)))
    for path in archive_paths:
        source = _zip_io_path(Path(os.path.abspath(path)))
        if destination == source:
            return True
        try:
            if destination.samefile(source):
                return True
        except OSError:
            continue
    return False


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--scan", type=Path, help="read-only scan root (default: project/router/rebuild)")
    parser.add_argument("--new-since", default=None,
                        help="ISO timestamp; audit packages registered at/after it")
    parser.add_argument("--until", default=None,
                        help="ISO timestamp upper bound (snapshot pinning)")
    parser.add_argument("--sha", default=None,
                        help="comma/space separated exact child directory names, usually original sha8")
    parser.add_argument("--zip", action="append", metavar="PATH",
                        help="audit this exact ZIP path (repeat for multiple paths)")
    parser.add_argument("--zip-sha256", action="append", type=_sha256_arg, metavar="SHA256",
                        help="pin the complete archive SHA-256 for each --zip, in the same order")
    parser.add_argument("--json", action="store_true", help="print the report as JSON")
    parser.add_argument("--out", type=Path, default=None,
                        help="write the JSON report to this path")
    parser.add_argument("--verbose", action="store_true",
                        help="print per-package violations")
    parser.add_argument("--exit-zero", action="store_true",
                        help="exit 0 on audit violations after all explicit requests are audited")
    args = parser.parse_args(argv)
    if args.zip and any(value is not None for value in (args.scan, args.sha, args.new_since, args.until)):
        parser.error("--zip cannot be combined with --scan, --sha, --new-since, or --until")
    if args.zip_sha256 and (not args.zip or len(args.zip_sha256) != len(args.zip)):
        parser.error("provide one --zip-sha256 for each --zip")

    scan = None
    requests = None
    if args.zip:
        requests = args.zip
        pins = args.zip_sha256 or [None] * len(requests)
        items = [audit_archive(path, expected_sha256=pin) for path, pin in zip(args.zip, pins)]
        source = "explicit-zip"
    else:
        default_root = Path(__file__).resolve().parent.parent
        scan = (args.scan or default_root / "router" / "rebuild").resolve()
        if not scan.is_dir():
            print("package_audit: not a directory: %s" % scan, file=sys.stderr)
            return 2
        since = _iso(args.new_since) if args.new_since else None
        until = _iso(args.until) if args.until else None
        if args.sha is not None:
            requests = [part for part in re.split(r"[\s,]+", args.sha.strip()) if part] or [""]
            items = _audit_sha_requests(scan, requests)
            source = "explicit-sha"
        else:
            source, items = _scan_packages(scan, since, until)

    selection = {"source": source, "new_since": args.new_since, "until": args.until, "requested": len(items)}
    unmatched = []
    if requests is not None:
        unmatched = [
            {"request": request, "code": item["error_code"], "reason": item["error"]}
            for request, item in zip(requests, items) if "error" in item
        ]
        selection.update({"matched": len(items) - len(unmatched), "unmatched": unmatched})
    meta = {"scan_root": str(scan) if scan is not None else None, "selection": selection}
    report = summarise(items, meta)
    report["ok"] = report["violations"] == 0
    if args.out:
        archive_paths = args.zip or [Path(item["dir"]) / item["archive"] for item in items if "archive" in item]
        if _out_conflicts(args.out, archive_paths):
            parser.error("--out must be separate from the selected ZIP files")
        args.out.parent.mkdir(parents=True, exist_ok=True)
        args.out.write_text(json.dumps(report, ensure_ascii=False, indent=2) + "\n",
                            encoding="utf-8")
    if args.json:
        stripped = dict(report)
        if not args.verbose:
            stripped["items"] = [{k: v for k, v in item.items() if k != "rsp"}
                                 for item in report["items"]]
        print(json.dumps(stripped, ensure_ascii=False, indent=2))
    else:
        _print_human(report, args.verbose)
    if unmatched:
        return 1
    if args.exit_zero:
        return 0
    return 0 if report["ok"] else 1


if __name__ == "__main__":
    raise SystemExit(main())

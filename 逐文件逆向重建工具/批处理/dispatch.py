#!/usr/bin/env python3
import argparse
import json
import os
import re
import subprocess
import sys
from datetime import datetime
from fcntl import LOCK_EX, flock
from hashlib import sha256 as content_sha256
from pathlib import Path
from tempfile import NamedTemporaryFile
from urllib.parse import quote
from zipfile import BadZipFile
from zoneinfo import ZoneInfo

sys.dont_write_bytecode = True
import ledger
from run import MATERIAL_CATALOG, OFFICIAL, TOOLS
from 取包.fetch import material_catalog, material_file, package
from 校验.validate import read_manifest, relative_path, sha256


REPOSITORY = "DenseFLoe/Aspen-for-mac"
REMOTE = f"https://github.com/{REPOSITORY}"
LEDGER = TOOLS / "2A待工作清单.json"
LEGACY_STATE = TOOLS / "排工状态.json"
WORK_LIST = OFFICIAL / "2A待工作清单.md"
WORK = TOOLS.parent / "逐件工作区"
COMMIT = r"[0-9a-f]{40}"


def read_json(path):
    return json.loads(path.read_text(encoding="utf-8"))


def write_text(path, content):
    with NamedTemporaryFile(mode="w", encoding="utf-8", dir=path.parent, delete=False) as stream:
        temporary = Path(stream.name)
        try:
            stream.write(content)
            stream.close()
            if path.is_file():
                temporary.chmod(path.stat().st_mode & 0o777)
            os.replace(temporary, path)
        finally:
            temporary.unlink(missing_ok=True)


def write_json(path, data):
    write_text(path, json.dumps(data, ensure_ascii=False, indent=2) + "\n")


def dispatch_paths(entries):
    paths = set(WORK.glob("*/派工.json"))
    for entry in entries.values():
        owner = entry.get("owner", "")
        if entry.get("stage") == ledger.ACTIVE and owner.startswith("主控/"):
            path = TOOLS.parent / relative_path(owner.removeprefix("主控/")) / "派工.json"
            if path.is_relative_to(WORK):
                paths.add(path)
    return sorted(path for path in paths if path.is_file() and path.resolve() == path)


def managed_tables(entries, *, unreadable=None):
    for path in dispatch_paths(entries):
        try:
            table = read_json(path)
            if not isinstance(table, dict) or "mode" not in table:
                continue  # Legacy dispatches reserve through the 2A ledger.
            owner = f"主控/{path.parent.relative_to(TOOLS.parent).as_posix()}"
            if (table["mode"] not in ("continuous", "once") or table["owner"] != owner
                    or not isinstance(table["items"], list) or not isinstance(table["slots"], dict)
                    or any(not re.fullmatch(r"[0-9a-f]{64}", row["sha256"]) for row in table["items"])
                    or any(not isinstance(slot["state"], str) for slot in table["slots"].values())):
                raise ValueError("在途派工表格式不符")
        except (OSError, ValueError, KeyError, TypeError):
            if unreadable is not None:
                unreadable.append(path.relative_to(TOOLS.parent).as_posix())
            continue
        yield table


def scheduling(table):
    return not table.get("stop") and (table["mode"] == "continuous" or not table["initial_selection"]
                                      or any("closed" not in row for row in table["items"])
                                      or any(slot["state"] == "active" for slot in table["slots"].values()))


def check_manual_update(entry, confirmed, note):
    if entry.get("stage") != ledger.ACTIVE:
        return
    owner = entry.get("owner", "")
    if owner.startswith("主控/"):
        path = TOOLS.parent / relative_path(owner.removeprefix("主控/")) / "派工.json"
        if path.is_file() and "mode" in read_json(path):
            raise ValueError("主控持续或新单轮派工请用 controller.py finish 或所属轮次的 release")
    if not confirmed or not note.strip():
        raise ValueError("先核对实际执行状态，再用 --confirmed-inactive 和原因回写旧占位")


def has_local_material(sha, entry, cases):
    try:
        case = cases[sha]
        return (entry["upstream_status"] == ledger.STATIC_OK and case["original_sha256"] == sha
                and case["name"].casefold() == entry["name"].casefold() and bool(case["assets"])
                and all(material_file(OFFICIAL, relative_path(asset["local_path"])).is_file()
                        for asset in case["assets"]))
    except (OSError, ValueError, KeyError, TypeError):
        return False


def archives(root):
    if not root.is_dir():
        return {}
    return {p.name: p for p in root.iterdir()
            if p.is_dir() and not p.is_symlink() and (p / "Mac成果/README.md").is_file()}


def timestamp():
    return datetime.now(ZoneInfo("Asia/Singapore")).strftime("%Y-%m-%d %H:%M:%S")


def verify_publication(receipt, name, sources):
    commit = receipt.get("commit", "")
    if (not re.fullmatch(COMMIT, commit) or receipt.get("case") != name or not sources
            or receipt.get("verified_sources") != sources):
        raise ValueError("发布回执与归档不符，需提供 publish.py 的成功回读输出")
    return f"[{commit[:8]}](<{REMOTE}/tree/{commit}/{quote('Mac重建源码')}/{quote(name)}>)"


def archive_details(name, path, prior, formal, duplicate, receipt):
    link = (path / "Mac成果/README.md").relative_to(OFFICIAL).as_posix()
    result = {"status": "候选待核验", "link": link, "reason": "", "readback": prior.get("readback", "—")}
    if "source_fingerprint" in prior:
        result["source_fingerprint"] = prior["source_fingerprint"]
    if duplicate:
        if receipt is not None:
            raise ValueError("请先核查同时存在的正式归档和候选归档")
        return result | {"status": ledger.ARCHIVE_CHECK, "reason": "同时存在正式和候选归档"}
    try:
        manifest_path = path / "SHA256SUMS"
        if not manifest_path.is_file() or manifest_path.is_symlink():
            raise ValueError("缺少正常的 SHA256SUMS")
        archive_fingerprint = sha256(manifest_path)
        manifest = read_manifest(path)
        if sha256(manifest_path) != archive_fingerprint:
            raise ValueError("校验期间 SHA256SUMS 已变化")
        if path.is_relative_to(OFFICIAL / "版本归档") and path.parent.name != archive_fingerprint:
            raise ValueError("版本归档目录与 SHA256SUMS 摘要不符")
    except (OSError, ValueError) as error:
        if receipt is not None:
            raise ValueError(f"{name} 的正式归档未通过指纹校验") from error
        return result | {"status": ledger.ARCHIVE_CHECK, "reason": str(error)}
    result["archive_fingerprint"] = archive_fingerprint
    if not formal:
        if prior.get("status") == "候选待补":
            result.update(status="候选待补", reason=prior.get("reason", ""))
        result["readback"] = "—"
        result.pop("source_fingerprint", None)
        return result
    sources = {p.removeprefix("Mac成果/源码/"): digest for p, digest in manifest.items()
               if p.startswith("Mac成果/源码/")}
    fingerprint = content_sha256(json.dumps(sources, sort_keys=True).encode()).hexdigest()
    if prior.get("source_fingerprint") not in (None, fingerprint):
        result["readback"] = "—"
    if receipt is not None:
        result["readback"] = verify_publication(receipt, name, sources)
    return result | {"status": ledger.MAC_ARCHIVE_OK, "source_fingerprint": fingerprint}


def windows_zip_fingerprint(sha, entry, cases):
    review = entry.get("mac_review")
    if not isinstance(review, dict) or "windows_sha256" not in review:
        return None
    if not has_local_material(sha, entry, cases):
        return ""
    assets = [asset for asset in cases[sha]["assets"] if Path(asset["path"]).suffix.lower() == ".zip"]
    if len(assets) != 1:
        return ""
    asset = assets[0]
    try:
        digest = sha256(material_file(OFFICIAL, relative_path(asset["local_path"])))
        return digest if digest == asset["sha256"] else ""
    except (OSError, ValueError):
        return ""


def archive_original(name, directory, entries):
    path = directory / "Mac成果/README.md"
    if path.is_symlink():
        return None
    try:
        text = path.read_text(encoding="utf-8")
    except (OSError, UnicodeError):
        return None
    fingerprints = set(re.findall(r"(?<![0-9a-f])[0-9a-f]{64}(?![0-9a-f])", text.lower()))
    matches = {sha for sha in fingerprints if sha in entries
               and entries[sha]["name"].casefold() == name.casefold()}
    if len(matches) == 1:
        return matches.pop()
    if len(matches) > 1:
        catalog = directory / "Mac成果/验收/复验清单.json"
        if catalog.is_symlink():
            return None
        try:
            original = read_json(catalog)["cases"][name]["original_sha256"]
        except (KeyError, OSError, TypeError, ValueError):
            return None
        if isinstance(original, str) and original in matches:
            return original
    return None


def reconcile_archives(entries, publication, cases=None):
    from 批处理.batch import VERSIONS, archive_kind

    if cases is None:
        cases = read_json(MATERIAL_CATALOG)["cases"] if MATERIAL_CATALOG.is_file() else {}
    formal, partial = archives(OFFICIAL), archives(OFFICIAL / "待补候选")
    archived_versions = {}
    for original, entry in entries.items():
        link = entry.get("archive", {}).get("link")
        if link and link.startswith("版本归档/"):
            folder = (OFFICIAL / relative_path(link)).parents[1]
            archived_versions[original] = folder
    current = []
    for name, directory in (partial | formal).items():
        original = archive_original(name, directory, entries)
        if original is None:
            print(f"待核对  {name} 的说明未唯一匹配 2A 原件指纹", file=sys.stderr)
        elif original not in archived_versions:
            current.append((original, name, directory, name in formal, name in formal and name in partial))
    for original, folder in archived_versions.items():
        name = entries[original]["name"]
        try:
            kind = archive_kind(folder, name, original)
        except ValueError:
            continue
        if folder.is_relative_to(VERSIONS) and folder.resolve() == folder and archive_original(name, folder, entries) == original:
            current.append((original, name, folder, kind == "正式", False))
    published_case, receipt = (None, None)
    if publication:
        published_case, receipt_path = publication
        if sum(name == published_case and is_formal for _, name, _, is_formal, _ in current) != 1:
            raise ValueError("请先完成该件的正式归档")
        receipt = read_json(Path(receipt_path))
        if not isinstance(receipt, dict):
            raise ValueError("请提供 publish.py 的 JSON 回执")
    matched = set()
    publication_matched = False
    now = timestamp()
    for sha, name, directory, is_formal, duplicate in current:
        matched.add(sha)
        entry = entries[sha]
        previous = entry.get("archive", {})
        result = archive_details(name, directory, previous, is_formal, duplicate,
                                 receipt if is_formal and name == published_case else None)
        if result["status"] != ledger.ARCHIVE_CHECK:
            windows = windows_zip_fingerprint(sha, entry, cases)
            if windows is not None:
                result["windows_sha256"] = windows
        publication_matched |= is_formal and name == published_case
        if result == {key: value for key, value in previous.items() if key != "updated"}:
            updated = previous.get("updated", now)
        else:
            updated = now
        entry["archive"] = result | {"updated": updated}
    if publication and not publication_matched:
        raise ValueError("该发布回执没有对应到 2A 中的唯一原件")
    for sha, entry in entries.items():
        if sha not in matched and "archive" in entry:
            archived = entry["archive"]
            reason = "未找到对应本地归档或原件指纹"
            if (archived["status"], archived.get("reason")) != (ledger.ARCHIVE_CHECK, reason):
                archived.update(status=ledger.ARCHIVE_CHECK, reason=reason, updated=now)
            archived.pop("archive_fingerprint", None)
            archived.pop("windows_sha256", None)


def refresh_batch(board, cases, batch_path, dry_run, *, outcomes=None):
    from 批处理.batch import VERSIONS, archive_kind, check_item, load_checklist

    checklist, digest = load_checklist(batch_path)
    entries = board["entries"]
    updates = []
    now = timestamp()
    for item in checklist["items"]:
        name, original = item["name"], item["sha256"]
        entry = entries.get(original)
        if not entry or entry["name"] != name:
            raise ValueError(f"批次原件未匹配现行 2A {name}")
        path, _ = check_item(item, checklist["verifier_sha256"])
        kind = archive_kind(path, name, original)
        formal = OFFICIAL / name
        candidate = OFFICIAL / "待补候选" / name
        duplicate = all((root / "Mac成果/README.md").is_file() for root in (formal, candidate))
        if duplicate and not path.is_relative_to(VERSIONS):
            raise ValueError(f"请核对正式与候选归档位置 {name}")
        if archive_original(name, path, entries) != original:
            raise ValueError(f"归档说明未唯一匹配 2A 原件 {name}")
        previous = entry.get("archive", {})
        outcome = outcomes.get(original) if outcomes else None
        previous_link = previous.get("link", "")
        current_link = (path / "Mac成果/README.md").relative_to(OFFICIAL).as_posix()
        if not outcome and previous_link.startswith("版本归档/") and previous_link != current_link:
            raise ValueError(f"批次清单引用历史版本，请从 2A 当前版本收件 {name}")
        basis = previous
        if outcome and kind == "候选":
            basis = previous | {"status": outcome["status"], "reason": outcome["note"]}
        updated = archive_details(name, path, basis, kind == "正式", False, None)
        if updated.get("archive_fingerprint") != item["archive_sha256"]:
            raise ValueError(f"归档指纹在回写前发生变化 {name}")
        windows = windows_zip_fingerprint(original, entry, cases)
        if windows is not None:
            updated["windows_sha256"] = windows
        changed = updated != {key: value for key, value in previous.items() if key != "updated"}
        if outcome:
            same_outcome = (entry.get("stage") == outcome["status"] and entry.get("note") == outcome["note"]
                            and previous.get("archive_fingerprint") == item["archive_sha256"])
            if not same_outcome:
                if entry.get("stage") != ledger.ACTIVE or entry.get("owner") != outcome["owner"]:
                    raise ValueError(f"2A 工单已交给其他轮次或状态已变化 {name}")
                ledger.update(entry, outcome["status"], now, note=outcome["note"])
                changed = True
        if changed:
            entry["archive"] = updated | {"updated": now}
        updates.append({"sha256": original, "name": name, "archive_status": updated["status"],
                        "mac_status": ledger.mac_status(entry), "changed": changed})
    if not dry_run:
        if any(row["changed"] for row in updates):
            save(board, refresh_archives=False)
        elif outcomes:
            # A prior run can commit the JSON before writing its Markdown view.
            save_work_list(board)
        on_disk = read_json(LEDGER)["entries"]
        if any(on_disk[row["sha256"]] != entries[row["sha256"]] for row in updates):
            raise ValueError("批次回写后账目回读不一致")
    print(json.dumps({"status": "preview" if dry_run else "verified", "checklist_sha256": digest,
                      "items": updates}, ensure_ascii=False))
    return 0


def prepare_order(work_root, row, entry, catalog, ledger_commit):
    original, name = row["sha256"], row["name"]
    work = work_root / original / name
    prior = entry.get("archive", {})
    link = prior.get("link")
    report = OFFICIAL / relative_path(link) if link else None
    archive = report.parents[1] if report else OFFICIAL / "待补候选" / name
    review = entry.get("mac_review", {})
    review = review if isinstance(review, dict) else {}
    replay_report = archive / "Mac成果/验收/本地工具复验.json"
    latest = replay_report if replay_report.is_file() else report
    project = TOOLS.parent
    order = row | {
        "work": work.relative_to(project).as_posix(),
        "archive": archive.relative_to(project).as_posix(),
        "previous_archive_sha256": prior.get("archive_fingerprint"),
        "evidence": {
            "archive_report": report.relative_to(project).as_posix() if report else None,
            "latest_report": latest.relative_to(project).as_posix() if latest else None,
            "review_evidence": review.get("evidence"),
            "windows_archive": f"{REMOTE}/tree/{ledger_commit}/{quote(entry['folder'])}" if entry["folder"] else None,
            "materials": (work / "GitHub素材").relative_to(project).as_posix(),
            "manifest": (work / "本件清单.json").relative_to(project).as_posix(),
        },
        "gap": " · ".join(filter(None, (review.get("gap"), prior.get("reason"), entry.get("note")))),
    }
    prepare(work_root, original, entry, catalog, order=order)
    return order


def order_details(order):
    evidence = order["evidence"]
    lines = [f"## {order['selection']}", "", order["scope"], "", f"验收目标　{order['acceptance']}", "",
             f"2A 当前状态　{order['mac_status']}",
             f"已登记成果缺口　{order['gap'] or '请按本件证据核实'}", "",
             "以下为工作区相对路径。"]
    for label, path in (("本件素材", evidence["materials"]), ("本件清单", evidence["manifest"]),
                        ("当前归档说明", evidence["archive_report"]),
                        ("当前归档最近复验报告", evidence["latest_report"] if evidence["latest_report"] != evidence["archive_report"] else None)):
        if path:
            lines.append(f"- {label} `{path}`")
    if evidence["windows_archive"]:
        lines.append(f"- [Windows 逐件归档和报告]({evidence['windows_archive']})")
    if evidence["review_evidence"]:
        lines.append("- 2A 复核记录见 `逐文件逆向重建/2A待工作清单.md` 中本原件的证据链接。")
    if order["chain"]:
        lines.extend(("", f"调用链　`{order['chain']}`"))
        for parent in order["prerequisites"]:
            lines.append(f"- 前置件 {parent['name']} `{parent['sha256']}`，{parent['state']}。")
            if receipt := parent["verification"]:
                lines.append(f"  通过回执 `{receipt['path']}`。")
        for item in order["chain_evidence"]:
            lines.append(f"- 调用链证据 `{item['path']}`，SHA-256 `{item['sha256']}`。")
        for requirement in order["required_inputs"]:
            lines.append(f"- 验收输入 {requirement['name']} `{requirement['evidence']['path']}`。")
    return "\n".join(lines) + "\n\n"


def prepare(work_root, sha, entry, catalog, *, order=None):
    name = entry["name"]
    if not has_local_material(sha, entry, catalog["cases"]):
        raise ValueError("该原件还没有与 2A 指纹匹配的本机 GitHub素材")
    requested_root = work_root / (sha if order else sha[:12])
    root = requested_root.resolve()
    if root.is_relative_to(OFFICIAL.resolve()) or (order and root != requested_root):
        raise ValueError("工单目录须位于正式归档之外且不能经过符号链接")
    work = root / name
    if work.is_symlink():
        raise ValueError("原件工单目录不能是符号链接")
    case = catalog["cases"][sha]
    local_catalog = work / "本件清单.json"
    if local_catalog.is_file():
        saved = read_json(local_catalog)
        if saved.get("commit") != catalog["commit"] or saved["cases"][name]["assets"] != case["assets"]:
            raise ValueError("工作目录使用其他蓝本，请另选 --work-root")
    package(work / "GitHub素材", None, case["assets"], OFFICIAL, case["name"], sha)
    if not local_catalog.is_file():
        write_json(local_catalog, {"repository": REPOSITORY, "commit": catalog["commit"], "cases": {name: case}})
    card = work / "工单.md"
    write_text(card, f"# Mac 重建 {name}\n\n"
               f"完整原件 SHA-256 为 `{sha}`。\n\n"
               f"原路径 `{entry['path']}`。工作目录 `{work}`。\n\n"
               f"已校验的素材位于 `GitHub素材/`。固定蓝本提交 `{catalog['commit']}`。\n\n"
               + (order_details(order) if order else "")
               + "在本件目录准备 Mac 源码、验收用例和实测记录。归档说明写入原件的完整 SHA-256。"
                 "在 `本件清单.json` 补全成品名、验收命令和覆盖范围。\n")
    print(f"已备料  {name}  {card}")
    return 0


def save(board, *, refresh_archives=True):
    if refresh_archives:
        reconcile_archives(board["entries"], None)
    write_json(LEDGER, board)
    save_work_list(board)


def save_work_list(board):
    rendered = ledger.render(board, REMOTE)
    if not WORK_LIST.is_file() or WORK_LIST.read_text(encoding="utf-8") != rendered:
        write_text(WORK_LIST, rendered)


def report_jobs(records, board, as_json):
    jobs = [{"id": sha[:12], "sha256": sha, "name": row["name"], "path": row["path"],
             "github_status": row["github"], "mac_status": ledger.mac_status(row),
             "local_material": row["local_material"],
             "github_folder": f"{REMOTE}/tree/{board['commit']}/{quote(row['folder'])}" if row["folder"] else None}
            for sha, row in records]
    if as_json:
        print(json.dumps(jobs, ensure_ascii=False, indent=2))
        return
    for job in jobs:
        print(f"{job['id']}  {job['name']}  {job['github_status']}  {job['mac_status']}  {job['path']}")


def run(args):
    if args.mode == "sync-materials":
        catalog = material_catalog(OFFICIAL, REPOSITORY, args.commit)
        write_json(MATERIAL_CATALOG, catalog)
    else:
        catalog = (read_json(MATERIAL_CATALOG) if MATERIAL_CATALOG.is_file() else {"cases": {}})
    if args.mode == "sync":
        previous = read_json(LEDGER) if LEDGER.is_file() else {}
        commit, data, directories = ledger.read_upstream(REPOSITORY, args.ref)
        board = ledger.import_2a(commit, data, directories, previous)
        if not previous and LEGACY_STATE.is_file():
            for name, item in read_json(LEGACY_STATE).items():
                sha = ledger.resolve(board["entries"], name)
                stage = "暂缓" if "reason" in item else ledger.ACTIVE
                ledger.update(board["entries"][sha], stage, timestamp(),
                              owner=item.get("owner", ""), note=item.get("reason", ""))
    else:
        if not LEDGER.is_file():
            raise ValueError("请先运行 sync 导入 GitHub 2A 待工作清单")
        board = read_json(LEDGER)
    entries = board["entries"]
    if args.mode in ("list", "sync", "sync-materials"):
        for sha, entry in entries.items():
            entry["local_material"] = has_local_material(sha, entry, catalog["cases"])
    if args.mode == "list":
        records = ledger.select(entries, args.status, args.keyword, args.match, args.local_ready)
        if not args.json:
            print(f"符合条件 {len(records)} 件，显示 {min(len(records), args.count)} 件")
        report_jobs(records[:args.count], board, args.json)
        return 0
    if args.mode == "prepare":
        sha = ledger.resolve(entries, args.name)
        return prepare(args.work_root, sha, entries[sha], catalog)
    if args.mode == "refresh" and args.batch:
        return refresh_batch(board, catalog["cases"], args.batch, args.dry_run)
    if args.mode in ("sync", "refresh", "sync-materials"):
        reconcile_archives(entries, getattr(args, "published", None), catalog["cases"])
    changed = []
    if args.mode in ("set", "hold", "release"):
        names = args.names if args.mode == "set" else [args.name]
        state = args.status if args.mode == "set" else ("暂缓" if args.mode == "hold" else ledger.WAITING)
        for sha in dict.fromkeys(ledger.resolve(entries, name) for name in names):
            check_manual_update(entries[sha], args.confirmed_inactive, args.note)
            ledger.update(entries[sha], state, timestamp(), note=args.note)
            changed.append(sha)
    save(board, refresh_archives=False)
    for sha in changed:
        print(f"{sha[:12]}  {entries[sha]['name']}  {ledger.mac_status(entries[sha])}")
    if args.mode in ("sync", "refresh", "sync-materials"):
        print(f"2A 待工作清单  {board['source_rows']} 条安装记录／{len(entries)} 个原件")
    return 0


def main():
    parser = argparse.ArgumentParser(description="GitHub 2A 待工作清单查询、备料和回写")
    sub = parser.add_subparsers(dest="mode", required=True)
    sub.add_parser("sync", help="导入 GitHub 2A 主账").add_argument("ref", nargs="?", default="main")
    sub.add_parser("sync-materials", help="更新本机 Windows 源码包的固定指纹").add_argument("commit")
    refresh = sub.add_parser("refresh", help="校验本地归档并回写 Mac 状态")
    refresh_input = refresh.add_mutually_exclusive_group()
    refresh_input.add_argument("--published", nargs=2, metavar=("原件", "回执"))
    refresh_input.add_argument("--batch", type=Path, help="只回写批次验收清单中的归档")
    refresh.add_argument("--dry-run", action="store_true", help="预览批次回写")
    listing = sub.add_parser("list", help="只读查询本地 2A")
    listing.add_argument("keyword", nargs="?", default="", help="文件名或编号中的关键词")
    listing.add_argument("--count", type=int, default=13)
    listing.add_argument("--match", default="*", help="原件名通配符")
    listing.add_argument("--status", default=ledger.WAITING, help="GitHub 或 Mac 状态，可用 全部")
    listing.add_argument("--local-ready", action="store_true", help="只查已有本机备料记录的原件")
    listing.add_argument("--json", action="store_true", help="输出查询结果 JSON")
    stage = sub.add_parser("set", help="批量回写同一工单状态")
    stage.add_argument("status", choices=[state for state in ledger.STAGES if state != ledger.ACTIVE])
    stage.add_argument("names", nargs="+", metavar="名称或编号")
    stage.add_argument("--note", default="")
    release = sub.add_parser("release", help="核对旧占位后解除领取或暂缓状态")
    release.add_argument("name")
    release.add_argument("--note", default="")
    hold = sub.add_parser("hold", help="记录已知缺项，暂停该件")
    hold.add_argument("name")
    hold.add_argument("note")
    for command in (stage, release, hold):
        command.add_argument("--confirmed-inactive", action="store_true", help="已核对原执行端不再占用名额")
    material = sub.add_parser("prepare", help="为已选中的原件核对并复制本机素材")
    material.add_argument("name")
    material.add_argument("--work-root", type=Path, default=WORK)
    args = parser.parse_args()
    if getattr(args, "count", 1) < 1:
        parser.error("--count 必须至少为 1")
    if args.mode == "refresh" and args.dry_run and not args.batch:
        parser.error("--dry-run 需要 --batch")
    try:
        with (TOOLS / ".排工锁").open("a") as lock:
            flock(lock, LOCK_EX)
            return run(args)
    except (OSError, KeyError, ValueError, BadZipFile, TypeError, subprocess.TimeoutExpired) as error:
        print(f"排工未完成。{error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())

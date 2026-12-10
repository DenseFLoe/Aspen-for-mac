import csv
import io
import json
import re
import subprocess
from collections import Counter
from fnmatch import fnmatchcase
from pathlib import PurePosixPath
from urllib.parse import quote


SOURCE = "工程台账/current/2A-需要逆向.csv"
STATIC_OK = "静态验收通过"
NO_SOURCE = "GitHub 尚无源码"
MAC_OK = "Mac 重建核验通过"
MAC_UNIT_OK = "Mac 单件核验通过"
MAC_ARCHIVE_OK = "Mac 归档指纹通过"
ARCHIVE_CHECK = "归档待核查"
MAC_REVIEW_GAP = "Mac 复核待补"
MAC_REVIEW_CHECK = "Mac 复核待核查"
MAC_REVIEW_DONE = (MAC_OK, MAC_UNIT_OK)
MAC_REVIEW_STATES = (*MAC_REVIEW_DONE, MAC_REVIEW_GAP, MAC_REVIEW_CHECK)
WAITING = "待重建"
ACTIVE = "进行中"
STAGES = (WAITING, ACTIVE, "候选待核验", "候选待补", "暂缓")
DRAW_STATES = (WAITING, "候选待核验", "候选待补", MAC_ARCHIVE_OK, MAC_REVIEW_GAP, MAC_REVIEW_CHECK)


def read_upstream(repository, ref):
    def github(path, *options):
        result = subprocess.run(["gh", "api", "--hostname", "github.com", *options,
                                 f"repos/{repository}/{path}"], capture_output=True, timeout=60)
        if result.returncode:
            raise ValueError(f"读取 GitHub 2A 清单失败（gh 退出码 {result.returncode}）")
        return result.stdout

    revision = json.loads(github(f"commits/{quote(ref, safe='')}"))
    commit = revision["sha"]
    data = github(f"contents/{quote(SOURCE)}?ref={commit}",
                  "-H", "Accept: application/vnd.github.raw+json").decode("utf-8-sig")
    top = json.loads(github(f"git/trees/{revision['commit']['tree']['sha']}"))["tree"]
    directories = set()
    for item in top:
        folder = item["path"]
        if item["type"] != "tree" or folder not in ("逐文件逆向成果（2A）", "逐文件逆向成果（2B）"):
            continue
        tree = json.loads(github(f"git/trees/{item['sha']}?recursive=1"))
        if tree["truncated"]:
            raise ValueError("GitHub 逐件目录清单不完整")
        directories.add(folder)
        directories.update(f"{folder}/{entry['path']}" for entry in tree["tree"] if entry["type"] == "tree")
    return commit, data, directories


def import_2a(commit, data, directories, previous):
    records = list(csv.DictReader(io.StringIO(data)))
    if not records:
        raise ValueError("GitHub 2A 清单为空")
    entries = {}
    for source in records:
        sha = source["原件SHA256"].lower()
        if not re.fullmatch(r"[a-f0-9]{64}", sha):
            raise ValueError("2A 清单存在无效原件指纹")
        name, original, folder = (source[key] for key in ("原文件名", "原路径", "文件夹"))
        if not name or PurePosixPath(name).name != name or not original:
            raise ValueError("2A 清单存在无效原件名或原路径")
        upstream_state = source["状态"]
        github = NO_SOURCE if upstream_state == "尚无主干结论" and not folder else upstream_state
        if folder and folder not in directories:
            github = "GitHub 源码位置待核查"
        identity = {"name": name, "path": original, "product": source["产品"], "layer": source["层级"],
                    "github": github, "upstream_status": upstream_state, "folder": folder,
                    "local_material": False}
        if sha not in entries:
            entries[sha] = identity | {"installs": []}
        elif any(entries[sha][key] != value for key, value in identity.items()):
            raise ValueError(f"原件 {name} 的相同指纹在 2A 清单中出现冲突")
        entries[sha]["installs"].append({"path": source["安装相对路径"], "product": source["本机产品归属"],
                                          "container_sha256": source["外层 SHA-256"]})
    old_entries = previous.get("retired", {}) | previous.get("entries", {})
    for sha, entry in entries.items():
        old = old_entries.get(sha, {})
        for key in ("stage", "owner", "note", "archive", "mac_review", "updated"):
            if key in old:
                entry[key] = old[key]
    return {"commit": commit, "source": SOURCE, "source_rows": len(records), "entries": entries,
            "retired": {key: job for key, job in old_entries.items()
                        if key not in entries and any(k in job for k in ("stage", "archive", "mac_review", "note"))}}


def mac_review_status(entry):
    if "mac_review" not in entry:
        return None, ""
    review = entry["mac_review"]
    if not isinstance(review, dict) or review.get("status") not in MAC_REVIEW_STATES:
        return MAC_REVIEW_CHECK, "行为复核状态无效"
    archive = entry.get("archive", {})
    if not archive.get("archive_fingerprint") or review.get("archive_fingerprint") != archive["archive_fingerprint"]:
        return MAC_REVIEW_CHECK, "归档 SHA256SUMS 摘要与行为复核记录不符"
    if "windows_sha256" in review and (
        not archive.get("windows_sha256") or review["windows_sha256"] != archive["windows_sha256"]
    ):
        return MAC_REVIEW_CHECK, "当前本地 Windows 源码包摘要与行为复核记录不符"
    if review["status"] in MAC_REVIEW_DONE and archive.get("status") != MAC_ARCHIVE_OK:
        return MAC_REVIEW_CHECK, "通过结论需要可校验的正式归档"
    return review["status"], ""


def mac_status(entry):
    archived = entry.get("archive", {}).get("status")
    if archived == ARCHIVE_CHECK:
        return archived
    review, _ = mac_review_status(entry)
    if review in MAC_REVIEW_DONE:
        return review
    stage = entry.get("stage")
    if stage in (ACTIVE, "暂缓"):
        return stage
    if review:
        return review
    # Historical ledgers used this value for integrity checks alone.
    if archived == MAC_OK:
        archived = MAC_ARCHIVE_OK
    return stage or archived or (WAITING if entry["github"] == STATIC_OK else "待 Windows 蓝本")


def can_take(entry):
    return mac_status(entry) not in (*MAC_REVIEW_DONE, ACTIVE, "暂缓", ARCHIVE_CHECK)


def can_draw(entry):
    return entry["upstream_status"] == STATIC_OK and mac_status(entry) in DRAW_STATES


def select(entries, status, keyword, pattern, local_ready):
    terms = keyword.casefold().split()
    matches = []
    for sha, entry in entries.items():
        searchable = f"{entry['name']} {sha}".casefold()
        if (all(term in searchable for term in terms)
                and fnmatchcase(entry["name"].casefold(), pattern.casefold())
                and (status == "全部" or status in (mac_status(entry), entry["github"], mac_review_status(entry)[0]))
                and (not local_ready or entry["local_material"])):
            matches.append((sha, entry))
    return sorted(matches, key=lambda pair: (pair[1]["name"].casefold(), pair[1]["path"], pair[0]))


def resolve(entries, identifier):
    by_name = [sha for sha, job in entries.items() if job["name"].casefold() == identifier.casefold()]
    matches = by_name or [sha for sha in entries if len(identifier) >= 12 and sha.startswith(identifier.lower())]
    if len(matches) > 1:
        choices = "；".join(f"{sha[:12]} {entries[sha]['path']}" for sha in matches)
        raise ValueError(f"{identifier} 对应多个原件，请使用指纹编号。{choices}")
    if not matches:
        raise ValueError(f"2A 中没有这个原件或指纹编号 {identifier}")
    return matches[0]


def update(entry, state, timestamp, *, owner="", note=""):
    actual = mac_status(entry)
    if actual in (*MAC_REVIEW_DONE, ARCHIVE_CHECK):
        raise ValueError(f"{entry['name']} 当前为{actual}，请核对归档并刷新进度")
    if state == WAITING:
        entry.pop("stage", None)
    else:
        entry["stage"] = state
    for key, value in (("owner", owner if state == ACTIVE else ""), ("note", note)):
        if value:
            entry[key] = value
        else:
            entry.pop(key, None)
    entry["updated"] = timestamp


def _cell(value):
    return str(value).replace("|", "\\|").replace("\r", " ").replace("\n", " ")


def render(ledger, remote):
    items = select(ledger["entries"], "全部", "", "*", False)
    github = Counter(entry["github"] for _, entry in items)
    mac = Counter(mac_status(entry) for _, entry in items)
    readbacks = sum(entry.get("archive", {}).get("readback", "—") != "—" for _, entry in items)
    link = f"{remote}/blob/{ledger['commit']}/{quote(ledger['source'])}"
    lines = ["# Aspen 2A 待工作清单", "", f"源自 [GitHub 2A 清单]({link})。"
             f"{ledger['source_rows']} 条安装记录对应 {len(items)} 个原件。多个安装位置沿用同一原件指纹。", "",
             "GitHub 源码状态　" + " · ".join(f"{key} {count}" for key, count in sorted(github.items())), "",
             "Mac 工单状态　" + " · ".join(f"{key} {count}" for key, count in sorted(mac.items())), "",
             f"Mac 源码 GitHub 回读　{readbacks} 件", "",
             "[2A 台账查询与回写](../逐文件逆向重建工具/README.md#2a-台账查询和回写)", "",
             "| 原文件名 | 原件编号 | GitHub Windows 源码状态 | Mac 工单状态 | 本地 Mac 归档 | "
             "Mac 源码 GitHub 回读提交 | 备注或缺口 | 最近更新（新加坡时间） | 原路径 | 安装位置数 |",
             "| --- | --- | --- | --- | --- | --- | --- | --- | --- | ---: |"]
    for sha, entry in items:
        archive = entry.get("archive", {})
        local = "—"
        if archive.get("link"):
            kind = "候选归档" if archive["link"].startswith(("待补候选/", "版本归档/候选/")) else "正式归档"
            local = f"[{kind}](<{archive['link']}>)"
        review = entry.get("mac_review")
        review_status, reason = mac_review_status(entry)
        review = review if isinstance(review, dict) else {}
        status = mac_status(entry)
        review_note = review_status if review_status != status else ""
        stage = entry.get("stage")
        stage_note = stage if stage != status else ""
        notes = " · ".join(filter(None, (entry.get("owner"), entry.get("note"), archive.get("reason"),
                                        stage_note, review_note, reason, review.get("gap"), review.get("evidence"))))
        archive_updated = archive.get("updated", "")
        work_updated = entry.get("updated", "") if entry.get("stage") or entry.get("note") or not archive else ""
        lines.append("| " + " | ".join(map(_cell, (f"`{entry['name']}`", f"`{sha[:12]}`", entry["github"],
                                                  status, local, archive.get("readback", "—"), notes or "—",
                                                  max(archive_updated, work_updated, review.get("updated", "")) or "—",
                                                  entry["path"],
                                                  len(entry["installs"])))) + " |")
    return "\n".join(lines) + "\n"

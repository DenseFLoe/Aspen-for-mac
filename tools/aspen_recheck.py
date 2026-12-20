"""将已收件的冻结交付登记到单独准备好的验收器换版复验轮次。"""

import argparse
from contextlib import ExitStack
import csv
from pathlib import Path, PureWindowsPath
import zipfile

from aspen_batch_acceptance import (
    Batch, aliases, dispatch_locations, dispatch_references, fingerprint, native_path, nonempty, reconcile,
)
from aspen_prepare_round import prepared
from dsh_archive_item import source_path
from dsh_update_2a import (
    ROOT, UNFINISHED, dispatch_path, dispatch_scan, emit, load_dispatch, lock_writer,
    read_candidates, read_license_fingerprints, replace_ledger, require_open_dispatch,
)
from dsh_transfer_2b import A_CSV, B_CSV, json_bytes, ledger_directories, pending_transactions, require


DEFAULT_GAP = "用本轮固定验收器复验已有冻结交付，生成本轮回执和逐件报告。"


def original_location(old, current):
    matches, contains_member = dispatch_locations(old)
    require(matches and (not contains_member or len(matches) == 1), "原派工位置缺失或包内件位置不唯一")
    prior = matches[0]
    scope = {key: prior.get(key) for key in ("product", "original_path", "container_member", "container_sha256")}
    installed = prior.get("installed_path")
    require(scope["product"] and (installed or scope["original_path"]), "原派工缺少产品或安装位置")
    # 旧派工的原路径可能来自安装介质。已登记实际路径时按实际路径及包内身份匹配。
    choices = [loc for loc in current["locations"]
               if all(loc.get(k) == scope[k] for k in ("product", "container_member", "container_sha256"))
               and (PureWindowsPath(loc["installed_path"]) == PureWindowsPath(installed)
                    if installed else loc["original_path"] == scope["original_path"])]
    require(choices and (not contains_member or len(choices) == 1), "原件位置或包内身份与当前 2A 不符")
    selected = {key: choices[0][key] for key in (*scope, "installed_path") if choices[0].get(key)}
    return selected


def frozen_delivery(batch, row, indexed, sha, version, round_name):
    report_path, report, materials = batch.read_report(row, indexed, sha, round_name)
    require(fingerprint(report.get("original_sha256")) == sha, "原报告的原件指纹不符")
    registered = {path: pin for role, path, pin in materials if role in {"source", "stage"}}
    delivery = reconcile("原冻结交付路径", dispatch_references(row, indexed, "delivery", "latest_delivery")
                         + aliases(report, "原报告", "delivery"), batch.path, required=False)
    if delivery is None and len(registered) == 1:
        delivery = next(iter(registered))
    if delivery is None or not registered:
        # A complete old receipt can resolve older reports or a manifest with several candidates.
        old_item = batch.item(row, indexed, sha, version, round_name)
        source_path(native_path(batch.root), Path(old_item["delivery"]))
        archive = old_item.get("delivery_archive_sha256")
        return report_path, old_item["delivery"], old_item["delivery_sha256"], archive
    batch.container(row, report, sha)
    require(delivery in registered, "所选冻结交付未出现在原报告的归档材料中")
    native = source_path(native_path(batch.root), Path(batch.reference(delivery)))
    zipped = native.is_file() and native.suffix.lower() == ".zip"
    require(zipped or native.is_dir(), "复验输入须是冻结目录或 ZIP")
    actual_tree, _ = batch.delivery_hash(delivery, zipped=zipped)
    actual_material = batch.file_hash(delivery) if zipped else actual_tree
    require(registered[delivery] == actual_material, "原冻结交付内容与归档材料指纹不符")
    if row.get("delivery_archive_sha256") is not None:
        require(zipped and fingerprint(row["delivery_archive_sha256"]) == actual_material, "原冻结 ZIP 指纹不符")
    reconcile("原冻结交付树指纹", aliases(row, "原派工表", "delivery_sha256")
              + aliases(indexed, "原回执索引", "deliverySha256")
              + aliases(report, "原报告", "delivery_sha256") + [("实算", actual_tree)], fingerprint)
    return report_path, batch.reference(delivery), actual_tree, actual_material if zipped else None


def register(root, source, target, requested, gap, *, dry_run=False):
    batch = Batch(root)
    root = batch.root
    source = batch.path(str(source))
    target = batch.path(str(target))
    require(source != target, "复验须使用单独准备的派工表")
    require(source.is_file() and target.is_file(), "请提供原派工表和已经开工准备的复验派工表")
    requested = [fingerprint(value) for value in requested]
    require(requested and len(requested) == len(set(requested)), "请提供不重复的完整原件 SHA-256")
    relative_target = Path(batch.reference(target))
    require(relative_target.parent != Path("."), "复验表须位于单独的轮次目录")
    source_path(native_path(root), relative_target)
    source_path(native_path(root), Path(batch.reference(source)))
    ledgers = ledger_directories(root)
    locks = [(root / ".local/.dispatch-pick.lock", "跨执行端选件")]
    locks.extend((root / directory / f".{A_CSV}.dsh-write.lock", "2A") for directory in ledgers)
    locks.extend((path.with_name(f".{path.name}.pick.lock"), "派工表") for path in (source, target))
    with ExitStack() as stack:
        locks[0][0].parent.mkdir(exist_ok=True)
        for path, label in locks:
            lock_writer(stack.enter_context(path.open("a+b")), label=label)

        old = load_dispatch(source)
        original = target.read_bytes()
        new = load_dispatch(target, original)
        require_open_dispatch(target, new)
        require("dsh_owner" not in new, "复验须用独立复验表，不能占用常规多主控派工表")
        prepared(new)
        from aspen_verifier_release import require_active
        require_active(root, new)
        old_round = nonempty(old.get("round"))
        new_round = nonempty(new.get("round"))
        require(old_round != new_round, "复验轮次名称须与原轮次不同")
        prior_verifier = batch.pinned_verifier(old)
        new_verifier = batch.pinned_verifier(new)
        require(prior_verifier["source_tree_sha256"] != new_verifier["source_tree_sha256"],
                "两轮的验收器源码树指纹相同，请用原轮次续作")
        require(new.get("recheck_only") is True or not new["items"], "请选择空的已准备派工表或专用复验表")
        old_rows = {
            fingerprint(row.get("sha256")): row
            for row in [*old["items"], *old.get("released_items", [])]
            if row.get("dispatch_outcome") == "completed"
        }
        existing = batch.index(new["items"], "复验派工表")
        indexed_rows = {fingerprint(row.get("sha256")): row
                        for row in [*old.get("released_items", []), *old["items"]]}
        _, indexed = batch.receipt_index(old, indexed_rows)
        current = {row["sha256"]: row for row in read_candidates(root / ledgers[0] / A_CSV)}
        excluded = {path.parent.name for path in pending_transactions(root)}
        for directory in ledgers:
            excluded.update(read_license_fingerprints(root / directory / B_CSV))
        active, _ = dispatch_scan(target, root=root)

        additions, chosen = [], []
        for sha in requested:
            require(sha not in excluded, f"{sha} 已属 2B 或正在转入 2B")
            require(sha in current and current[sha]["status"] in UNFINISHED, f"{sha} 不在当前 2A 未通过件中")
            row = old_rows.get(sha)
            require(row and row.get("dispatch_outcome") == "completed", f"{sha} 须先在原派工表正式结案")
            require(sha not in active, f"{sha} 在其他轮次仍有在途任务")
            selected = original_location(row, current[sha])
            report, delivery, tree, archive = frozen_delivery(batch, row, indexed.get(sha, {}), sha,
                                                              prior_verifier, old_round)
            require(not relative_target.parent.is_relative_to(Path(delivery)), "复验轮次目录位于冻结交付内")
            origin = {"dispatch": batch.reference(source), "report": batch.reference(report),
                      "report_sha256": batch.file_hash(report),
                      "verifier_source_tree_sha256": prior_verifier["source_tree_sha256"]}
            origin.update({key: row[key] for key in ("threadId", "hostId") if row.get(key)})
            entry = current[sha] | {"selected_location": selected, "workdir": (relative_target.parent / sha).as_posix(),
                                    "gap": gap, "previousReport": origin["report"], "latest_delivery": delivery,
                                    "delivery_sha256": tree, "recheck_of": origin}
            if archive is not None:
                entry["delivery_archive_sha256"] = archive
            if row.get("original") or row.get("verified_original"):
                entry["original"] = row.get("original") or row["verified_original"]
            if sha in existing:
                fixed_fields = ("selected_location", "workdir", "gap", "latest_delivery", "delivery_sha256",
                                "delivery_archive_sha256", "recheck_of", "original")
                require(all(existing[sha].get(key) == entry.get(key) for key in fixed_fields),
                        f"{sha} 已登记的复验输入与本次不同")
            else:
                additions.append(entry)
            chosen.append({key: entry[key] for key in ("sha256", "name", "workdir", "latest_delivery", "delivery_sha256")})

        if additions and not dry_run:
            new["recheck_only"] = True
            new["writeback_required"] = True
            new["items"].extend(additions)
            updated = json_bytes(new)
            replace_ledger(target, original, updated, label="复验派工表")
            require(target.read_bytes() == updated, "复验派工表写入后回读不符")
        return {"status": "planned" if dry_run else "registered", "dispatch": relative_target.as_posix(),
                "new_items": len(additions), "items": chosen}


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--source", type=Path, required=True, help="原派工表")
    parser.add_argument("--dispatch", type=Path, required=True, help="已经开工准备的复验派工表")
    parser.add_argument("--sha256", action="append", required=True, help="已正式收件的完整原件 SHA-256，可重复")
    parser.add_argument("--gap", default=DEFAULT_GAP, help="本轮复验范围")
    parser.add_argument("--dry-run", action="store_true", help="核对输入并预览")
    args = parser.parse_args()
    try:
        result = register(ROOT, dispatch_path(args.source), dispatch_path(args.dispatch), args.sha256,
                          nonempty(args.gap), dry_run=args.dry_run)
    except (OSError, ValueError, csv.Error, zipfile.BadZipFile) as error:
        parser.error(str(error))
    emit(result)


if __name__ == "__main__":
    main()

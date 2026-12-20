"""为共享批次验收清单限定 2B 派工和证据路径。"""

import json
from pathlib import Path, PureWindowsPath

from aspen_batch_acceptance import (
    Batch, STATUSES, aliases, dispatch_locations, dispatch_references, fingerprint, native_path,
    nonempty, object_record, parse_json, reconcile, required_field,
)
from dsh_paths_2b import material_path, original_path, work_path
from dsh_update_2b import dispatch_path, validate_dispatch


class Batch2B(Batch):
    def path(self, value):
        return material_path(self.root, nonempty(value))

    def container(self, row, report, original_sha):
        locations, contained = dispatch_locations(row)
        if contained and len(locations) == 1 and locations[0].get("container_member"):
            original_path(self.root, nonempty(locations[0].get("installed_path")))
        return super().container(row, report, original_sha)

    def collect(self, dispatch, *, ready_only=False):
        dispatch = dispatch_path(dispatch, root=self.root)
        validate_dispatch(dispatch, json.loads(self.text(dispatch)), require_stage=True)
        return super().collect(dispatch, ready_only=ready_only) | {"stage": "2B"}


    def item(self, row, indexed, original_sha, verifier, batch):
        report_path, report, material = self.read_report(row, indexed, original_sha, batch)
        receipts = report.get("receipts")
        receipt_sources = (dispatch_references(row, indexed, "receipt", "latest_receipt")
                           + aliases(report, "逐件报告", "receipt"))
        if receipts is not None:
            if not isinstance(receipts, list):
                raise ValueError("逐件报告 receipts 应为回执路径数组")
            declared = [self.path(value) for value in receipts]
            if len(set(declared)) != len(declared):
                raise ValueError("逐件报告重复登记回执")
            if len(declared) == 1:
                receipt_sources.append(("逐件报告 receipts", str(declared[0])))
        receipt_path = reconcile("receipt（多份回执时登记 latest_receipt）", receipt_sources, self.path)
        if receipts is not None and receipt_path not in declared:
            raise ValueError("所选回执未列在本轮逐件报告中")
        receipt = object_record(parse_json(self.text(receipt_path)))
        if receipt.get("scope") != "whole_item_static" or receipt.get("status") not in STATUSES:
            raise ValueError(f"须使用含明确状态的整件验收回执：{receipt_path}")
        receipt_pins = [("归档材料", sha) for role, path, sha in material
                        if role == "evidence" and path == receipt_path]
        if material and not receipt_pins:
            raise ValueError("归档材料未登记所选回执的证据指纹")
        receipt_sha = reconcile("receipt_sha256", aliases(indexed, "回执索引", "receiptSha256")
                                + aliases(row, "派工表", "receipt_sha256")
                                + aliases(report, "逐件报告", "receipt_sha256")
                                + receipt_pins
                                + [("回执实算", self.file_hash(receipt_path))], fingerprint)
        receipt_verifier = required_field(receipt, "verifier", "回执", object_record)
        if receipt_verifier.get("unavailable_files") != []:
            raise ValueError("回执未确认验收器文件齐备")
        receipt_tree = required_field(receipt_verifier, "source_tree_sha256", "回执验收器", fingerprint)
        reconcile("验收器源码树 SHA-256", [("派工表", verifier["source_tree_sha256"]),
                  ("回执", receipt_tree)], fingerprint)
        if verifier["version"] is not None:
            version = required_field(receipt_verifier, "version", "回执验收器", nonempty)
            reconcile("验收器版本", [("派工表", verifier["version"]),
                                ("回执", version)])
        reconcile("original_sha256", [("派工表", original_sha),
                  ("逐件报告", required_field(report, "original_sha256", "逐件报告", fingerprint)),
                  ("回执预期", required_field(receipt, "expected_sha256", "回执", fingerprint)),
                  ("回执实测", required_field(receipt, "observed_sha256", "回执", fingerprint))], fingerprint)
        observed_delivery = required_field(receipt, "delivery_sha256", "回执", fingerprint)
        delivery_sources = (dispatch_references(row, indexed, "delivery", "latest_delivery")
                            + aliases(report, "逐件报告", "delivery"))
        registered = [(path, sha) for role, path, sha in material if role in {"source", "stage"}]
        runs = object_record(report.get("run_receipts", {}))
        run_reference = runs.get(self.reference(receipt_path))
        archive_sha = None
        if run_reference:
            from aspen_item_report_2b import read_dsh_receipt

            run_path = self.path(run_reference)
            run = object_record(parse_json(self.text(run_path)))
            try:
                run_expected = next(sha for role, path, sha in material if role == "evidence" and path == run_path)
            except StopIteration:
                raise ValueError("归档材料未登记 DSH 运行回执") from None
            reconcile("DSH 运行回执指纹", [("归档材料", run_expected), ("实算", self.file_hash(run_path))])
            _, checked_receipt, checked_sha, archive_sha, _ = read_dsh_receipt(
                self.root, Path(self.reference(run_path)), run, original_sha,
                {PureWindowsPath(self.reference(path)): sha for path, sha in registered})
            if self.path(checked_receipt.as_posix()) != receipt_path or checked_sha != receipt_sha:
                raise ValueError("DSH 原始回执与所选回执不符")
            delivery_sources.append(("DSH 运行回执", run.get("archive")))
        candidates = [path for path, sha in registered
                      if archive_sha is None and sha == observed_delivery and native_path(path).is_dir()]
        if len(candidates) == 1:
            delivery_sources.append(("归档材料", str(candidates[0])))
        delivery = reconcile("delivery（多个同指纹目录时登记 latest_delivery）", delivery_sources, self.path)
        if material and (delivery, archive_sha or observed_delivery) not in registered:
            raise ValueError("所选冻结交付路径或指纹与归档材料不符")
        if row.get("delivery_archive_sha256") is not None and archive_sha is None:
            raise ValueError("冻结 ZIP 须提供绑定该包的 DSH 运行回执")
        if archive_sha is not None:
            reconcile("冻结 ZIP 指纹", [("派工表", row.get("delivery_archive_sha256")),
                      ("DSH 运行回执", archive_sha), ("实算", self.file_hash(delivery))], fingerprint)
        actual, count = self.delivery_hash(delivery, zipped=archive_sha is not None)
        delivery_sha = reconcile("delivery_sha256",
                                 aliases(row, "派工表", "delivery_sha256")
                                 + aliases(report, "逐件报告", "delivery_sha256")
                                 + aliases(indexed, "回执索引", "deliverySha256")
                                 + aliases(receipt, "回执", "expected_delivery_sha256")
                                 + [("回执实测", observed_delivery),
                                    ("交付实算", actual)], fingerprint)
        if type(receipt.get("delivery_files")) is not int or receipt["delivery_files"] != count:
            raise ValueError(f"delivery_files 不一致：回执 {receipt.get('delivery_files')}，交付实算 {count}")
        status = reconcile("receipt_status", aliases(report, "逐件报告", "receipt_status")
                           + aliases(indexed, "回执索引", "fixedStatus")
                           + [("回执", receipt["status"])])
        registered_evidence = []
        for role, path, expected in material:
            if role == "evidence" and path != receipt_path:
                actual = self.delivery_hash(path)[0] if native_path(path).is_dir() else self.file_hash(path)
                reconcile("证据 SHA-256", [(str(path), actual), ("归档材料", expected)], fingerprint)
                registered_evidence.append(str(path))
        evidence = self.evidence(("派工表 evidence", row.get("evidence", [])),
                                 ("逐件报告 evidence", report.get("evidence", [])),
                                 ("回执索引 evidence", indexed.get("evidence", [])),
                                 ("归档材料 evidence", registered_evidence))
        review = self.evidence(("派工表 independent_review", row.get("independent_review", [])),
                               ("逐件报告 independent_review", report.get("independent_review", [])),
                               ("回执索引 independent_review", indexed.get("independent_review", [])))
        if not evidence and not review and not material:
            raise ValueError("缺少 evidence 或 independent_review")
        result = {"name": nonempty(row.get("name")), "original_sha256": original_sha,
                  "delivery": self.reference(delivery), "delivery_sha256": delivery_sha,
                  "report": self.reference(report_path), "report_sha256": self.file_hash(report_path),
                  "receipt": self.reference(receipt_path), "receipt_sha256": receipt_sha,
                  "receipt_status": status, "evidence": evidence, "independent_review": review}
        if archive_sha is not None:
            result["delivery_archive_sha256"] = archive_sha
        if material:
            manifest_path = self.path(report["archive_materials"])
            result.update(archive_materials=self.reference(manifest_path),
                          archive_materials_sha256=self.file_hash(manifest_path))
            result["evidence_sha256"] = {
                ref: self.delivery_hash(path)[0] if native_path(path).is_dir() else self.file_hash(path)
                for ref in dict.fromkeys([result["receipt"], *evidence, *review])
                for path in [self.path(ref)]
            }
        from aspen_byte_result import batch_feedback
        batch_feedback(self, receipt, result)
        container = self.container(row, report, original_sha)
        if container:
            result["container"] = container
        return result


def write_checklist(root, dispatch, output, *, ready_only=False):
    batch = Batch2B(root)
    destination = work_path(batch.root, output)
    if ready_only and destination.parent != batch.path(str(dispatch)).parent:
        raise ValueError("部分收件的验收清单须写在派工表同目录")
    if native_path(destination).exists():
        raise ValueError(f"输出已存在，请使用新路径：{output}")
    result = batch.collect(dispatch, ready_only=ready_only)
    if any(destination.is_relative_to(batch.root / item["delivery"]) for item in result["items"]):
        raise ValueError("清单不能写入冻结交付目录")
    with native_path(destination).open("x", encoding="utf-8", newline="\n") as stream:
        stream.write(json.dumps(result, ensure_ascii=False, indent=2) + "\n")
    summary = {"checklist": batch.reference(destination), "items": len(result["items"]),
               "receipt_counts": result["receipt_counts"]}
    if ready_only:
        summary["blocked"] = len(result["blocked"])
    return summary

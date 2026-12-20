"""Validate handoff evidence and record differences between a receipt and a decision."""

from pathlib import Path


def required_text(value, label):
    if not isinstance(value, str) or not value.strip():
        raise ValueError(f"缺少{label}")
    return value.strip()


def progress_fields(progress):
    if not isinstance(progress, dict):
        raise ValueError("普通接续需在 narrative.json 的 progress 中填写 kind、attempt 和 result")
    kind = progress.get("kind")
    if kind not in ("changed", "evidence", "attempt", "blocked"):
        raise ValueError("接续类型须为 changed、evidence、attempt 或 blocked")
    fields = {"kind": kind, "attempt": required_text(progress.get("attempt"), "本次具体尝试"),
              "result": required_text(progress.get("result"), "实测结果")}
    if kind != "changed":
        from aspen_batch_acceptance import fingerprint
        fields["evidence_sha256"] = fingerprint(progress.get("evidence_sha256"))
    if kind == "blocked":
        fields["recovery"] = required_text(progress.get("recovery"), "恢复条件及关联任务")
    return fields


def baseline(dispatch, row, sha, root):
    if not dispatch.get("verifier_release") or row.get("recheck_of"):
        return None
    from dsh_update_2a import prior
    history = prior(sha, root=Path(root).resolve())
    # An earlier blocked intake has no reliable comparison point. Leave its notice on the card.
    return history.get("last_verified")


def check_change(progress, previous, delivery, evidence, previous_evidence):
    if progress["kind"] == "changed":
        if not delivery or delivery == previous["delivery_sha256"]:
            raise ValueError("接续交付未变化。补证或失败尝试须附本次独立实测证据，不能仅引旧回执")
    else:
        pin = progress["evidence_sha256"]
        if pin not in evidence or pin in previous_evidence:
            raise ValueError("本次补证、失败尝试或阻塞须绑定新增的清单证据，不能仅使用回执或上次证据")


def comparison_progress(progress, primary, previous, narrative):
    """完整回编比较可直接用本次日志作补证，不要求另造文件。"""
    if not primary or not primary.get("log_sha256"):
        return progress
    if progress is None:
        kind = "changed" if primary["delivery_sha256"] != previous["delivery_sha256"] else "evidence"
        progress = {"kind": kind, "attempt": narrative["changes"], "result": narrative["analysis"]}
    if isinstance(progress, dict) and progress.get("kind") in {"evidence", "attempt"}:
        progress = dict(progress)
        progress.setdefault("evidence_sha256", primary["log_sha256"])
    return progress


def previous_evidence(batch, previous, current=None):
    from aspen_batch_acceptance import report_record, parse_json
    path = batch.path(previous["report"])
    record = report_record(path, batch.text(path))
    manifest = parse_json(batch.text(batch.path(record["archive_materials"])))
    items = [item for item in manifest["materials"] if item["role"] == "evidence"]
    pins = {item["sha256"] for item in items}
    if current and current.get("difference_log") and current.get("log_sha256"):
        # 相同输入重测可能产生完全相同的日志。按本次独立运行的日志路径区分。
        log = batch.path(current["difference_log"])
        if not any(batch.path(item["path"]) == log for item in items):
            pins.discard(current["log_sha256"])
    return pins


def verify_progress(dispatch, row, sha, metadata, checked, batch):
    previous = baseline(dispatch, row, sha, batch.root)
    if not previous:
        return
    progress = metadata.get("progress")
    fields = progress_fields(progress)
    if progress.get("previous_report_sha256") != previous["report_sha256"]:
        raise ValueError("接续报告未绑定最近一次已核上轮报告，请重新领卡")
    from aspen_batch_acceptance import parse_json
    receipts = set(metadata.get("receipts", [])) | {checked["receipt"]}
    receipts.update(metadata.get("run_receipts", {}).values())
    if not checked.get("archive_materials") or not checked.get("evidence_sha256"):
        raise ValueError("接续须提交可核验的本轮归档材料")
    manifest = parse_json(batch.text(batch.path(checked["archive_materials"])))
    pins = {item["sha256"] for item in manifest["materials"] if item["role"] == "evidence"}
    pins.difference_update(v for k, v in checked["evidence_sha256"].items() if k in receipts)
    check_change(fields, previous, checked["delivery_sha256"], pins, previous_evidence(batch, previous, checked))


def decision_reason(receipt_status, decision, reason):
    expected = {"pass": "静态验收通过", "fail": "静态验收未通过", "inconclusive": "待静态验收"}
    if receipt_status not in expected:
        raise ValueError("批次清单缺少有效的正式验收状态")
    if decision != expected[receipt_status]:
        return required_text(reason, "裁定差异说明，请用 --reason 说明回执、独立证据位置和裁定依据")
    return reason.strip() if isinstance(reason, str) else ""


def writeback_reason(root, report, status, reason, archive=None):
    """Use the frozen decision on archive writeback and check the selected report."""
    import hashlib
    from aspen_batch_acceptance import native_path, parse_json, report_record
    if archive is not None:
        spec = next((m for m in archive["materials"] if m["role"] == "decision"), None)
        if not spec:
            raise ValueError("归档回执缺少正式裁定")
        raw = native_path(root / spec["path"]).read_bytes()
        if hashlib.sha256(raw).hexdigest() != spec["sha256"]:
            raise ValueError("归档裁定指纹不符")
        record = parse_json(raw.decode("utf-8-sig")).get("acceptance") or {}
        reason = record.get("reason")
    if report.suffix.lower() in (".md", ".json"):
        text = native_path(report).read_text(encoding="utf-8-sig")
        if report.suffix.lower() == ".json" or "```batch-acceptance" in text:
            receipt = report_record(report, text).get("receipt_status")
            if receipt is not None:
                return decision_reason(receipt, status, reason)
    return reason.strip() if isinstance(reason, str) else ""

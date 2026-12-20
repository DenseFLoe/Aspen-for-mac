"""把逐字节比较结果交给领卡、报告、收件和归档步骤。"""

from pathlib import Path

BYTE_VERSIONS = ("2.0.0-byte", "2.0.1-byte")
CODES = {"identical": 0, "different": 1, "error": 2}
LEGACY_CODES = {"pass": 0, "fail": 1, "inconclusive": 2}


def result_state(data):
    """旧回执也能读，但不能把比较异常解释成有差异。"""
    findings = data.get("findings", [])
    metrics = data.get("comparison") or {}
    if any(f.get("code") == "comparison_unavailable" for f in findings):
        return "error"
    state = data.get("comparison_status", metrics.get("status"))
    if state == "identical" and data.get("status") == "pass" and metrics.get("full_file_equal") is True:
        return state
    if state == "different" and data.get("status") == "inconclusive" and metrics.get("full_file_equal") is False:
        return state
    return "error"


def receipt_exit(data):
    # 2.0.0-byte 曾将待裁定和未完成均记为 2，旧的 run.json 保留其原始退出码。
    if (data.get("verifier") or {}).get("version") == "2.0.1-byte":
        return CODES[result_state(data)]
    return LEGACY_CODES.get(data.get("status"))


def feedback(data):
    if (data.get("verifier") or {}).get("version") not in BYTE_VERSIONS:
        return {}
    state = result_state(data)
    if state == "error":
        reason = next((f["reason"] for f in data.get("findings", []) if f.get("reason")), "比较未完成")
        return {"comparison_status": state, "error": reason}
    metrics = data["comparison"]
    return {"comparison_status": state, "difference_log": Path(data["difference_log"]).as_posix(),
            "log_sha256": data["log_sha256"], **{k: metrics[k] for k in
            ("full_file_equal", "different_bytes", "first_difference", "original_sha256",
             "rebuilt_sha256", "original_bytes", "rebuilt_bytes")}}


def evidence_name(digest, receipt):
    if receipt.get("difference_log") and digest == receipt.get("log_sha256"):
        return f"差异日志-{digest}.jsonl"
    return f"验收回执-{digest}.json"


def batch_feedback(batch, receipt, item):
    info = feedback(receipt)
    log = info.get("difference_log")
    if log:
        path = batch.reference(batch.path(log))
        if item.get("evidence_sha256", {}).get(path) != info["log_sha256"]:
            raise ValueError("正式差异日志缺失或与回执指纹不符")
        info["difference_log"] = path
    item.update(info)

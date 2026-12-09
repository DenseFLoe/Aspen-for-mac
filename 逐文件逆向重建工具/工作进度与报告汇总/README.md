# 工作进度与报告汇总

- [aspen_work_summary.py](../../tools/aspen_work_summary.py)

## 批次验收清单

从项目根运行，将参数替换为本轮派工表及已有工作目录中的新文件名。

```powershell
py -3 -B -X utf8 tools/aspen_work_summary.py batch-acceptance --dispatch work/本轮/dispatch.json --output work/本轮/batch-acceptance.json
```

### 交接字段

派工表沿用 `round`、带 `source_tree_sha256` 的固定验收器身份和 `items`。每件已有 `name` 和完整 `sha256`，收件时登记 `report` 或 `latest_report`。可引用已有 `receipt_index`／`receiptIndex`。返修后将本轮报告和回执指针一并更新。

本机使用逐件报告脚本时，清单会读取报告生成的交接段和归档材料，按回执的交付指纹定位冻结目录。一份报告有多份回执时，在派工条目登记 `latest_receipt`；多个冻结目录匹配时登记 `latest_delivery`。

直接提交逐件报告时，可在 Markdown 正文后附一个 `batch-acceptance` 围栏，或使用同样字段的 JSON 报告。路径从项目根起算，交付目录填写运行固定验收器时使用的冻结目录。

````markdown
```batch-acceptance
{
  "original_sha256": "<完整原件 SHA-256>",
  "delivery": "work/本轮/本件/delivery",
  "receipt": "work/本轮/本件/item.json",
  "evidence": ["work/本轮/本件/build.log"],
  "independent_review": []
}
```
````

适用独立复核时在 `independent_review` 列出复核证据。直接提交的报告或派工条目至少提供一处证据或复核位置。报告可同时登记 `round`、`delivery_sha256`、`receipt_sha256` 和 `receipt_status`。旧报告支持明确的原件指纹标签、送验目录表格行及自动回执、主控复核链接。缺项按错误提示补录。

包内件在派工表登记外层路径 `installed_path`、`container_sha256` 和 `container_member`，多位置时用 `selected_location` 选定。脚本直接核对 ZIP、XLS 和 COFF 归档里的成员。核对 XLS 需要本机的 `olefile`，COFF 成员位置须保留台账登记的归档偏移。其他容器格式会报错。

### 读取结果

脚本核对整件回执的验收器身份、原件预期与实测指纹、回执状态、送验目录的实算指纹和文件数，并检查证据路径。成功时标准输出只有一行 JSON，包含清单路径、件数和按回执状态计数。材料缺失、冲突或重复登记时退出码为 2，错误写标准错误。修正来源后重新生成。

验收方从清单按需进入逐件报告、回执及证据，按静态判据审查后另留裁定。清单里的 `receipt_status` 保留固定验收器的原始状态。

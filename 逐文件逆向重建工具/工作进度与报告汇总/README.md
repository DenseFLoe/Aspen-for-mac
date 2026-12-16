# 工作进度与报告汇总

> 所有格式统一用 **2.0.0-byte**。从冻结源码包在空目录独立回编，完整原件与回编件逐字节比较。任何字段都不跳过。零差异才可写「逐字节一致」。有差异由 AI 读日志、说明原因并裁定。缺少完整回编件或比较未完成时留待验。 见[目录和 ZIP 的直接验收命令](../../docs/project-operating-rules.md#验收与复验)。

- [aspen_work_summary.py](../../tools/aspen_work_summary.py)

## 选件审计与历史派工

[dsh_update_2a.py](../../tools/dsh_update_2a.py) 随机抽取未通过且没有实际占位的 2A 原件。`receive` 登记正式报告，原件继续占位。回写和核验 2A 成功后，条目移入 `released_items`。未通过件可以再次抽取。

~~~powershell
py -3 -B -X utf8 tools/dsh_update_2a.py audit
py -3 -B -X utf8 tools/dsh_update_2a.py audit --all
~~~

审计只读。输出已通过数、未通过总数、可派数和排除数。`reason` 为 `occupied`（仍有占位）、`license`（已属 2B）或 `pending_2b`（正在转入 2B）。默认列出排除项，`--all` 同时列出可派件。

## 批次验收清单

从项目根运行，将参数替换为本轮派工表及已有工作目录中的新文件名。

```powershell
py -3 -B -X utf8 tools/aspen_work_summary.py batch-acceptance --dispatch work/本轮/dispatch.json --output work/本轮/batch-acceptance.json
```

同轮需先处理已具备有效回执和归档材料的件时，在命令后加 `--ready-only`。输出文件使用派工表同目录的新路径。清单中的 `items` 均经同样的校验，暂不能进入清单的件及原因列在 `blocked`。没有可验的件时报告卡点，等待补件后再按原派工表生成。

### 交接字段

派工表沿用 `round`、带 `source_tree_sha256` 的固定验收器身份和 `items`。每件已有 `name` 和完整 `sha256`，收件时登记 `report` 或 `latest_report`。可引用已有 `receipt_index`／`receiptIndex`。返修后将本轮报告和回执指针一并更新。

本机使用逐件报告脚本时，清单会读取自动生成的交接段和归档材料。普通交付由回执指纹定位冻结目录，冻结 ZIP 则通过 `run.json` 绑定原始回执和 ZIP，脚本直接核对 ZIP 指纹及包内文件树。

逐件报告有多份回执时，同时指定正式回执。以下示例保留基线和复测记录，以复测回执送验。

~~~powershell
py -3 -B -X utf8 tools/aspen_item_report.py $sha --dispatch $dispatch --manifest $manifest --narrative $narrative --receipt $baseline --receipt $final --primary-receipt $final
~~~

旧报告有多份回执时，用原收件命令加 `--latest-receipt` 指定报告中的正式回执路径。DSH 报告生成时选 `run.json`，旧件收件时选交接段内对应的 `item.json`。同一指纹有多个冻结目录时用 `--latest-delivery` 指定。指定材料校验失败时，保留原登记。

~~~powershell
py -3 -B -X utf8 tools/dsh_update_2a.py receive $sha --dispatch $dispatch --thread-id $threadId --host-id $hostId --report $report --latest-receipt $receipt
~~~

`receive` 和 `show` 返回收件时的 `intake`。有占位时 `audit.queues` 按派工表统计在途和已收未回写件。已收件分为预检齐备 `ready`、需核查材料 `blocked` 和旧记录未预检 `unchecked`。以重新生成的批次清单为准，预检不代替正式裁定和回写。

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

### 任务卡的历史派工汇总

`aspen_work_summary.py card` 的 `evidence.prior` 由脚本按完整原件 SHA-256 自动汇总，执行方无需手工检索：

| 字段 | 内容 |
| --- | --- |
| `2a_status` | 当前 2A 状态 |
| `folder` | 2A `文件夹` |
| `status_source` | 2A `状态来源` |
| `attempts` | 已结束的历史派工，含 `round`、`outcome`、`thread`、`report`、`gap` |
| `last_delivery_sha256` | 上次登记的交付指纹 |

具体失败原因、能力缺口和后续建议见原件自己的报告和证据。

### 读取结果

脚本核对整件回执的验收器身份、原件预期与实测指纹、回执状态、送验目录的实算指纹和文件数，并检查证据路径。成功时标准输出只有一行 JSON，包含清单路径、件数和按回执状态计数。材料缺失、冲突或重复登记时退出码为 2，错误写标准错误。修正来源后重新生成。

验收方从清单按需进入逐件报告、回执及证据。`receipt_status` 保留固定验收器的原始状态。主控确认状态及材料分类后，用 `dsh_archive_item.py --prepare` 生成裁定，继承清单绑定的归档材料和复核证据。[生成裁定及归档命令](../../docs/project-operating-rules.md#运行逐件归档)

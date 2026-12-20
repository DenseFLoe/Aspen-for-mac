# 选件与主账回写

统一入口为 [`dsh_update_2a.py`](../../tools/dsh_update_2a.py)。在项目根运行 `pick <件数>` 随机抽取并登记符合条件的 2A 原件。用 `receive` 登记报告并保留原件占位。主控使用 `--archive` 和 `--dispatch` 回写 2A。回读核验成功后，正式条目从派工表 `items` 移入 `released_items`。回写中断时，用原派工表和回执重试。可用 `audit --all` 只读核对候选。

[主控派工和回写命令](../../docs/project-operating-rules.md#主控派工)

## 多主控

按[DSH 多主控常规开工](../../2A%20逐件操作流程.md#多主控常规开工)用 `tools/dsh_controllers.py start` 建表和恢复。主控编号和父会话 ID 成对校验。同一编号只允许一张未结束的表。选件、绑定、收件、归档和回写都带 `--controller` 和 `--session`，选件还需 `--running`。只读 `overview` 汇总各主控与旧表，`overview --archives` 同时列出多主控静态通过件的归档回执。表内 `received` 条目继续占用原件，不计入逐件执行名额。各主控通过 `start --limit <并发数>` 登记开工提示词给出的目标。`overview` 在各轮的 `limit` 字段显示目标。原表恢复、接班时省略 `--limit` 沿用原值，未登记时按提示词和实际空位调度。调低目标后保留在途件，空出名额后再补派。

## 按状态抽卡、回写和再派工

常规补位用同一张已准备的派工表。主控按[第 2 或第 3 阶段选件手册](../../2A%20逐件操作流程.md#第-2-阶段汇编制作选件)填写条件。以下示例为第 2 阶段。第一条命令只读，第二条登记 `$count` 件，数量不足时整批不登记。

```powershell
$selectionArgs = @('--where', '状态!=静态验收通过')
py -3 -B -X utf8 tools/dsh_update_2a.py audit --dispatch $dispatch --all @selectionArgs
py -3 -B -X utf8 tools/dsh_update_2a.py pick $count --dispatch $dispatch @selectionArgs
```

`--where '列名=值'` 和 `--where '列名!=值'` 均可重复。同列等值条件取任一值，所有不等条件同时满足。`--status` 是「状态」的等值简写。省略条件时覆盖本线全部状态。`pick` 可重复传 `--sha256` 指明要登记的原件，同样应用显式条件。双线归属、转线事务与占位冲突在登记时核对。按完整原件 SHA-256 去重，同名不同指纹独立登记。每个抽取结果都已占位，按原表派工。

子智能体结束并交件后，主控核对报告，按本件实际结论生成归档回执。正式回写使用原表和本件回执。

```powershell
py -3 -B -X utf8 tools/dsh_update_2a.py --archive $archiveReceipt --dispatch $dispatch --formal-status 是
```

脚本先核对本件派工、报告和 2A 记录，再更新本件全部产品行，回读通过后才从 `items` 移入 `released_items`。用 `--formal-status 否` 可写入「否」，省略该参数时保留原值。释放后仍满足选件条件的原件，同轮可再次抽中。再派时使用新报告，上次的工作材料用于接续。

## 接续中断

`audit --dispatch $dispatch` 仍检查全项目占位，并增加本表 `round_audit`。比较 2A 状态时只核对同一原件且状态来源仍指向同份报告的行。以下信息仅供核对，不改变裁定和占位。

| 字段 | 核对方法 |
| --- | --- |
| `active` | 分开查看未绑定 `reserved`、已绑定 `bound`、已收未回写 `received`。已绑定的执行情况由原会话核实。 |
| `outstanding` | 本表所有未收尾条目，包括 2A 已经通过但派工尚未释放的件。响应丢失时先核对原会话，确认未投递才复用原登记。 |
| `reserved_after_completion` | 本轮重新抽中但尚未绑定的指纹。核对投递并继续派工，历史办结记录不阻止再派。 |
| `pending_after_fail` | 收件回执为 `fail` 且归档回写为待验，逐件核实裁定依据。 |
| `status_conflicts` | 原回写状态与当前 2A 不同，核对后续改判和正式证据。 |

常规 2A 选件、绑定、收件、正式归档和回写遇到写锁竞争会逐步延长等待间隔，每把锁最多等约 60 秒，Windows 文件替换冲突最多重试约 5 秒。超时保留原状态，先查原表再决定是否重试。选件时记录本件各行的指纹。回写前若本件记录已有其他变更，脚本保留占位并提示核对；其他原件的正常回写不受影响。若提示 2A 已核验、派工收尾失败，核对原条目后用同一归档回执和派工表重试。旧回执重放返回 `already_released` 时，新登记的同指纹占位仍受保护。

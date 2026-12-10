# DSH Aspen 文件处理插件

在 Aspen 项目会话提供 `aspen_workflow`。工具从当前项目读取任务与冻结交付，通过 DSH Ops 的 `ops_bash` 执行已固定的 Python 入口。启用的沙箱、审批和取消机制继续由 DSH 管理。

DSH 从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role controller`。先为本轮准备派工表，通过后用同一路径选件并登记。件数按实际名额填写，补位只重复选件命令，沿用本轮派工表。

```powershell
$dispatch = 'work/<轮次>/dispatch.json'
py -3 -B -X utf8 tools/aspen_prepare_round.py --dispatch $dispatch
if ($LASTEXITCODE) { throw '开工准备失败' }
py -3 -B -X utf8 tools/dsh_update_2a.py pick 3 --dispatch $dispatch
```

主控用选件 JSON 套用[标准逐件派工提示](../../docs/project-operating-rules.md#标准逐件派工提示)，执行方按提示带原件完整 SHA-256 和派工表路径运行 `card`。插件的 `pick` 用于查询固定快照中的本地证据，插件的派工查询读取 Codex 路由表。批次调度、回填及释放见 [DSH 操作流程](<../../DSH 操作流程.md>)和[主控派工](../../docs/project-operating-rules.md#主控派工)。

主控确认许可证分类后，从项目根运行 `tools/dsh_transfer_2b.py`，按[主控转入 2B](../../docs/project-operating-rules.md#主控转入-2b)预检、执行和回读。

逐件执行用 `tools/aspen_item_report.py` 生成报告、同名说明和归档材料。交付是冻结 ZIP 时，`--receipt` 使用 `check` 留下的 `run.json`。主控确认状态及材料分类后，从批次验收清单生成裁定、预检并归档。归档回执直接用于 2A 回写和发布清单生成。[批次验收清单](../../逐文件逆向重建工具/工作进度与报告汇总/README.md) · [运行逐件归档](../../docs/project-operating-rules.md#运行逐件归档) · [GitHub 发布](../../逐文件逆向重建工具/GitHub发布/README.md)

| 操作 | 输入 | 输出 |
| --- | --- | --- |
| `pick` | 项目内总表相对路径 `table`、已核的 `tableSha256`。可选 `kind`、`mainStatus` 和 `stage`。 | 本地证据交集、派工状态计数和每页三件。直接使用 `next_page` 获取下一页，来源有变化时从第一页重筛。 |
| `card` | 完整 `sha256`。 | 已现场重算指纹的任务卡和回执路径。 |
| `check` | 当前派工记录里的完整 `sha256`，该件交付已生成 `RESULT.json`。 | 重新核对原件、归档及复核报告指纹。复用同 ZIP 的已验证解包目录。运行现有逐件验收器并输出原始退出码、精简摘要及回执路径。 |
| `show` | 完整 `sha256`，可选 `runId`。 | 最近开始或指定运行的已落盘摘要，附当前派工声明匹配情况和报告指纹检查。 |
| `evidence` | 完整 `sha256`，可选 `runId` 和 `section`。 | `findings` 定点展开最多三个已绑定报告发现；`specialized` 在唯一整件待补证时给出专项入口与复核定位。 |
| `resume` | 完整 `sha256`。 | 对照现役 Codex 派工与保存运行，返回单一接续动作。没有现役条目时提供 DSH 历史查证位置。 |

调用示例

```json
{"action":"pick","table":"inventories/current/2A-需要逆向.csv","tableSha256":"<2A 完整 SHA-256>"}
{"action":"card","sha256":"<原件完整 SHA-256>"}
{"action":"check","sha256":"<原件完整 SHA-256>"}
{"action":"show","sha256":"<原件完整 SHA-256>"}
{"action":"evidence","section":"specialized","sha256":"<原件完整 SHA-256>"}
{"action":"resume","sha256":"<原件完整 SHA-256>"}
```

正式裁定和独立复核继续按项目指令执行。插件核对既有复核报告的身份。历史裁定回放和本次核验仍以验收器记录为准。插件生成的包缓存和报告位于 `.local/dsh-aspen-workflow/`。包内容与冻结 ZIP 不符时，`check` 停在预检并保留现有缓存供核对。进程被 DSH 转为后台作业时，回包给出 DSH 作业 ID，用 `job_output` 回收。已有运行回执时优先用 `show`。

`pick` 默认优先显示已有完整回执可核对的任务及未派候选。加 `"stage":"all"` 可查待补证、待回执、范围冲突和已发布冲突。已发布是派工记录的观察值，正式状态仍由指定主干总表决定。候选路径按本次筛选状态显示；同 SHA 的其他产品或路径仍留在来源表。

`check` 和 `show` 返回一个 `run_dir`。目录内 `item.json` 是验收原文，`run.json` 是完整回执，`verify.stderr.txt` 是错误日志。专项提示中的 `review` 若为相对路径，以 `next.path` 所指的 RESULT 目录为准。`show` 的 `matches_declaration` 指现役派工身份与 RESULT 字节一致，原件、归档及复核文件的重新核对由 `check` 完成。中断残留 `started` 时先核实 DSH 作业状态。

`show` 和 `resume` 用同一份已核对 SHA-256 的 `item.json` 字节核对报告状态、回执摘要状态和退出码，并以报告正文为准生成发现和接续提示。状态矛盾时返回 `report_status_conflict`，只指向历史报告；旧回执缺少报告指纹时返回 `saved_report_unavailable`（`report_integrity: unrecorded`），指向原回执。派工声明变化或报告不可信时不显示旧退出码，也不跳转到当前专项入口。上述查证不会重跑验收器或改写历史。

如果 `check` 返回 `preflight_blocked`，按 `issue` 和 `next` 指定的路径或字段修复。这个状态发生在启动验收器之前，没有验收退出码。补齐当轮对应的原件、RESULT、源码 ZIP 和独立复核后，直接再次 `check`。

如果 `next` 指向专项证据，用 `evidence` 的 `specialized` 读取绑定结果。候选脚本标为 `declared_and_present` 或 `present_only`。这两类都是入口定位提示，实际运行命令和适用范围从对应 RESULT 字段及独立复核原文确认。报告或交付变更时会提示核对现役输入。

`resume` 只读取接续所需的派工、运行和历史指针。若 `dsh_live_owner=not_checked` 且下一步为 `inspect_live_owner`，先通过实际 DSH 会话任务清单核查该原件的所有者。历史队列和本地台账状态可能不同。已有核验保存态优先核对原回执，`started` 先核实作业是否已结束。

验收器 stdout 的状态与进程退出码必须一致。冲突时输出 `report_status_conflict`，指向保存的 `item.json`。已识别的原件、交付或 CLR 问题会给对应查证动作；混合结果保留发现总数，具体问题提示不改变验收器结论。路径不可读取时按报告核对实际路径或访问限制。只有 `clr_reader_error` 的诊断行同时命中完整 `CS1061` 和 `ReadExactly`，才提示检查兼容 PowerShell。

## 安装

适配本机 DSH 0.2.3-alpha.2、已启用的 DSH Ops、Windows Python Launcher `py` 及 Python 3.11 或更新版本。0.1.8 起收包助手 `intake_helpers.py` 随包配套。项目正式交付所需的验收器、解析依赖、当前派工和安装原件仍按项目配置使用。doctor 分别列出这些项目的本地清单入口。工作区换根时，将原运行回执当历史保留；核对新工作目录中的现役派工后，在该处重新 `check`。

安装前可以先检查选定包与工作区配套文件、DSH 启动器和 profile。

```powershell
py -3 -B -X utf8 tools/dsh-aspen-workflow/doctor.py '<tgz 绝对路径>' --profile desktop
```

使用 DSH 的 `dsh plugin --profile desktop add <tgz 绝对路径>` 安装。如果 PATH 没有 `dsh`，使用 doctor 返回的 `dsh.launcher` 路径。在 profile 的 `dsh.profile.bundles` 中确认插件只列一次，且排在 `dsh-ops` 之后，本机 CLI 已登记时沿用。工作区脚本与包配套，轮次包保留 `workflow.py` 和 `runtime-support/aspen_work_summary.py`。换版时对应 Aspen 项目内的 `tools/dsh-aspen-workflow/workflow.py` 与 `tools/aspen_work_summary.py`。遇到协议或参数不匹配时运行同一检查。

带 `aspenRuntime` 清单的轮次包在运行前核对工作区脚本 SHA-256，并使用这次核对的字节。0.1.8 起，第三份配套文件是工作区的 `tools/dsh-aspen-workflow/intake_helpers.py`。本地直接挂载没有清单的源码时回包标 `unbound_source`，供开发调试。

插件包绑定旧摘要脚本时，内置动作需要与当前工作区匹配的包。批次选件和领卡可直接执行本页开头的项目脚本。

重新启动 DSH，在侧栏「添加工作区」里选择 Aspen 项目根并打开会话。若从 `default-workspace` 打开旧会话，先切换当前 DSH 会话的工作目录再找工具。doctor 的 `workspace.at_root` 只反映运行该命令的终端目录，`live_mount_checked` 提示还需在 DSH 会话里做一次 `card`。默认项目目录为当前用户桌面的 `Aspen 逆向`。自定义目录或本轮固定总表可在该 profile 的 `cordis.patch.yml` 设置。

```yaml
- id: dsh-aspen-workflow
  config:
    workspaceRoot: 'C:\Users\Administrator\Desktop\Aspen 逆向'
    table: 'inventories/current/2A-需要逆向.csv'
    tableSha256: '<2A 完整 SHA-256>'
```

`table` 和 `tableSha256` 可一起省略，改由每轮首次 `pick` 传入。使用写入工作区的会话授权可运行 `check`；只读及其他权限限制遵循 DSH 的反馈。核验路径和结果的详细语义见 [Aspen 操作指南](../../docs/token-efficient-reverse-workflow.md)。

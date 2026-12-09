# Codex 操作流程

正常开工只读本页、`py -3 -B -X utf8 tools/aspen_work_summary.py role controller` 返回的[主控派工](../docs/project-operating-rules.md#主控派工)，以及当步脚本和调度工具返回。静态验收标准、DSH 手册、其他角色规则和脚本源码按动作或异常取用。出现明确报错、资料缺项或身份冲突时，先用返回的路径和完整指纹定位；追加文本搜索只查具体文件或小目录，使用 `rg -n -m 5` 并限制工具输出，例如 `max_output_tokens: 1500`。证据不足时按命中行扩读所需段落。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `router/Codex总控任务指示.md`。你是本轮主控。我授权你在此项目创建本轮逐件、批次验收归档、独立复核和工具修复聊天，并向已登记的任务聊天发送派工、返修和复验消息。按实际名额调度，同时最多 7 个。核对裁定和归档回执，统一回写 2A 并办理发布。

## Codex 调度

- 新独立原件一件新开一聊。按完整原件 SHA-256 查已登记的逐件聊天。补证和返修续用原聊天。每批另建专职验收归档聊天，同批复验续用该聊天。逐件、归档、独立复核和工具修复合计默认最多 7 个在途，主控不占名额。用户给定本轮并发数时按指令和实际名额执行。单轮试跑只派本轮登记对象。
- 按主控派工的命令准备轮次并选件，补位沿用同一派工表。用 `list_projects` 确认项目，根据选件 JSON 用 `create_thread` 建本地项目聊天，发送下方标准提示。建议标题包含原件名和 SHA-256 前 12 位，便于投递异常时定位。用 `bind` 回填创建结果的 `threadId` 和 `hostId`。[回填、核对与释放占位](../docs/project-operating-rules.md#回填核对与释放占位)
- 逐件默认 GPT‑6.2 Sol（High），创建时将 `thinking` 设为 `high`。回编差异、跨程序集绑定或新格式验收等影响整件判断的难点，可把具体缺口交给 GPT‑6.2 Astra（High）子智能体，复核证据随件交验收归档聊天。
- 用 `wait_threads` 收件，一次最多登记 8 个聊天。接口失败或投递不明时，先用 `show` 查派工标识，再用 `list_threads` 定位原聊天，必要时用 `read_thread` 核对该聊的完整指纹、交件或卡点。按主控派工的 `release` 命令处理占位。正常收件使用逐件回复的 `report` 路径。本批正式报告均已登记后，在派工表同目录生成新清单，将返回的 `checklist` 路径交批次验收归档聊天。

  ~~~powershell
  $checklist = Join-Path (Split-Path -Parent $dispatch) ('batch-acceptance-' + (Get-Date -Format 'yyyyMMdd-HHmmssfff') + '.json')
  py -3 -B -X utf8 tools/aspen_work_summary.py batch-acceptance --dispatch $dispatch --output $checklist
  ~~~
- 逐件聊天用 `tools/aspen_item_report.py` 交回报告路径，主控从批次清单进入其归档材料和验收证据。[生成逐件报告及同名说明](../docs/project-operating-rules.md#生成逐件报告及同名说明)
- 用 `send_message_to_thread` 把返修增量送回已登记的原聊天。原聊天无法续作时，按[接续和返修](../docs/project-operating-rules.md#接续和返修)发接手卡，并登记前后关系。
- 批次验收归档聊天按主控确认的状态和材料分类从批次清单生成裁定，预检并归档，交回归档回执路径。主控用回执回写 2A，审核发布范围后由具备认证 GitHub 连接器的 Codex 会话生成发布清单、预检、提交并回读。[运行逐件归档](../docs/project-operating-rules.md#运行逐件归档) · [回写和发布](../docs/project-operating-rules.md#回写和发布)
- 许可范围由主控裁定。确认停件并留裁定报告后，按[主控转入 2B](../docs/project-operating-rules.md#主控转入-2b)预检并执行脚本，以回读结果结案。

## 标准逐件派工提示

用选件 JSON 的 `name`、`sha256`、`dispatch` 替换下列三个占位符。用户有本轮追加条件时放在提示末尾。

> 你负责 Aspen 项目的单件 `<name>`。完整原件 SHA-256 为 `<sha256>`，派工表为 `<dispatch>`。从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py card '<sha256>' --dispatch '<dispatch>'` 领卡。按项目的「逐件执行」章节和任务卡处理本件，按格式读取适用判据。确认属于许可证范围时立即停件并报告主控。
>
> 按任务卡的缺口完成相应交付和实测，适用独立复核时将冻结交付和证据交主控安排。按逐件规则生成报告、同名说明和归档材料，交回 `tools/aspen_item_report.py` 的一行 JSON、冻结交付指纹及实测结论。遇阻报告已试方法、结果、已有材料、缺口和恢复条件。仅在本件已登记一次性文件时附清理任务标识。主控安排后续验收、归档和台账处理。

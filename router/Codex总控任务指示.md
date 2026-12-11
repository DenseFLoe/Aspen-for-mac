# Codex 操作流程

在 Apple Silicon 本机开展 Mac 逐件开发时，「按规矩开工」「按规定开发」默认走[Mac 持续调度](../逐文件逆向重建工具/README.md#本地主控默认操作)，从 macOS 工作区根运行 `controller.py start`。用户明确要求单轮、固定件数、试跑或不补位时才加 `--once`。Windows 静态逆向按以下流程。

正常开工只读本页、`py -3 -B -X utf8 tools/aspen_work_summary.py role controller` 返回的[主控派工](../docs/project-operating-rules.md#主控派工)，以及当步脚本和调度工具返回。按共享规则定点扩读时，用 `rg -n -m 5` 并限制工具输出，例如 `max_output_tokens: 1500`。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `router/Codex总控任务指示.md`。你是本轮主控。我授权你在此项目创建本轮逐件、批次验收归档、独立复核和工具修复聊天，并向已登记的任务聊天发送派工、返修和复验消息。按实际名额调度，同时最多 7 个。核对裁定和归档回执，统一回写 2A 并办理发布。

## Codex 调度

- 新独立原件一件新开一聊。按完整原件 SHA-256 查已登记的逐件聊天。补证和返修续用原聊天。每批另建专职验收归档聊天，同批复验续用该聊天。逐件、归档、独立复核和工具修复合计默认最多 7 个在途，主控不占名额。用户给定本轮并发数时按指令和实际名额执行。单轮试跑只派本轮登记对象。
- 按主控派工的命令准备轮次并选件，补位沿用同一派工表。用 `list_projects` 确认项目，根据选件 JSON 用 `create_thread` 建本地项目聊天，发送[标准逐件派工提示](../docs/project-operating-rules.md#标准逐件派工提示)。建议标题包含原件名和 SHA-256 前 12 位，便于投递异常时定位。用 `bind` 回填创建结果的 `threadId` 和 `hostId`。若只收到 `clientThreadId`，等实际聊天可查后再回填这两个值。[回填、核对与释放占位](../docs/project-operating-rules.md#回填核对与释放占位)
- 主控直接采用用户为当前会话选定的模型和推理档位，按任务难度和用户指令决定子智能体的模型和推理档位。回编差异、跨程序集绑定或新格式验收等影响整件判断的难点，可把具体缺口交给子智能体，复核证据随件交验收归档聊天。
- 用 `wait_threads` 收件，一次最多登记 8 个聊天。接口失败或投递不明时，先用 `show` 查派工标识，再用 `list_threads` 定位原聊天，必要时用 `read_thread` 核对该聊的完整指纹、交件或卡点。按主控派工的 `receive` 命令登记逐件回复的 `report`，腾出执行名额并保留原件占位。本批正式报告均已登记后，在派工表同目录生成新清单，将返回的 `checklist` 路径交批次验收归档聊天。

  ~~~powershell
  $checklist = Join-Path (Split-Path -Parent $dispatch) ('batch-acceptance-' + (Get-Date -Format 'yyyyMMdd-HHmmssfff') + '.json')
  py -3 -B -X utf8 tools/aspen_work_summary.py batch-acceptance --dispatch $dispatch --output $checklist
  ~~~
- 某些件卡在本轮固定验收器的能力缺口时，已做完的件先冻结交付，按原派工表登记正式报告并释放执行名额。按共享规则从当前候选池随机补位。要先验同轮材料齐备的件，给上面的清单命令加 `--ready-only`，把生成的清单交本批验收归档聊天，逐件报告记录清单中 `blocked` 所列的送验缺项及后续条件。[收件和清单命令](../docs/project-operating-rules.md#验收器受限时的收件和换版复验)
- 逐件聊天用 `tools/aspen_item_report.py` 交回报告路径，主控从批次清单进入其归档材料和验收证据。[生成逐件报告及同名说明](../docs/project-operating-rules.md#生成逐件报告及同名说明)
- 用 `send_message_to_thread` 把返修增量送回已登记的原聊天。原聊天无法续作时，按[接续和返修](../docs/project-operating-rules.md#接续和返修)发接手卡，并登记前后关系。
- 验收器新版经独立评审通过并可从主干固定后，主控准备单独的复验派工表，用 `tools/aspen_recheck.py` 按完整原件 SHA-256 登记选定件及其冻结交付。优先续用原逐件聊天，发新表路径和完整原件 SHA-256 供领卡，按新表回填任务关系、收新回执和新报告，再交复验批次的验收归档聊天。[换版复验命令](../docs/project-operating-rules.md#验收器受限时的收件和换版复验)
- 批次验收归档聊天按主控确认的状态和材料分类从批次清单生成裁定，预检并归档，交回归档回执路径。主控用归档回执和本轮派工表回写 2A 并解除本件占位，审核发布范围后由具备认证 GitHub 连接器的 Codex 会话生成发布清单、预检、提交并回读。[运行逐件归档](../docs/project-operating-rules.md#运行逐件归档) · [回写和发布](../docs/project-operating-rules.md#回写和发布)
- 许可范围由主控裁定。确认停件并留裁定报告后，按[主控转入 2B](../docs/project-operating-rules.md#主控转入-2b)预检并执行脚本，以回读结果结案。

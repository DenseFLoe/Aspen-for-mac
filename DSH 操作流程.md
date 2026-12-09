# 子智能体逐件操作流程

DSH 或 Claude Code 主控读取本页和共享的[主控派工](docs/project-operating-rules.md#主控派工)。逐件执行、独立复核和归档按任务卡读取各自的[角色章节](docs/project-operating-rules.md#逐件派工与交接)。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `DSH 操作流程.md`。你是本轮主控。按实际名额从 2A 选件，一件派一个子智能体。负责收件、核对裁定、归档和统一回写 2A。

## DSH 和 Claude Code 调度

执行方在生成临时文件前按本次任务和最后使用阶段登记，交件时附清理任务标识。归档方在使用结束且归档回读成功后处理剩余临时文件。[临时文件登记与清理](docs/project-operating-rules.md#本次任务的临时文件)

- **DSH** 在本机 Aspen 项目开工。主控、实施、复验和独立评审统一用 `high`，开工和补派时核对实际设置。**Claude Code** 在 Claude Desktop 的本机 Code 会话打开 Aspen 项目目录，接入 DeepSeek 时也按实际子智能体名额和会话推理设置运行。
- 逐件任务一件一路，默认并发目标 10 路，按本次用户指令和执行端实际名额调度。另派的复核和工具修复也占实际名额。单轮只派本轮登记对象。
- DSH 和 Claude Code 主控开工时运行 `tools/aspen_prepare_round.py`，通过后用同一派工表选件。补位沿用本轮派工表。按选件 JSON 创建子智能体，发送派工表路径、完整原件 SHA-256 和交件条件。执行方用 `tools/aspen_work_summary.py card` 领卡并自动自检，主控回填标识。若集中提供回编工具，主控在派工表记路径、版本和指纹，执行方首次使用时从本会话试跑。[命令和参数](docs/project-operating-rules.md#主控派工)
- 等待或收件失败时，按已登记标识核对实际状态。状态未清时保留占位。优先让原子智能体以本次增量续作，无法续用时按[接续和返修](docs/project-operating-rules.md#接续和返修)派接手卡。收件后在派工表登记本轮报告路径，运行 [`aspen_work_summary.py batch-acceptance`](逐文件逆向重建工具/工作进度与报告汇总/README.md)，从生成的清单按需打开证据。
- 逐件子智能体用 `tools/aspen_item_report.py` 交回报告路径。主控将报告路径登记到本轮派工表，生成批次验收清单。[生成逐件报告及同名说明](docs/project-operating-rules.md#生成逐件报告及同名说明) · [批次验收清单](逐文件逆向重建工具/工作进度与报告汇总/README.md)
- 主控按静态判据核验，可将具体核验工作交未参与制作的子智能体。适用的独立复核须按同一冻结交付单独留证。确认状态和材料分类后，从清单生成裁定、预检并归档。用同一归档回执回写 2A，并将审核过的材料范围交具备认证 GitHub 连接器的会话生成发布清单、预检、提交并回读。[运行逐件归档](docs/project-operating-rules.md#运行逐件归档) · [回写和发布](docs/project-operating-rules.md#回写和发布)
- 批量共享工具 Issue 按[工具 Issue 派工](docs/dsh-tool-issue-workflow.md)处理。
- 发现许可范围证据时先停件并交主控。主控确认分类后按[主控转入 2B](docs/project-operating-rules.md#主控转入-2b)运行迁移脚本，以回读结果结案。

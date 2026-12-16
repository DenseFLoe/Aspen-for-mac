# DSH 2B 子智能体逐件操作流程

> **2026-12-16 起的新派工**统一使用[整文件二进制验收 2.0.0-byte](tools/reverse_acceptance/README.md)。本条替代下文旧版本、旧派工示例和旧判据。按完整原件指纹领卡，从冻结源码包在空目录回编，用固定入口逐字节比较整文件。DSH check 将本件工作目录的 rebuilt.bin 与原件比较，差异日志随回执保存。没有完整回编件就记录待验。有差异时由 AI 根据日志作出有证据的裁定，不得把非零差异写成完全一致。旧版指令来源、间接目标、表项等检查只供历史报告解释。旧表不用于新增派工。

2B 面向独立登记的一批工作对象，完整沿用现行 2A 的逐件工作方法、目标和验收标准。2B 保持待启用，当前仅用隔离副本和合成数据演练。正式派工随台账整备及后续启用指令办理。

DSH 或 Claude Code 主控从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary_2b.py role controller`。正常开工只读本页、该命令返回的[主控派工](docs/project-operating-rules-2b.md#主控派工)及当步脚本和调度工具的返回。遇明确报错、资料缺项或身份冲突时，按返回的路径和完整原件 SHA-256 定点扩读。逐件执行、独立复核和归档按任务卡和实际动作取各自的[角色章节](docs/project-operating-rules-2b.md#逐件派工与交接)。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `DSH 操作流程2b.md`。你是本轮主控。从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary_2b.py role controller`，按返回的规则准备并选件。按实际名额从 2B 选件，一件派一个子智能体，使用共享的标准逐件派工提示。负责收件、核对裁定、归档和统一回写 2B。

## DSH 和 Claude Code 调度

- **DSH** 在本机 Aspen 项目会话使用下方的[桌面调度入口](#dsh-桌面调度入口)。**Claude Code** 在 Claude Desktop 的本机 Code 会话打开 Aspen 项目目录，按实际子智能体名额调度。主控直接采用用户为当前会话选定的模型和推理档位。
- 逐件任务一件一路，默认并发目标 10 路，按本次用户指令和执行端实际名额调度。另派的复核和工具修复也占实际名额。单轮只派本轮登记对象。
- 按 `role controller` 的命令准备轮次，通过后用同一派工表随机选件和补位，用 `audit` 只读查看可派数与占位。从 JSON 取 `dispatch`、`items[].name` 和 `items[].sha256`，套用[标准逐件派工提示](docs/project-operating-rules-2b.md#标准逐件派工提示)。用 `dsh_update_2b.py bind`、`show`、`receive` 回填、单件查询和收件，直接采用脚本的单行 JSON。若集中提供回编工具，主控在派工表记路径、版本和指纹，执行方首次使用时从本会话试跑。[共享命令](docs/project-operating-rules-2b.md#主控派工)
- 等待或收件失败时，用 `show` 和本端会话工具核对原任务，状态未清时保留占位。优先让原子智能体按本次增量续作，无法续用时按[接续和返修](docs/project-operating-rules-2b.md#接续和返修)派接手卡。收到 `tools/aspen_item_report_2b.py` 的交件 JSON 后，核对报告并用 `receive --report` 登记待验并腾出执行名额，保留原件占位，再生成[批次验收清单](逐文件逆向重建工具/工作进度与报告汇总/README-2b.md)。仅准备的实验使用共享规则的 `preparation-only` 条件。
- 主控确认卡在固定验收器的能力缺口时，已完成的制作可冻结交件并登记待复验，按共享规则从当前候选池随机补位，具体卡点写入逐件报告。同轮要先验材料齐备的件时，用 `batch-acceptance --ready-only`。换版时由主控确定复验件，再用 `tools/aspen_recheck_2b.py` 按原登记及冻结交付生成复验派工记录。[命令及收件规则](docs/project-operating-rules-2b.md#验收器受限时的收件和换版复验)
- 按实际动作取[临时文件规则](docs/project-operating-rules-2b.md#本次任务的临时文件)。创建一次性文件前查登记，满足最后使用阶段的条件时查清理。仅在本件已登记一次性文件时随交件附清理任务标识。归档阶段的清理须等指纹回读成功。
- 主控按共用静态验收标准核验，可将具体核验工作交未参与制作的子智能体。适用的独立复核须按同一冻结交付单独留证。确认状态和材料分类后，从清单生成裁定、预检并归档。用原派工表和归档回执回写核验 2B 并释放本件占位，再将审核过的材料范围交具备认证 GitHub 连接器的会话生成发布清单、预检、提交并回读。[静态验收](docs/static-acceptance-2b.md#一件怎么验) · [运行逐件归档](docs/project-operating-rules-2b.md#运行逐件归档) · [回写和发布](docs/project-operating-rules-2b.md#回写和发布)
- 批量共享工具 Issue 按[工具 Issue 派工](docs/dsh-tool-issue-workflow-2b.md)处理。

## DSH 桌面调度入口

适用于本机 DSH Desktop 0.2.3-alpha.2 的 Aspen 项目会话。使用当前会话公开的工具。启用 DSH Ops PTC 时，通过 `run_code` 的工具 SDK 调用同名工具。
用 Ops Bash 执行共享命令时，变量用 `dispatch='work/2b/<轮次>/dispatch.json'` 形式赋值，路径和指纹参数用双引号包住变量。准备命令成功后再运行选件命令。

1. **查空位**。用 `list_agents` 查 `running/limit`。
2. **创建**。本地独立逐件用 `subagent`，传 `description` 和完整的 `prompt`。给 `name` 一个能识别本轮及本件的唯一名称。主控按任务难度和用户指令决定子智能体的模型和推理档位。返回的 `name` 用于 `list_agents` 定位和 `send_message({agent, message})` 续作。
3. **核对会话身份并绑定**。若当前会话提供 `session_trace` 和 `session_search`，用 `session_trace` 取得当前主控会话 ID，再按该父 ID 和本件完整原件 SHA-256 查询，核对实际子会话及其派工表路径。若工具未公开或查询结果不足，主控可用本机 Node 26 从 DSH 会话存储（默认 `~/.dsh/sessions`）定位身份。按当前工作区、创建时间和本轮唯一子智能体名称定点查找 `session.v4.jsonl.zstd`，从父会话的 `subagent/catalog` 事件取匹配名称的 `childId`，核对子会话的 `session.id` 和 `parentSession`。

   将核实的子会话 ID 填入 `--thread-id`。本地 `spawn` 子智能体与主控在同一台机器运行，`--host-id` 用该机器的 `hostname`，一轮核对一次后复用。用本件完整原件 SHA-256 执行 `bind`，并可用 `show` 核对占位。身份暂未核实时保留原占位，待能核对时绑定原会话。
4. **等待和收件**。DSH 向主控投递子智能体消息和完成通知。仅需等待时可结束当前轮并等通知，或调用 `wait_agent` 等待输入。用 `list_agents` 定点确认原任务状态，`inactive` 只表示没有执行中的轮次。核对实际交件内容、报告路径和停止状态后才执行 `receive`。需续作时用原名称调用 `send_message`。可用名额无法核实时保留待派，已有投递状态未清时保留占位。

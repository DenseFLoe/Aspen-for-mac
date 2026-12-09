# 子智能体逐件操作流程

DSH 或 Claude Code 主控从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role controller`。正常开工只读本页、该命令返回的[主控派工](docs/project-operating-rules.md#主控派工)及当步脚本和调度工具的返回。遇明确报错、资料缺项或身份冲突时，按返回的路径和完整原件 SHA-256 定点扩读。逐件执行、独立复核和归档按任务卡和实际动作取各自的[角色章节](docs/project-operating-rules.md#逐件派工与交接)。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `DSH 操作流程.md`。你是本轮主控。从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py role controller`，按返回的规则准备并选件。按实际名额从 2A 选件，一件派一个子智能体，使用共享的标准逐件派工提示。负责收件、核对裁定、归档和统一回写 2A。

## DSH 和 Claude Code 调度

- **DSH** 在本机 Aspen 项目会话使用下方的[桌面调度入口](#dsh-桌面调度入口)。主控、实施、复验和独立评审统一用 `high`，开工和补派时核对实际设置。**Claude Code** 在 Claude Desktop 的本机 Code 会话打开 Aspen 项目目录，按实际子智能体名额和会话推理设置运行。
- 逐件任务一件一路，默认并发目标 10 路，按本次用户指令和执行端实际名额调度。另派的复核和工具修复也占实际名额。单轮只派本轮登记对象。
- 按 `role controller` 的命令准备轮次，通过后用同一派工表选件和补位。从 JSON 取 `dispatch`、`items[].name` 和 `items[].sha256`，套用[标准逐件派工提示](docs/project-operating-rules.md#标准逐件派工提示)。用 `dsh_pick_items.py bind`、`show`、`release` 回填、单件查询和释放，直接采用脚本的单行 JSON。若集中提供回编工具，主控在派工表记路径、版本和指纹，执行方首次使用时从本会话试跑。[共享命令](docs/project-operating-rules.md#主控派工)
- 等待或收件失败时，用 `show` 和本端会话工具核对原任务，状态未清时保留占位。优先让原子智能体按本次增量续作，无法续用时按[接续和返修](docs/project-operating-rules.md#接续和返修)派接手卡。收到 `tools/aspen_item_report.py` 的交件 JSON 后，核对报告并用 `release --outcome completed --report` 登记，再生成[批次验收清单](逐文件逆向重建工具/工作进度与报告汇总/README.md)。仅准备的实验使用共享规则的 `preparation-only` 条件。
- 按实际动作取[临时文件规则](docs/project-operating-rules.md#本次任务的临时文件)。创建一次性文件前查登记，满足最后使用阶段的条件时查清理。仅在本件已登记一次性文件时随交件附清理任务标识。归档阶段的清理须等指纹回读成功。
- 主控按静态判据核验，可将具体核验工作交未参与制作的子智能体。适用的独立复核须按同一冻结交付单独留证。确认状态和材料分类后，从清单生成裁定、预检并归档。用同一归档回执回写 2A，并将审核过的材料范围交具备认证 GitHub 连接器的会话生成发布清单、预检、提交并回读。[运行逐件归档](docs/project-operating-rules.md#运行逐件归档) · [回写和发布](docs/project-operating-rules.md#回写和发布)
- 批量共享工具 Issue 按[工具 Issue 派工](docs/dsh-tool-issue-workflow.md)处理。
- 发现许可范围证据时先停件并交主控。主控确认分类后按[主控转入 2B](docs/project-operating-rules.md#主控转入-2b)运行迁移脚本，以回读结果结案。

## DSH 桌面调度入口

适用于本机 DSH Desktop 0.2.3-alpha.2 的 Aspen 项目会话。使用当前会话公开的工具。启用 DSH Ops PTC 时，通过 `run_code` 的工具 SDK 调用同名工具。
用 Ops Bash 执行共享命令时，变量用 `dispatch='work/<轮次>/dispatch.json'` 形式赋值，路径和指纹参数用双引号包住变量。准备命令成功后再运行选件命令。

1. **模型与空位**。在主控会话输入栏的模型选择器设置模型及推理档位，并回读当前显示的档位。用 `list_agents` 查 `running/limit`。用 `list_subagent_models` 查询工作者路由，先不带参数查提供方，再传 `provider` 查模型，然后传 `provider` 和 `model` 确认该组合支持 `high`。路由能力列表只说明可选档位。
2. **创建**。本地独立逐件用 `subagent`，传 `description` 和完整的 `prompt`。给 `name` 一个本主控下唯一的名称，便于回读子会话。显式传入已确认的 `provider`、`model` 和 `reasoning_effort: "high"`。返回的 `name` 用于 `list_agents` 定位和 `send_message({agent, message})` 续作。
3. **回读会话与绑定**。用主控会话事件 `subagent/catalog` 中与返回名称匹配的 `childId` 填 `--thread-id`，并核对子会话的 `session.id` 和 `parentSession`。本地 `spawn` 子智能体与主控在同一台机器运行。本机派工表的 `--host-id` 用该机器在 shell 中运行 `hostname` 得到的计算机名，一轮核对一次后复用。用本件完整原件 SHA-256 执行 `bind`，如需核对占位用 `show`。子会话实际模型和推理档位以该轮的 `request/header` 中 `config.provider`、`config.model`、`config.reasoningEffort` 为准。若当前会话无法核实名称对应的会话 ID，保留占位，按[会话事件回读](#会话事件回读)核对。
4. **等待和收件**。DSH 向主控投递子智能体消息和完成通知。仅需等待时可结束当前轮并等通知，或调用 `wait_agent` 等待输入。用 `list_agents` 定点确认原任务状态，`inactive` 只表示没有执行中的轮次。核对实际交件内容、报告路径和停止状态后才执行相应的 `release`。需续作时用原名称调用 `send_message`。可用名额或实际配置无法核实时保留待派，已有投递状态未清时保留占位。

### 会话事件回读

在主控会话标题的更多菜单选择「复制会话为 Markdown」，从其中的 `Session file:` 取已落盘的精确路径。把它和 `subagent` 返回的名称分别存为 `parent_log` 和 `agent_name`。本机 DSH Ops Bash 可用现有 Node 26 读取这两个会话文件，只输出身份和最近请求的模型设置。

```bash
node - "$parent_log" "$agent_name" <<'JS'
const fs = require('node:fs');
const path = require('node:path');
const { zstdDecompressSync } = require('node:zlib');
const [parentLog, agentName] = process.argv.slice(2);
const readEvents = file => zstdDecompressSync(fs.readFileSync(file))
  .toString('utf8').trim().split('\n').map(line => JSON.parse(line));
const parent = readEvents(parentLog);
const parentId = parent.find(event => event.type === 'session')?.id;
const childId = parent.findLast(event =>
  event.type === 'subagent/catalog' && event.data.name === agentName)?.data.childId;
if (!parentId || !childId) throw new Error('父会话或指定子会话尚不可核对');
const child = readEvents(path.join(path.dirname(parentLog), '..', childId, path.basename(parentLog)));
const childHeader = child.find(event => event.type === 'session');
if (childHeader?.id !== childId || childHeader.parentSession !== parentId) {
  throw new Error('子会话或父会话身份不符');
}
const route = events => {
  const config = events.findLast(event => event.type === 'request/header')?.data.header.config;
  if (!config) return null;
  const { provider, model, reasoningEffort } = config;
  return { provider, model, reasoningEffort };
};
console.log(JSON.stringify({ parentId, threadId: childId, parentRoute: route(parent), childRoute: route(child) }));
JS
```

若界面暂未给出路径、事件尚未落盘或本轮请求头还未出现，等原会话可核对后再绑定或确认配置。

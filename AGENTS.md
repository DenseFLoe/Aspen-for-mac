# Aspen 项目导航

本机 Aspen Plus 和独立 Aspen Properties 正处于逐件静态逆向归档阶段。按完整原件 SHA-256 核对身份。同名异版本分开处理。包内件同时核对外层身份、成员位置和成员指纹。2A 工作中确认属许可证范围即停件并报主控[用脚本转入 2B](docs/project-operating-rules.md#主控转入-2b)。数值和行为对照留到 Windows 重建阶段。

## 开工只读本角色入口

| 角色或动作 | 入口 |
| --- | --- |
| macOS 本地逐件主控 | [Mac 持续调度](逐文件逆向重建工具/README.md#本地主控默认操作) |
| 2A 主控（Codex、DSH、Claude Code） | [2A 逐件操作流程](<2A 逐件操作流程.md>)，一个主控对话按空位并行派件 |
| 第 2 阶段汇编制作、第 3 阶段形式化整理 | 按本轮目标读[汇编制作选件](2A%20逐件操作流程.md#第-2-阶段汇编制作选件)或[形式化整理选件](2A%20逐件操作流程.md#第-3-阶段形式化整理选件) |
| 第 4 阶段深度调查、第 5 阶段高级源码 | [深度调查操作手册](逐文件深度调查手册与工具/操作手册.md) · [高级源码工作流](高级源码制作材料/高级源码工作流.md) |
| 用户明确指定 2B 工作（同上三端） | [2B 逐件操作流程](<2B 逐件操作流程.md>)，按本线启用条件执行 |
| 逐件执行、独立复核、验收归档 | 按本线任务卡读取角色章节和适用判据。[2A 角色章节](docs/project-operating-rules.md#逐件派工与交接) |
| DSH 工具 Issue | [工具 Issue 派工](docs/dsh-tool-issue-workflow.md) |

2B 任务从独立入口及本线任务卡获取领卡命令、角色章节、工具 Issue、验收归档及发布指引。本页原有流程直链用于 2A。

2A 逐件执行收到派工表路径和完整原件 SHA-256 后，从项目根运行 `py -3 -B -X utf8 tools/aspen_work_summary.py card $sha --dispatch $dispatch` 领卡并自动自检。开工读本件卡、同一脚本 `role item` 输出的逐件段落和 `evidence.report` 指向的已有报告。其他角色用 `controller`、`review`、`archive`。按实际工作阶段用 `role --section '路径#完整标题'` 取适用章节。按[逐字节验收命令](docs/project-operating-rules.md#验收与复验)和任务卡固定入口核对。旧验收器修改建议已撤销，不从历史报告、工具队列或交班记录恢复派修。字节差异交给 AI 分析，修正回编材料或记录裁定依据。

### 不可省略的约束

数据库与公式资产永久保留且仅存本地。禁止删除、清空或覆盖受保护目录与备份，禁止递归清理整个 `.local/` 或使用 `git clean -fdx`、`git clean -ffdx`。涉及清理、资产或范围不明时查[完整约束](docs/project-operating-rules.md#不可省略的约束)。

逐件留新报告，冻结交付按指纹送验。依[静态验收要求](docs/static-acceptance.md)核对，适用时由独立人员复核。主控统一回写本线台账。两条工作线分别管理工作对象、派工、台账、成果及发布范围，共用工作要求和验收标准。

输出创建前区分成果、证据和临时文件。只有本次任务写入前明确登记的一次性文件可按阶段清理，归档阶段须等指纹回读成功。[临时文件登记与清理](docs/project-operating-rules.md#本次任务的临时文件)

### 仓库工作流

本机目录按普通文件夹使用。办理发布时查[仓库与发布规则](docs/project-operating-rules.md#仓库工作流)和[主干逐件目录](docs/project-operating-rules.md#主分支逐件目录)。

### 验收器更新的独立评审

影响判定或验证的变更在提交前按[独立评审要求](docs/project-operating-rules.md#验收器更新的独立评审)处理。

[安装总清单](docs/installed-baseline.md) · [2A](工程台账/current/2A-需要逆向.csv) · [2B 工作台账](工程台账/current/2B-工作台账.csv) · [2B 分类表](工程台账/current/2B-许可证相关.csv) · [无需逆向](工程台账/current/3-无需逆向.csv) · [2A 逐件成果](<逐文件逆向成果（2A）/00-README.md>) · [成果索引](逆向成果/README.md) · [交接](验收与交接记录/README.md) · [工具](逐文件逆向重建工具/00-README.md) · [开发总纲](docs/development-requirements.md)

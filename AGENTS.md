# Aspen 项目导航

本项目覆盖本机 Aspen Plus 与独立 Aspen Properties。当前处于逐文件静态逆向归档阶段，整体路线见[开发总纲](docs/development-requirements.md)。逐件裁定查 2A，接续依据查原文件名目录下的报告。目录和链接以 Aspen 项目根目录为基准。

## 台账、成果和工具在哪里

| 找什么 | 位置 |
| --- | --- |
| 安装路径、产品归属、原件来源 | [安装总清单](docs/installed-baseline.md) |
| 开发状态、许可证范围、无需逆向的文件 | 工程台账中的 [2A 开发主账](工程台账/current/2A-需要逆向.csv)、[2B 许可证归档](工程台账/current/2B-许可证相关.csv)、[无需逆向清单](工程台账/current/3-无需逆向.csv.zip) |
| 本机逐件源码包、阶段成果、回编文件和报告 | [逐文件逆向成果（2A）](<逐文件逆向成果（2A）/00-README.md>) |
| 已保留的许可证相关逐件材料 | [逐文件逆向成果（2B）](<逐文件逆向成果（2B）/00-README.md>) |
| 按验收状态查成果 | [逆向成果索引](逆向成果/README.md)，含通过、未通过和待验入口 |
| 按轮次查交付 | [通过轮次](reverse/01-completed/) · [未完成轮次](reverse/02-incomplete/) |
| 批次复验、独立评审和接管索引 | [验收与交接记录](验收与交接记录/README.md) |
| 选件、回编、验收、报告和调度脚本 | [逐文件逆向重建工具](逐文件逆向重建工具/00-README.md) |
| 数据库与公式资料的本地归档 | [物性数据与公式资产](docs/database-preservation.md) |
| 原版使用研究和历史设计 | [原版界面与操作研究](原版界面与操作研究/README.md) · [早期功能设计与操作流程](早期功能设计与操作流程/README.md) |

## 做什么看哪份文稿

| 任务 | 文稿 |
| --- | --- |
| 跑 Codex，主控新建独立任务聊天 | [Codex 操作流程](router/Codex总控任务指示.md) |
| 跑 DSH 或 Claude Code，主控派子智能体 | [子智能体逐件操作流程](<DSH 操作流程.md>) |
| 派发 DSH 工具修复 Issue | [工具 Issue 派工手册](docs/dsh-tool-issue-workflow.md) |
| 判定整件是否通过静态验收 | [静态验收要求](docs/static-acceptance.md) |
| 查适用的回编方法和旧例 | [历史回编操作手册](历史回编操作手册/README.md) |
| 查项目范围、协作或汇报规范 | [项目通用规则](docs/project-operating-rules.md) |

### 不可省略的约束

查[项目通用规则](docs/project-operating-rules.md#不可省略的约束)，涉及本地资产时另见[数据库保护](docs/database-preservation.md)和[公式资产保留](docs/formula-extraction.md)。

### 仓库工作流

查[仓库与发布规则](docs/project-operating-rules.md#仓库工作流)及[主干分类目录](docs/project-operating-rules.md#主分支分类目录)。

### 验收器更新的独立评审

查[项目通用规则中的独立评审要求](docs/project-operating-rules.md#验收器更新的独立评审)。

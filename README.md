# Aspen V15 源码研究

[七阶段开发总纲](docs/development-requirements.md) · [第四阶段 Win 高级源码包制作与验收](高级源码制作材料/高级源码工作流.md)

[安装与迁移清单](docs/installed-baseline.md) · [2A 开发主账](工程台账/current/2A-需要逆向.csv) · [2B 许可证归档](工程台账/current/2B-许可证相关.csv) · [逆向成果](逆向成果/README.md) · [逐件源码包](<逐文件逆向成果（2A）/00-README.md>)

macOS 本地逐件开发默认使用[持续调度](逐文件逆向重建工具/README.md#本地主控默认操作)。逐件工作从[项目导航](AGENTS.md)打开对应手册。Codex 见[Codex 操作流程](router/Codex总控任务指示.md)，DSH 和 Claude Code 见[子智能体逐件操作流程](<DSH 操作流程.md>)。

开发基准为本机已安装的 **Aspen Plus 和 Aspen Properties V15**。两个产品合并盘点，按文件 SHA-256 去重并保留实际路径与产品归属。[本机安装统一清单入口](docs/installed-baseline.md) · [2026-11-19 历史分类快照](工程台账/history/2026-11-19/README.md)

当前工作按原版文件逐个核对逆向成果，从 2A 开发主账选件，收工后在对应的[逐件目录](<逐文件逆向成果（2A）/00-README.md>)留报告并更新 2A。未完成成果与原版二进制的发布范围按[仓库工作流](docs/project-operating-rules.md#仓库工作流)执行。[归档和证据说明](docs/step-2-source-attribution.md#当前源码归档)

当前分支已移除归入第三类的 45 个 Qt 应用源文件，Windows 和 macOS 的应用构建及 Qt 集成测试暂停。旧工程的功能、构建和测试记录仍可从清理前的提交查阅。 [旧 Qt 工程 README](https://github.com/DenseFLoe/Aspen-for-mac/blob/02c9f6f6aa75faf3efd39b217b00c39184c51678/README.md)

资源解析、数据库导出校验、只读库工具及其 Python 测试仍可独立使用。已提取的数据库、校验记录及压缩归档长期保留在本机。 [开发顺序](docs/development-requirements.md) · [数据库永久保留原则](docs/database-preservation.md)

## 独立保留的数据库与公式

以下资料独立于两类反编译源码，长期保留原目录和压缩归档，开发、切换分支及清理均不得删除或覆盖。仅本地保存，迁移电脑时需单独备份。

| 资料 | 本地目录 | 说明 |
| --- | --- | --- |
| 数据库 | `.local/property-database/plaintext-export/`；归档在 `.local/property-database/archives/` | [导出范围、单位、关系与已知限制](docs/plaintext-database-export.md) |
| 公式及流体数据 | `.local/formula-extraction-20261116/`；归档在 `.local/extraction-archives-20261117/aspen-v15-formulas-*` | [文档公式、图片转录和流体文件](docs/formula-extraction.md) |

原版界面与按钮研究、资源图标、提取与恢复工具继续保留。旧 Qt 工程可从上述历史提交恢复；当前主线的交付仍为逐文件反编译与归档。

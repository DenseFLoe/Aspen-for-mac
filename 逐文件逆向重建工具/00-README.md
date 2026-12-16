# 逐文件逆向重建工具目录说明

> **2026-12-16 起的新派工**统一使用[整文件二进制验收 2.0.0-byte](../tools/reverse_acceptance/README.md)。本条替代下文旧版本、旧派工示例和旧判据。按完整原件指纹领卡，从冻结源码包在空目录回编，用固定入口逐字节比较整文件。DSH check 将本件工作目录的 rebuilt.bin 与原件比较，差异日志随回执保存。没有完整回编件就记录待验。有差异时由 AI 根据日志作出有证据的裁定，不得把非零差异写成完全一致。旧版指令来源、间接目标、表项等检查只供历史报告解释。旧表不用于新增派工。

这里集中存放 Aspen 逐文件工作的常用脚本，覆盖 2A 选件和回写、静态验收、源码回编与对照、报告汇总，以及 DSH 调度。接手任务时，按工作环节找脚本，先读同目录的说明并确认参数和输出位置。

## 按任务找入口

| 要做的事 | 子目录和入口 |
| --- | --- |
| 登记和清理本次临时文件 | 从项目根用 [`tools/aspen_task_cleanup.py`](../tools/aspen_task_cleanup.py) 在创建前登记，解包、回编和验收结束后按阶段清理，归档阶段由归档脚本回读后清理。[操作步骤](../docs/project-operating-rules.md#本次任务的临时文件) |
| 开工与补位（macOS 本地逐件开发） | [Mac 持续调度](README.md#本地主控默认操作)。默认持续维持用户指定的并发目标，逐件验收后自动补位。 |
| 准备本轮验收环境 | 主控运行 [`tools/aspen_prepare_round.py`](../tools/aspen_prepare_round.py)，核对 Python 和依赖，固定并校验主干验收器，成功后写入派工表。执行方领卡时自动离线自检。[命令和参数](../docs/project-operating-rules.md#主控派工) |
| 选件登记或更新 2A | 从项目根给 [`tools/dsh_update_2a.py`](../tools/dsh_update_2a.py) 传入 `pick` 和件数，随机选件并登记。用 `audit` 只读核对候选和在途占位。收件用 `receive`。结案用 `--archive` 与 `--dispatch`，同次回写 2A 并解除原件占位。[回写和发布](../docs/project-operating-rules.md#回写和发布) |
| 汇总批次与归档 2A 交付 | [批次验收清单](工作进度与报告汇总/README.md) 汇总报告、回执和证据。[`tools/dsh_archive_item.py`](../tools/dsh_archive_item.py) 从清单生成裁定，预检并归档，回执供 2A 回写和发布。[运行逐件归档](../docs/project-operating-rules.md#运行逐件归档) |
| 确认后将原件转入 2B | 主控运行 [`tools/dsh_transfer_2b.py`](../tools/dsh_transfer_2b.py)，凭完整原件指纹和裁定报告预检、执行并读取回执。[迁移和恢复](../docs/project-operating-rules.md#主控转入-2b) |
| 检查整件的源码、资源和证据 | [静态验收说明](静态验收/README.md)，含验收器入口、依赖及回执说明。 |
| 恢复或回编程序集并对照 | [托管程序集重建与对照](托管程序集重建与对照/)处理 .NET 源码、IL 与元数据。[原生代码重建与对照](原生代码重建与对照/)处理原生恢复和核对。[原生覆盖核对](原生覆盖核对/)用于专项覆盖检查。 |
| 领取单件任务卡或汇总报告 | 从项目根运行 [`tools/aspen_work_summary.py`](../tools/aspen_work_summary.py) 的 `card` 或 `show`。 |
| 生成逐件报告和同名说明 | [`tools/aspen_item_report.py`](../tools/aspen_item_report.py) 从派工、交付清单和原始回执生成报告、说明与归档材料。[命令与格式](../docs/project-operating-rules.md#生成逐件报告及同名说明) |
| 生成批次验收清单 | 用 [`aspen_work_summary.py batch-acceptance`](工作进度与报告汇总/README.md) 核对派工、报告、冻结交付和整件回执，生成供验收审查的 JSON。 |
| 将新通过件提交到 GitHub | [GitHub 发布](GitHub发布/README.md) 从归档回执和审核范围生成清单，预检、提交并回读。 |
| 复核验收器改动或协调交件 | [验收器改动复核](验收器改动复核/)提供专项检查。[冻结交付与写入协调](冻结交付与写入协调/)提供冻结自检、补丁落地和写入协调脚本。 |
| 领取 DSH 任务或安排运行资源 | [DSH 逐件调度](DSH逐件调度/README.md)和 [DSH 运行资源调度](DSH运行资源调度/README.md)。 |
| 调用 Windows 原版做仿真对照 | [Windows 仿真求解](Windows仿真求解/README.md)，留到 Windows 重建与对照验收阶段使用。 |

## 使用和记录

- 主控用选件脚本从当前 2A 直接登记，逐件执行按派工表路径和完整指纹领卡。涉及回编或复验时，将输出放到单件工作目录，并记录输入指纹、工具版本、命令和结果。[主控派工](../docs/project-operating-rules.md#主控派工) · [逐文件逆向成果](../逐文件逆向成果/00-README.md)
- 正式验收使用任务卡登记的固定入口，报告脚本读取验收器身份。涉及验收器更新时，提交前遵循[独立评审要求](../AGENTS.md#验收器更新的独立评审)。
- 从项目阶段决定要不要运行 Windows 仿真。当前逐文件静态归档阶段按静态证据验收，并把需要运行验证的事项留在逐件报告中。[静态验收要求](../docs/static-acceptance.md)

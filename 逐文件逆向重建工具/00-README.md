# 逐文件逆向重建工具目录说明

这里集中存放 Aspen 逐文件工作的常用脚本，覆盖 2A 选件和回写、静态验收、源码回编与对照、报告汇总，以及 DSH 调度。接手任务时，按工作环节找脚本，先读同目录的说明并确认参数和输出位置。

## 按任务找入口

| 要做的事 | 子目录和入口 |
| --- | --- |
| 准备本轮验收环境 | 主控运行 [`tools/aspen_prepare_round.py`](../tools/aspen_prepare_round.py)，核对 Python 和依赖，固定并校验主干验收器，成功后写入派工表。执行方领卡时自动离线自检。[命令和参数](../docs/project-operating-rules.md#主控派工) |
| 选件登记或更新 2A | 从项目根给 [`tools/dsh_pick_items.py`](../tools/dsh_pick_items.py) 传入件数，一次选件并登记。更新 2A 用 [`tools/dsh_update_2a.py`](../tools/dsh_update_2a.py)。正式回写后直接读取 JSON 的 `verification` 和实读台账指纹。[仓库工作流](../docs/project-operating-rules.md#仓库工作流) |
| 检查整件的源码、资源和证据 | [静态验收说明](../tools/reverse_acceptance/README.md)，含验收器入口、依赖及回执说明。 |
| 恢复或回编程序集并对照 | [托管程序集重建与对照](托管程序集重建与对照/)处理 .NET 源码、IL 与元数据。[原生代码重建与对照](原生代码重建与对照/)处理原生恢复和核对。[原生覆盖核对](原生覆盖核对/)用于专项覆盖检查。 |
| 领取单件任务卡或汇总报告 | 从项目根运行 [`tools/aspen_work_summary.py`](../tools/aspen_work_summary.py) 的 `card` 或 `show`。 |
| 将新通过件提交到 GitHub | [GitHub 发布](GitHub发布/README.md)，包含发布脚本、清单格式和运行示例。 |
| 复核验收器改动或协调交件 | [验收器改动复核](验收器改动复核/)提供专项检查。[冻结交付与写入协调](冻结交付与写入协调/)提供冻结自检、补丁落地和写入协调脚本。 |
| 领取 DSH 任务或安排运行资源 | [DSH 逐件调度](DSH逐件调度/README.md)和 [DSH 运行资源调度](DSH运行资源调度/README.md)。 |
| 调用 Windows 原版做仿真对照 | [Windows 仿真求解](Windows仿真求解/README.md)，留到 Windows 重建与对照验收阶段使用。 |

## 使用和记录

- 从当前 2A 确认原件、交付和目标。运行前核对脚本依赖、工作目录、输出路径和写入范围。涉及回编或复验时，将输出放到独立工作目录，并记录输入指纹、工具版本、命令和结果。[2A 开发主账](../工程台账/current/2A-需要逆向.csv) · [逐文件逆向成果](../逐文件逆向成果（2A）/00-README.md)
- 正式验收使用本轮固定的 GitHub 主干验收器版本，并在报告里记录指纹。这里可能同时存有旧版、备份和候选脚本，按本轮固定版本选择。涉及验收器更新时，提交前遵循[独立评审要求](../docs/project-operating-rules.md#验收器更新的独立评审)。
- 从项目阶段决定要不要运行 Windows 仿真。当前逐文件静态归档阶段按静态证据验收，并把需要运行验证的事项留在逐件报告中。[静态验收要求](../docs/static-acceptance.md)

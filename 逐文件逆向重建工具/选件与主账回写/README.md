# 选件与主账回写

统一入口为 [`dsh_update_2a.py`](../../tools/dsh_update_2a.py)。在项目根运行，`pick <件数>` 从未通过且无实际占位的 2A 原件随机抽取并登记，`receive` 登记报告并保留原件占位。主控使用 `--archive` 和 `--dispatch` 回写 2A。回读核验成功后，正式条目从派工表 `items` 移入 `released_items`。已释放的未通过件重新进入候选池。回写中断时，用原派工表和回执重试。可用 `audit --all` 只读核对候选。

[主控派工和回写命令](../../docs/project-operating-rules.md#主控派工)

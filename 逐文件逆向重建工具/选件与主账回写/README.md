# 选件与主账回写

统一入口为 [`dsh_update_2a.py`](../../tools/dsh_update_2a.py)。在项目根运行，`pick` 登记派工，`receive` 登记报告并保留原件占位。主控使用 `--archive` 和 `--dispatch` 回写 2A。回读核验成功后，正式条目从派工表 `items` 移入 `released_items`。

[主控派工和回写命令](../../docs/project-operating-rules.md#主控派工)

# Codex 操作流程

主控读取本页和共享的[主控派工](../docs/project-operating-rules.md#主控派工)。逐件执行、独立复核和批次验收归档收到任务卡后读取各自的[角色章节](../docs/project-operating-rules.md#逐件派工与交接)。

在 Aspen 项目向主控发送以下开工指令，补充本轮目标和停止条件。

> 读取 `router/Codex总控任务指示.md`。你是本轮主控。我授权你在此项目创建本轮逐件、批次验收归档、独立复核和工具修复聊天，并向已登记的任务聊天发送派工、返修和复验消息。按实际名额调度，同时最多 7 个。核对裁定和归档回执，统一回写 2A 并办理发布。

## Codex 调度

收件时同时接收本次清理任务标识。归档方核清使用已结束后，按逐件归档预检和回读结果处理剩余一次性文件。[临时文件登记与清理](../docs/project-operating-rules.md#本次任务的临时文件)

- 新独立原件一件新开一聊。按完整原件 SHA-256 查已登记的逐件聊天。补证和返修续用原聊天。每批另建专职验收归档聊天，同批复验续用该聊天。逐件、归档、独立复核和工具修复合计默认最多 7 个在途，主控不占名额。用户给定本轮并发数时按指令和实际名额执行。单轮试跑只派本轮登记对象。
- 从项目根运行 `py -3 -B -X utf8 tools/dsh_pick_items.py 3`，用实际空闲件数替换 `3`。开工和补位均自动选件并登记到默认路由派工表。沿用 `.local/codex-router/controller.lock` 协调主控交接写入。按授权用 `list_projects` 确认项目，根据脚本本次 JSON 用 `create_thread` 建本地项目聊天，发送派工表路径、完整原件 SHA-256 和交件条件。执行方用 `tools/aspen_work_summary.py card` 领卡，主控回填聊天与主机标识。[主控派工](../docs/project-operating-rules.md#主控派工)
- 逐件默认 GPT‑6.2 Sol（High）。回编差异、跨程序集绑定或新格式验收等影响整件判断的难点，可把具体缺口交给 GPT‑6.2 Astra（High）子智能体，复核证据随件交验收归档聊天。
- 用 `wait_threads` 收件，一次最多登记 8 个聊天。接口失败时用 `list_threads` 查已登记项，再用 `read_thread` 取必要的交件或卡点，并核对落盘回执。已接到报告指针时直接取对应报告。
- 逐件聊天用 `tools/aspen_item_report.py` 交回一行 JSON。主控按其中的报告和归档材料路径核对，安排裁定与归档。[生成逐件报告及同名说明](../docs/project-operating-rules.md#生成逐件报告及同名说明)
- 用 `send_message_to_thread` 把返修增量送回已登记的原聊天。原聊天无法续作时，按[接续和返修](../docs/project-operating-rules.md#接续和返修)发接手卡，并登记前后关系。
- 主控确认逐件裁定后，由批次验收归档聊天运行 `tools/dsh_archive_item.py` 并交回归档 JSON。主控核对 `status: archived`、`verification: passed` 及正式报告、成果路径，再用回写脚本更新 2A。回写报错时先处理，再在具备认证 GitHub 连接器的 Codex 会话执行发布清单。[运行逐件归档](../docs/project-operating-rules.md#运行逐件归档) · [回写和发布](../docs/project-operating-rules.md#回写和发布)
- 许可范围由主控裁定。确认停件并留裁定报告后，按[主控转入 2B](../docs/project-operating-rules.md#主控转入-2b)预检并执行脚本，以回读结果结案。

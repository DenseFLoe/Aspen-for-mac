# AspenTech.AspenPlus.MMForms.OperatingSteps.dll

Plus 41.0.0.614 已完成任务级独立静态复核，符合固定主干的原件级静态标准，可交总控审核归档。GitHub 主干登记为「待静态验收」，基线提交为 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025`。生产验收器 v1.9 的整件自动状态为待核。 [固定主干静态验收要求](https://github.com/DenseFLoe/Aspen-for-mac/blob/cf14dbe344f4d0edafa6e4374d4f14d74acfb025/docs/static-acceptance.md)

原件位于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WPFForms\AspenTech.AspenPlus.MMForms.OperatingSteps.dll`，共 127,016 字节，SHA-256 为 `a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3`。实装原路径为 `[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WPFForms/AspenTech.AspenPlus.MMForms.OperatingSteps.dll`。旧 v2 ZIP 的 SHA-256 为 `b8822bb65ba2677ab34dcbee81c19ae6ae2531dc0650594879948bae67ca33c2`。

冻结 v3r2 含 27 项，共 371,515 字节，ZIP SHA-256 为 `e88d10e57e1b30c9f7557c6550f24cfd45dad6036267fade39a92a36df0b27b2`。制作与独立复核的逐成员清单逐项一致，交付树 SHA-256 为 `d69ce69f9f778bd1b1f7ea9b973bf0057a0cfead83cd0082cb5e1033c4e03b34`。独立复核报告 SHA-256 为 `3f1d6879a82299a5757da1d5bf4dc2696557d2d07432c5a6d343e665815e7424`。 [制作逐成员指纹](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/production/candidate-files-v3r2.json>) · [独立逐成员指纹](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/independent-review/members-v3r2.json>) · [独立复核报告](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/independent-review/REVIEW.md>)

## 源码、布局与资源

交付从可编辑 IL 和原版 Win32 资源实际复编，恢复了旧 IL 导出注释掉的程序集 `DebuggableAttribute`。独立核对 477 个有体方法、15,362 条指令、117 个局部变量方法、53 个异常子句和 23 张非空 CLR 表。38 个 `InitLocals` 差异均发生在无局部变量和 `localloc` 的方法。两个独立直接产物的字节变化发生在 COFF 时间戳和 MVID 字段。 [最终独立复编输出](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/independent-review/final-run/reproduction.json>)

原件的 `.text` 原始大小等于虚拟大小。#32 验证 88 字节 CLR 导入尾恰至原始节末，唯一原生导入为 `mscoree.dll!_CorDllMain`。原件与直接 ILAsm 输出均含 12 字节有效重定位块，HIGHLOW 指向各自的入口操作数。v3r2 的同名说明纠正了旧版的重定位描述。外部 en-US 卫星提供 8 个 URI 对应的 BAML，原件和直接复编件的 9 个 WPF 连接方法、5 处 `SetBinding` 和 Win32 版本资源叶内容已核对。卫星文件的身份与 15 个流指纹已记入复核证据。 [#32 节尾复跑](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/controller/test_tail_raw_bound.log>)

独立复编的无证书布局恢复件 SHA-256 为 `c7cf6a7d7d504dfea21da8b6a6a93efcd2b6a9313add5e1925e7be2054b00003`。其布局恢复使用明确记录的原厂 PE 头、CLR 元数据、调试、启动尾、资源节和重定位节。方法体由可编辑 IL 产生，经过令牌映射和位置恢复。附加历史对照另使用原厂证书表，得到与实装原件逐字节相同的文件。生产验收器对直接复编件的 CLR 专项为待核，原因包括原始令牌、局部签名与异常摘要差异。无证书布局恢复件的 CLR 专项确认 477/477。两条路径整体退出码均为 2，整件结论由独立静态证据支持。 [生产验收器及交付树摘要](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/controller/candidate-intake-v3r2.json>)

## 复现与交接

从冻结 ZIP 的新解包目录运行 `reproduce.py`，按包内同名说明传入实装原件、固定的 Framework64 ILAsm 和尚未存在的输出路径。需要保存附加历史对照件时使用 `--with-historical-certificate`。独立复核报告附实际命令、工具指纹、配对用例和产物。总控下一步核对本回执、归档并办理主干登记。Windows 加载和行为依项目阶段执行。 [独立复核报告](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/independent-review/REVIEW.md>) · [共享工具 Issue 草案](<C:/Users/Administrator/Desktop/Aspen 逆向/.local/codex-router/work/a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3/20261130-f03/TOOL-ISSUE-DRAFT.md>)

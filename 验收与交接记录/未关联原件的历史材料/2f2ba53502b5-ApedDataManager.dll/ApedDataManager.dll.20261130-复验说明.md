# ApedDataManager.dll 静态复验

实装原件 SHA-256 为 `b61b0e683a40eb1ce9a12c4610151fc98e25d5566c32bf6b1f4bd1a23918b2d2`。两条旧回编路线改变了一个 COM 槽位的 MethodDef 标志。本轮从 ILAsm 路线修复，独立复核确认修复只改变该声明的两字节标志，936 项声明标志、41 项托管资源及 1 项 Win32 资源与原件一致。

剩余 61 项方法摘要差异均来自 InitLocals，指令、分支目标、异常区与最大栈深度逐项对齐，两侧均无局部变量或 localloc。仍需处理这些方法头差异、DebuggableAttribute、适用强名称状态以及完整可编辑交付和界面绑定。现有交付判定未通过。

复核冻结证据的 ZIP SHA-256 为 `301c52d0d9b4f12d2b7424878131ee4a56a279e500ff002bc36b4173f26b13cb`，独立报告 SHA-256 为 `16070b1361958583d6546d9cb389d21cbaeb3657d7df3234955b38ac64bf0bed`。本次保留原 W2 交付与原报告，随本说明保存可公开的差异摘要。工具选择问题见 [#502](https://github.com/DenseFLoe/Aspen-for-mac/issues/502)。

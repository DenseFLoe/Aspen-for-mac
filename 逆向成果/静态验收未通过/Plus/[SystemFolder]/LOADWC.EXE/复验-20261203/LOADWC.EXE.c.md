# LOADWC.EXE 正式伪 C

来源为 W2 `dumps-w2-part1.tar.gz` 的 `native/01-completed/Aspen-Plus/[SystemFolder]/decompiled/LOADWC.EXE.c.txt`。回收副本与历史报告的长度 32,366 字节和完整 SHA-256 `17ae94df9603c63bb893ca0140a1770c90a7e15cbf4f2280a9b17d5818477215` 一致。[原件身份及验收说明](LOADWC.EXE.md) · [W2 发布页](https://github.com/DenseFLoe/Aspen-for-mac/releases/tag/v0.20261121-w2)

33 个函数起点均能与对应历史汇编匹配。窗口回调 `sub_1003ABA` 的调用约定和额外参数已确认有误。修复时按原指令恢复四参数 `CALLBACK` 并复核局部数据来源、消息路径和返回值。

# htxint0.exe.c.txt 取回记录

这是 W2 发布包中与制作者报告指纹一致的历史伪 C，随本路缺口证据保留。状态为局部成果，整件缺口见 [htxint0.exe 静态复核](htxint0.exe.md)。

- 原件为 Aspen Plus V15.0 `Engine/Xeq/htxint0.exe`，文件版本 `41.0 Build 605`，原件 SHA-256 `1da1e20d7937bee22bdf3fa84eb91e14fc3921e0ae3672a4b544228b8a00d58b`。
- 发布包 `dumps-w2-part2.tar.gz`，SHA-256 `d5da02f0bcc396354835fde4ee88b6d3c5d7c0612fbb4fae681b6192198a2af2`。精确成员 `native3/01-completed/Aspen-Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/Engine/Xeq/decompiled/htxint0.exe.c.txt`。
- 输出 796,184 字节，SHA-256 `e63406207bb6b80b860efa928d50c2e83451d97585bd926eff1264e14907cc1a`。以 Python 3.12.10 的 `tarfile` 流式按成员导出，完整哈希与 W2 报告相符。可用 `Get-FileHash -LiteralPath '<本说明所在目录>/htxint0.exe.c.txt' -Algorithm SHA256` 复核保留副本。
- 该文件的 259 个函数标签与正式汇编一致。第 25418 行提供快速退出分支的函数调用表达，第 199–200 行提供初始化数据引用。导入定义、必要数据、资源和整件复验条件见逐件报告。

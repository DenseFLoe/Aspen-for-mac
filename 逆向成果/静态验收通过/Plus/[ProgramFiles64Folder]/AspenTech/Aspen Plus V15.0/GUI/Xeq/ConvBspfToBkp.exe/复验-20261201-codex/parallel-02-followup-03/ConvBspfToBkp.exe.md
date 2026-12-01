# ConvBspfToBkp.exe

本轮整件通过静态验收。产品 Plus，实装版本 1.0.0.0。

- 原件相对目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/ConvBspfToBkp.exe`
- 实装原路径 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\ConvBspfToBkp.exe`
- 原件 SHA-256 `f8d88837c68994a1d06f4ceb5e95c029d1127b8eb1d04cde4116f153c5452866`
- 主干基线 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`

从可编辑 IL 与资源重新组装。92 个方法体、5 个无体声明、47 个异常子句、0 个字段初值、2 个 CLR 资源与 2 个 Win32 资源对齐。

保留原件 CLR 入口令牌 0x06000002、Windows GUI 子系统和 mscoree.dll!_CorExeMain 导入。按原件恢复 3 个空 InitLocals 方法头。原件的调试目录单列读回。候选保留可执行方法和资源，调试记录作为构建差异登记。 WPF 资源内 1 个 BAML 条目及生成的连接方法均已核对。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。

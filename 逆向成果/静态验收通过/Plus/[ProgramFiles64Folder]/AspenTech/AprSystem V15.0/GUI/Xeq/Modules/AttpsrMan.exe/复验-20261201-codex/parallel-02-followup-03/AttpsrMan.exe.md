# AttpsrMan.exe

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.52。

- 原件相对目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/Modules/AttpsrMan.exe`
- 实装原路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\Modules\AttpsrMan.exe`
- 原件 SHA-256 `18fed25709850bfe0e544823f46950b10636d7292f9eb398a1a3fa53b0a19bd0`
- 主干基线 `7c2a87abb4a51770547cc41983e6cc6a06863cc9`

从可编辑 IL 与资源重新组装。83 个方法体、10 个无体声明、6 个异常子句、0 个字段初值、0 个 CLR 资源与 2 个 Win32 资源对齐。

保留原件 CLR 入口令牌 0x06000011、Windows CUI 子系统和 mscoree.dll!_CorExeMain 导入。按原件恢复 1 个空 InitLocals 方法头。原件的调试目录单列读回。候选保留可执行方法和资源，调试记录作为构建差异登记。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。

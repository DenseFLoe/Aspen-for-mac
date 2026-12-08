# AdbCsLayer.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.2。

- 原件相对目录 `逆向成果/待静态验收/Plus/[CommonFiles64Folder]/AspenTech Shared/Aspen Data Share V15.0/AdbCsLayer.dll`
- 实装原路径 `C:\Program Files\Common Files\AspenTech Shared\Aspen Data Share V15.0\AdbCsLayer.dll`
- 原件 SHA-256 `67f2ca38ff98ecda664b66bbab2c7ee6160a9bcc320b041bd7fd2bceeee80acb`
- 主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`

从可编辑 IL 与资源重新组装。1067 个方法体、122 个无体声明、233 个异常子句、2 个字段初值、1 个 CLR 资源与 1 个 Win32 资源对齐。

恢复 16 个 COM 槽位的 MethodDef 标志、Excel.Range 属性 setter 第三个参数的空名称，并删除 STGOPTIONS 的合成 ClassLayout 行。该显式结构的四个字段偏移保留。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。

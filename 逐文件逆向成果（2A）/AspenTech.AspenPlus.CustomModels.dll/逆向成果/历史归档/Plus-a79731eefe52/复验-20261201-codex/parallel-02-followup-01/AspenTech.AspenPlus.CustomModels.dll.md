# AspenTech.AspenPlus.CustomModels.dll

本轮整件通过静态验收。产品 Plus，实装版本 41.0.0.614。

- 原件相对目录 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/AspenTech.AspenPlus.CustomModels.dll`
- 实装原路径 `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\AspenTech.AspenPlus.CustomModels.dll`
- 原件 SHA-256 `ba98038173592a9b529225bd9d2b08292d7a042977bba3cde5e5e0d46f4590b9`
- 主干基线 `d2a7638e613fcb2c661326818fbbf07c05f6f358`

从可编辑 IL 与资源重新组装。1983 个方法体、117 个无体声明、161 个异常子句、1 个字段初值、1 个 CLR 资源与 1 个 Win32 资源对齐。

恢复 16 个 COM 槽位的原始 MethodDef 标志和 12 条参数记录的原始缺省状态。两侧逐项核对所有方法的标志、实现类别和参数表。 WPF 资源内 34 个 BAML 条目及生成的连接方法均已核对。

解包后使用 `python -B build.py --out fresh` 从 IL 与资源冷建，证据见包内 `evidence/` 与同目录解包核验回执。
生成件未附原版 Authenticode 签名。签名策略、宿主装载及运行行为留待 Windows 重建对照阶段验证。

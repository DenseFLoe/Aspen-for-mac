# PackingHydraulicDLL_v1.0.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 1.0.0.0，原件 67624 字节。

- 实装路径 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\PackingHydraulicDLL_v1.0.dll`
- 主干原归档 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/PackingHydraulicDLL_v1.0.dll`
- 原件 SHA-256 `3a261d6c5a73dd0933f686b088dbe0bb42b09795423e4581c5e76dc10dbb9ad6`
- 主干验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`

从可编辑 IL 与资源重新组装。核对 80 个方法体、33 个无体声明、2 个异常子句、0 个字段初值、1 个 CLR 资源和 4 个 Win32 资源。

原件 .sdata 的 182 个有效字节由 28 字节调试目录和 154 字节 CodeView RSDS 记录组成，后续 330 字节为零填充。候选省略该调试段。原证书表位于映射节之外，静态候选未签名。证据保留散列，不附原 PDB 路径。

ILSpy 文本核对 107/113 项一致。验收使用包含解析后操作数、方法头、局部及异常处理的逐方法证据。

源码使用 ILDasm 9.0.23 导出。解包后运行 `python -B build.py --out fresh`，使用 .NET Framework
ILAsm 4.8.4161.0 冷建。工具及交付输入指纹见 `evidence/receipt.json`，复验回执在同目录。
Windows 重建对照阶段验证宿主加载、签名策略及库的运行行为。

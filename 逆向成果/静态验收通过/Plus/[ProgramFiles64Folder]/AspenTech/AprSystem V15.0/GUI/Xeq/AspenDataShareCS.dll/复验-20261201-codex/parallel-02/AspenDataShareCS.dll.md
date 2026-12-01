# AspenDataShareCS.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 41.0.0.2，原件 2261032 字节。

- 实装路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenDataShareCS.dll`
- 主干原归档 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/AspenDataShareCS.dll`
- 原件 SHA-256 `27e48d9ddc25c4a6cb3fdbd4a0d8c50ca644b53a1e0abf7c7b145bc32c4135b8`
- 主干验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`

从可编辑 IL 与资源重新组装。核对 20046 个方法体、23 个无体声明、8 个异常子句、0 个字段初值、0 个 CLR 资源和 1 个 Win32 资源。

ILSpy 文本核对 20069/20069 项一致。验收使用包含解析后操作数、方法头、局部及异常处理的逐方法证据。

源码使用 ILDasm 9.0.23 导出。解包后运行 `python -B build.py --out fresh`，使用 .NET Framework
ILAsm 4.8.4161.0 冷建。工具及交付输入指纹见 `evidence/receipt.json`，复验回执在同目录。
Windows 重建对照阶段验证宿主加载、签名策略及库的运行行为。

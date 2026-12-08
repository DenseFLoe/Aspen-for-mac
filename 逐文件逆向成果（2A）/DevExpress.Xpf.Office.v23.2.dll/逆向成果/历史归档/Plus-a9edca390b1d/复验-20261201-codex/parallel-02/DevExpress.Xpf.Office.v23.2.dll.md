# DevExpress.Xpf.Office.v23.2.dll

本轮整件通过静态验收。产品 Plus / Properties，实装版本 23.2.4.0，原件 85096 字节。

- 实装路径 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\DevExpress.Xpf.Office.v23.2.dll`
- 主干原归档 `逆向成果/待静态验收/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Xpf.Office.v23.2.dll`
- 原件 SHA-256 `f761add16d7b9c67a9868796854a4143f84944357093caf5e823da17b1a99888`
- 主干验收基线 `27eab076942352ad057db9afadc3af8ee78120dc`

从可编辑 IL 与资源重新组装。核对 402 个方法体、10 个无体声明、23 个异常子句、5 个字段初值、0 个 CLR 资源和 1 个 Win32 资源。

原件有强名签名。回编保留公开程序集身份和签名槽尺寸，生成候选未签名。

ILSpy 文本核对 412/412 项一致。验收使用包含解析后操作数、方法头、局部及异常处理的逐方法证据。

源码使用 ILDasm 9.0.23 导出。解包后运行 `python -B build.py --out fresh`，使用 .NET Framework
ILAsm 4.8.4161.0 冷建。工具及交付输入指纹见 `evidence/receipt.json`，复验回执在同目录。
Windows 重建对照阶段验证宿主加载、签名策略及库的运行行为。

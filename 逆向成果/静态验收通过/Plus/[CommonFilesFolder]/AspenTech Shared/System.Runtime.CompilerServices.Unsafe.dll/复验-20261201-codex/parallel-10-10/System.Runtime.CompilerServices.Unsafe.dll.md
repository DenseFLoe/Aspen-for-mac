# System.Runtime.CompilerServices.Unsafe.dll

整件静态验收通过。归属 Aspen Plus / Aspen Properties V15.0，实装文件版本 `6.0.21.52210`，程序集版本 `6.0.0.0`，18,024 字节。原件 SHA-256 `37768488e8ef45729bc7d9a2677633c6450042975bb96516e186da6cb9cd0dcf`。

- 实装路径 `C:\Program Files (x86)\Common Files\AspenTech Shared\System.Runtime.CompilerServices.Unsafe.dll`
- 原件目录 `逆向成果/静态验收未通过/Plus/[CommonFilesFolder]/AspenTech Shared/System.Runtime.CompilerServices.Unsafe.dll`
- 主干取证基线 `27eab076942352ad057db9afadc3af8ee78120dc`

## 原失败检查与整件复验

旧 IL 清单的 47 个 MethodDef、RVA 及 365 个 CIL 指令字节全部与安装原件吻合。`0x06000002` 和 `0x06000003` 的 `02fe1201710100001b2a` 在候选中保持一致。8 个重载均使用 `unaligned. 1` 配合 `ldobj`、`stobj`、`cpblk` 或 `initblk`，方法体内无自调用。42 个方法体的指令字节相同，另 5 个仅元数据操作数的令牌重新编号。旧 C# 的工具提示与自调用见历史报告。本轮的可编辑实现为 `source/orig.il`。

原件与候选均无 CLR 清单资源。`source/orig.res` 可重建 `RT_VERSION/1/0`，叶载荷同为 1,208 字节，SHA-256 为 `1cf0535705125354660e95821f46f2b376a523bfd95ae84bce0b72afae485f6c`。

源码经 ILDasm 9.0.2326.52216 导出，使用 Framework ILAsm 4.8.4161.0 冷构建。解包后运行 `python -B build.py --out fresh`。两侧声明、方法投影、操作数映射、PE 证据及工具指纹位于 `evidence/`。候选保留程序集公开身份。原厂强名与 Authenticode 签名、宿主加载和应用行为留到 Windows 重建对照阶段。

[原错误报告与旧交付定位](https://github.com/DenseFLoe/Aspen-for-mac/issues/353)

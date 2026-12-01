# Microsoft.Bcl.HashCode.dll

整件静态验收通过。归属 Aspen Plus / Aspen Properties V15.0，实装文件版本 `4.700.20.56604`，程序集版本 `1.0.0.0`，23,424 字节。原件 SHA-256 `76b1260ce747a317e9b514433b89a81b038411fcabddc6f9c7dbabb0742d8b81`。

- 实装路径 `C:\Program Files (x86)\Common Files\AspenTech Shared\Microsoft.Bcl.HashCode.dll`
- 原件目录 `逆向成果/静态验收未通过/Plus/[CommonFilesFolder]/AspenTech Shared/Microsoft.Bcl.HashCode.dll`
- 主干取证基线 `27eab076942352ad057db9afadc3af8ee78120dc`

## 原失败检查与整件复验

旧 IL 清单的 48 个 MethodDef、RVA 及 2,912 个 CIL 指令字节全部与安装原件吻合。两侧 48 个方法体、2 条异常处理区域及 84 条声明投影逐项对应。17 个方法体的指令字节相同，其余 31 个仅元数据操作数的令牌重新编号。四个编译器生成的属性构造器签名各含一项参数，原件未生成相应 Param 行。`parameters.json` 按签名声明四处原件结构，构建时删除 ILAsm 合成的对应占位行并重排引用。两侧 93 条参数元数据按方法语义签名、位置、名称和标志一致。另存去除两行工具提示的 C# 供对照。正式编译输入为 `source/orig.il`。

原件额外两条 TypeRef 和一条 MemberRef。只有该 MemberRef 的所属类型和签名引用这两条 TypeRef。其余元数据引用列、签名、方法体和异常区域无相关引用。DeclSecurity 所有者、操作和完整 blob 逐字节一致。

CLR 资源 `FxResources.Microsoft.Bcl.HashCode.SR.resources` 以原逻辑名嵌入，载荷 532 字节，两侧 SHA-256 均为 `ce3104e624b03caa4a3ae76bd23a9ad3cddfd42afb8db915c0ae63ecd765c3c1`。异常消息的两个键和值见 `evidence/resource-strings.json`。`source/orig.res` 重建 `RT_VERSION/1/0` 的 1,096 字节叶载荷，SHA-256 为 `9b5a6ec7befaefe6fe3a6b68dc16bcd6b0529163ab1ee7d99914602c6470453f`。

源码经 ILDasm 9.0.2326.52216 导出，使用 Framework ILAsm 4.8.4161.0 冷构建。解包后运行 `python -B build.py --out fresh`。两侧声明、方法投影、操作数映射、PE 证据及工具指纹位于 `evidence/`。候选保留程序集公开身份。原厂强名与 Authenticode 签名、宿主加载和应用行为留到 Windows 重建对照阶段。

[原错误报告与旧交付定位](https://github.com/DenseFLoe/Aspen-for-mac/issues/356)

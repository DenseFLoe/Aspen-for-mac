# Interop.Happ.dll

整件静态验收通过。产品 Aspen Plus V15.0，就地安装位置 C:\Program Files\AspenTech\Converter V15.0\Interop.Happ.dll，文件与程序集版本均为 21.0.0.0，原件 112,072 字节，SHA-256 07adeeecea88b51eb0fcd72c9b3d4f86e39011662532ffedd89f6a8fce644c23。

- 原件目录 逆向成果/静态验收未通过/Plus/[ProgramFiles64Folder]/AspenTech/Converter V15.0/Interop.Happ.dll
- 错误报告基线 d2a7638e613fcb2c661326818fbbf07c05f6f358

## 原失败检查与整件复验

复验通过 44 个 CIL 方法体、1,368 个无体声明、65 个事件、327 个字段和 PE 版本资源，复原 COM 事件、封送及类型库特性。按原 1,412 个 MethodDef 的令牌和 RVA 复查旧 IL。保留 13 个委托的 TypeLibType(FHidden)，按接口、事件与访问器核对 13 个事件，并核对 IAPHappEvents_EventProvider 的 Finalize 及报告列出的 16 个空局部变量签名。字段、COM 事件、属性、覆写、封送和自定义特性按 System.Reflection.Metadata 的两侧投影逐项对照。原签名的 12 个 SAFEARRAY 描述随声明保留。1,776 条自定义特性按所有者读取并核对顺序。程序集公开身份、公钥、PE 装载字段和 RT_VERSION/1/0 的 684 字节载荷均吻合。

解包后运行 `python -B build.py --out fresh`。源码为可编辑 IL、.res 和声明修正输入，使用 Framework ILAsm 4.8.4161.0。evidence 目录含原失败报告、逐条检查及静态读回工具，可用 .NET 9 SDK 编译读回工具。原厂签名、COM 宿主加载和实际行为留到 Windows 重建对照阶段。

[主干原错误报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/d2a7638e613fcb2c661326818fbbf07c05f6f358/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/[ProgramFiles64Folder]/AspenTech/Converter%20V15.0/Interop.Happ.dll/Interop.Happ.dll.md) · [修复记录](https://github.com/DenseFLoe/Aspen-for-mac/issues/71)

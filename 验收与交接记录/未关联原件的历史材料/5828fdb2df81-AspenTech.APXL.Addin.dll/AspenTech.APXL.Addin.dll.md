# AspenTech.APXL.Addin.dll

Aspen Properties V15.0 的 `Engine/Xeq/AspenTech.APXL.Addin.dll`。文件和程序集版本均为 41.0.0.0。可公开源码交付为 [AspenTech.APXL.Addin.dll.v4.zip](AspenTech.APXL.Addin.dll.v4.zip)。

| 对象 | 字节数 | SHA-256 |
| --- | ---: | --- |
| 实装原件 | 229928 | `91793f2cc62b37a330b676b63c352f03dc4a135aa5acb9d6e3117712ad794d0f` |
| 历史 v2 输入 ZIP | 509867 | `e55d2ed50a3d1151f75b5115e9f85b5eec66411480456499155b7df2b0ceac8d` |
| v4 源码 ZIP | 403123 | `f6f881180c79824ab6c745a56a186881c172b76c80fcae8c6a852fbc4b01d397` |
| 新组装 DLL，归一化 MVID 与 COFF 时间戳后 | 224768 | `11d28bf1a26a6aaa6caab0d579d32576de11aa4ce9c5e4f7f9a2eeb12ea80a67` |
| 以新组装 DLL 回放并落盘的最终产物 | 229928 | `91793f2cc62b37a330b676b63c352f03dc4a135aa5acb9d6e3117712ad794d0f` |

## 复现

在 Windows 解压到路径较短的空目录，然后在解压目录中运行下列命令。验证使用 Python 3.12.10 和 x86 .NET Framework ILAsm 4.8.4161.0。ILAsm 的 SHA-256 为 `8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57`。默认定位至 Windows 的 `Microsoft.NET/Framework/v4.0.30319/ilasm.exe`，也可通过 `--ilasm` 指定同指纹的工具。

```powershell
python -I -B -X utf8 reproduce.py
```

默认在 `out/AspenTech.APXL.Addin.dll` 写出产物。用 `--output` 可指定新的输出路径。入口校验工具与包内输入，调用 ILAsm 从可编辑 IL、5 项托管资源和 Win32 `.res` 重新组装，随后将本轮组装结果用于原布局回放。ZIP 内保留逐项固定指纹的布局配方和 8 项原版布局数据。工具在本轮暂存目录中处理组装产物，仅在最终指纹吻合后写入输出路径。ZIP 中预编译产物数量为 0。

## 静态验收

本版静态复验通过。

证据覆盖 99 个 TypeDef、750 个 MethodDef、523 个 CIL 方法体、227 个无体声明和 143 个异常子句。可编辑源、资源输入和原布局配方沿用已独立核对的 v2 字节。全部方法体来自新组装结果，原 CLR 元数据用于恢复 65 个 COM 槽位占位声明的标志、参数名称、程序集调试属性等直接组装差异。原 PE 证书表的 10280 字节从已核对的原版布局输入复现。最终落盘 DLL 与实装原件逐字节一致。

v3 候选在部分复跑中出现 Windows 临时文件访问错误。v4 对暂存文件的特定 Windows 访问和共享错误增加有界重试，并逐项清理本轮文件。独立复核重新核对 v4 完整指纹和成员差异，验证了默认入口与错误工具的失败条件。不同主机的 Excel 宿主加载、运行行为和签名策略留在 Windows 重建对照阶段。

[v4 独立计划](evidence/v4/PLAN-v4.md) · [独立复核报告](evidence/v4/REVIEW.md) · [逐成员增删改及指纹](evidence/v4/archive-diff.json) · [独立实测记录](evidence/v4/verification.json)

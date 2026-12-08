# Interop.SECSERVEROBJECTLib.dll

20261130-p08 本地静态验收通过，范围为 2024.14.3.730 版的可编辑托管声明、正常 COM 互操作接口及资源。原件 35,920 字节，完整 SHA-256 为 `a07f11e5639ced2891acf501ba0a1860f98a9f1748d577555d081c934952fa3f`。本轮以 GitHub main `7a23eb28ff4bb24159e86b2eb805decf2f633367` 的标准制作。回读 `248a43d488828aa808aab48f4479a294fe8fcc60` 时，验收标准及执行参考的 blob 保持一致，逐件总表中该指纹仍为 0 条。[主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/248a43d488828aa808aab48f4479a294fe8fcc60/docs/static-acceptance.md)

## 原件和产品范围

三个实装位置的文件指纹一致。

| 位置 | 实际路径 |
| --- | --- |
| Common Files x86 | `C:\Program Files (x86)\Common Files\AspenTech Shared\Interop.SECSERVEROBJECTLib.dll` |
| Common Files x64 | `C:\Program Files\Common Files\AspenTech Shared\Interop.SECSERVEROBJECTLib.dll` |
| GAC | `C:\Windows\Microsoft.NET\assembly\GAC_MSIL\Interop.SECSERVEROBJECTLib\v4.0_2024.14.3.730__e0d60c9dbdf192b7\Interop.SECSERVEROBJECTLib.dll` |

实装 aspenONE Common Components V15 的 coexist 和 upgrade MSI 均列出 3 个匹配的文件组件。实装 Aspen Properties 的 APXL 插件内嵌 9 个同命名空间类型，其中 8 个公开 COM 接口的 GUID 匹配。插件没有引用该 PIA 的 AssemblyRef。Aspen Plus MSI 仅列出 SummaryGrid 的 2015.0.1.361 同名件，其 SHA-256 为 `a1b19af66ce615764eec35d8a5489e426aa2a62cfb2a1f551c13b88b5258e5c1`，单独归档于 #500。产品装载哪个文件路径留待 Windows 对照。[安装证据](../../../../../coordinator/installer-file-evidence-v3.json) · [旧版归档](https://github.com/DenseFLoe/Aspen-for-mac/pull/500)

## 交付和复核

| 成果 | SHA-256 |
| --- | --- |
| [冻结 ZIP](../../../../../production/Interop.SECSERVEROBJECTLib.dll.static-il-v1.zip)，15 个成员 | `17290ad0a408df899d0cc9cf31f342409020f94b8a125deb197d6aa2f2d27649` |
| [独立复核](../../../../../review/REVIEW.json) | `d552343b4d49f546e5e991d2706e5b1d1927ac7b77a73bc921a1dcce2350cec4` |
| 从交付重建的候选 DLL，25,600 字节 | `5579ad4cfd18bf3a261ec2b2e6d916eb10610a054e182bca5e094ea6fa71aef3` |

独立复核从空目录重建并核对 17 张 CLR 元数据表共 2,172 行，包含 36 个类型、304 项无方法体声明、142 项方法绑定、454 项编组、877 项参数和 27 项按序接口实现。原件无 CIL 实现、P/Invoke 与托管资源。PE 启动跳板及重定位等效，`.rsrc` 资源节和 772 字节版本资源载荷一致。单独删除一项普通版本属性绑定或修改一个版本资源字段时，比较均检出对应差异。[独立比较记录](../../../../../review/comparisons.json)

候选保留程序集公开身份，其强名称签名槽为零且无证书表。原件签名、证书、构建时间戳、MVID 和 CLR 元数据物理布局的差异已记录。通用验收器因两边无 CIL、原始元数据摘要与 CorFlags 差异退出 2，整件结论来自逐表和 PE 资源专项及独立复核。实际宿主装载、签名信任和运行行为留待 Windows 对照。授权判断仍由原厂软件执行，本轮仅做静态对照。[通用验收器报告](../../../../../coordinator/verify-item.json)

## 复现

将定版 ZIP 解压到空目录，进入解包目录后执行。构建入口读取可编辑 IL、版本资源 JSON 和 ILAsm。安装原件仅用于比较。

```powershell
$original = 'C:/Program Files (x86)/Common Files/AspenTech Shared/Interop.SECSERVEROBJECTLib.dll'
$ilasm = 'C:/Windows/Microsoft.NET/Framework/v4.0.30319/ilasm.exe'
python -B -X utf8 build.py --ilasm $ilasm --out fresh
Get-FileHash -Algorithm SHA256 -LiteralPath 'fresh/Interop.SECSERVEROBJECTLib.dll'
python -B -X utf8 compare.py $original 'fresh/Interop.SECSERVEROBJECTLib.dll' 'fresh-compare.json'
```

本地交付就绪，由总控登记和发布。关联工具改进保留 VERSIONINFO 子项顺序和字符串长度字段的尾对齐。正确输入重建出与原件逐字节一致的资源，旧编码器和两种单项变异均检出资源差异。[拟提交 Issue](../../../../../production/TOOL-ISSUE.md)


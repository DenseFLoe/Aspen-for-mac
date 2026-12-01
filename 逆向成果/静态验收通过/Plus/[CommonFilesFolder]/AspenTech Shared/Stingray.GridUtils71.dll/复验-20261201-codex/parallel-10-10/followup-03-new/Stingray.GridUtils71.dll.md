# Stingray.GridUtils71.dll

**静态验收通过。** 本件属于 Aspen Plus 和 Aspen Properties 的共享实装依赖，文件与程序集版本均为 1.0.1.1，原件大小为 63,560 字节。

- 实装来源为 `C:\Program Files (x86)\Common Files\AspenTech Shared\Stingray.GridUtils71.dll`。
- 主干历史目录为 `逆向成果/静态验收未通过/Plus/[CommonFilesFolder]/AspenTech Shared/Stingray.GridUtils71.dll`。
- 原件 SHA-256 为 `04ef7136488b4b977f182f365d7755635f31a281726d7ddab86971625fdff9cb`。
- 第二轮错误报告 Git blob 为 `b1709d23ec17bac336c43cc5e3254ff821001fb0`。[修复 Issue 64](https://github.com/DenseFLoe/Aspen-for-mac/issues/64)

## 原失败项

W2 的 C# 源码第 2250 和 2251 行记录了 ILSpy 版本提示。修订保留前 2,249 行全部原字节。相同 Roslyn 解析器读原文本得到 18 个语法错误，读修订后的 `Stingray.GridUtils71.dll.cs` 得到 0 个。该 C# 供阅读，本交付的冷构建入口使用可编辑 CIL。

两侧 CLR 资源均包含同名 `Stingray.Grid.GridControl.ico`，长度 1,078 字节，SHA-256 为 `73e2066e5aa39b0923e491e198e5925ce0473bc2a10b0cf4b0cda8a25d79ebff`。输入图标按此原逻辑名嵌入。PE 版本资源从 `source/version.json` 生成，RT_VERSION 类型、ID 1、语言 0、代码页 0 及全部 1,080 字节均与原件一致，SHA-256 为 `a1e4f7fa65f08edfeca2a0cce6b4275bfbf8aa523614990d0370a6de206cc232`。

## 整件静态复验

38 项类型定义和 215 项方法定义均已对照。214 个 CIL 方法体共 4,151 条指令、10,444 字节，另有 1 个无体声明。Cecil 逐项比对方法签名、参数、局部变量、栈深、跳转、操作数与异常区。独立元数据读取器按操作数位置复核绑定目标，7 条异常区的类型、边界和处理块均相同。字段 `0x040000c9` 的 124 字节初值在两侧 PE 中回读一致。

CLR 头版本 2.0、元数据版本 `v1.1.4322` 和表版本 1.0 按原件重建。IL 源码声明三个旧编译器属性构造器，使候选保留 93 条类型引用和 171 条成员引用。两个程序集版本与区域性伪特性在引用生成后按 CLR 1.1 清单表示存储。17 个所有者的特性顺序契约用于保留同所有者内的排列。两侧均有 63 行特性、149 行常量和 213 行参数。静态读取器检查了 1,032 个可能的特性所有者及 455 个可能的常量所有者。

## 重现

Windows 上安装 Python 3、PowerShell 7 和 Microsoft .NET Framework ILAsm 4.8.4161.0。静态复验使用 pefile 2024.8.26 和 Mono.Cecil，其 SHA-256 为 `831dca77470d85cb6ffbea3072daa7a3df5b7c9fcfd9c3f43674a9be99d4bfcf`。在解包目录指定本机 Mono.Cecil.dll 路径后运行以下命令。

```powershell
python -B build.py --out fresh
python -B verify.py --original "C:/Program Files (x86)/Common Files/AspenTech Shared/Stingray.GridUtils71.dll" --candidate fresh/Stingray.GridUtils71.dll --cecil $CecilPath --out readback
```

构建仅使用包内 IL、图标、版本资源描述和声明契约。原厂强名称与 Authenticode 签名未重签，原件保留原厂签名。运行行为及宿主装载留至 Windows 重建阶段。逐方法关系、异常区、资源和签名差异详见 `evidence/proof.json` 与 `evidence/method-map.json`。

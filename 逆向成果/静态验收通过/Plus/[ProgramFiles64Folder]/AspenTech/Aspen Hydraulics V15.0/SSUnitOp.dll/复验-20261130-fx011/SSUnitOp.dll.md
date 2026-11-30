# SSUnitOp.dll

本轮源码和资源已通过独立静态复核。按固定主干 52f954d8fbc1af1b02d6262123915f3b37201b92 的逐件判据在本地归档，交总控审核发布。回读时 GitHub 主干对象标记为「待静态验收」。

## 来源与交付

| 项目 | 核对结果 |
| --- | --- |
| 产品和版本 | Aspen Plus，随装 Aspen Hydraulics V15.0，实装文件版本 41.0.0.99，程序集版本 41.0.0.0 |
| 原相对路径 | [ProgramFiles64Folder]/AspenTech/Aspen Hydraulics V15.0/SSUnitOp.dll |
| 安装原件 | 130,496 字节，SHA-256 48112926fd33d09e9d593eef2aac21833b761cbd21caf63bad58426adcd6a16c |
| [冻结源码包](SSUnitOp.dll.source-20261130-fx011-a01.zip) | 227,882 字节，24 个成员，SHA-256 c9e08ea99b72a500933c753408f43ca660d3b1d7e9af88c4c09d5c28bf98dc87 |
| [制作候选](SSUnitOp.dll) | 122,880 字节，SHA-256 e3ef41b2892b2b75e8e666f21db8a619278162f0868abd9adf779d05908387b1 |
| [独立候选](../../../../../../review/build-review/SSUnitOp.dll) | 122,880 字节，SHA-256 f837577f8ec191b6bee52057b699f8363278d7262472e3fc7ac73f7a8fcb496c |
| [独立复核](../../../../../../review/review.json) | SHA-256 c1ad605b3ca2209c6990dbcbd6a946dc70a1c9f5e8dbbe027ad0d90905d31eda |

从旧归档中取可编辑 IL，恢复 DebuggableAttribute 和三个空局部签名方法的 .locals init ()。Python 3.12.10 与 ILAsm 4.8.4161.0 从包内 IL 和可编辑 VERSIONINFO JSON 直接生成 PE 和资源。

## 核对范围

- 318 个 MethodDef 全部对应，其中 311 个 CIL 方法体和 7 个原有抽象声明。核对了 22,064 条指令、61,630 字节 CIL、7,540 个符号操作数、157 条异常处理子句，以及局部签名和 InitLocals 标志。
- 核对了 13 个 AssemblyRef、成员符号绑定、元数据及两个 FieldRVA 初始值。确认 59 个属性、13 处外部属性变更事件订阅和 57 处描述设置调用的静态引用。
- 核对了 PE 装载字段、CLR 入口、mscoree.dll!_CorDllMain、IAT、节权限和基址重定位。构建入口在汇编后显式恢复 COFF Characteristics 0x2022。制作和独立回编产物之间，18 个变化字节均位于时间戳及 MVID。
- 唯一 Win32 资源为 (16, 1, 0) 的 894 字节 VERSIONINFO，SHA-256 3c773185aab7eef2459e0bbd9c28b98758838948750b88d54a7e35f9a1ac6c20，与原件逐字节一致。原件与回编件均无 CLR 清单资源。

## 复现与下一步

把冻结 ZIP 解到新目录后运行 `python -B -X utf8 build.py --out <新输出目录>`。独立复核保留了工具指纹、IL 与 PE 对照和源码及资源变更实验。默认 PowerShell 7.2.2 下共享入口出现 CS1061，本轮用 PowerShell 7.6.9 专项与独立 ILDasm 完成核对。 [独立复现](../../../../../../review/reproduction.md) · [收包核对](../../../../../../coordinator/archive-audit.json) · [共享工具 Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

候选保留程序集公钥及公钥令牌，发行强名称签名及 Authenticode 缺失。CodeView 调试记录和发行构建字段的差异见独立复核。Windows 对照阶段在获授权的签名与宿主环境下验证加载、界面行为和数值结果。

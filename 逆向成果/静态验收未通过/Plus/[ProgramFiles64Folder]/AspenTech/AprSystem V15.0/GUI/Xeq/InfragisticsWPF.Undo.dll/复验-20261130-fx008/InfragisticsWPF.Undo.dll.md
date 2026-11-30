# InfragisticsWPF.Undo.dll

本轮整件静态验收未通过。Aspen Plus V15 实装文件版本为 `21.2.20212.9`，原件在 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Undo.dll`，71,208 字节。原件 SHA-256 为 `ace67b345e89a9d7710859591dda37837629be4cb00cde8b845beca69ad91b4f`。固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 对应对象为「待静态验收」。本地候选归入 `02-incomplete/`，待总控审核。 [固定主干规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

| 交付 | SHA-256 |
| --- | --- |
| 冻结 ZIP，93,407 字节，11 个成员 | `24c6f475bc523376279d0033f328e9bc1fca5c760698def94c62e06fa1b03f2a` |
| 冻结交付文件树 | `b15b559f1bc9aedc622e5f2c8069cb472f0053ae347d6cfe7ab5b410104b39cd` |
| 制作直接回编 DLL，62,464 字节 | `7760cd0d65eb290765f725822f8a3f1a70b4a4171b65af072479e6cad98737f9` |
| 独立直接回编 DLL，62,464 字节 | `46b4fe9b7fe5efacce7e16470ef3a81842fdefd05fbcbcefd13fe64e660b2968` |
| 独立复核记录 | `32363e14ece0c775480103baba872569ee4609aae861b777c9848b8a2bb1ab31` |

## 已核实的恢复范围

Windows .NET Framework ILAsm 4.8.4161.0 在空目录从可编辑 IL 和两份资源直接生成候选。保留程序集公开身份，恢复原件 `DebuggableAttribute` 和 12 个无局部变量签名的方法头 `InitLocals`。构建输入来自经指纹核准的 v6 IL、随件托管资源和实装原件 Win32 版本资源叶。原件只用于取证及对照，直接回编所读的构建输入均在包内。

独立复核确认 353 条方法声明均一致，其中 12 条是原件本有的抽象声明。按令牌身份归一化后，341 个完整方法体和 19 个异常子句一致。24 个非空元数据表及 8 个外部程序集引用一致；界面证据覆盖静态类型、方法及事件绑定。托管资源的 51 个字符串及 6,000 字节载荷、Win32 `RT_VERSION (16,1,0)` 的 1,126 字节载荷均吻合。复核分别改动一个 CIL 字面值、一个程序集引用版本和一个资源字节，比较器准确定位三项变化。[逐项复核](../../../../../../../../review/REVIEW.md)

## 缺口和复验条件

- 原件和候选均为 I386 PE32，子系统、CLR 导入入口和入口重定位吻合。COFF Characteristics 由 `0x2022` 变为 `0x2102`，`LARGE_ADDRESS_AWARE` 清除，`32BIT_MACHINE` 置位。现有直接构建未保留这两项加载标志，这是本轮整件未通过的首要缺口。 [Microsoft PE 格式](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#characteristics)
- 原件的 CLR Flags 为 `0x9`，候选为 `0x1`。原件的强名称签名槽含非零数据，候选签名槽为零；候选的 Authenticode 与调试目录为空。程序集公钥及令牌 `7dd5c3163f2cd0cb` 一致。Windows 对照阶段另验宿主加载、签名信任和实际行为。
- 下一版需用可审查的构建路径保留两项原 COFF 加载标志，再冻结并用同一原件独立复编。复验应确认 `0x2022`、入口绑定、完整方法和两层资源，并记录签名边界。历史布局回放输出可用于追溯来源。

## 复现与工具问题

从项目根按回执的 `reproduce_command` 运行，选择复核目录内尚不存在的运行目录名。逐件证据所在路径与哈希见任务根 `RESULT.json`。本机 PowerShell 7.2.2 对原件自比重现 `ReadExactly` 的 CS1061。换用本机 7.6.9 后，同一原件自比读出 341 个方法体和 12 条抽象声明。 [共享工具 Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

# InfragisticsWPF.Undo.dll

本地整件静态修复复验通过，交总控审核归档。Aspen Plus V15 实装文件版本 `21.2.20212.9`，原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Undo.dll`，71,208 字节，SHA-256 `ace67b345e89a9d7710859591dda37837629be4cb00cde8b845beca69ad91b4f`。固定主干 `9c51834fd031a314038e826899bcca5fcb80e539` 的登记状态为「静态验收未通过」，原失败报告要求恢复两项 COFF 加载标志。 [固定主干规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/9c51834fd031a314038e826899bcca5fcb80e539/docs/static-acceptance.md) · [原失败报告](https://github.com/DenseFLoe/Aspen-for-mac/blob/9c51834fd031a314038e826899bcca5fcb80e539/%E9%80%86%E5%90%91%E6%88%90%E6%9E%9C/%E9%9D%99%E6%80%81%E9%AA%8C%E6%94%B6%E6%9C%AA%E9%80%9A%E8%BF%87/Plus/[ProgramFiles64Folder]/AspenTech/AprSystem%20V15.0/GUI/Xeq/InfragisticsWPF.Undo.dll/%E5%A4%8D%E9%AA%8C-20261130-fx008/InfragisticsWPF.Undo.dll.md)

| 交付 | SHA-256 |
| --- | --- |
| 冻结 ZIP，97,552 字节，14 个成员 | `dea0c2f701b6cf413ae674faca37de5a115f8f5229ae6a188c53a7dd7fd29809` |
| 冻结交付文件树 | `5c4bc685f2951dce743848fb703443358493348a39226d861de88f27c7be941a` |
| 制作回编并应用 COFF 设置后的 DLL，62,464 字节 | `7f6c2e31df41829968b5481adb186be6ba14b7d0afa68c74fd273f2493cf64ec` |
| 独立回编并应用 COFF 设置后的 DLL，62,464 字节 | `99b3908e91f28640ffa0cd37cdc204e422d7b8a5e1b0b9e28431ddb801438685` |
| 同次独立回编的原始 ILAsm 输出，62,464 字节 | `58d6c9e51a445a71123464d940fd02d49d5289f0be067daf41953379f88dca70` |
| 独立复核机器回执 | `469833df64e581d7ddf431b35bc1cf3e8b3a329e615e71ee58315c059d21d6ff` |

## 修复与复验证据

空目录以 .NET Framework ILAsm 4.8.4161.0 汇编可编辑 IL 与两份资源，再由交付的 `build.py` 从 `pe-build.json` 读取 `0x2022`。构建入口检查自身生成的未签名 I386 PE32，只对新候选应用一个 COFF 字段设置。IL、两个资源和两份专项核验脚本均与 a01 已核对的对应包成员逐字节相同。独立复核核对原件和同一次构建的两个输出，只有 COFF 字段偏移 150、151 的两个字节变化，候选恢复 `LARGE_ADDRESS_AWARE` 并清除 `32BIT_MACHINE`。独立复核确认实装原件和新候选均为 `0x2022`。同次未修正输出 `0x2102` 和单比特对照 `0x2002` 均被 PE 比较准确检出。 [独立复核](../../../../../../../../review/REVIEW.md)

新候选与原件的 I386、PE32、子系统、DLL Characteristics、基址、文件和节对齐、栈堆配置、节权限、CLR 导入入口及其重定位一致。入口 RVA 随布局变化，`_CorDllMain` 绑定与相对重定位保持。353 条方法声明逐条一致，其中 12 条是原件已有的抽象声明。按令牌身份比对后，341 个完整 CIL 方法体、19 个异常子句、24 个非空元数据表和 8 个外部程序集引用一致。两层资源逐项吻合，包含 51 个托管字符串和唯一 Win32 `RT_VERSION` 叶。WPF 复核覆盖静态类型、引用和事件绑定。

## 工具结果和后续

固定共享工具 `stable-main-31bd43a1-r1` 的逐件入口返回 2，结论为 `inconclusive`。本件采用独立复编、逐方法令牌身份、逐表、逐字段和资源载荷核对裁定。另用同次构建验证固定 CLR 比较器未报告 COFF 字段，影响与复现见 [共享工具 Issue 草案](../../../../../../../../SHARED-TOOL-ISSUE-DRAFT.md)。从项目根按任务根 `RESULT.json` 中的 `reproduce_command` 可产生新候选和负对照。报告同时保留工具版本、实测退出码、逐文件指纹和贡献范围。

候选保留程序集公钥与令牌 `7dd5c3163f2cd0cb`。其 CLR Flags 为 `0x1`，原件为 `0x9`。候选签名槽全零、证书和调试目录为空。时间戳、MVID、链接器主版本、校验和和物理布局有构建差异。签名信任、实际加载、运行行为和界面留待 Windows 对照。下一步由总控将此冻结版本与新复核证据绑定归档。

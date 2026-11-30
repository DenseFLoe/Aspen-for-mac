# InfragisticsWPF.DataManager.dll

任务 `20261130-fx013-a01` · Aspen Plus · 实装版本 `21.1.20211.27`

本地裁定为**静态验收未通过，已确认托管实现、静态绑定、语义元数据和资源等效**。候选的 COFF 特征和原厂签名状态存在实测差异，按局部成果交件。正式主干状态由总控审核后登记。

| 项目 | 记录 |
| --- | --- |
| 实装原件 | `C:\Program Files\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll` |
| 原件 SHA-256 | `c090544f4473eb759ee2f6201619b255dc800b83f9682f5a2c15fcbd43b02313` |
| 固定主干 | `52f954d8fbc1af1b02d6262123915f3b37201b92`，状态为「待静态验收」 |
| 主干对象 | `逆向成果/待静态验收/Plus/[CommonFiles64Folder]/AspenTech Shared/Aspen CXS V15.0/SummaryGrid/InfragisticsWPF.DataManager.dll` |
| 冻结 ZIP SHA-256 | `9879360df66b6f749b6636e7f96102a72d88c4be32d0693602bca6570b15a8d8` |
| 制作候选 SHA-256 | `c3ab86aff8ba2f37f25ba3f02c92633ab7fa8046016f3f9ad3fef0cb7b62082a` |
| 独立复编候选 SHA-256 | `7bb280fb85800a918c51be24773f823ba93cfe7fc779bbd1f9b7008b33e1c07e` |

## 对照结果

- 冻结 ZIP 从历史可编辑 IL 和四项资源制成。补回原版 `DebuggableAttribute` 和 15 个方法的空局部域 `InitLocals` 标志。直接用 Framework ILAsm 4.8.4161.0 从空目录汇编，输入只含 IL 和资源。交付未使用历史版式回放产物。
- 比较 817 个方法定义，覆盖 747 个 CIL 方法体、66 个抽象声明和 4 个运行时声明。46,721 字节 CIL、6,276 个符号化令牌操作数、55 个异常区均完成制作核对。独立复核用 ILDasm 和 System.Reflection.Metadata 核对所有方法的符号化文本、方法头及异常区，零差异。
- 25 个非空 CLR 元数据表的行数及语义记录一致，保留了程序集公钥和 8 个外部程序集引用。三份 CLR 资源和一项 Win32 `RT_VERSION/1/0` 逐项字节等值。独立复核覆盖 26 个 CLR 资源键，其中 `themes/generic.baml` 的 759 字节序列化记录和 755 字节 BAML 载荷均等值。界面范围仅为这些静态资源和引用。
- 两边均为 PE32/I386 和 ILOnly，子系统、映像基址、对齐、栈及堆字段、DLL Characteristics、CLR 导入入口以及入口重定位关系一致。原件和候选的时间戳、MVID、调试目录及 PE 校验和为不同构建记录。

## 整件缺口和下一步

- COFF Characteristics 由原件 `0x2022` 变为候选 `0x2102`。原件设置 `IMAGE_FILE_LARGE_ADDRESS_AWARE`，候选设置 `IMAGE_FILE_32BIT_MACHINE`。当前 ILAsm 的直接输出保留这项差异。
- CLR Flags 由 `0x00000009` 变为 `0x00000001`。原件有 128 字节强名称签名和 10,280 字节 Authenticode 安全目录。候选的 128 字节强名称区全零，安全目录为空。Windows 静态检查返回原件 `Valid`、候选 `NotSigned`。
- 复验时先以可追溯的构建输入和产物确认 COFF 标志及适用的签名要求。目标宿主加载、签名策略及实际功能留在 Windows 重建对照阶段。当前仅执行静态工具和构建过程。

## 复现与证据

证据路径以任务根目录为起点。`RESULT.json` 给出复现命令、冻结工具版本、ZIP、候选、复核报告及指纹。`controller/INTAKE.json` 记录基线和历史输入，`controller/FREEZE-CHECK.json` 记录 13 个 ZIP 成员和两次制作直编。`review/REVIEW.md`、`review/REVIEW.json` 和独立复核区的命令与证据记录关联独立候选。全量逐方法对照见 `review/method-comparison.json`。

固定验收器复现了 PowerShell 7.2.2 中 `Stream.ReadExactly` 引发的 `CS1061`。制作与独立复核各自记录了该工具的输出，使用另外的静态比较路径核对本件。另有 IL 往返诊断草案随冻结包保存于 `evidence/tool-issue-draft.md`。 [Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

[固定主干静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

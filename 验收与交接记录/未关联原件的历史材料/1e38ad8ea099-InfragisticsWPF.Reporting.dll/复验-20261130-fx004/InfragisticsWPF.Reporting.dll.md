# InfragisticsWPF.Reporting.dll

## 来源与裁定

任务为 20261130-fx004-a01。产品为 Aspen Plus，实装 FileVersion / ProductVersion 均为 21.2.20212.9。原件位于 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Reporting.dll`，205,864 字节，SHA-256 为 `ecc5721faa67abe501a1923bf64b23f4f42e32d1536e6531bad6889645418ad9`。

固定主干 `52f954d8fbc1af1b02d6262123915f3b37201b92` 的逐件总表恰好匹配一条记录，状态为「待静态验收」，原相对路径为 `[ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/InfragisticsWPF.Reporting.dll`。本轮交付范围为可编辑托管 IL、可编辑版本信息、直接装配入口及静态证据。**本地裁定为整件静态验收未通过，归档于 `02-incomplete`。** 复核已独立确认可复编代码及三项必要 CLR 资源缺口。 [固定主干验收标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/52f954d8fbc1af1b02d6262123915f3b37201b92/docs/static-acceptance.md)

## 构建与静态证据

- 从已核指纹的历史 ZIP 复用可编辑 IL。历史包 SHA-256 为 `7e39d200d758d783817a4d6cf5e7b3440464fd35179da2f830fc830dd5ca9395`，历史复核报告为 `55d6b6555af39c934e05cafb088c81dec7b124a8907d50a2164478c22d6d011d`。本轮汇编读取新包内的 IL、版本信息 JSON 和资源编码器。历史布局回放用于定位，静态裁定依据本轮独立实测。
- 制作候选及独立复编件均为 61,440 字节，18 个实际变化字节全落在 COFF 时间戳和 MVID 字段。独立比对覆盖 281 个 MethodDef、273 个 CIL 方法体、8 个原无体声明、5,545 条指令、2,243 个绑定或字符串操作数和 26 个异常子句。18 处原 `InitLocals` 位已从源码恢复，独立复编全部匹配。IL 方法签名、指令操作数、控制流、异常处理、局部签名、方法声明标志、已核类型和成员结构一致。
- 493 处 IL 中的 WPF 与资源成员静态引用一致。唯一原 Win32 版本资源 `RT_VERSION/1/0` 由可编辑 JSON 重新生成，1,174 字节，载荷 SHA-256 为 `2ad1dfe2a3970bfffba0c0333ae8580a6e88b6d8a4c4dcd6146b150839417f91`，与原件一致。
- 三条 CLR 清单资源的原件身份、大小和散列均已核对。候选缺少 `.g.resources` 的 12 项 BAML、`strings.resources` 的 29 项字符串和一个工具箱 PNG。资源载荷及 BAML 内部绑定覆盖仍是整件缺口。
- 原件及候选的程序集身份和声明公钥相同。候选强名槽为零且无 Authenticode 表，CLI 标志从 `0x9` 变为 `0x1`，COFF 文件标志从 `0x2022` 变为 `0x2102`。本轮结论覆盖静态结构，Windows 的实际加载、界面行为和外部程序集解析留待后续对照。

## 指纹与复现

| 成果 | SHA-256 |
| --- | --- |
| 冻结源码 ZIP（13 个成员） | `6cc91454ab1b04e2c32024c62ff0e66b1a8fd3839757a2bfb86a6497b90ee7d6` |
| 制作候选 | `2ef84372d6c9078405a9b2364e785c4c17a026355d4b0348d20d994208b9c35d` |
| 独立空目录复编件 | `057437a85808575a22de34d7c62a02b2036f2983c284bc9156b1d304d8415dfe` |
| 独立复核报告 | `6d4161d42bc354582587e96f65274cef4211ed3213a5813a72a2f192df964eae` |
| 可编辑 IL | `b5db11c9dfb9f77e058540bc2cb3e32622534e839b3b837e6d547387e32dca89` |

在独立解包目录执行下列命令，选择新空目录。使用 Python 3.12.10 及 ILASM 4.8.4161.0，ILASM SHA-256 为 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`。

```powershell
python -B -X utf8 .\build.py 'C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe' .\output-new
```

任务根的 `RESULT.json` 索引 `review/review.json`、复核命令、成员指纹与 PE 核对。共享工具 Issue 草案 `tool-evidence/ISSUE-InitLocals.md` 包含独立最小样本，实测 ILDASM 9.0.23 忽略空局部签名的 InitLocals 导出。默认 PowerShell 兼容问题亦已用相同原件作双输入复现。 [Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

取得获准交付的必要资源及 BAML 内部绑定证据后，补齐清单和载荷，复验资源指纹、绑定、签名和 PE 差异，再对新冻结包独立复核。Windows 加载及行为对照留在项目指定阶段。

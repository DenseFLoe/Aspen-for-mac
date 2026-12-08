# cstabledata.dll

**本地独立静态复核通过。** 主干 `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 的逐件总表中，本件为「待静态验收」。总控办理主干登记及发布。

Aspen Plus V15.0，实装文件和程序集版本均为 1.0.0.0。原件为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\cstabledata.dll`，30,248 字节，SHA-256 为 `34b21afe6f9169e773756e9d658a46165ea2ac5f1b3b2f3cbde78eb736cb182f`。主干原相对路径为 `[ProgramFiles64Folder]/AspenTech/APrSystem V15.0/Engine/Xeq/cstabledata.dll`。

冻结 v2 为 15 成员的可编辑 IL 源码包，含一份版本资源、构建入口、声明发射器和核验输入。ILAsm 从源码组装全部 21 个方法体。发射器根据源码声明修正 COM 槽标志、参数名称索引及 PE/CLR 构建标识。独立复核确认发射器的全部 72 个字节变化局限在这 28 个申报字段。旧 v1 归档用于历史对照，SHA-256 为 `f275f215d0fdd60fa4b4b47c8ceba9114fe6c12ededb2f71b18dc8ac0c9da090`。

| 交付 | 字节 | SHA-256 |
| --- | ---: | --- |
| [冻结 v2 源码包](cstabledata.dll.zip) | 41,481 | `04fcefda14f2b9158b13fdc8f83983ff99e7b5b848a0d51a6b559c79cdaa1fcf` |
| [制作方候选 DLL](../../../../../../../../maker/first/cstabledata.dll) | 19,968 | `80b64964b97ec9eead6d375546d1cd0eb7c49730b504cc40597b150954293f6d` |
| [独立构建 DLL](../../../../../../../../review/built/cstabledata.dll) | 19,968 | `80b64964b97ec9eead6d375546d1cd0eb7c49730b504cc40597b150954293f6d` |
| [独立复核报告](../../../../../../../../review/REVIEW.md) | 7,932 | `deefcb23411a72c06785d17d896a9c8195429ae530995698c71d948ecb9afd6f` |

独立复核对照了 21 张非空元数据表的 745 行、21 个方法体的 1,381 条 CIL 指令、9 个异常区和 58 项无体声明。程序集属性、COM 槽位、参数封送、P/Invoke 及版本资源全部相符。两处历史方法头差异 `GetExcelApp` 和 `CreateTableRange` 的 InitLocals 位已恢复。原试点和本轮 ILAsm 中间件提供了能检出相应差异的反例。[逐表与 CIL 证据](../../../../../../../../review/resolved-all.json) · [原始头及发射变更](../../../../../../../../review/independent.json) · [复核证据指纹](../../../../../../../../review/evidence-sha256.txt)

用 Python 3.12.10、.NET SDK 9.0.321 和 64 位 ILAsm 4.8.4161.0，在解包目录执行 `python -B build.py <新空输出目录> --dotnet <dotnet.exe>`。独立复跑的命令、正反例比较和工具指纹收在复核目录。 [复现脚本](../../../../../../../../review/rebuild.ps1) · [本轮回执](../../../../../../../../RESULT.json)

原件有 10,280 字节的 Authenticode 签章及 284 字节的 RSDS 调试记录，本次回编交付为无签名、无原厂调试标识版本。节和入口位置因重组而变化，独立复核已核对引用目标、资源和重定位。当前无待修复的静态实现、COM ABI 或资源缺口。宿主加载、签名信任策略、COM 调用和 Excel 行为留在 Windows 重建对照阶段。 [PE 布局证据](../../../../../../../../review/image-layout.json) · [共享打包工具 Issue 草案](../../../../../../../../TOOL-ISSUE-DRAFT.md)

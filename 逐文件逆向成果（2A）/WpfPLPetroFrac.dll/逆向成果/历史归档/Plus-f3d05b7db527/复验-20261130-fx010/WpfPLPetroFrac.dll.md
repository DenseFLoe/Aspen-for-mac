# WpfPLPetroFrac.dll

Aspen Plus 实装版本 41.0.0.614。冻结候选已通过本地独立静态复核，待总控裁定、登记和发布。

| 项目 | 记录 |
| --- | --- |
| 原件 | C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WpfPlotWizards\WpfPLPetroFrac.dll |
| 原相对路径 | [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLPetroFrac.dll |
| 原件 SHA-256 | 4cfc0a0b3e139d1111c9da27ba3f8775d39d0d6a5aadb0b6663040d3be45e196 |
| 基线 | GitHub main 52f954d8fbc1af1b02d6262123915f3b37201b92，逐件总表登记「待静态验收」 |
| 冻结 ZIP | WpfPLPetroFrac.dll.20261130-fx010-a01.zip，447,384 字节，46 个成员 |
| 冻结 ZIP SHA-256 | ac55c527bff464e7a6bed9afdac1f0295128ecb11c88558932c53a35b9ea182d |
| 独立复核 | 任务目录 review/review.json，SHA-256 a0289c031e9ec0b314dd15b9dbc4a2187860690e93aa079ca432998e47102432 |
| 独立逐成员指纹 | 任务目录 review/members.json，SHA-256 dff06cf9a0dcb044c00cf3bf20fee93292cb85a28c0e51e8878c4a488d141860 |

## 回编和对照

解压冻结 ZIP 到新目录，从包根运行下列命令。使用 Python 3.12.10 和 .NET Framework x64 ILAsm 4.8.4161.0。独立复核报告含完整命令、工具指纹、成员输入及原始日志位置。

~~~powershell
python -I -B -X utf8 rebuild.py --ilasm 'C:/Windows/Microsoft.NET/Framework64/v4.0.30319/ilasm.exe' --work './run'
~~~

| 独立回编产物 | 字节 | SHA-256 |
| --- | ---: | --- |
| ILAsm 直接输出 | 141,824 | 54b0e720eec0b15706bcf6df360012712484489314617795234b2ea30cb30e8e |
| COFF 时间戳、MVID 归一后 | 141,824 | c92ea11e522018c7112842842a99d3915c3e5f14687d38bcb55b935a60266bfd |
| 按原件布局回放 | 152,616 | 4cfc0a0b3e139d1111c9da27ba3f8775d39d0d6a5aadb0b6663040d3be45e196 |

独立复核使用 Mono.Cecil 配对全部 573 个方法定义。523 个带体方法共有 16,266 条 CIL 指令和 2 条异常处理子句。核对分支、解析后操作数、局部变量签名、3,241 处调用或构造点、50 个无体声明、13 项程序集引用和 12 项托管资源。5,319 处重定位由 5,264 个 CIL 操作数、53 个局部变量签名和 2 个捕获类型组成。11 个 WPF URI 与实装 en-US 卫星 DLL 的 11 个 BAML 键对应，并记录 31 处事件订阅和 31 处处理函数取址。Win32 版本资源与 PE/CLI 字段的逐项证据见复核报告，回放终件与原件逐字节一致。

CIL 指令和异常信息取自本轮 ILAsm 输出。配方恢复原件方法头和令牌位置。原件 CLR 元数据、托管资源布局、Win32 资源、PE 容器、重定位和证书表作为原始布局输入。ILAsm 直接产物有 50 个 InitLocals 标记差异、19 个无体 COM 声明标志差异，并缺少程序集级 DebuggableAttribute 及其 3 条关联引用行。回放恢复这些差异。独立复核将一个非绑定 CIL 常量指令改动一字节，固定输入校验与逐方法核对均拒绝该输入。

## 缺口和下一步

本件静态范围内的缺口为 0。en-US 卫星 DLL 是界面资源的外部依赖。宿主加载、动态绑定、COM 运行调用、签名策略和界面行为留到 Windows 重建对照阶段。总控按固定主干逐件规则核对回执并办理归档。任务目录 TOOL-ISSUE.md 保留实测的共享摘要工具改进草案。

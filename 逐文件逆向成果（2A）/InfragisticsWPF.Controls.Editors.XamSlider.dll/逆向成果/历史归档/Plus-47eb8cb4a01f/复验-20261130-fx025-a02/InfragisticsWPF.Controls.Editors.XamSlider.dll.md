# InfragisticsWPF.Controls.Editors.XamSlider.dll

本轮复验 `20261130-fx025-a02`。Aspen Plus 实装版本 `21.2.20212.9`，原件 117,288 字节，SHA-256 `5903477b75089d76e189deae2a9447a8b267f98a6c9225eff759c2e12489bca3`。固定主干 `9596837e357744011516c86a5b571146deddf14f` 记录为「静态验收未通过」。本轮独立静态复验确认失败报告所列缺口已修复，提交总控裁定。

## 冷建修复与整件复核

- 可编辑 IL 显式声明 `OwningSliderThumb_PropertyChanged` 的 `.maxstack 3` 与 `.locals init (string V_0)`。独立冷建与原件的 12 字节 fat 方法头同为 `133003003400000058000011`。两体分别从各自元数据解析到相同 `string` 局部槽。`stloc.0`、`ldloc.0`、52 字节指令区及 `IL_0012 → IL_0033` 分支均已核对。
- 补回另外 23 个无局部槽方法的 `.locals init ()`，并在源码显式保留 `DebuggableAttribute` 的值 2。独立负对照删除一处空声明后，只有对应构造器的 `InitLocals` 由真变假。复核共覆盖 555 个 CIL 方法体、1 个抽象声明、36 条异常处理子句、10 条 AssemblyRef 和 621 条 MemberRef。
- ILAsm 从源码和资源新生成 PE 及 CLR 元数据。构建按可编辑 JSON 声明恢复生成 PE 的 COFF 特性 `0x2022`，只改变两处候选字节。核对 PE32/I386、子系统、映像基址、对齐、栈堆、CLI 入口，以及与 `_CorDllMain` 引导入口配对的重定位。制作方与复核方的冷建 DLL 仅在 COFF 时间戳和 MVID 字节不同。
- 两项 CLR 资源与 Win32 版本资源逐载荷一致。WPF 模板、事件和绑定复核使用相同 BAML 载荷及对应的 CIL 静态证据。资源目录相差的 7 字节是两项 CLR 资源之间的零对齐填充。原件多一条物理 TypeRef，独立遍历在元数据编码列、签名、指令与异常区中均未发现指向该行的引用，现有公开属性及绑定数据一致。

## 冻结交付与复现

冻结候选 ZIP 为 335,120 字节，23 个成员。SHA-256 `72acbdffa28a3bcd551571c6c6e6aa9b2b069bb74dcfe259cdb1ba0e7da225bc`。核对 ZIP 和 `MANIFEST.sha256`，解包至新目录。使用 SHA-256 `8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57` 的 Microsoft .NET Framework ILAsm 4.8.4161.0，从包根运行下列命令。`$FreshOutput` 取尚未创建的目录。

~~~powershell
py -3 -I -B -X utf8 ./build.py --ilasm 'C:/Windows/Microsoft.NET/Framework/v4.0.30319/ilasm.exe' --out $FreshOutput
~~~

本轮任务根的 `RESULT.json` 索引独立复核、完整指纹和复现入口。包内 `evidence/` 记录静态对照。`BUILD-CROSS-CHECK.json` 记录两次冷建候选的实际字节对照。`TOOL-ISSUE.md` 保留 IL 导出文本遗漏空局部初始化声明的配对实测及共享工具改进建议。

候选保留公开程序集标识及空强名槽，CLR 标志为 `ILONLY (0x1)`。正常发行签名与宿主加载策略、实际运行及界面行为留到 Windows 对照阶段。总控审核冻结 ZIP 与独立证据，按最新主干办理正式归档。

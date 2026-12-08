# cstabledata.dll 独立静态复核

**结论为通过。** 该结论绑定下表的实装原件、冻结 ZIP 和独立构建件。按 main `cf14dbe344f4d0edafa6e4374d4f14d74acfb025` 的 `docs/static-acceptance.md`（Git blob `c96bbb63b42f9233b9915e473086b3e36d1fc49f`）和 `docs/reverse-execution-reference.md` §3.1（`f0f1a3f826c4f8c047a5e9d66773714829761e9c`）逐项等效核验。实测覆盖本件完整托管实现、声明、ABI 与必要资源，原厂签章和调试标识的差异如下。此次只做本地独立技术复核，主干仍为待静态验收，正式归档由总控办理。

| 项目 | 字节 | SHA-256 |
|---|---:|---|
| Plus 1.0.0.0 实装原件 | 30248 | `34b21afe6f9169e773756e9d658a46165ea2ac5f1b3b2f3cbde78eb736cb182f` |
| maker/cstabledata.dll.v2.zip | 41481 | `04fcefda14f2b9158b13fdc8f83983ff99e7b5b848a0d51a6b559c79cdaa1fcf` |
| review/built/cstabledata.dll | 19968 | `80b64964b97ec9eead6d375546d1cd0eb7c49730b504cc40597b150954293f6d` |
| review/built/raw/cstabledata.dll，本次 ILAsm 中间件 | 19968 | `30d9a1599937ca346ce22a7d2e7f6ec83f877543c85d863889e69dfbb2761b70` |

原路径为 `C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\cstabledata.dll`。原件及候选的固定版本资源、程序集版本都是 1.0.0.0。输入计划先于解包和构建保存在 `PLAN.md`。检查 ZIP 成员边界、唯一性、CRC、各成员的长度与 SHA-256；全部 15 项与 FREEZE.json 一致，包内 SHA256SUMS 覆盖其余 14 项。详见 `intake.json`。

## 源码与复现

复核员在本独立目录从 ZIP 重新提取，空目录 `built/` 经 `python -B extracted/build.py built --dotnet <.NET 9 实际路径>` 构建。审计 build.py、Emit.csproj、Program.cs、target.json 及 IL 文件指令后执行。ILAsm 输入为可编辑 IL（79 条方法声明、1,381 条带标号的指令）和 .res；.file alignment 是文件对齐声明。发射器读本次生成的 raw DLL、相同 IL 和 COFF 声明，写出候选。其读写路径没有原件、旧包、固定方法体或比较报告输入；核验才读取实装原件和 2026-11-29 试点。工具链为 Python 3.12.10、ILAsm 4.8.4161.0、.NET 9 SDK 9.0.321、pefile 2024.8.26。独立入口与哈希见下节和 `evidence-sha256.txt`。

在 `independent.py` 按 ECMA-335 表结构和 PE 头独立定位 raw 与 built 之间允许写入的字段，再与发射器记录对照。二者等长，全部 72 个实际发生变化的字节均落入 28 个字段：23 个 MethodDef.Flags、2 个 Param.Name、COFF Characteristics、TimeDateStamp、Module.Mvid。23 个槽位对照源文件与实际 CLR 接口归属、顺序及 void() 签名；2 个 setter 参数名由显式标记变为零索引。未发生任何方法代码、方法头或异常区的发射后回填。raw 和 built 中这些区域分别由同一次组装产生。`independent.json` 的 emitter_fields 和 changed_offsets 保留地址和数值。未归一的 raw 时间戳和 GUID 随构建实例变化。

## 原件级核对

- `resolve_all.py` 使用独立实现遍历 PE 中全部 21 张非空元数据表，共 745 行。将旗标、名称、签名、所有引用、所有者与槽位、参数和 Marshal 关联、属性访问器、常量、继承、嵌套、程序集哈希算法及身份等转换到可比较的形式。表行排序、RVA 和模块生成标识有单独的结构和方法体证据；无遗漏行。32 个 TypeDef、30 个字段、79 个 MethodDef、143 个 Param、83 个 FieldMarshal、132 个 CustomAttribute、16 个属性、19 个访问器关联、2 个 P/Invoke、4 个程序集引用逐项相符。23 个 COM _VtblGap 的 owner/槽位/flags/implflags/签名/零 RVA 相符，两个曾被自动命名的参数是 Excel.Range.set__Default 序号 3 和 set_Value 序号 2，二者都恢复为真正的 #Strings 零索引。14 项程序集属性包括 DebuggableAttribute(DebuggingModes)，blob `0100020000000000`。37 个方法的全局 token 变化，类型内槽位顺序保持一致。
- 对有体的 21 个方法独立解码了全部 1,381 条 CIL 指令，比较操作码、立即数、方法内分支目标、字符串与成员/类型引用，另比对头标志、MaxStack、解析后的局部签名及 9 个 EH 区域（范围、种类、处理目标）。所有逐方法检查相同。58 条 RVA=0 的方法有对应声明，含外部 user32.dll 的 FindWindowA 和 SendMessageA。可定位的逐方法指纹、指令数、异常区和逐表指纹在 `resolved-all.json`，实装源与候选原始头字节在 `independent.json`。
- 两处历史差异均直接读原始 fat 方法头。GetExcelApp 原件/新件头同为 `1b3002005000000000000000`（80 字节 CIL，MaxStack 2），旧试点为 `0b3002005000000000000000`。CreateTableRange 原件/新件头同为 `13300c003301000000000000`（307 字节，MaxStack 12），旧试点为 `03300c003301000000000000`。两处 LocalVarSigTok 均为 0，InitLocals 位从源 IL 的 .locals init () 产生。旧试点（SHA-256 `516eb564bdebd1524f534175e1a96a908d5d0eb6d11a426f8bcfcd5ba3f87827`）同时能检出缺少上述 DebuggableAttribute。用本轮 raw 作另一反例，23 条槽位 flags、2 条参数声明和 COFF flags 与原件不同；包内比较也以退出码 1 指出差异，正例退出码 0。
- PE 为 I386 / PE32，CLR ILONLY，COFF 0x2022。两个映像都有唯一的 mscoree.dll!_CorDllMain 导入和 `ff2500200010` 转跳，IAT RVA 8192，唯一有效 HIGHLOW 重定位位于入口 +2；节权限、CLR 入口、栈/堆和 DLL 配置相同。原生资源整个 .rsrc 节逐字节相同；唯一叶 [16,1,0] 为 900 字节版本信息，SHA-256 `ca72c1d6d184053ba4e6a9b6426605c6e3e0aa6892061b6527f167dd38c041fb`。两边均无 CLR 清单资源或强名称签名目录。
- 元数据重排改变引用的数值 token、字符串堆组织与 MVID；每个元数据表与全部指令引用已按具体目标复核。原件和候选的链接器主版本分别为 48、11，COFF 时间戳为 1666723740、0，PE 校验和为 62275、0。原生入口 RVA 25698、25598，.text 虚拟长度相差 100 字节，导入目录调整到相应位置；跳转目标、重定位及唯一导入已分别核实。原件含 284 字节 RSDS 调试记录和末尾文件偏移 19968 的 10280 字节 WIN_CERTIFICATE（Revision 0x0200、Type 2），签章区 SHA-256 `d107e81c9c5de8f4257077f4118aac7fc5a14801653777c12a54ecf1e37e0c51`。独立候选没有这两项及随附文件尾；没有复制原厂调试身份或签名。相关 PE 字段、各节、各堆指纹和变化见 `image-layout.json` 和 `independent.json`。

## 命令与证据

首次复跑以同一深度的新复核目录、相同的相邻 maker 冻结路径运行（本次目录的 built 已占用）。将评审脚本及 opcodes.json 一并放入新目录。若复用不同位置，须对应改仓库根路径和 maker 相对路径。

```powershell
python -B intake.py
./rebuild.ps1
$env:PYTHONPATH=(Resolve-Path '../../../../../../.local/aspen-acceptance-work/deps').Path
python -B -X utf8 independent.py
python -B -X utf8 resolve_all.py
python -B -X utf8 image_layout.py
```

`rebuild.ps1` 含实测 SDK、ILAsm 默认路径、输出位置、正反比较和预期退出码。opcodes.json 来自本机 PowerShell 的 System.Reflection.Emit.OpCodes；生成命令在 `export-opcodes.ps1`。全部目标只按文件读取。构建和工具日志见 build.log、reader-build.log、compare.log 和 compare-raw.log。补充包内专项的独立复跑记录为 `comparison.json` 与 `raw-comparison.json`。原始证据、工具及输入指纹见 `evidence-sha256.txt`。`resolved-all.json` 的两个差异数组均为空。

本轮没有待修复的静态实现、COM ABI 或资源缺口。总控可核对这一版冻结 ZIP、证据指纹和逐件复核后按主干流程归档。宿主加载、签名信任策略、COM 或 Excel 运行行为属于 Windows 重建对照阶段，本次未执行。


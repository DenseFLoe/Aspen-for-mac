# SetAppID.exe · v5 独立静态复核

**确认通过固定 v5 的整件静态复核。** 产品 Properties，文件版本 5.0.0.0。实装原件为 C:\Program Files\AspenTech\Aspen Properties V15.0\Engine\Xeq\SetAppID.exe，30,248 B，SHA-256 为 96aae077e0f11b0c6f6c73963e743150f0e2ca086244ad86e879c3659849075a。冻结包 SetAppID.exe.v5-direct.zip 为 58,641 B，SHA-256 为 146be9f15d10c7e2f26f8c8d3f4fd7070acae2196ea119f947c586a268e82492。独立直编候选为 build/SetAppID.exe，19,968 B，SHA-256 为 47afcede4fc64a5c024da302b43f3571d702e51bc2e4ab3df708677985e005fd。固定主干 3f3539c146839c4e7dff2085e5deebd2ace0b7bd 的正式状态仍为「待静态验收」，正式归档、登记及发布由总控办理。

## 输入与变更范围

EXPECTATIONS.md 于实测前固定预期。review/v5 内一次解包，复核 18 个列入清单的载荷与 SHA256.json 自身，核对原件、规则、历史输入、实际独立依赖及固定共享工具 stable-main-759b5ecf-r1。与冻结 v4 的完整并集有 21 条成员路径，新增 5、移除 2、修改 7、相同 7，详见 v4-v5-delta.json。4 个 source 文件、compare.py、inspect-clr.ps1 和原有 Issue 补证保持相同指纹。唯一生产逻辑改动是 build.py 以 Windows VS_FIXEDFILEINFO 的 13 个字段名规定序列化顺序，完整代码差异见 builder-diff.patch。其它变化为冻结清单、说明和制作方的实测报告。

## 空目录直编与逐项对照

- 用未经制作方输出污染的空目录，从 v5 可编辑 IL、manifest、版本数据和 PE 配置通过 CVTRES、Core ILAsm 直接生成候选，build/BUILD.json 记录工具、全部源和产物指纹。构建没有读取原件或历史配方，也没有导入原件元数据或方法体。PE 收尾两个声明字段与编译器产物仅差文件偏移 150、151、222 三个字节。复核的原始字段从 0x0102、0x8540 调成 0x0022、0x8560，符合原件。
- 对原件和 v5 新产物重新运行 Mono.Cecil 投影和固定 managed.py，并用 Microsoft ILDasm 对新产物独立反汇编，与 v4 已验原件输出核对。30 个 MethodDef 全部逐项覆盖，23 个有体及 7 个原有无体（3 个 OLE P/Invoke、2 个 COM 抽象访问器、2 个 runtime _VtblGap）。23 个方法内 1,275 条指令/3,351 B、15 个 EH 子句、栈深度、InitLocals、局部、分支目标、带作用域的成员和类型引用及用户字符串均相同。覆盖全部 13 种独立局部签名。7 项无体声明的原始 RVA、Flags、ImplFlags 均核对。两个 COM 保留槽属性值 0x1806/0x0003 与原件一致，四个空局部签名 fat 方法均保留 InitLocals。
- 稳定版严格对照返回 2，指出 23 个方法原始编码差异，其中 9 项 EH、5 项局部签名也显示物理编码差异。直接比较原始指令发现所有差异限于 216 个符号或用户字符串令牌操作数。每条指令的其它字节相同。具名类块、全部成员和实际操作数、异常范围及类型经 ILDasm 独立核对一致。6 个类型、9 个字段、2 个属性、55 TypeRef 和 85 MemberRef 等实际元数据及 18 张表的行数均有实测。4 个 Excel TypeDef 重排，原始与候选的具名对应见 independent.json。Excel 的 GUID、接口和事件接口属性、属性访问器与调度绑定均保留。OLE 三项绑定为 RegisterTypeLib、LoadTypeLib 和 UnRegisterTypeLib。
- PE32 x86 入口桩通过 IAT 跳转 mscoree.dll!_CorExeMain，有效重定位相对桩偏移 +2，CLR 标志 0x00020003、入口 MethodDef 0x06000004。加载器所需 PE 标志、映像位数、基址及节属性、堆栈、子系统及版本一致。Win32 类型 16（840 B）、类型 24（490 B）的 ID、语言、代码页、内容一致。源码生成 RES、v5 ILDasm 的 RES、原件 ILDasm 的 RES 共三份 1,428 B，字节相同，SHA-256 均为 ad48214cbb7e7cee1b79b8ef6f81ee3314c891a818e04fdcced3cdd28cd898e0。

## 独立配对实验

1. 在独立源树中逆序固定结构的全部 13 个 JSON 键，验证键值映射逐项不变后运行冻结 build.py。全量复编、全量对照均返回 0；生成 RES 与规范序和实装原件导出逐字节相等。v4 的键序缺陷在 v5 已解决。
2. 在逆序树中只改命名字段 file_type，从 1 改为 2。复编 0，对照 1。独立读取 RES 的固定信息首址为 104，file_type 为索引 9，对应偏移 140。整份 RES 只有该字节 01→02。比较器正确定位版本资源（类型 16），manifest 与 CLR 投影一致。详见 version-field-controls.json。
3. 对 v5 直接候选的独立副本，仅清除 MethodDef 0x06000016 SetupParameters 的 InitLocals 位，包内比较返回 1，唯一语义变化定位该方法头。原件及任一候选均仅作静态输入。

## 边界与交付

原件的 10,280 B Authenticode 证书及 CodeView 调试记录与无签名 ILAsm 候选有别。PE 时间戳、链接器版本、校验和、CLR MVID、堆布局与若干 RVA 属构建差异；用途与原始数值见 pair/COMPARE.json 和 independent.json。当前静态范围内无未解决的整件缺口。签名信任、Windows 注册表、Excel/COM 宿主及实际行为留 Windows 对照。

可交总控公开归档的材料包括冻结源码包及同名说明、逐件复核报告、证据与复现脚本和 Issue #534 的实测摘要。编译产物、变体 PE、中间件及工具安装包只留本地。EVIDENCE-MANIFEST.json 指纹为 c35b6855e08b2bfe081c0e9137f6b4e2e253baef60df08cb9ebeff3476227aff，按相对路径列出检查脚本、预期、原始投影、命令、构建和控制样本。REVIEW.json 列明逐步复现命令与原件、冻结 ZIP 和最终候选指纹。

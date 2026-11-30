# InfragisticsWPF.DataManager.dll 独立复核

**confirmed，可编辑托管实现通过本地静态复核。** 固定主干 52f954d8fbc1af1b02d6262123915f3b37201b92 的 Plus 条目仍为待静态验收，正式归档由总控处理。实装 21.1.20211.27，同名程序集位于 C:\Program Files (x86)\Common Files\AspenTech Shared\Aspen CXS V15.0\SummaryGrid\InfragisticsWPF.DataManager.dll。原件 146472 字节，SHA-256 d5c0f2372aaf2b21fcc8aec43f2bda66c8fb93c9fb49015495e813a5f36ffdf5。成员、来源和固定主干快照复算见 intake.json。

冻结包 292466 字节，SHA-256 c1ec710d03b5f5a8432a5c2ca2be514fbd2c2525286c8566d198e6bca1352b7b。一次安全解包，22 个成员和逐文件 SHA-256 与冻结表全部相符。先写 PLAN.md，再读构建入口。两个新目录的构建只读包内一份可编辑 IL、三份托管资源和 version.res，使用固定 Framework x86 ILASM 4.8.4161.0。入口对产物 COFF Characteristics 做一项受限两位调整（0x2102 → 0x2022）。ILASM 的 SHA-256 为 8187cb164a61cf4fc4a4f68955f4d3c55c322f7509fc1dbc9b02b2b9feeecd57。A/B 各 139264 字节，SHA-256 分别为 85a2cd3f2026fd566589d916f717ae5f613fba9a71211fce60d68ef6b4fec53d 和 6b2e15e80cccab5f72f85e8e8919ec3f8f991ad04423d62039bfff0ca5cf8aa0。本次两次编译落在同一秒，差异恰为文件偏移 117700 起的 16 个 MVID 字节。

| 检查项 | 独立结果 |
| --- | --- |
| 元数据与方法 | 25 个非空表的行数、8 项程序集引用、107 个类型、334 个字段、194 个属性、14 个事件、23 个重写一致。817 个方法中 747 个有体，66 个抽象，4 个 runtime。包内 SRM 逐项证据两侧均通过；独立 Mono.Cecil 再比 17541 条指令、6276 个含令牌或用户字符串的操作数、55 个异常区、方法标志、局部变量、栈、分支和调用。 |
| 方法体原始差 | 逐一用 Cecil 指令定位每个四字节令牌槽，再用独立 PE/RVA 读取器直接读原始指令，462 个原始 CIL 不同的方法每一个差异字节均落在令牌槽；解析值、位置与指令完整相等。相同原始 CIL 的另 285 个有体方法同样核对了解析值。 |
| 枚举顺序 | 独立按所有者导出自定义属性构造器、程序集范围和原始参数 blob 指纹，393 个所有者的全部 422 项顺序一致，等于原件 CustomAttribute 表总行数。 |
| 通用验收器 | 总控的 item.json 返回 inconclusive、退出 2。464 个不同方法含 462 个原始 IL 字节变化、180 个原始局部签名变化、7 个原始 EH 摘要变化，三类有重叠。仅局部签名变化的 06000163 和 06000166 从 0701128095 变为 0701127D，二者各只声明一个 mscorlib 4.0.0.0 的 System.Type，公钥令牌 b77a5c561934e089。其余局部签名和异常子句均逐方法按解析类型、边界与标志比较。原始元数据摘要不同，已按类型、字段、方法、属性、事件、引用、签名、可选成员值及自定义属性比较。 |
| 资源 | Cecil 直接读 ManifestResource 的偏移和各资源内容；分别与包内三份资源实算 SHA-256 一致。依次为 g.resources、strings.resources、Properties.Resources.resources，载荷 991/2987/180 字节。原件偏移 0/1000/3992，候选 0/995/3986，均计入四字节长度。原件 4176 字节目录中只剩偏移 995 起五字节和 3991 处一字节，全零；候选 4170 字节目录无空隙。原件和候选仅有一个 RT_VERSION/1/0，代码页 0，1124 字节，SHA-256 fd0bfbb1b570708b9d98e0f343cd55781e7da9841566c33adbc30eed2336cdfd。 |
| WPF | 单一 BAML 755 字节，14 条记录，根 ResourceDictionary，延迟内容长度 0。三个方法的 SetBinding 从同一声明绑定到相同位置，06000074 +339、06000109 +54/+114、0600010B +54（十进制 IL 偏移）。未展示专有界面。 |
| PE 和签名 | 两份为 PE32/I386，COFF 0x2022，CLR ILOnly，未设 Requires32Bit，启动桩及重定位一致。程序集全名、版本和公开密钥一致，令牌 7dd5c3163f2cd0cb。原 CLR flags 9、128 字节非零强名称签名及 10280 字节 Authenticode 证书表；候选 flags 1、128 字节预留区全零、无证书表。静态强名称强制验证 API 在原件返回已验证，在两份延迟签名候选均返回失败 0x8013141A。未测试 Authenticode 证书链。签名是明确部署差异，严格强名称校验会拒绝这两份产物。源码恢复符合固定主干静态标准；宿主加载、依赖实际解析及行为须留到 Windows 阶段验证。 |
| 独立负对照和 Issue | 在单独的测试复制品中移除第二处空 .locals init ()，060000B6 的 InitLocals 从 true 变 false，其余所有方法、操作数及异常信息一致。固定同一份 IL 和 version.res，使用 .NET 9.0.23 ILASM 退出 1，输出 0x80070714，未产生 DLL。Framework 4.8 的 x86/x64 分别退出 0，两个资源树均复现原 RT_VERSION 叶。支持 maker/TOOL-ISSUE.md 所述该件复现范围。 |

独立复验使用离线静态读取，未加载目标程序集执行。命令见 COMMANDS.ps1，原始及候选的独立 Cecil 记录见 cecil-original.json 和 cecil-A.json。supplement.json 保留原始差异方法令牌、PE 核验、资源空隙和通用报告逐项解释；checks/methods.json 与 checks/comparison.json 提供包内解析器的逐件证据。strong-name.json、issue-results.json、issue-leaves.json 和 negative.json 保留各专项实测结果。工具和材料指纹见 REVIEW-RECEIPT.json。

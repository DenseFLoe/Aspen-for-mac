# ASCGridLib410.dll 独立静态复核

**裁定为独立静态技术复核通过，可交总控按主干规则归档。** 适用对象为 Plus 41.0.0.0 的实装文件 `C:\Program Files\AspenTech\OOMF V15.0\xeq\ASCGridLib410.dll`。冻结包 `ASCGridLib410.dll.fx029-source-v1.zip` 的 SHA-256 为 `b9f22f39076b66957cf2f51afe9d78bee8fe23f973d90b7c5fa682355bc28748`。原件为 `3be261d463efc99985c33c6926b2814b562d29d95059ae51f0c679b70fbf001a`。主干 `ddaad7974160eb1cdafd164283a451a76843f18e` 状态为待静态验收，归档与改表由总控办理。复核员未参与制作。

## 身份与直接回编

按预先落盘的 `PRECHECK.md`，独立重算了固定快照清单及其中全部 74 项、原件、历史 ZIP 与报告、冻结 ZIP 及其全部 7 个成员。固定主干规则和详细判据副本的 Git blob 分别为 `c96bbb63b42f9233b9915e473086b3e36d1fc49f`、`f0f1a3f826c4f8c047a5e9d66773714829761e9c`。文件树为 `440112155dd1842831f1ee3e29915ff1df0fdc3c3d22a43406dd82fae03e62b9`。

核读实际构建入口。固定 ILAsm 仅读入冻结可编辑符号 IL 和 .res。Cecil 读取此次产生的 ILAsm DLL，按方法签名/参数序号清除生成名，确定性写出最终 DLL。IL 中无外部文件包含、资源链接或回放数据段；资源生成脚本只读可编辑 JSON，生成 .res。说明和源码注释中出现的原件信息不参与构建。成员无成品 PE。两次新目录直接构建的最终产物均为 19,968 字节，SHA-256 `3c1fc6cb8dd0f7161a12473beea8fd2851d1a7cc96d541a3086fc0e800ea889b`。两个原始 ILAsm 产物的 SHA-256 分别为 `f1db35bd138fc30aa3e9b4803ff2d36c0a3a0257af307fa3b5880f046d7932c7`、`83b43d08d4fb264b75c9d5785639571c2cfc6f3ecebb9456954a018d9bef4e6d`。历史布局/CLR 元数据/证书回放只作已知来源；本裁定采用直接回编件。

## 实现与声明

- Microsoft ILDasm 对两份二进制分别生成原始清单。仅移除显示注释/空行、在连续同属声明内按自定义属性或访问器的内容排序后，各 2,924 行完整符号 IL 完全一致。原始输出与可复查的归一处理保存在 listing-original、listing-fresh 和 listings.py。类型顺序、接口顺序、签名、访问器角色、事件/属性的归属、参数修饰和封送、方法实现标志、所有指令及有意义的数据均保留。
- System.Reflection.Metadata 的纯静态读取枚举 39 个 TypeDef（含模块行）、215 个 MethodDef、44 个 Field、59 个 Property、8 个 Event、73 个 MethodImpl 和 28 个 InterfaceImpl。215 项包含 27 个 CIL 方法，188 个原件自身无体声明为 103 个 abstract、77 个 internalcall 和 8 个 runtime。全量有体方法共 3,130 字节、934 条指令和 73 个分支操作数，分支偏移与目标一致。
- 236 个元数据操作数逐指令对照。99 个调用、构造或取方法地址操作数均解析到相同目标。18 处令牌数值变动为 12 次 System.Object 类型引用和 6 次 Object::.ctor 方法引用；`measured.json` 保留每个方法、指令偏移、旧/新令牌及解码文本。全表 32 个 TypeRef、30 个 MemberRef 用声明作用域、名称与形参/返回签名比较相同。唯一 AssemblyRef 为 mscorlib 4.0.0.0，公钥标记 b77a5c561934e089。COM 的 GUID、接口类型、类/事件提供器映射、166 项 DispId 及全部 246 项自定义属性连同归属、参数 blob 一致。两侧都声明导入 ASCGridLib410 类型库，版本 41.0；PE 资源树仅有 VERSIONINFO。实际 COM 服务、视觉外观及事件触发由后续 Windows 对照覆盖。
- 14 个异常区的 try/handler 起点、长度和类别一致。11 个 finally 的未使用 4 字节从原件 `00 00 00 01` 变为零；3 个 catch 的类型令牌 `0100001c → 0100001b` 解析到相同的捕获类型。每体的执行栈上限及 InitLocals 一致。原件有 13 体引用 `07 00` 的局部签名，此编码的计数零超出 II.23.2.6 规定的 1 至 0xFFFE。逐体确认原始 blob 只含这两字节，原件和回编指令均无局部变量读、写、取址，回编头令牌零按 II.25.4.3 表示没有局部表。由此确认这 13 段已恢复代码未丢失局部变量或改变 CIL 逻辑。不同工具处理非规范原件的诊断、反射及加载结果不在这一裁定内。其余有体方法的局部类型/顺序逐体核对。见 [ECMA-335 第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)。
- 原件和最终 87 行 Param 的所属方法、序号、名称、标志、默认值句柄、marshal blob、物理行号一致。原始 ILAsm 有 178 行。93 个无名参数中的 91 个被 ILAsm 自动添加了多余行，另外两个本来带记录的输入分别位于 _IASCListBoxConfig::set_Query 和 ASCListBoxClass::set_Query，原始 ILAsm 额外起名 A_0。最终行号 63 与 86 均恢复空名、标志 0x2001、BSTR 编码 13；五个无名返回值的封送也保留。第 87 行为 ASCListBoxClass::SetScope 的 Scope，第一个输入、0x2001、BSTR 13。FieldMarshal 共 48 项。整套元数据物理表计数仅 StandAloneSig 因上述空签名由 7 减为 6。

## PE、资源与签名范围

Win32 资源的实际键均为类型 16、名称 1、语言 0，CodePage 和 Reserved 均为零，804 字节 payload 的 SHA-256 为 `a17cf2a00f280a2e95e0c1ccdd94a5ae708d36b68fc91277dcd3862a1c0ca488`。从清晰 JSON 重生、SDK 从原件导出、SDK 从最终 DLL 导出的三个 .res 与冻结资源均为 868 字节、相同 SHA-256。CLI 没有托管资源、FieldRVA 或额外模块。

两者均为 I386/PE32、ILONLY=1，无 32BITREQUIRED 标志。映像基址、文件/内存对齐、节属性、子系统、DllCharacteristics、栈/堆、CLR 标志和入口 token 相同。原件 PE 入口 RVA 为 0x672e，候选为 0x655e，两处实为同一跳转引导，IAT 槽都指向唯一导入 mscoree.dll!_CorDllMain，对应地址的 HIGHLOW 重定位均在。CLR 头中无强名称、NativeHeader、VTableFixups、CodeManagerTable 或 ExportAddressTableJumps。编译时间、MVID、节原始位置、代码与元数据尺寸、导入位置、PE 校验和发生变化。PE32 BaseOfData 从 0x8000 变为零，.rsrc RVA 和资源目录仍均为 0x8000，核实了节、目录和 payload 的真实映射。全部头字段和取值见 `pe.json`。这些变化可由检查原始 PE 的工具观察到。此结论限于已检查的静态实现、结构和必要资源。[PE/COFF 格式](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format)

原件证书表位于文件偏移 20,480，10,280 字节，WIN_CERTIFICATE 版本 0x0200、类型 2，SHA-256 `a4fede85c0845b17b94f8fb73b49a5eb8bd8ed300f01cf42b6c930736eb681aa`。最终直接产物证书目录为空。原签章材料的存在、签章目录可观察差异与代码实现完整性分开记载。证书链、信任策略、部署和加载行为均未实测。

## 对照与复现

固定验收器版本 1.9 退出码 2，给出 191 个投影相同但元数据待核、24 个方法差异、元数据摘要待核及 whole_item_proof_outstanding。独立判据采用上述逐项对照。分别只改一处的两个负控均重新从源码回编，树及 DLL 散列见 REVIEW.json。其一在 IASCEnumStyleSheets::Next 将第一个参数的真实名称 celt 改为 reviewIndex，规范化清单准确定位该声明；其二在 _DASCTabGridEvents_EventProvider::add_ValueChanged 的 IL_0060 将 ArrayList.Add(object) 改为同签名的 IndexOf(object)，准确定位该调用。固定验收器在相同原件下对三个输入均给出 exit 2、191/24 的分类。为工具 Issue 提供固定报告与专项正反对照；自动归一须保留所属成员、完整签名、作用域、位置及有效 EH/局部信息。负控仅供复核，正式候选以已核对 ZIP 指纹为准。

从 Aspen 项目根执行 `pwsh -NoProfile -File <本目录>/reproduce.ps1 -RunName check2`，选择新的 RunName。该入口在本复核目录下建新普通目录，逐项执行收包、构建、负控和三种静态读取，保留命令脚本及全部原始输出。首次操作曾用该 SDK 不支持的 /nobar 选项，另曾选中不存在的同签名调用文本；已改为实际选项及 ArrayList 调用，最终脚本及独立完整复跑据此记录。工具与原始数据、证据指纹见 `REVIEW.json`。

下一步由总控核对同一 ZIP、树及独立报告，带证据按主干规则归档。Windows 阶段使用受控环境验证加载、COM 注册与实例化、事件连接/回调和释放路径，单独记录原签章相关策略。

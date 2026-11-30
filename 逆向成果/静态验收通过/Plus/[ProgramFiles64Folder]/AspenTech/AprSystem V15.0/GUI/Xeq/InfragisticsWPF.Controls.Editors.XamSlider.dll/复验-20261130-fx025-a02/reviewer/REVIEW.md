# XamSlider 可编辑 IL 冷建独立复核

**本地裁定 confirmed。** 固定主干 9596837e357744011516c86a5b571146deddf14f 的正式状态为静态验收未通过。已按失败报告 f398079708552bfea4dc7530856540ec1c3192b6 重新核验从可追溯源码生成的方法头、局部变量和必要加载结构。建议总控将本件作为可编辑 IL 静态复验通过候选归档。正式发布和 Windows 宿主行为对照由后续阶段办理。

| 本次独立输入或输出 | 字节 | SHA-256 |
|---|---:|---|
| Plus 实装库，21.2.20212.9 | 117288 | 5903477b75089d76e189deae2a9447a8b267f98a6c9225eff759c2e12489bca3 |
| a02 冻结 ZIP，23 个成员 | 335120 | 72acbdffa28a3bcd551571c6c6e6aa9b2b069bb74dcfe259cdb1ba0e7da225bc |
| 独立 ILAsm 原始输出 | 109568 | c319c43b21be83f64bec0412d70a10af5f8b8aab9945ce0e3b1878d9ece14b53 |
| 独立正式静态候选 | 109568 | 0b562d93570516e54be89735ac5a87bab9ee380cc6016703cf5d3dbea6e988d1 |
| 独立删除末处空局部声明的对照 | 109568 | 1a1359125ca022b2a330528458c8a453fe05fb5719f1c014a1946589d729f5c8 |

原件在 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamSlider.dll。静态规则 Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f，已逐件读取主干失败报告。先预登记 PLAN.md，再核对实装指纹、固定稳定快照 stable-main-0ab6958f-r1、ILAsm 和完整冻结包。23 个成员全部计算 SHA，包内 MANIFEST 列出另外 22 个成员，均与解包数据一致。

## 构建与原失败方法

从新目录执行包内 build.py。ILAsm 4.8.4161.0 只接收可编辑 slider.il、两个 CLR 资源及一个 Win32 资源。另由 build.json 声明子系统版本与 COFF 加载位。构建调用链没有使用原版 PE、预生成候选、旧元数据、方法布局或发行签名。源码与保留的 ILDasm 初次导出已作行级比较，23 行显式空局部声明、显式 DebuggableAttribute、ILONLY 声明以及空白变化均可定位。入口在 ILAsm 新生成的 PE 上从 0x2102 改为 0x2022。独立遍历全部 109568 字节，仅偏移 150、151 有变化。

独立 Cecil 与 ILSpy 均逐件重新读取实装件及本次构建件。程序集、模块、41 类型、134 字段、556 方法、125 属性、9 事件共 867 条声明投影相同。555 个 CIL 实现及其操作码、调用目标、分支和跳表指向、局部槽、最大栈、InitLocals、36 个异常子句逐项相同。唯一无体声明为 XamSliderBaseCommandBase.ExecuteCommand。10 条 AssemblyRef 和 621 条 MemberRef 的符号投影相同。2,234 个带程序集作用域的 IL 操作数分别在 378 个方法中直接对齐。body-index.json 保存逐方法映射和投影指纹。

原失败方法 XamSliderThumbAutomationPeer<T>.OwningSliderThumb_PropertyChanged 的原件 RVA 为 0x91C4，独立组装件为 0x9374。直接读 PE，两处 12 字节 fat 头均为 133003003400000058000011，InitLocals 为真、MaxStack=3、IL 长 52、局部签名 token=0x11000058。解码均有一个 System.String 槽，IL_0006/0007 的 stloc.0/ldloc.0 及 ldstr "IsActive" 直接来自该次组装。IL_0012 的 brfalse.s 都落到 IL_0033 的 ret。headers.json 另保留双方 23 个具有 InitLocals 且无本地槽的原始方法头，局部签名 token 全为 0。

单项负对照删除最后一个 .locals init ()，涉及 XamSliderThumbAutomationPeer<T> 的构造器。源码改动后组装成功，只有该方法的 InitLocals 从真变为假。全部指令、EH、局部槽数、其余方法声明和实现保持相同。制作方试验删除第一处，此处另选末处独立验证。

## 元数据、PE 与资源

原件 169 条 TypeRef，比独立候选多 1 条。针对原件 0x01000039，使用独立编写的 System.Reflection.Metadata 读取器，逐条检查可指向 TypeRef 的元数据列、字段/属性/方法/成员引用/独立签名/方法规格/类型规格中的类型编码、555 个 CIL 体内所有可能的四字节 token 序列及 EH。原件不存在指向该行的引用。实装和组装件的四个公开属性绑定均保留相同所有者、构造器与类型名载荷，原始属性载荷 SHA-256 均为 937ea87d36c4f7289cd0f85b62f96acdfbdae487db1909ccfb710d2fe0b444ae。此专项检查限于公开绑定身份。Refs.cs、typeref-original.json、typeref-candidate.json 给出扫描范围和实测。

加载所需的 I386/PE32、映像基址、COFF 与 DLL 特性、子系统及版本、段和文件对齐、堆栈和堆配置、节名称和内存属性一致。两份 PE 的本机入口桩同为 FF 25 00 20 00 10，目标是同一 IAT RVA 0x2000 的 mscoree.dll!_CorDllMain。每件唯一有效的 HIGHLOW 重定位均位于各自入口 RVA+2，另有一条 ABSOLUTE 对齐项。加载地址随生成布局正常改变。原件 CLI 标志 0x9，候选为 0x1；两者均 ILONLY，候选保留公开程序集标识及 128 字节全零签名槽，Authenticode 证书大小为 0，原件有 10280 字节证书。时间戳、MVID、校验和、调试目录、映像尺寸和物理数据布局另列于 pe.json 及 verified.json。本轮验证未执行目标 DLL、UI、发行签名验证或宿主加载。

两个 ManifestResource 的名称、旗标、类型及有效内容逐字节相同。原件两项起点为 0、26472，组装件为 0、26465。第一项载荷长 26461，第二项长 180。原件相对 CLR 管理资源目录的 [26465,26472) 为两个记录之间的七个零字节。按第二资源偏移读取可确认长度前缀及载荷完整，实际资源内容等同。Win32 RT_VERSION/1/0 的 1230 字节资源 SHA 同为 9988bdc5f87eb137755ce0ea8a9406ef5626f9ab5c05db49b7beee335dba8304。

原件、本次候选和 a01 已解码的 g.resources 都有相同的完整容器及 BAML 记录指纹。由此绑定 a01/reviewer/baml-original.json，其中 themes/generic.baml 流 SHA-256 为 3c18942c98cc6c49763fe3f9eff5ac4334b0a2d0ba720ce0066e832647a17a8e，覆盖 289 个元素与 18 条 TemplateBinding 属性记录。新 IL 与原件逐方法比较，9 次 GetTemplateChild 查找全部命中原 BAML 名称，SetBinding 2 次、AddHandler / RemoveHandler 各 2 次、PropertyChanged 订阅 4 次与退订 2 次等相同。此次复用以完整资源等同为依据。

## 共享工具及复现

在本次独立候选上实际执行固定快照 tools/reverse_acceptance/managed.py，退出 2，状态 inconclusive，508 项 method_difference，48 项 matching_projection_metadata_unverified。相同可见 IL 文本未覆盖空局部方法头位，按 token 布局的原始字节比较又无法独立解释整体差异。独立正负对照复现 maker/TOOL-ISSUE.md 记录的实际局限，适合提交改进 Issue。原工具输出作为实测保留。

从项目根运行 reviewer/REPRODUCE.ps1 -RunName <未用短名>，其中逐项记录本轮的空目录构建、独立 Cecil 和 SRM 读取、ILSpy/WPF、PE 和共享工具命令及源码负对照。通过 body-index.json、headers.json、verified.json、tool-hashes.json、zip-members.json 和 EVIDENCE-SHA256.json 可追溯裁定。本次构建的具体 SHA 随时间戳与 MVID 变化。静态范围内无待修缺口。发行签名、宿主加载和界面实机行为留在 Windows 对照阶段。

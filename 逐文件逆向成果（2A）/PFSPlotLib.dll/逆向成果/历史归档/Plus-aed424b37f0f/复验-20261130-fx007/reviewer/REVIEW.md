# PFSPlotLib.dll 独立静态复核

**结论为 confirmed，建议按现行主干标准通过此冻结源码候选。** 本次独立回编、比对和负控均由复核员在本目录执行，未参与制作。固定基线为 `52f954d8fbc1af1b02d6262123915f3b37201b92`。计划见 `PLAN.md`，先于开包和编译写入。最终裁定与归档由任务主控、总控办理。

## 输入与复现

唯一原件为 Aspen Plus 的 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\PFSPlotLib.dll`，文件与程序集版本 1.6.0.0。原件 71,208 字节，SHA-256 为 `41d9fc23d8c05d760771086f85ca1324fac9ffc404c59a4087081fcaa4b18929`。任务基线 SOURCE.json 的主干记录为待静态验收。复核冻结候选 `../maker/PFSPlotLib.dll.static-il-v6.zip` 为 43,584 字节，SHA-256 为 `712c237c8fd6d115c357a15b7db073ef1bcd6014dc494640038ba45f6a1e57e8`。在新建的 `src/` 解包一次，全部 8 个成员的路径、字节数及逐成员 SHA-256 见 `intake.json`。包内七条成员清单也全部吻合。

复核入口为 `reproduce.ps1`。在 reviewer 下用 `pwsh -NoProfile -File ./reproduce.ps1 -NewChild check-again` 可将相同的测量重做到新的子目录。脚本列有本次具体调用、工具位置和负控制备步骤。Python 3.12.10，Framework ILAsm 文件版本 4.8.4161.0，ILDasm 9.0.23，pefile 2024.8.26；工具指纹见 `tools.json`。主比较器为本目录的独立只读解析器、微软 ILDasm 以及 pefile，未导入候选附带的校验/解析模块。读取 `build.py`、`image.py`、`attribute_order.py`、声明字段及 JSON 后，实际运行命令为

```powershell
python -B -X utf8 src/build.py --ilasm C:/Windows/Microsoft.NET/Framework/v4.0.30319/ilasm.exe --out independent-build
python -B -X utf8 inspect_file.py
python -B -X utf8 verify_listing.py
```

两个检查入口同时检查原件、成品、原始 ILAsm 输出及负控，所需的各版 ILDasm 列表和负控构建命令均在复现脚本中。实测 raw ILAsm SHA-256 为 `ef93f55b10fbeb93df5fe846bc97d7ab17de0e640d70340d48a1fca53071e35f`。最后的 64,000 字节成品 SHA-256 为 `643eb4d4c1dabc5776ec90319fffbff2b0c448b2502a4493531d413019bb1991`，与派工给出的制作方产物一致。原始 ILAsm 的时间戳与 MVID 随编译变化，复现实验以最终成品和所列语义读数为准。

## 输入消费路径与方法证据

ILAsm 从包内可编辑 IL 派生的 assembly.il 和由 version.json 编码的 version.res 生成全部方法和程序集。脚本从该次新产的 DLL 读取已发出的表项；用 IL 里的方法/参数标记表示返回行、匿名参数、参数行缺省、封送引用和 37 项显式空局部，再用 attribute-order.json 中的所有者、属性名称顺序还原各组声明。最终写入的 CLI 表由本次汇编的行构成。公开密钥在程序集声明中。检查的构建路径包括声明读取、唯一 ILAsm 子进程和后处理，输入清单中没有原件镜像、旧元数据表、签名、方法体字节或历史回放程序。复核所读旧来源信息仅为冻结件说明中的来源记录，现行结论来自本次成品与实装原件的测量。

| 静态范围 | 独立测量 |
| --- | --- |
| 方法与代码 | 对照原件的 TypeDef.MethodList 定位 816 个 MethodDef，107 有体，709 无体。无体方法的元数据标志、runtime 实现类型及所有者顺序逐行相同。107 体共 14,520 字节 CIL，4,244 条指令。ILDasm 逐方法的指令、操作数目标、分支标号与声明文本均一致，107 体的栈深、头标志、解析后局部签名、代码长度和异常范围亦一致。70 个方法的原始操作数字节因令牌编号等物理编码不同。完整 ILDasm 输出 12,353 行，只有 MVID、corflags、进程映射地址三行不同。 |
| 元数据和 COM 顺序 | 两侧均有 19 个已占用 CLI 表。独立解析全部表，逐签名解析 TypeDefOrRef，按身份解析 TypeRef/MemberRef 和带标签的列，核出 TypeRef 与 MemberRef 有行序变化。其余表以解引用后顺序核对（模块 MVID 按构建字段记录，MethodDef.RVA 另用体定位核实）。42 个 TypeDef 含模块行，38 个 Field，816 个方法，946 个 Param，32 个 TypeRef，30 个 MemberRef，4 个 StandAloneSig 均相符。110 个 FieldMarshal 的 owner 和描述字节相同，692 个 CustomAttribute 的 owner、构造器、值及各 owner 内的顺序相同，其中有 4 行属性绑定到返回参数。88 个无名非返回 Param、138 个显式空名零标志返回 Param 均得到保留。 |
| 静态界面绑定 | 68 个事件、88 个属性、312 个 MethodSemantics、303 个 MethodImpl、8 个 InterfaceImpl 均核对。COM 接口、事件接收器与事件提供器的类型、MethodDef 声明物理顺序、覆写与访问器关联一致。核实到程序集内的声明/绑定。唯一程序集引用 mscorlib 4.0.0.0，公钥令牌 b77a5c561934e089。 |
| EH 与局部 | 1 个 catch 在两侧均绑定 mscorlib 的 System.Exception。另有 69 个 finally，逐项核对 flags=2、保护区与处理区起止偏移。原件这 69 个联合字段值为 0x01000000，新件为 0；finally 分支不使用异常类型令牌或 filter 偏移。37 个方法在两侧均有非 nil 局部签名，显式 blob 为 0700，逐一确认这些方法共 0 条局部变量读写/取址指令。ECMA-335 第六版 II.23.2.6 的 LocalVarSig 计数有效下限为 1，II.25.4.3 描述无局部变量的 nil 签名令牌；这里按原形恢复原件的边界编码。结合 raw→成品全部 107 段方法头、代码和 EH 字节逐体相同，核实后处理没有从原件复写方法。 [ECMA-335，第六版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf) |
| 资源与格式 | VERSIONINFO 唯一资源叶 16/1/0、CodePage 和 Reserved 均为零，672 字节的 SHA-256 均为 `ded2965d82d8fb572c5e7ae3f74f29bc26d4bad7dc7b540d75edf7e428b7c25d`。两侧均无托管资源，托管资源目录 RVA/Size 为 0，ManifestResource 表不存在。PE32/I386，COFF 特征 0x2102、subsystem 3、映像基址 0x400000、文件对齐 512、节对齐 8192、三个节的名称及保护位相同。CLI 头 72 字节、版本 2.5、元数据版本 v4.0.30319、托管入口 0。两侧机器入口均 FF25，间接经 IAT 指向 mscoree.dll!_CorDllMain，HIGHLOW 重定位均覆盖其地址操作数。 |

`*-snapshot.json` 保存逐行解码与逐体 header / EH / locals，`*-methods.json` 保存带 MethodDef RID 的指令指纹，`summary.json` 与 `listing.json` 汇总结果，`orig-final.diff` 记录完整 ILDasm 文本的差异。原始 ILAsm 的 Param 为 1,263 行、自定义属性 830 行，局部占位 blob 为 070104。最终的 946 行 Param、692 行属性和局部 blob 0700 均以原件实测为准。raw 反汇编中的临时参数名称会反映在符号指令文本中，raw→成品方法字节的直接量测见 summary.json。

## 负控与共享工具

在独立副本中只移除第一处 15 字节的 `.locals init ()`。源码从 `f06ce64072fef6291dd2dab7baf1b113d24a39024036c52c38cf6f941257674f` 变为 `56828b602fee3bb65096d448bb15463597ac58bb0d946bdf499cb4688247fe27`。同一编译命令产出负控 DLL `e87f9f60c76e08bae2e81fab8506a77990643de668b17dd9b9ac918a7d015b94`。ILDasm 仍显示 4,244 条相同符号指令。独立结构比较只检出 MethodDef 0x060002C6（RID 710，_DPfsplotEvents_SinkHelper::Selected），其 LocalVarSigTok 由 0x11000001、blob 0700 变成 nil；flags 0x13、MaxStack=2、34 字节指令及无 EH 均维持原状。独立负控印证只看局部数量或反汇编文本会漏掉这一处。

共享 verify.py item 同输入实测 exit 2 / inconclusive，PATH 下 pwsh 7.2.2 在 ManagedEvidence.cs 第 217 行调用 Stream.ReadExactly 时遇到 CS1061；原始错误见 shared-verify.json。该返回值记录为工具限制。复核员用上述独立方法得到本件的静态裁定。共享工具改进可用本负控验证区分 nil 与显式非 nil 签名。可公开复验指标为单处头字段变化、其余方法符号指令不变；原始 JSON 和复现脚本可定位到行。

## 范围、差异及交接

成品与原件的程序集身份、公钥声明、资源和代码静态证据齐全。PE 可选头标量的实测差异为 SizeOfCode、入口 RVA 和 CheckSum；导入及重定位指向同一逻辑启动目标。记录的文件时间戳、MVID、节物理位置、元数据堆及行布局随本次构建变化。CLR flags 从 9 变为 1，原件非零 128 字节强名槽在成品中为空值，原件 10,280 字节证书未随源码重建。签名状态明确不同。静态验收无待补代码、声明或必要资源。后续 Windows 对照需核实实际宿主加载与签名要求、边界局部签名在目标 CLR 中的接受情况、COM 连接与事件行为。实际运行、注册、界面绘制以及发布签名均在本次静态结论之外。


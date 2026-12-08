# XamSlider 独立静态复核

**结论为 confirmed。** 在任务 20261130-fx025-a01 的冻结 ZIP 上完成本地独立复核。适用于 Aspen Plus 实装组件 InfragisticsWPF.Controls.Editors.XamSlider.dll，FileVersion / ProductVersion 均为 21.2.20212.9。实装路径为 C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\InfragisticsWPF.Controls.Editors.XamSlider.dll。主干 677e468204a8e57b53c713e4fc8e7b3c4492949b 记录状态为待静态验收。建议总控以本件实测的混合构建口径裁定并归档。

| 指纹对象 | 字节 | SHA-256 |
|---|---:|---|
| 实装原件与独立回放成品 | 117288 | 5903477b75089d76e189deae2a9447a8b267f98a6c9225eff759c2e12489bca3 |
| maker 冻结 ZIP | 327283 | 61106e539947f7944d3f324c202ab74efee929154dfd74a75007a33f9ae11b05 |
| reviewer 空目录 csc 输出 | 107520 | 30aa3f0c35a32598eb3a54035d08d5896f0eb7b2ba16d4f34003c6cd7ceb6b96 |
| reviewer 源码负对照 csc 输出 | 107520 | 70f14dea2b104ee8c961ba36f32d8d59137ac3c4ea38db03295b62d2e463dcf9 |

**输入和复现。** 先以 GitHub 连接器读取固定主干的 docs/static-acceptance.md（Git blob c96bbb63b42f9233b9915e473086b3e36d1fc49f），再写 PLAN.md。冻结包 44 个文件全部计算 SHA-256，没有重复路径。MANIFEST.sha256 中 43 项及解包数据逐项匹配。完整 ZIP 和清单文件自身指纹见 inputs.json 和 zip-members.json。历史 ZIP、历史独立报告和共享工具清单均核实派工指纹。historical-lineage.json 将实际 C#、资源、外置编译器、保留输入和布局配方追溯至旧 ZIP 同字节成员。本次以 Roslyn 3.8.0-5.20562.2 的 csc.exe 从源码和资源直接编译到新的空目录。compile.rsp、build.py 及调用的 replay 过程均已读取。出包没有预制 PE。实际工具和引用、本机来源及模型无关的静态读取器文件指纹见 tools-and-inputs.json。

**全量代码与声明。** 两种独立读取方式分别为 ILSpy 文本和 Mono.Cecil 元数据、指令对象。原件和直接编译件的程序集、模块、41 个类型、134 个字段、556 个方法、125 个属性、9 个事件共 867 条声明投影一致。逐项核对签名、标志、声明方、成员关联及读取的自定义属性值。555 个 CIL 体及其 36 条异常区域全数配对。XamSliderBaseCommandBase.ExecuteCommand 是无方法体的抽象声明。554 个体的操作码、符号操作数、分支/跳表目标指令序号、局部变量、最大栈、异常区域一致。ILSpy 另计 378 个方法的 2234 个带程序集作用域的操作数相同。method-map.json 给出映射、逐原件方法体 SHA 与覆盖，cecil-*、methods.json、bindings.json 保存原始比较记录。

**唯一布局差异。** XamSliderThumbAutomationPeer<T>.OwningSliderThumb_PropertyChanged 的原件 token 06000223（RVA 0x91C4），直接编译 token 0600003A（RVA 0x2856）。原件在首次 ldstr "IsActive" 前有 stloc.0 / ldloc.0（0A 06），保留同一字符串，局部槽初始化，maxstack 3。直接编译件在栈上保留同一值，tiny 头、无局部槽、maxstack 8。原件 brfalse.s 落到第 17 号 ret，直接编译落到第 15 号 ret，均为从零计数。扣去两条成对读写后，所有指令和目标一致。回放核验输入 SHA，根据匹配的 ldstr 锚点恢复指令对及方法头。555 个原件方法体按元数据独立配对、定位并核实各自原始字节指纹。旧档的编译器代际试验只作来源，本次复核仅确认上述形态，不推断原厂编译器身份或历史开关。

**元数据、依赖和 PE。** 80 个显式编译引用均对应本机相同 SHA 的输入（Framework 79，实装 InfragisticsWPF.dll 1），另有 1 个 CLR 同级模块。产物的 10 条 AssemblyRef（名称、版本、区域、公钥或公钥标记、标志）逐项一致，元数据各表行数一致。直接编译产物的 COFF 时间戳、PE 校验和、入口 RVA、目录和节布局有差异。回放使用实装原件字节，与已核对的四个包内输入分别全量比较：CLR 元数据 47572 字节，强名签名 128 字节，调试记录 312 字节，证书表 10280 字节。实际文件偏移与 SHA 见 verified.json。还使用归档内 PE 布局记录及方法标记映射。最终产物与实装文件直接逐字节比较通过。本次确认的是可编辑 C#、编译生成的方法体、原件资源及原件布局回放的混合交付。签名仅做原始字节核对。

**资源和界面静态绑定。** 两个 CLR 资源 26461 / 180 字节分别与包内资源和直接回编结果相同。前一资源中仅有 themes/generic.baml，后一资源容器有 0 项。独立使用 ICSharpCode.BamlDecompiler 从原件和直接编译件分别解码，相同的 26225 字节 BAML 流 SHA-256 为 3c18942c98cc6c49763fe3f9eff5ac4334b0a2d0ba720ce0066e832647a17a8e。两份静态投影含 289 个元素、572 个普通属性（排除命名空间声明），18 条 TemplateBinding 属性记录一致。CIL 的 9 个 GetTemplateChild 名称全部能在 BAML 名称记录中定位。CIL 静态核对另覆盖 AddHandler/RemoveHandler 各 2 次、SetBinding 2 次、属性变更订阅 4 次及退订 2 次等。Win32 版本资源记录 RT_VERSION / 1 / 0 的 1230 字节与 mscoree.dll 的 _CorDllMain 导入在三个 PE 中一致。未启动目标组件或渲染界面。Windows 实机行为对照留到项目后续阶段。

**独立负对照。** 在只属于 reviewer 的副本中将 XamNumericSlider.Thumb_PropertyChanged 的字符串判断从 IsActive 改为 RvActive，--compile-only 退出 0，直接编译件的 IL 只有该方法的字符串操作数改变。精确入口对改动的源码退出 1，未创建精确成品。另一组对照在独立引用根直接调用 csc.exe。80 个显式引用齐全且同级模块缺失时得到 CS0006，补入 System.EnterpriseServices.Wrapper.dll 后使用相同的 RSP 和输出路径，重现无改动的直接编译 SHA。其 SHA-1 与 System.EnterpriseServices.dll 的 File 表相符，SHA-256 38a8205b3c8cbf2b06fd131af95a37e2c7e1931486f267826c5e288e14ec129a。

**共享工具 Issue。** 固定快照中 package_build.py 的 build_response_file 用原 RSP 实测报告 host_reference_count=80，包含 System.EnterpriseServices.dll，未列出同级模块。maker/TOOL-ISSUE.md 的现场事实由 issue-probe.json、sidecar/negative.log、controls.json 及 static.json 独立重现。建议总控使用该草案提交改进，补齐的行为由后续共享工具变更评审。

**命令与证据。** 从项目根运行 reviewer/REPRODUCE.ps1 -RunName <未用短名>，按顺序复现 intake、空目录编译、方法和资源检查、两个负对照及四项保留输入的原件定位。该脚本收录本次分别执行过的命令。独立附加读取器的 C# 源码和响应文件在 baml-tools/，编译时对独立读取器依赖出现 CS1701 框架版本统一警告，读取器执行成功。verified.json、historical-lineage.json、method-map.json、tools-and-inputs.json 和 EVIDENCE-SHA256.json 是独立报告的证据索引。本地主干状态尚待总控登记和回读。

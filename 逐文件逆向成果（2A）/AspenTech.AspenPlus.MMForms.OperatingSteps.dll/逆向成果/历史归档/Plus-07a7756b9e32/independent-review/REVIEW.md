# OperatingSteps.dll 独立静态复核

**裁定：冻结 v3r2 达到现行主干原件级静态技术标准，可交总控归档。** 该件在冻结主干 cf14dbe344f4d0edafa6e4374d4f14d74acfb025 登记为待静态验收。生产验收器两次整体退出 2，以下原件级完整性判断由独立复编、静态对照和 PE 原始字节共同支持。发布和主干状态更新由总控办理。

|身份|核对结果|
|---|---|
|原件|Plus 41.0.0.614，C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WPFForms/AspenTech.AspenPlus.MMForms.OperatingSteps.dll，127016 字节；SHA-256 a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3|
|冻结 ZIP|production/AspenTech.AspenPlus.MMForms.OperatingSteps.dll.v3r2.zip，27 项，371515 字节；SHA-256 e88d10e57e1b30c9f7557c6550f24cfd45dad6036267fade39a92a36df0b27b2|
|正式输入与标准|controller/main-snapshot.json 与 controller/static-acceptance.md；标准 SHA-256 d781d70caca8d0cfb3b365042b19eefce4171921ebab41adaddbdd1a3ed67fd3；适用详细条款 3.1|
|逐成员凭据|独立流式重算 members-v3r2.json，与制作方 27 项逐项一致。生产清单 SHA-256 85d3e001d5d75515e1e805a2d1c51bee62242b66c1053c1509cc9904e039a5a1，交付树 d69ce69f9f778bd1b1f7ea9b973bf0057a0cfead83cd0082cb5e1033c4e03b34|

## 判据、输入与复跑

EXPECTATIONS.md 先于解包及复编写入。v3 在新空目录解一次；两次更正均逐项重新读取 ZIP，26 个可编辑材料、工具与数据的文件内容始终相同。v3r1 的两处文字改动是 CLR 非空表数 24 → 23 和对令牌恢复的表述。独立复核用文件原始偏移检出该说明的重定位误报，退回后收到 v3r2。final-doc-diff.log 保留从 v3 开始的全部说明变动。按最终 27 项验证重建审阅输入目录 candidate-v3r2。复核员在两个不同的新输出目录实际编译，第二次直接使用最终 v3r2 的输入树。

旧 v2 ZIP SHA-256 b8822bb65ba2677ab34dcbee81c19ae6ae2531dc0650594879948bae67ca33c2。复核读取既有 old-v2，不重复解包。其 12 个回放依赖均与清单吻合。v2 原入口读取已编译件 d6fb0d872c0d1de04c7d07ee5d558fbc1de6efe1ce87591eeb6a8220011c72fa。新 IL 相对 v2 只有 99/100 行差异，将 ILDasm 注释的 DebuggableAttribute 恢复为声明；.res 与七块布局数据仍逐字节一致。v3r2 的 ILAsm 进程只接收 editable/orig-ildasm.il 和 editable/orig.res。原件和卫星供比较与布局来源核对。

从项目根执行 `& <本目录>/reproduce-review.ps1 <本目录下新输出目录的绝对路径>`。该入口调用包内 reproduce.py、独立 Cecil 核对及资源核对。Python 3.12.10；系统 .NET Framework64 ILAsm 4.8.4161.0，SHA-256 486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f。final-run/ilasm.log、final-run/reproduction.json 与 final-run.log 是最终复跑结果。未加载或执行目标程序。

|阶段|最终独立复跑 SHA-256|
|---|---|
|直接 ILAsm|192acaf7d112fc348f9eff67b4931cf33a121075e2335af728347675199a7735|
|仅将本次编译时间戳和 MVID 清零|15950ade560fad5b84eeeb52188c32a01d8e7a3929bc8434c444fe05b98be214|
|保留原件布局、去证书并重算校验和|c7cf6a7d7d504dfea21da8b6a6a93efcd2b6a9313add5e1925e7be2054b00003|
|恢复原有证书表作历史对照|a4faa0f9c74098bd9ea151bea527cdc20972ee4ba196522e4510d66f8619e8d3|

较早直接复编为 e77864a2f5493f1db9157b8ca2cd047950d491dc69540890106ceba412850267。两次直接输出逐字节差异仅在 COFF 时间戳与 MVID。三种后续产物逐字节一致；两次直接比较的完整专项数据均与包内静态比较的 comparison 子树相同。

## 原件级实测

- **代码与控制流。** 用独立 Mono.Cecil 解出全部 477 个有体 MethodDef，15362 条指令、47214 字节 CIL。按完整方法身份核对两边每条指令的偏移、opcode、常量、分支与 switch 目标、调用/字段目标、类型范围、locals 与 MaxStack，以及 53 个异常子句的类型和起止偏移。117 个有局部变量的方法匹配。逐方法输入/输出指纹和 RID 见 final-run/cecil.json。本件无原生实现方法；唯一原生启动转移由下一项验证。
- **令牌、属性和成员。** 包内专项直接比较原件与原始 ILAsm 的所有 6885 个令牌操作数，23 张非空 CLR 表逐行做语义投影，覆盖 47 TypeDef、278 Field、317 Param、151 Property、3 Event、133 CustomAttribute 与 18 AssemblyRef。额外逐组对照 MethodDef、MemberRef、Property、StandAloneSig 的签名首字节含调用约定位和全部被引用用户字符串含终止标志；一致。详见 loader-and-scopes.json、final-run/reproduction.json。6555 个已验证元数据行号或堆偏移在布局复原时重写。配方每个方法仅含位置、摘要、令牌及头标记条目；无原方法体、原异常子句或完整代码前缀回填。text_prefix 没有可用原始代码资产，无附加原始数据段。
- **InitLocals。** 准许差异的 38 个方法在独立解码中均无局部变量签名或 localloc，全部 477 个方法的 localloc 计数为零。用 pairs.py 对包内 compare_methods 静态检验四组只改变头标志的配对。无局部/无 localloc 放行；有声明局部拒绝；无声明局部但含 localloc 拒绝；常量操作数中碰巧含 FE 0F 的样本也保守拒绝。见 pairs.json，后一项是专项的适用范围限制，当前 38 方法的解码与判断一致。
- **PE、代码与资源边界。** 独立 struct 解码证实原件 .text [512,114688)，代码和前缀 [512,50912)，CLR 元数据 [50912,114288)，调试 [114288,114600)，启动导入及跳板 [114600,114688)。#32 的 88 字节尾段恰抵原始节末；.rsrc [114688,116224)、.reloc [116224,116736)、证书 [116736,127016)。原件和直接件同为 PE32/I386、CLR ILONLY、无托管入口/FieldRVA/ManifestResource/原生 TLS/导出。两边均只导入 mscoree.dll!_CorDllMain，跳板 FF 25 00 20 00 10 跳至 IAT 的 VA 0x10002000。原件 HIGHLOW 指向 0x1DDFC，直接复编指向 0x1E950，均为各自入口+2，两个 12 字节块都有效。原件/直接件的 COFF Characteristics 为 0x2022/0x2102，DllCharacteristics 为 0x8560/0x8540，子系统主版本为 6/4；节权限、对齐和栈堆参数一致。两边版本资源类型/名称/语言 16/1/0、大小 1182、内容哈希 2a45f498cd2c4647fb4858d4fc40d2612445f00fea8b1c8234f11b2ee1694987 相同。
- **布局、签名与来源。** 所有七块原厂非方法数据均与实装区间对齐，包括 PE 头、整个 CLR 元数据、调试数据、启动尾、.rsrc、.reloc 及历史证书；对照前已从直接 ILAsm 核对方法、元数据语义和版本资源。无证书文件与原件文件前缀逐字节相同，差异仅限 PE 校验和、安全目录字段，移除末尾 10280 字节证书。历史回放实际等于整个原件。上述两个文件均含历史布局恢复。整件技术结论以可编辑材料编译出的指令、属性、资源、原件字节边界及可复查的布局恢复共同支持。
- **WPF 边界。** 9 个连接方法、8 个 URI、5 处 SetBinding 的精确操作数与方法正文在两边一致。实际加载的 BAML 由安装邻目录 en-US/AspenTech.AspenPlus.MMForms.OperatingSteps.resources.dll 提供，SHA-256 685ec35028d7423c6a45485a2f38eaeb2686292777c1a5984e00a69212756a2b。独立用 Cecil 取流，用 ResourceReader.GetResourceData 核对 8 个 BAML、3 个图标、4 个 PNG 与专项的 15 个指纹。8 个 pack URI 均有对应 BAML。见 final-run/satellite.json 及 reproduction.json 的 URI→资源映射。这 15 个流归属已核指纹的外部依赖。

## 生产验收器与交付决定

在 pwsh 7.6.9 位于 PATH 首位的环境运行当前主干一致的 tools/reverse_acceptance/verify.py item，传入实装原件、SHA、Plus 原路径、最终交付树及最终独立复编件的 --rebuilt。直接件整体退出 2，CLR 专项待核（467 个 method_difference 和 1 个 metadata_differences_require_review）；无证书布局恢复件整体退出 2，CLR 专项通过。两份最终 JSON、退出码见 final-run/prod-*.json 及同名 .exit，制作方对应报告指纹与独立复跑结果对照见 final-validation.json。

按冻结主干静态判据，无尚待解决的整件实现或证据缺口。v3r2 已更正旧说明的表数、重定位及直接复编的加载属性。后续由总控带候选、复核材料、同名说明和 #32 工具 Issue 草案审核归档，实际 Windows 行为仍按原计划进入后续阶段。独立复核未修改共享验收规则、台账或远端。


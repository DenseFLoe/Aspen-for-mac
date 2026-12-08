# ASCGridLib410.dll

本件通过本地原件级静态验收与独立复核，提交总控审核归档。固定主干 `ddaad7974160eb1cdafd164283a451a76843f18e` 登记为「待静态验收」。适用原件为 Aspen Plus 41.0.0.0 的 `C:\Program Files\AspenTech\OOMF V15.0\xeq\ASCGridLib410.dll`，30,760 字节，SHA-256 `3be261d463efc99985c33c6926b2814b562d29d95059ae51f0c679b70fbf001a`。[主干静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/ddaad7974160eb1cdafd164283a451a76843f18e/docs/static-acceptance.md)

冻结交付为可编辑符号 IL、无名参数声明、Win32 VERSIONINFO 源和编译用资源，以及构建和资源再生成入口。实测 ILAsm 会为 93 个原本无名的参数生成名称。回编入口先用 .NET Framework 4.8 ILAsm 组装 IL 和资源，再由 Mono.Cecil 0.11.6 读取刚生成的 DLL，按可编辑声明清除生成名。87 条 Param 记录逐行一致。五次空目录回编（制作两次，独立复核三次）的最终产物同为 19,968 字节，SHA-256 `3c1fc6cb8dd0f7161a12473beea8fd2851d1a7cc96d541a3086fc0e800ea889b`。冻结 ZIP 的 SHA-256 为 `b9f22f39076b66957cf2f51afe9d78bee8fe23f973d90b7c5fa682355bc28748`。构建命令和依赖指纹见回执。[冻结源码与资源](ASCGridLib410.dll.fx029-source-v1.zip) · [回执及复现入口](../../../../../../../RESULT.json)

- 独立复核覆盖 39 个 TypeDef、215 个 MethodDef、27 个 CIL 方法体和 188 个原件自身无体声明。934 条 CIL 指令、14 个异常区、解析后的调用目标、COM 接口与封送、事件与属性访问器和唯一 mscorlib 绑定均吻合。单项参数改名与单项调用目标替换均被独立对照准确定位。
- 原件 13 个方法引用零计数的非规范 `07 00` 局部签名。逐体确认没有局部槽访问，重编以零令牌表示无局部表。11 个 finally 未使用的 4 字节字段在原件中非零，在直接产物中归零。检查保留了异常区的有效字段与捕获类型。[ECMA-335 第 6 版](https://www.ecma-international.org/wp-content/uploads/ECMA-335_6th_edition_june_2012.pdf)
- Win32 VERSIONINFO 的类型、名称、语言和 804 字节内容一致。两件均为 PE32/I386、ILONLY，`mscoree.dll!_CorDllMain` 入口引导和重定位经核对。直接产物的 `BaseOfData` 从 `0x8000` 变为零，资源仍通过同一 RVA 的节和目录定位。直接产物无原发布者证书表，校验和、布局和 MVID 发生变化。Windows 阶段复验实际宿主加载、签章信任、COM 注册、调用和事件行为。[PE/COFF 规范](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format)
- 固定验收器 `stable-main-759b5ecf-r1` 返回 2。逐指令的符号绑定、完整声明与资源证据支持本地通过，两项负控复现了固定工具当前的判断粒度。历史原件布局、CLR 元数据和证书表回放也复现了原 SHA-256。历史回放只作来源与回归证据。[独立复核报告](../../../../../../../review/REVIEW.md) · [工具改进 Issue 草案](../../../../../../../maker/tool-improvement-issue.md)

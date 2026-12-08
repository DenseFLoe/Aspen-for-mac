# WpfPLBatchOp.dll 整件静态复验

Aspen Plus V15.0 实装版本为 41.0.0.614。原件位于 C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLBatchOp.dll，共 135,208 字节，SHA-256 为 3b0a4b8af7c39217cd1c0f8ad8960af0ed90e19f236b908161eb099948943391。

20261130-fx020-a02 已通过独立整件静态复验，建议总控归入静态验收通过。固定主干 5317b56991c84490370497960978cef6c2b5c66c 当前仍为静态验收未通过。对应退回报告 Git blob 为 09d2d5111303ef92251c567e4e60a99710f8bdb4。上一轮完整回放包及证据保留在 a01。

## 回编和退回项

冻包使用可编辑 IL、可编辑成员及平台声明、七项托管资源、一个原生 .res 和已核工具。ILAsm 生成新的 CLR PE。构建代码在新文件上写出声明字段及校验和。独立复核确认证据中共有 31 个字段占用 64 字节，本次变动 61 字节，余下新编译件字节保持原样。13 个 InitLocals、程序集 DebuggableAttribute 及关联引用已由 ILAsm 生成。25 个 COM 方法标志和两处空参数名从可编辑声明恢复。独立变体省去一项 _VtblGap1_5 属性声明，只改变预期的一项 MethodDef 属性。

599 个 MethodDef、541 个 CIL 方法体、58 个无体声明、12,738 条指令、44 个异常区和 473 个参数行已对照。5,572 个操作数的位置及解析目标一致，4,842 个令牌重新编号造成 430 个方法体原始字节差异。非令牌指令字节相同。20 个程序集引用、51 项独立签名、所有非空元数据表的行数、七项托管资源和一项原生版本资源已核对。托管资源容器相差 41 字节零填充。11 个 WPF URI、34 个连接 ID 和 3 个事件实际静态关联已核。

独立复核的 126,976 字节新产物 SHA-256 为 6da0d2e8aef9299255252b68e098d53391933b38322e40e098f0d91b66fcc5e4。I386 PE32、CLR ILOnly、必要加载字段、_CorDllMain 启动和重定位与原件静态一致。新输出含本次构建的时间戳、MVID、PE 校验和及重新生成的布局。固定共享工具仍返回 inconclusive 和 whole_item_proof_outstanding，对令牌重编号和布局差异的定点核查见独立报告。发行签名、调试资料及实际宿主、COM 和界面运行行为留待 Windows 对照。

## 复现与指纹

在新的解包根目录执行 py -3 -B -X utf8 .\reproduce.py .\fresh-output，fresh-output 应尚不存在。工具路径和指纹记录在包根的 build-plan.json。独立比较命令位于任务根 review/COMMANDS.md。RESULT.json 记录复现入口和可回读证据。

ZIP SHA-256 为 c03e2327b3a61c8efaa1a7f76cb86a35baebdc80c89db228b971d3382b852038，30 个文件的交付树 SHA-256 为 9bdd804ce7453ba3dd41b6abdda0b63633c2b7cbb8faf4ea980e0e5727988529。独立复核报告 SHA-256 为 a8b71d292ba6add8f18d6888335d64ea39eb279f888b5dfbb7b86ffc14983ab8，包含 43 份绑定证据。声明路线的整件静态缺口已闭合，由总控办理裁定与发布。

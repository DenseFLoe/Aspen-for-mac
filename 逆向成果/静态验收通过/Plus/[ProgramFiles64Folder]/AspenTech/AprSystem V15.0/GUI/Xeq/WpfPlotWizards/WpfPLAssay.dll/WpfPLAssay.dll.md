# WpfPLAssay.dll

20261130-g05 本地静态等效复核通过，建议总控归入「静态验收通过」。固定取数与交接回读均为 `47b4bb8dfc9152b7993590b0024b5d4f37af55be`，主干对象状态为「待静态验收」。 [主干静态验收规则](https://github.com/DenseFLoe/Aspen-for-mac/blob/47b4bb8dfc9152b7993590b0024b5d4f37af55be/docs/static-acceptance.md)

| 对象 | 版本或大小 | SHA-256 |
| --- | --- | --- |
| Aspen Plus 安装原件 | 41.0.0.614，70,184 B | `39e88718d3fae2a067616d7f458dc847db2a039e21d86028aafeddba5d6d66b5` |
| 冻结源码 ZIP | 25 成员，108,554 B | `919b6b5f003714d4946d694e56a4e07c9032a28e24ccbca1e9aff5b0298251b4` |
| 独立生成候选 | 60,928 B | `474552f53cffacbf4ada2459f8b211b764615250da70b0b374afeccd96255659` |
| 独立复核回执 | confirmed | `64f70a05060a1c65b617ab9e5c6d1ea07dd82333b4de87a907de13e7c3eb88c2` |

实装路径为 `C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/WpfPlotWizards/WpfPLAssay.dll`。以历史 v11 的可编辑 IL、6 项托管资源和 1 项 Win32 资源为输入，由 Framework64 ILAsm 4.8.4161.0 新生成候选。构建根据输入声明保留 19 个 COM 槽标志与 5 个空局部签名方法的 InitLocals。原文件在比较阶段读取。

逐项核对 250 个方法定义，含 200 个 CIL 方法体和 50 个原件自带的无体声明。独立 Mono.Cecil 复核了 3,310 条指令、158 条分支和 661 条调用或 newobj。适用声明、21 个非空元数据表、6 项嵌入资源及单项 Win32 版本资源均有对照证据。专项的 250 个方法定义差异为 0。只改一个显示字符的负样本使比较退出 1，并定位到方法 `06000009`。

实装 en-US 卫星为单独部署依赖。3 项 BAML 与当前 DLL 的 3 个加载 URI、6 个具名控件和 6 个事件处理器逐项吻合。卫星 SHA-256 为 `af31378a7c3f94c86aa1cc2348d2eda40cb6a3dcdbbac80e3ae57e58ecc94fc5`。核对记录和重跑命令见证据包的 `controller/source-context.md`。

历史 v11 的逐字节输出有 60,611 B（86.36%）取自原件回放，另有 591 B 方法区字节补丁。新候选的签名状态为 NotSigned，原件 Authenticode 状态为 Valid。两侧强名称目录均为空。生成的 MVID、时间、调试记录及物理布局存在预期差异。Windows 对照阶段验证宿主加载、签名策略、界面交互和数值行为。

通用验收器 1.9 在 PowerShell 7.2.2 报 CLR 读取错误，在 7.6.9 完成读取后返回 2。83 个原始 IL 哈希差异均对应操作数重编号，其中 17 个还有局部签名令牌编码变化。托管资源区长差 34 B，均为原件零填充。证据包保留逐条对应记录与工具改进草案。 [ILAsm Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534) · [属性 Issue #517](https://github.com/DenseFLoe/Aspen-for-mac/issues/517) · [PowerShell Issue #546](https://github.com/DenseFLoe/Aspen-for-mac/issues/546)

源码 ZIP 内有构建入口和 250 行比较报告。独立证据 ZIP 的 `review/` 保留复核过程、逐项结果和复现脚本，候选与负样本 DLL 由入口生成，回执保存两件指纹。任务根的 `RESULT.json` 给出交付索引和从项目根复跑的完整命令。主干登记与发布交总控办理。

[冻结源码与构建入口](produce/WpfPLAssay.dll.source-g05-v1.zip) · [独立复核原始回执](review/review.json) · [独立复核与工具证据](controller/independent-evidence.zip)

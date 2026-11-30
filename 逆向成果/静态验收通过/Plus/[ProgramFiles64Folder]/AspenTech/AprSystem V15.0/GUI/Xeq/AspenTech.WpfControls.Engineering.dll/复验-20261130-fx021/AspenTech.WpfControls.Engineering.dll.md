# AspenTech.WpfControls.Engineering.dll

**本地整件静态验收通过，交总控审核。** 本件为 Aspen Plus 41.0.0，实装原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\AspenTech.WpfControls.Engineering.dll`。固定主干 `529b9ddb16f7d2e6ed56224695e35bd939d9dbf9` 记录为「待静态验收」。[主干逐件标准](https://github.com/DenseFLoe/Aspen-for-mac/blob/529b9ddb16f7d2e6ed56224695e35bd939d9dbf9/docs/static-acceptance.md) · [来源核对](../../../../../../../SOURCE-IDENTITY.json)

| 对象 | 字节 | SHA-256 |
| --- | ---: | --- |
| 实装原件 | 316,456 | `ccff427466c9039f409b83c17606a72d7cdab1998f8ec05f0027b10d8f0a41ff` |
| 冻结 v2，28 项 | 610,629 | `4410a3b2afe2156dbe7ff29b2b074c716713644c7e597bc27044820e6f7478ee` |
| 制作直接 ILASM 输出 | 313,344 | `06e231c9c755d6710b115088696466ae32ffd89a6b220fa4c38b23d8b27ecdb3` |
| 制作链接产物 | 313,344 | `f203a75b863ab530089fc4089b429b2b24de7ddfb2d600c8d61ef62dd167b608` |
| 独立直接 ILASM 输出 | 313,344 | `ca2a76fd44504bffd5d32db86c2581cf2dd9c959baa2062b1841718fbdd69ce7` |
| 独立链接产物 | 313,344 | `559d520d7b8892313ce194bd502d5ee4b2cb3d2adf25dc8e61ad884979f07a2a` |

## 构建与静态范围

冻结包含可编辑 IL、两份 CLR 资源容器、Win32 版本资源、构建入口和逐件检查证据。制作和独立复核分别在空目录用固定指纹的 Windows ILASM 从交付材料构建。源码补齐了 105 个空局部变量方法的 `InitLocals`、程序集 `DebuggableAttribute`，以及一条外部 `StatusBar` 类型引用。包内链接器从自身产物中移除一条无入引用的 ILASM 私有别名，明确 PE 标志并重新计算校验和，方法体和原有行的索引值均保持。构建输入为交付源码、资源及工具，历史令牌与布局回放材料仅作来源凭据。 [冻结源码和资源](AspenTech.WpfControls.Engineering.dll.frozen-v2.zip) · [制作回执](../../../../../../../maker/maker-receipt.json)

- 1,426 个方法定义与签名、令牌保持，对照 1,410 个 CIL 方法体、14 条抽象声明及两条 P/Invoke。26,830 条指令、2,354 个分支目标、73 个异常子句及局部变量、调用和例外信息均有对应记录。
- 对照 26 张非空元数据表、13 项外部程序集绑定和必要 PE 字段。两次构建的字节差异限于 COFF 时间戳、模块 MVID 和链接后的 PE 校验和。
- 两份托管资源的清单顺序、公开标志、内容和 70 项内部键均相同，原件比候选多 7 字节零填充。Win32 VERSIONINFO 逐项吻合。两项 BAML 逐字节相同，消息框六个按钮至 `btn_Click` 的静态连接有独立证据。 [独立复核报告](../../../../../../../review/review.md) · [逐项证据指纹](../../../../../../../review/evidence-fingerprints.json)

## 局限与下一步

实装和两层新产物的 CLR 强名目录均为 0/0，修正派单中的 128 字节描述。实装另有 10,280 字节 Authenticode 证书表和 28 字节 PE 调试目录。新产物为未签名构建，未生成这些目录。四个本机邻件的实测版本与原件自身的引用声明不同。现场程序集加载、WPF 运行行为、签名信任和调试身份留待 Windows 对照。总控按冻结指纹审核正式归档。原件或交付发生变化时重新复核。 [原件与两次产物证据](../../../../../../../review/independent-checks.json)

从冻结包根目录用 `python -B -X utf8 ./build.py <新空输出目录>` 回编。比较入口、工具绝对路径和指纹见任务回执。工具问题的独立单因素复跑仅改变 0x0600023B `AesSlider.CreatePromptBinding` 的 `InitLocals`，其余 1,425 项方法读取记录一致。 [任务回执](../../../../../../../RESULT.json) · [复现实测](../../../../../../../review/paired-checks.json) · [共享工具 Issue #534](https://github.com/DenseFLoe/Aspen-for-mac/issues/534)

# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll

**本地复验通过，交总控裁定归档。** 独立冷建关闭了上一版的 COFF 加载标志缺口，并复查了整件可编辑托管实现及必要资源。固定主干仍登记为「静态验收未通过」。

任务 `20261130-fx001-a02`，Plus，实装 FileVersion 和程序集版本均为 `31.0.0.5`。文件位于 `C:/Program Files/Common Files/AspenTech Shared/PSV Legacy Recall Server/V15.0/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll`，145,344 字节，SHA-256 为 `1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43`。版本资源的 ProductVersion 文本为 `V14.0`。本地复验以主干 `9c51834fd031a314038e826899bcca5fcb80e539` 的逐件原报告和静态验收规则为依据。 [来源与固定工具](controller/baseline.json) · [固定主干总表行](controller/main-row.json) · [原失败报告](controller/prior-main-STATIC-ACCEPTANCE.md) · [本次独立裁定](review/REVIEW.md)

## 失败项复验

上一版候选的 COFF Characteristics 为 `0x2102`，原件为 `0x2022`。本轮从上一版审定的可编辑 CIL 和三项资源冷建。四项构建输入与 v1 包逐字节相同。Microsoft .NET Framework ILAsm 4.8.4161.0 在新空目录汇编，构建脚本随后按 PE 结构定位 COFF Characteristics，设置 `IMAGE_FILE_LARGE_ADDRESS_AWARE`，清除 `IMAGE_FILE_32BIT_MACHINE`，产出与原件一致的 `0x2022`。同一次汇编的中间件与最终件只在偏移 `0x96`、`0x97` 有两字节差异。ILAsm 的原生 `/ssver=6.0` 也恢复了原件的 PE 子系统版本。构建仅从冻结包取用 CIL 和资源。 [构建入口](maker/payload/build.py) · [制作 PE 对照](maker/payload/evidence/pe-c.json) · [冻结包核对](controller/frozen-intake.json) · [Microsoft PE/COFF 格式](https://learn.microsoft.com/en-us/windows/win32/debug/pe-format#characteristics)

原件和候选均为 I386/PE32、CUI 子系统，`DllCharacteristics=0x8560`。原生入口的 RVA 因布局而异，两边均为带 HIGHLOW 重定位的 JMP IAT，指向 `mscoree.dll!_CorDllMain`。857 个方法定义、797 个方法体、34 条异常处理子句和 27 个元数据表的 3,895 行语义记录相等。两项托管资源和唯一 Win32 版本资源逐项字节相同。WPF 静态证据覆盖资源 URI、两个嵌入 BAML 流及 7 个连接目标。 [制作全量比较](maker/payload/evidence/compare-c.json) · [WPF 静态证据](maker/payload/evidence/wpf-binding-confirmation.json)

## 冻结证据和复现

- 冻结 ZIP 25 项，SHA-256 `f924a38926fd6659a043246accf20bdbdcef81246519f309c60cf5885e62b7f9`。 [可编辑源码及证据包](maker/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll.editable-il.v2.zip)
- 制作候选 SHA-256 `8ca2cfc7c93adec6f2930e3381abc2745a0690065f0f88024022eba10f8990ac`，独立冷建候选 SHA-256 `115720607c9c7ad80c7e41ec1b8156acb889c7d68f983a68bfa19602af5a1039`。两者均为 141,824 字节。 [制作候选](maker/build-c/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll) · [独立候选](review/b/AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll) · [回执与复现入口](RESULT.json)
- 固定共享工具 `stable-main-31bd43a1-r1` 的清单 SHA-256 为 `09dcc3c92a17e073261d27d20ecb761a4e95398b455360acb3d5fdf47a3dc86d`。其逐件入口对本次交付返回 `inconclusive`。同一次汇编取 COFF 调整前后的两件，托管专项返回 `pass`，发现数为 0，已形成工具 Issue 草案。 [逐件工具输出](maker/stable-item.json) · [共享工具 Issue 草案](maker/payload/evidence/SHARED-TOOL-ISSUE-DRAFT.md)

发行签名、调试目录和生成的 PE 布局与原件存在差异。签名验证、授权宿主中的实际绑定和加载，以及 WPF 运行行为，依原失败报告进入 Windows 对照阶段。本地冻结交件由总控审核，主干状态及共享台账由总控登记。

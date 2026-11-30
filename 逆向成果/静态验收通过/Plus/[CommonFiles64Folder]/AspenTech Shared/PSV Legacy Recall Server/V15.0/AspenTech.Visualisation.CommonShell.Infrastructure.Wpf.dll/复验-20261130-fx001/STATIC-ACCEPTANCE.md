# AspenTech.Visualisation.CommonShell.Infrastructure.Wpf.dll 静态验收未通过

本轮裁定为静态验收未通过。实装程序集为 Plus 31.0.0.5。

- 原件 SHA-256 `1868eafc48126f280c7a5fab8aff7fd071606e156ef9c1e6b5c37c95f67a4f43`
- 冻结源码包 SHA-256 `ef8bfcb1d23115b2242e71bf45570746a232c53446b4cba66990ae3eeb15c83e`
- 独立复核报告 SHA-256 `52fbfa4d10910911ca9c673dc32c15881ccf6d1a640e5ec449958e594296946f`

独立复核确认 797 个 CIL 方法体、原声明及嵌入资源的比较结果。对照还确认原件 COFF Characteristics 为 `0x2022`，候选为 `0x2102`。候选清除了 `IMAGE_FILE_LARGE_ADDRESS_AWARE` 并增加 `IMAGE_FILE_32BIT_MACHINE`，涉及加载属性，因此总控未批准整件静态验收。制作说明与独立复核报告原样随附。

后续从冻结的可编辑 CIL 和资源回编，查明并保留原 COFF 加载声明，再由独立复核员冷建并完整核对。发行签名、实际宿主装载和界面行为留 Windows 阶段验证。

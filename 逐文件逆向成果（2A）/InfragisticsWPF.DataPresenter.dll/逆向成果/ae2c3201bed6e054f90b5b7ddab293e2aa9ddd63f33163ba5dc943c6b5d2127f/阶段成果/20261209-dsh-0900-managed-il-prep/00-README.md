# 20261209-dsh-0900 · InfragisticsWPF.DataPresenter.dll 全量托管 IL 素材

范围：`InfragisticsWPF.DataPresenter.dll`（Aspen Plus / 2A `Plus`，原件 4,393,000 B，SHA-256 `ae2c3201bed6e054f90b5b7ddab293e2aa9ddd63f33163ba5dc943c6b5d2127f`）的整件全量托管 IL、CLR 嵌入资源、Win32 VERSIONINFO、强名称公钥，以及固定 ilasm 的自测回编件。状态：素材齐备、自测回编成功；**未做整件裁定，本目录不是 1.11 交付，1.11 亦无法凭本目录通过**。

## 目录内容

| 路径 | 说明 |
| --- | --- |
| `source.il` | ildasm 6.0.0 `-utf8 -typelist -quoteallnames` 全量 IL，33,295,562 B，526,748 行 |
| `source.res` | ildasm 导出的 Win32 资源脚本（1,336 B），ilasm `-resource=` 用 |
| `resources/` | 3 个 CLR 嵌入资源原件载荷（2,261,343 / 39,475 / 180 B） |
| `keys/` | 强名称公钥：160 B 二进制与单行十六进制文本 |
| `metadata/` | `identity.json`、`metadata.json`（类型/方法/异常子句/资源清单）、`win32-resources.json`、`versioninfo-rt16-version.bin` |
| `rebuilt/` | ilasm 回编件（4,456,960 B）与 `rebuild-summary.json`（三款 IL、比对与方言统计汇总） |
| `dialect/` | 1.11 受限方言逐语句判定结果（三款 IL） |
| `tools/` | 本次只读用的提取与统计脚本（PowerShell 元数据、pefile Win32、方言判定、汇总生成） |
| `manifest.sha256.txt` | 本目录逐文件指纹（排序后每行 `sha256  相对路径`，29 个文件，逐文件指纹以该清单为准） |

## 关键数字

- 元数据：MethodDef 12,971（含 IL 12,739，RVA 0 共 232）；类型 1,105；自定义特性 2,965；异常子句 903（分布见 650 个方法）；IL 体 904,214 B，其中 CIL 指令 827,375 B；最大栈 14。
- IL 文本自校验：`.method` 12,971、`.maxstack` 12,739、`.try` 903、handler 903（catch 62 / fault 10 / finally 831）、`.custom` 2,965，与元数据逐项相符。
- 嵌入资源（public, embedded）：`InfragisticsWPF.DataPresenter.g.resources` 2,261,343 B `886d4e4c…b640`；`Infragistics.Windows.strings.resources` 39,475 B `db7305e0…576e`；`Infragistics.Windows.Properties.Resources.resources` 180 B `e13ed2c5…ac89`；资源目录 2,301,016 B，偏移 0 / 2,261,352 / 2,300,832（原版 8 字节对齐）。
- Win32：仅 RT_VERSION（id 1，lang 0），1,272 B，SHA-256 `71150a6b…b8a2`；VS_FIXEDFILEINFO 与 StringFileInfo 均为 21.1.20211.27；文件另带 10,280 B Authenticode 表（Aspentech Corporation，`Get-AuthenticodeSignature` = Valid），位于文件偏移 `0x42e000`。
- 强名称：160 B 公钥（RSA 1024），公钥 SHA-256 `16ab420c…8384`，token `7dd5c3163f2cd0cb`，签名槽 128 B；`StrongNameSignatureVerificationEx(force=1)` 返回 True 且 `was_verified=1`；PE 校验和 `0x00432243` 与重算值一致。
- 回编：`ilasm 4.8.4161.0 -quiet -dll -resource=source.res` 全部退出 0；本目录 `source.il`（typelist）产物 4,456,960 B（SHA-256 `15425249…b865c`）。不带 `-resource` 时 4,455,424 B，缺 RT_VERSION。
- 大小账：4,393,000 + 74,240（.text 原始字节增长）− 10,280（Authenticode 表）= 4,456,960。
- 定义比较（只读复用 `静态验收/managed.py`）：方法数、kinds、CIL 字节、异常子句、资源数完全一致；`source.il`(typelist) 8,005/12,971 方法有差异（无 typelist 为 12,157），差异字段为 il_sha256（token 重编号）、init_locals 454、locals_signature 1,859、eh_sha256 62。
- 1.11 受限方言：`source.il` 459,719 条语句拒 231,929 条（50.4502%），首处拒绝第 7 行 `.assembly extern 'mscorlib'`；无引号版 43.1099%，首拒第 84 行 `.custom …`。结构性阻断另有：33 MB ≫ 1 MiB 源上限、UTF-8 BOM 使 ASCII 解码在字节 0 失败、17 条语句含非 ASCII（字段名 `_chilｄren`，U+FF44 全角 d）。

## 缺口

1. 1.11 方言不含 `.custom`、`.property/.get/.set`、`.try/catch/filter/fault/finally`、`.override`、`.typelist`、`class`/`valuetype` 前缀、按名局部变量（`ldloc V_0`）、`switch`、`ldtoken`/`ldftn`、`constrained.` 等构造；且源上限 1 MiB、仅 ASCII。
2. 字节级等价不可得：元数据行序（token 重编号）、454 个方法丢失 `.locals init`、资源目录 8 字节对齐、Authenticode 表、强名称槽与 PE 校验和均与原文不同。
3. 本件原件带 Authenticode，1.11 `managed_il._signing_fields` 直接判 `unsupported signed PE or Authenticode directory`，1.11 的“强名称原件的延迟签名”路线对本件不可用。

## 下一步

1.12 候选就绪后，可直接以本目录 `source.il` + `resources/` + `source.res` 组装候选 `managed-il/` 交付（`.module` 已为实际 DLL 名；公钥单行十六进制在 `keys/strongname-publickey.hex.txt`，而 `source.il` 里仍是 ildasm 每行 8 字节的续行写法，组装交付时需改写为单行 `.publickey = ( … )`）；候选需放宽源大小与 ASCII 限制、补齐上列语法、并把定义比对从 token 改为按签名键/投影。比对本目录 `rebuilt/rebuild-summary.json` 即可回归。

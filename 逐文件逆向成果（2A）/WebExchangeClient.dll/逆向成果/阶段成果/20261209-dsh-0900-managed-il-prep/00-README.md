# 20261209-dsh-0900 WebExchangeClient.dll managed-IL 准备

本目录是单件准备素材，不是 2A 交付回写，也不构成验收结论。范围为 `WebExchangeClient.dll`（Plus，原件 `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\WebExchangeClient.dll`，5,436,456 B，SHA-256 `5e2235e32e5a5ee18d33a9dc380fd2c8532acbe195eb45c527dcc1af7915be01`，实测一致）。

## 目录内容

| 路径 | 内容 |
| --- | --- |
| `delivery/` | 1.12 候选复用的 `managed-il/` 形态交付根（6 个文件，`delivery_sha256` = `e90c051755cd6e55b63705831fe27f6cbc94d0c3a0d1089604f8fb4360999ac7`） |
| `delivery/managed-il/source.il` | 全量 ildasm 6.0.0 `/all` 反汇编，175,667 B / 3,069 行，SHA-256 `ee5f4fa456d2f995c3fc776848d873c26157d4ac35e2d07b9adc25246aec8fc5` |
| `delivery/managed-il/resources/` | 两个嵌入托管资源（GUID 名，gzip 流），逐件 `.md` 记 SHA-256 |
| `assets/WebExchangeClient.ildasm.il` | 未改动的原始反汇编（178,992 B，SHA-256 `5a5a9e73cb139c3df763d040b159413e966f25a1ae6494b2009c8993a7657854`），作来源凭证 |
| `assets/WebExchangeClient.res` | 同一 ildasm 运行的 Win32 资源（1 个 RT_VERSION 叶，998 B 负载，1,064 B `.res`），供 1.12 的 `/resource:` |
| `assets/*.json` | 指纹、1.11 方言拒绝统计、ilasm 自测、托管读取器对照 |

`source.il` 相对原始反汇编只做了两处等价改动：`.mresource` 体从外部文件注释改为空 `{}`（数据移入 `resources/`），以及行尾统一为 LF。

## 核验证据

- 固定验收器 1.11 身份实测 `source_tree_sha256 = c9dc34ef05fb3f156d186b33ca5d6690933b1ca6422fc07a6156b91dfeafa9f8`，`verify.py` SHA-256 `be4ccb57041a274426f1686840949c7cf39fd79e498f60003def9ecec6e84a11`。
- 1.11 复验回执：`work/20261209-dsh-0900/item-webexchangeclient-dll/receipt-1.11-managed-il-prep.json`，退出码 2（inconclusive），`delivery_sha256` 与本目录自算一致，失败原因 `'ascii' codec can't decode byte 0xb2 in position 10554`。
- ilasm 4.8.4161.0（`486be223...`）`/quiet /dll /resource:WebExchangeClient.res source.il` 退出码 0，无诊断；回编件 5,421,056 B。
- 托管读取器对照原件与回编件：196/196 方法对齐，142 个投影一致但元数据待核，48 个方法体因 token 重排而 IL 摘要不同，6 个方法体无 CIL 定义可核。

## 已确认的缺口（1.11/1.12 同为阻塞）

1. 原件是 Agile.NET 原生保护件：PE32、原生入口 `0x52dfde`、124 个 Runtime 方法实现、仅 53 个 CIL 方法体（1,903 B CIL）；ildasm/ilasm 回编件入口 `0x52cc3e`、`.text` 大小差 5,316 B、托管资源目录小 2 B、元数据大 404 B，时戳与 MVID 归一后仍有 5,397,516 B / 22,676 段不同。同布局不成立。
2. 原件 Authenticode 有效（10,280 B，Aspentech/DigiCert），`managed_il._signing_fields` 对带安全目录的 PE 直接 `Unsupported`（signed=True/False 均实测）。无签名私钥无法补齐。
3. 1.11 方言在 ILAsm 之前即拒绝：`source.il` 含混淆标识符原始非 ASCII 字节（首处 byte `0xb2`，偏移 10,554，行 274），ASCII 解码失败；忽略编码后语句行仍拒绝 1,239/1,634 = 75.83%，首处为行 307 `.module extern AgileDotNetRT.dll`。
4. 1.11 的交付白名单只允许 `source.il` 与 `managed-il/resources/` 内已申报资源，无 Win32 `.res` 位置，而整件同布局又必须带回 `.rsrc`。

## 下一步

1.12 若要接纳本件，需要：接受 ildasm 块注释 `/*...*/`、带引号/反引号/连字符/非 ASCII 字节的名字、`class`/`valuetype`/`native int` 前缀、`.custom`/`.try`/`.catch`/`.finally`/`.property`/`.param`/`.module extern` 及多行属性 blob；允许字节透明的标识符编码；为 Win32 `.res` 提供交付槽并调用 `/resource`；给出 Authenticode 原件的归一或排除规则。

即使上述全部放开，本件仍缺同布局基础（原生入口与 Agile.NET 原生方法体）。建议本件改走混合/原生证据路线，或在 1.12 中明确此类受保护程序集不适用 `managed-IL` 整件依据。

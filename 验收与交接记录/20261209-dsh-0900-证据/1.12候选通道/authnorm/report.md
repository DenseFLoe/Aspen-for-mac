# 托管件 Authenticode / 强名归一原型报告（验收器 1.12 托管通道）

原型位置：`.local/20261209-verifier-1.12/authnorm/`。未改 1.11、未改 `managed/`、`native/`、`coff/` 候选、未写 2A、未上传；三件真实件全程只读。

## 1. 结论

1. **1.11 的真正阻断点被定位为两处**：`managed_il._signing_fields` 一见非空 Authenticode 目录就 `Unsupported`；随后 `_compare_images` 要求「同一布局 + 除四个构建字段外逐字节相同」，而回编件天然没有覆盖层、也没有强名签名。两者叠在一起，带 Authenticode 的真实托管件在 1.11 下**没有任何**通过路径。
2. 归一层（`authnorm.py`，806 行，纯 stdlib）把差异分成四类并只放行后三类：**运输层**（`WIN_CERTIFICATE` 覆盖层）、**签名派生**（SRM 位、强名签名槽）、**构建期**（PE 校验和、COFF 时间戳、MVID）、**实现内容**（其余全部字节，逐字节比对）。
3. 三件真实件：证书表全部按「8 字节对齐 + 不早于最后一节 + `offset+size` 恰在 EOF + 单条 PKCS#7 signedData + DER 长度自洽」识别并剥离；强名公钥（160 B/1024 位）、签名槽（128 B）与 `StrongNameSignatureVerificationEx` 在**剥离后的映像**上全部验证通过；剥离不触碰任何节字节。
4. **真实 ilasm 回编仍被拒**，但原因已不是签名：三件的节表/尺寸、`/resource` 缺失导致的 `.rsrc`、元数据资源目录对齐都与原件不同（第 4 节逐项列出）。把回编件换成「与内容映像同布局的延迟签名件」后，三件全部 **pass**（5 个归一字段），证明归一层本身不误拒。
5. 配对负例全部仍被拒：改 `.text` 一字节、改证书表大小/偏移、改公钥、破坏强名签名、在证书表后追加字节、在最后一节与证书表之间插入空档。
6. 合并草案 `patch-managed_il.diff`（针对候选快照 `dc4740f6…`，134 行，2 处 hunk）已在一次性副本上验证：候选自带的 9 个 `test_managed_il` 用例全过；端到端 11 例（4 通过 / 7 拒绝）符合预期，其中 legacy 档带证书的签名对 **pass**，token-mapped（v2）档也能接受带证书的原始件、同时仍拒绝「未记账尾随字节」和「证书表边界不符」。

## 2. 1.11 逻辑复盘：哪些字段属于实现、哪些是派生

读 `managed_il.py`（1.11 基线 363 行）与 `managed.py`：

| 字段/结构 | 1.11 处理 | 归类 | 本层处理 |
| --- | --- | --- | --- |
| 安全目录 `DataDirectory[4]` | 非空即 `Unsupported` | 运输层 | 解析、校验、记账，随后从映像中移除 |
| `WIN_CERTIFICATE` 表体 | 从不读取 | 运输层 | 逐条校验 length/revision/type/零填充，PKCS#7 DER 长度自洽 |
| `OptionalHeader.CheckSum` | 0 或等于 `pefile.generate_checksum()` | 构建期 | 按**交付字节**校验（0 或计算值），计入归一字段 |
| `COFF TimeDateStamp` | 归一 | 构建期 | 归一 |
| `Module.Mvid`（`#GUID` 首项） | 归一（由 C# reader 给偏移） | 构建期 | 自解析元数据得偏移，并与 C# reader 交叉核对 |
| CLR flags 的 SRM 位 | 精确要求 9（原件）/1（回编） | 签名派生 | 归一 1 字节，其余 flags 必须一致 |
| 强名签名槽 | 原件非零、回编全零，宽度=模数 | 签名派生 | 归一；原件签名强制验证 |
| 程序集公钥（`Assembly.PublicKey`） | 由 `managed.check` 元数据比较 + 源包 `.publickey` 的 SHA | 实现内容 | 两侧独立读出并比对，再与源包三方一致 |
| 节表、`.text/.rsrc/.reloc`、CLI 头其余部分、元数据、托管资源 | 逐字节 | 实现内容 | 逐字节（节表还要完全相同） |

结论：1.11 把「运输层」当成「不支持」，又把「签名派生」只在**非证书**路径下才归一，因此真实件被双重挡住。

## 3. 归一层设计

### 3.1 处理顺序（任一步失败即拒绝）

```
inspect(PE32) → strip_authenticode → 布局/长度 → 元数据(公钥/MVID/版本)
  → 强名(公钥一致性、槽宽、原件签名验证、回编延迟签名)
  → 校验和(绊线) → 归一字段排序/重叠检查 → 逐字节比较 → 账本
```

### 3.2 证书表的边界与结构规则（拒绝条件全部列出）

- 目录项一零一整 → 拒绝；大小 > 1 MiB → 拒绝。
- `offset % 8 != 0` → 拒绝（PE 规范要求 8 字节对齐）。
- `offset < max(节.PointerToRawData + SizeOfRawData)` → 拒绝（证书表不许压进任何节）。
- `offset < SizeOfHeaders` → 拒绝。
- `offset + size != 文件长度` → 拒绝（既禁止尾随字节，也禁止「最后一节到证书表之间」的空档被无声吞掉——空档会留在内容映像里，从而与回编件长度不合而被拒）。
- 逐条 `WIN_CERTIFICATE`：`dwLength >= 8`、`revision ∈ {0x0100,0x0200}`、`type ∈ {1,2,3,4}`、条目之间及条目末尾的 8 字节对齐填充必须为 0、总长度必须恰好覆盖目录。
- 必须**恰好一条** `type=2`（PKCS#7）；其内容以 `30` 开头、DER 长度为定长形式且与 `dwLength` 自洽（允许 <8 字节零填充）、内层以 `1.2.840.113549.1.7.2`（signedData）ContentInfo 开头。
- 不校验 CMS 签名、证书链或摘要值。**本层从不声称 Authenticode 真实性**；它只保证「覆盖层被完整记账、没有夹带」。

### 3.3 强名

1. 两侧 `Assembly` 行的 `PublicKey` blob（独立解析 `#~`/`#-` 表、`#GUID`/`#Blob` 堆，按 CAPI `PUBLICKEYSTRUC` 头校验 1024/2048/3072/4096 位、模数首尾位），SHA-256 必须相同；若源包声明 `.publickey`，三者必须一致。
2. 原件：`COR flags == ILONLY|STRONGNAMESIGNED`，签名槽存在且宽度 == 模数，槽内容非零。
3. 回编件：`COR flags == ILONLY`，同宽槽，内容**全零**（延迟签名）。回编件带证书、或带非零签名，一律拒绝。
4. 原件签名用 `StrongNameSignatureVerificationEx(path, 1, &was)` 在**剥离证书后的内容映像**上强制验证，并要求 `was==1`。

**为什么剥离后验证仍然成立**：CLR 强名哈希覆盖「文件头（checksum 与安全目录项置零）+ 各节原始数据」，不含 checksum、安全目录项与覆盖层本身。三件真实件实测：整文件 True，剥离后仍 True（`report` 数据见 `out/summary.json` 的 `strong_name.verified_on_content`）。这也说明「先剥离再验证」不是放宽，而是回到强名签名原本覆盖的字节范围。

### 3.4 归一字段与账本

| 名称 | 偏移 | 大小 | class | 出现在 |
| --- | --- | --- | --- | --- |
| `coff_timestamp` | `pe+8` | 4 | build_derived | 总是 |
| `module_mvid` | `#GUID` 首项 | 16 | build_derived | 总是 |
| `pe_checksum` | `opt+64` | 4 | build_derived | 带证书或带强名时 |
| `clr_strong_name_bit` | `cor+16` | 1 | signature_derived | 强名原件 |
| `strong_name_signature` | 强名目录 RVA | 模数宽 | signature_derived | 强名原件 |

字段名与 1.11 保持一致（`clr_strong_name_bit`、`strong_name_signature`），避免 1.12 既有断言失效；纯无签名件仍只有 `coff_timestamp` + `module_mvid` 两个字段，与 1.11 行为完全一致。`metrics.authenticode` 记录 `offset/size/file_size/content_size/last_section_raw_end/entries/pkcs7/sha256`。

### 3.5 接口

```python
authnorm.strip_authenticode(original) -> (content, ledger|None)
authnorm.tail(original) -> {"kind": "none"|"zero_padding"|"certificate", ...}   # 语义档用
authnorm.normalize(original, rebuilt, key=None) -> receipt
    receipt = {"status": "pass"|"reject", "code", "reason", "metrics",
               "authenticode", "strong_name", "fields", "normalized"(仅 pass)}
```

所有预期拒绝都以 `reject` 回执返回（带 `residual` 证据：差异字节数、差异区段、落在哪个节），不向上抛异常，便于验收器统一记 finding。

## 4. 三件真实件实测

原件（只读）：

| 件 | 字节 | 证书表 | 内容映像 | 强名槽 | flags |
| --- | --- | --- | --- | --- | --- |
| `WebSearchObjects.dll` | 5,452,840 | `0x530C00` / 10,280，1 条，PKCS#7 10264 B | 5,442,560 | `0x530330` / 128 | 0x9 |
| `DevExpress.Pdf.v23.2.Core.dll` | 5,148,264 | `0x4E6600` / 10,344，1 条 | 5,137,920 | `0x4E4BEC` / 128 | 0x9 |
| `Infragistics4.Win.v15.1.Design.dll` | 6,285,352 | `0x5FC000` / 10,280，1 条 | 6,275,072 | `0x1050` / 128 | 0x9 |

三件的证书表起点**恰好等于最后一节的原始数据末尾**，终点恰好等于 EOF。公钥 SHA-256：`05a435bb…574a`、`a9d09428…8e1c`、`16ab420c…8384`，签名槽验证均为 True（`out/summary.json`）。与 2A 的 IL 准备报告（WebSearchObjects：`0x530C00`、10,280 B、槽 `0x532130`、公钥 `05a435bb…`）逐项一致。

### 4.1 用交付的 `source.il` 真回编（ILAsm 固定 4.8.4161.0）

| 件 | 回编字节 | 归一结果 | 残差 |
| --- | --- | --- | --- |
| WebSearchObjects | 5,433,856 | reject：`image length differs after certificate removal`（内容比回编多 8,704 B） | `.text` 虚拟大小 0x5301B0 vs 0x52DE44；`.rsrc` 0x40C vs 0x410；元数据资源目录 5,403,000 vs 5,402,998；原件有 0x1C 字节调试目录、回编无 |
| DevExpress.Pdf | 5,179,904 | reject：同上（内容比回编少 41,984 B） | 回编无 `.rsrc`（交付未带 version 资源），`.text` 变大 |
| Infragistics4.Win.Design | 6,270,976 | reject：同上（内容比回编多 4,096 B） | 回编无 `.rsrc`，`.text` 小 1,248 B |

这些差异全部落在「实现内容/布局」，与本层无关：证书、checksum、强名三项差异在到达比较之前就已经被正确识别（回执 `metrics.authenticode`、`strong_name` 齐全）。真实件要过关，需要 1.12 的 token-mapped 档（headers.json + version.json + 语义比较），本层只负责把「证书 + 强名」从等式中去掉。

### 4.2 布局一致的阳性对照（同一批真实原件）

把内容映像按 ilasm 延迟签名件的形状改写（checksum 清零、时间戳换值、MVID 换值、SRN 位清零、签名槽全零）作为回编件：

| 件 | 结果 | 归一字段 | `normalized == rebuilt` |
| --- | --- | --- | --- |
| WebSearchObjects | pass | coff_timestamp, pe_checksum, clr_strong_name_bit, module_mvid, strong_name_signature | 是 |
| DevExpress.Pdf | pass | 同上 | 是 |
| Infragistics4.Win.Design | pass | 同上 | 是 |

即：只要实现字节真的相同，覆盖层、checksum 与「签名→延迟签名」不会再挡住任何一件。

### 4.3 真实件上的配对负例（每件各 5 条，全部拒绝）

| 负例 | 检出（三件一致） |
| --- | --- |
| `.text` 改 1 字节 | `PE bytes differ outside build fields (1 bytes in 1 runs)`，残差定位到 `.text` |
| 证书表 `size-1` | `certificate table does not end at EOF` |
| 证书表 `offset+8` | `certificate table does not end at EOF` |
| 回编件公钥改 1 字节 | `original and rebuilt public keys differ` |
| 原件签名槽改 1 字节 | `original strong-name signature did not verify` |

## 5. 负例检出全表

单元用例（`test_authnorm`，26 个，全部通过）覆盖：

- 正例 4：证书 + 签名对、无签名件 + 证书、两枚相同无签名件、`tail()` 记账。
- 实现字节 3：`.text` 一字节、第二个节一字节、DOS 头一字节（都要求「PE bytes differ outside build fields」且残差指对节）。
- 证书边界 9：长度 -8、长度 +8（尾随零）、偏移 +8、偏移进 `.text`、未对齐、证书表后追加字节、最后一节与证书表之间插 8 字节空档、条目 length/revision/type 非法、DER tag/长度/OID 非法、非零填充。
- 强名 5：回编公钥改字节、源包公钥不符、签名破坏（并对照 `verify_signature=False` 会 pass，证明拒绝来自签名校验而非字节比较）、回编件仍是签名件、回编件带证书目录、无签名原件却声明 `.publickey`、签名槽被清零。

合并后端到端（`run_merged.py`，真实 `managed_il.check`）：

| 用例 | 期望 | 实测 |
| --- | --- | --- |
| 带证书签名原件 → 源包 `.publickey` 延迟签名（legacy 档） | pass | pass（5 个归一字段） |
| 普通无证书件（legacy 档） | pass | pass（2 个字段） |
| 改 IL 常量（`.text` 变） | 拒绝 | inconclusive（`method_difference` 先拦） |
| 证书表边界破坏 | 拒绝 | `certificate table does not end at EOF` |
| 源包换成别的 `.publickey` | 拒绝 | inconclusive（元数据公钥不同） |
| 原件签名槽破坏 | 拒绝 | `original strong-name signature did not verify` |
| 无证书件 + 尾随 `TAIL`（legacy） | 拒绝 | `image length differs after certificate removal` |
| token-mapped 档普通件 | pass | pass |
| token-mapped 档 + 证书覆盖层 | pass | pass，`authnorm.tail.kind == "certificate"` |
| token-mapped 档 + 尾随 `TAIL` | 拒绝 | `unaccounted bytes after the last section` |
| token-mapped 档 + 证书表 `size-8` | 拒绝 | `certificate table does not end at EOF` |

最后两行是本次合并额外补上的口子：token-mapped 档做的是**语义**比较，从不逐字节看尾部，因此「最后一节之后」的字节此前无人核对；`authnorm.tail()` 现在要求尾部只能是格式良好的证书表或全零填充。

## 6. 合并到 1.12 managed 的位置

基线快照：`.local/20261209-verifier-1.12/managed/candidate/managed_il.py`，846 行，SHA-256 `dc4740f6dfe85ce393081852036973e78f372bdac4f23f4b47876998745b66a9`（同时拷贝为 `work/base-managed_il.py` 便于复算）。候选此刻仍在被并行改写（本次作业期间从 818 行变到 846 行，并新增了一个 `test_managed_il` 用例），补丁已按最新快照重基；两处 hunk 都是函数局部改动，快照再动时用 `work/patched/` 的做法重新 `diff` 即可。

`patch-managed_il.diff`（134 行，SHA-256 `9d04111ceab9eb6a9e752ed00dc957dbfc53fa67e3a2cd800594f63790dd868c`）改三处：

1. **导入**（第 31 行附近）：`from . import managed, managed_semantic, win32res` → 加上 `authnorm`，`ImportError` 分支同理。
2. **legacy 档比较**：删除 `_ranges`、`_signing_fields`，把 `_compare_images` 换成 6 行适配：

   ```python
   receipt = authnorm.normalize(original, rebuilt, key)
   metrics["authnorm"] = {k: v for k, v in receipt.items() if k != "normalized"}
   if receipt["status"] != "pass":
       raise Unsupported(receipt["reason"] or "authnorm rejected the pair")
   for side in ("original", "rebuilt"):
       offset = observed.get(side + "_mvid_file_offset")
       if type(offset) is not int or offset != receipt["metrics"].get(side + "_mvid_offset"):
           raise Unsupported("authnorm MVID disagrees with the CLR reader")
   metrics["normalization_fields"] = receipt["fields"]
   metrics["normalized_original_sha256"] = receipt["metrics"]["normalized_sha256"]
   return receipt["normalized"]
   ```

   保留 `observed` 的 MVID 交叉核对：两套解析器（C# reader 与 `authnorm`）必须对同一个偏移，否则拒绝——防止归一层指错 16 字节而把实现内容当成 MVID 放行。实测三件真实件两侧偏移完全一致（25,388 / 2,862,672 / 6,196,340），公钥 SHA 也一致。
3. **token-mapped 档**：在 `facts_original = _facts(original)` 之后、导入检查之前插入

   ```python
   trailer = authnorm.tail(original)
   metrics["authnorm"] = {"profile": authnorm.PROFILE, "tail": trailer}
   ```

   该档的比较本身不逐字节，这里只补「尾部必须被记账」。若希望更严格，`tail()` 也可要求 `kind == "certificate"` 时 `gap_bytes == 0`。

**不变的部分**（重要）：`check()` 的 gate 顺序、`signed_pair` 判定（仍要求 `managed.check` 的 findings 恰为 `cli_flags 9→1`）、`_verified_signature(整文件)` 的二次验证、`metrics["signing"]`、`PROFILE`/`PROFILE_V2` 名称、交付 `.md` 的 `Verification profile` 取值，全部未动。`_loader_stub`、`_patch_headers`、`_facts`、`win32res`/`managed_semantic` 调用也未动。

**建议由 1.12 主控裁定的一点**：本层放行了 1.11 一律拒绝的输入（带 Authenticode 的原件），严格说改变了 `framework48-ilasm-pe32-managed-dll-same-layout-v1` 的语义。两种处理都可：保持名称不变并把 `metrics.authnorm.profile` 作为附加证据；或另立 `…-same-layout-v2` 并在交付 `.md` 里同步。原型未擅自改名。

**建议补充的用例**（可直接搬 `test_authnorm` 与 `run_merged` 的构造）：`test_managed_il` 里加「签名原件 + 合成证书覆盖层 → pass」「证书表边界破坏 → `managed_il_proof_unavailable`」「token-mapped 档尾随字节 → 拒绝」。既有断言（`normalization_fields` 名称集合、`PE bytes differ` 文本、`signed_pair`）在合并后仍成立，候选自带的 9 个用例全过。

## 7. 限制与未决

1. **不验证 Authenticode 签名**。层只做结构与边界记账；`metrics.authenticode.sha256` 是证据而非判据。实现内容的可信锚点是「强名签名在剥离映像上验证通过」+「与回编件逐字节比较」。无强名、只有证书的件退回 1.11 的无签名语义（比原字节），这一点在 `test_authnorm.test_unsigned_image_with_certificate_overlay` 里有正例。
2. **校验和只是绊线**：攻击者可以改字节后重封 checksum。它挡的是「顺手改」和「陈旧交付」，不是有意的对等伪造；真正的防线是强名 + 逐字节比较。
3. **只支持 PE32 i386**、16 个数据目录、CLR 头 72 B、映像 ≤ 32 MiB；PE32+ 与 >32 MiB 需要另加（1.12 的 token-mapped 档已支持 PE32+，两处可共用同一份 `tail()`）。
4. **真实件仍过不了整件验收**，原因在方言/资源/布局，不在本层；本层把「证书 + 强名」从等式中去掉后，剩下的差异才看得清（第 4.1 节）。
5. **候选是热点**。更早的快照里 token-mapped 档有两处与本次无关的缺陷（`managed_semantic.check` 收到 bytes 而非 Path；mscoree 导入桩被一律拒绝），并行工作在本作业期间已经修好；本补丁基于修好之后、且新增了一个用例的快照 `dc4740f6…`。若候选继续变化，只需重跑 `run_merged.py` 复核。
6. `mscoree.dll` 在 `StrongNameSignatureVerificationEx` 返回后会短暂占用临时文件，Windows 上清理可能报 `WinError 5`；`_verify_strong_name` 的临时目录显式忽略清理错误，避免把「验证成功但删不掉临时文件」误报成验证失败。
7. `work/patched/` 是验证用的一次性副本（11 MB），可整目录删除；`out/rebuild/` 是 ILAsm 回编缓存（16 MB），可整目录删除，`run_real.py` 会重建。

## 8. 复跑命令

见 [README.md](README.md)「复跑」。核心三条：

```bash
PYTHONDONTWRITEBYTECODE=1 PY -m unittest -v test_authnorm                  # 26/26 OK
PYTHONDONTWRITEBYTECODE=1 PY run_real.py                                   # 三件真实件，约 2 分钟
PYTHONDONTWRITEBYTECODE=1 PYTHONPYCACHEPREFIX=/tmp/authpyc PY -B run_merged.py   # 合并草案端到端
```

`run_merged.py` 退出码 0 表示：带证书签名对 pass、两种档的普通件 pass、7 条负例全部拒绝且原因符合预期（本轮输出 `all merged expectations met: True`）。

## 9. 文件指纹

| 文件 | SHA-256 |
| --- | --- |
| `authnorm.py` | `cba80828f6fe2f1dbcdbc5a96910cb3950cd73317aca7a2172ba09919ffe3171` |
| `authfixtures.py` | `03a11ecfbc1c3e9b8d6e32551abadd26774fe02f918fb685526618c78966c2fe` |
| `test_authnorm.py` | `f7363352f50e6c359758d8314218d61c594178c3d93ea40ce25443472c16705f` |
| `run_real.py` | `b226e12a01012cdd1d624ee42d5f1d8d409417f5a81d1b069e2122e62531e1bf` |
| `run_merged.py` | `e88d85c0cbaa6477dfd535aae6d9ded255fc247ddc388edc6b2fdba85c68714a` |
| `patch-managed_il.diff` | `9d04111ceab9eb6a9e752ed00dc957dbfc53fa67e3a2cd800594f63790dd868c` |
| `work/base-managed_il.py`（补丁基线） | `dc4740f6dfe85ce393081852036973e78f372bdac4f23f4b47876998745b66a9` |

# 20261209-dsh-0900 DevExpress.RichEdit.v23.2.Core.dll 托管 IL 素材准备

范围：为 1.12 候选准备可复用的全量托管 IL 素材，并实测 1.11 口径下的方言与回编边界。
状态：素材齐全、指纹齐全；**本件在 1.11 整件口径下不可通过**，且实测显示固定 ILAsm 全量回编无法复现原件字节布局（详见第 7、8 节）。
本目录只放阶段素材，不参与 2A 回写，不做整件裁定。

## 1 原件身份（本次实测）

| 项 | 值 |
| --- | --- |
| 本机路径 | `C:\Program Files\AspenTech\AprSystem V15.0\GUI\Xeq\DevExpress.RichEdit.v23.2.Core.dll` |
| 原相对路径 | `GUI/Xeq/DevExpress.RichEdit.v23.2.Core.dll` |
| 字节数 | 9,036,904 |
| SHA-256 | `21fa904d3262f6527d1cec84f17fe88b13470bddec0cc29e98b1db3381535135` |
| PE 类型 | PE32（machine 0x014c / i386），3 节 `.text`/`.rsrc`/`.reloc`，subsystem 3 |
| COFF 时间戳 | `0x994fb2f3` |
| 校验和 | 0x0（未写入；pefile 计算值 0x8a7656） |
| CLR 标志 | 9 = ILONLY(1) + STRONGNAMESIGNED(8)，入口令牌 0 |
| 程序集 | `DevExpress.RichEdit.v23.2.Core`，版本 23.2.4.0，中性区域性 |
| 元数据 | 5,654,356 B；`#~` 3,590,380 / `#Strings` 1,255,448 / `#US` 267,812 / `#GUID` 16 / `#Blob` 540,592 |
| 结构计数 | TypeDef 9,077（含 `<Module>`）、MethodDef 80,806、有方法体 74,460、EH 子句 2,440、Field 24,759、MemberRef 16,055、TypeRef 1,631、CustomAttribute 10,811 |

## 2 目录内容

```text
20261209-dsh-0900-managed-il-prep/
  managed-il/
    source.il                     交付用全量 IL（130,530,744 B）
    source.il.md                  输入说明（相对路径 + SHA-256）
    resources/                    5 个 CLR 嵌入资源 + 同名 .md
  evidence/
    clr/       clr-metadata.json, pe-facts.json, strongname-publickey.bin/.txt
    win32/     source-plain.res（VERSIONINFO 的 .res）, original-rsrc-section.bin,
               win32-resource-entries.json, authenticode.json
    dialect/   scan-source-il.json, scan-variant-default-form.json,
               scan-variant-quoteallnames-typelist.json, probe-111.json
    roundtrip/ roundtrip-summary.json, findings-rebuilt-{delivered,default-form,quoteallnames}.json,
               rebuilt-typelist-res.dll（交付形式的回编产物，可直接复跑 managed 比较）
    tools/     本次使用的 ildasm/ilasm 驱动与统计脚本（pefile / System.Reflection.Metadata）
  MANIFEST.json                   目录内全部文件的逐件 SHA-256 与整体指纹
```

## 3 全量 IL（`managed-il/source.il`）

| 项 | 值 |
| --- | --- |
| 字节数 | 130,530,744 |
| SHA-256 | `077a9f43efa4b5a49ee2bf93b59417f6722689f5f568a06a0fa80dc9e6f9990d` |
| 行数 | 2,024,617（全部 CRLF；最长行 558 字符；>4096 字符行 0） |
| 编码 | UTF-8 **带 BOM**（3 B）；BOM 之外无非 ASCII 字节 |
| `.method` 声明 | 80,806 |
| `.class` 声明 | 9,076 |
| 异常区 | `.try` 2,410；catch 203 / finally 2,208 / fault 29 / filter 0（合计处理器 2,440，与元数据 EH 2,440 一致） |
| `.mresource` 声明 | 5 |
| `.custom` | 10,810 |
| `.property`/`.event` 等 | 21,458 行 |
| 标签 | 1,022,630 |
| 生成命令 | `ildasm.exe -utf8 -typelist -out=source.il "<原件>"`（ildasm 6.0.0，SHA-256 `56718d92…cdd9`） |

保留 `.typelist` 的理由：不加时 ILAsm 重建同样可汇编，但 `#Blob` 少 34,996 B、方法体差异翻倍（68,535 vs 31,135），保真度明显更差。两个变体的指纹：

| 变体 | 字节数 | SHA-256 | 方言拒绝（token/行） | 回编后方法差异 |
| --- | --- | --- | --- | --- |
| `-utf8 -typelist`（交付） | 130,530,744 | `077a9f43efa4b5a49ee2bf93b59417f6722689f5f568a06a0fa80dc9e6f9990d` | 42.31% / 36.92% | 31,135 |
| `-utf8`（默认形式） | 129,928,681 | `21a2ab682d9ea5e0aec6647de01bba05d22916d95424abfbd9c0e8ae206a4a4e` | 42.04% / 36.68% | 68,535 |
| `-utf8 -quoteallnames -typelist` | 136,805,763 | `b7bb92da196ed9288e0d9ca23786aa42c25b08b50bcffde3d261762dc51b2890` | 47.81% / 41.71% | 31,135 |

（三个变体只用 ildasm 选项区分，可 9 秒内再生；目录内只保留交付形式，其余两份记录指纹不落盘。）

## 4 CLR 嵌入资源（5 个，268,723 B 有效数据）

放在 `managed-il/resources/`，按 `.mresource public <名称>` 由 ilasm 从同名文件嵌入。原件资源 blob 为 268,768 B：每项前有 4 字节小端长度前缀，项起点按 16 字节对齐（末项后补 6 字节 0）。

| 名称 | 后缀 | blob 偏移 | 长度 | SHA-256 |
| --- | --- | --- | --- | --- |
| `DevExpress.XtraRichEdit.LocalizationRes.resources` | .resources | 0 | 265,047 | `e9c1e3745bf03f7daaec89f185f50bbbc449290537c43929953eb4e5e71d8452` |
| `DevExpress.XtraRichEdit.Cursors.ReverseArrow.cur` | .cur | 265,056 | 326 | `b33c299b45bb261c70c0d97c6e96dcc4ae77a9d4516e35c9c335799354d2736b` |
| `DevExpress.XtraRichEdit.Cursors.SelectTableCell.cur` | .cur | 265,392 | 326 | `2c97e63909b0e2ec000bb6d007ddb9bb67a525aaaf6b681156836c0b96046250` |
| `DevExpress.XtraRichEdit.Cursors.IBeamHorizontal.cur` | .cur | 265,728 | 326 | `465d9230f9b306648ae9d0dd106f4e7e4d77f2527f63d47816608edac64708c9` |
| `DevExpress.XtraRichEdit.Unicode.CharFlags.bin` | .bin | 266,064 | 2,698 | `bf7176954d39ab5621489070d706e4b3fe1bce8daf4c539bd68b4f125128c935` |

交叉核对：5 个文件与 ildasm 自动导出的同名文件逐字节相同；每项 4 字节前缀等于该项长度。

## 5 强名称公钥

`evidence/clr/strongname-publickey.bin`（160 B）与 `.txt`（含单行十六进制）：

```text
0024000004800000940000000602000000240000525341310004000001000100dfcd8cadc2dd24a7cd4ce95c4a9c1b8e7cb1dc2d665120556b4b0ec35495fddb2bd6eed0ca1e56480276295a225ba2a9746f3d3e1a04547ccf5b26acc3f96eb2a13ac467512497aa79208e32f242fd0618014d53c95a36e5de0e891873841fa8f559566e38e968426488b4aa4d0f0b59e59f38dcf3fbccf25d990ab19c27ddc2
```

公钥 SHA-256 `a9d094282c5885cf6afbe4a79d7318318880e57f8cb9262d4d29391528308e1c`；签名槽 128 B（RSA-1024），符合 `managed_il._rsa_signature_size` 允许的 1024 位。IL 中 `.publickey` 以多行十六进制出现（ILDAsm 合法，1.11 方言只认单行）。

## 6 Win32 VERSIONINFO 与 Authenticode

- VERSIONINFO：类型 16 / 名称 1 / 语言 0，1058 B，SHA-256 `e31c3294e950494db70356d53ceb51e7c8ec5b5192dd9a24ef2a237ecdc0d525`；`CompanyName=Developer Express Inc.`、`FileDescription/ProductName=DevExpress.RichEdit.Core`、`FileVersion/ProductVersion=23.2.4.0`、`OriginalFilename=DevExpress.RichEdit.v23.2.Core.dll`。
- `.rsrc` 节：1536 B（VirtualSize 1152），SHA-256 `89e6308fd8e001722efd75ed3e053c8901c1f5b2fdf82f8709aa0d343da8526f`，见 `evidence/win32/original-rsrc-section.bin`。
- ilasm 需要 `-resource:` 才能重建该节：`evidence/win32/source-plain.res`（1124 B，SHA-256 `f10b8707aa2a8a905ac403175f85da5ac99d0e7b616c401ee24702ed8ce15b33`，三种 dump 生成的 .res 内容完全相同）。
- Authenticode：目录项 4 位于文件偏移 9,026,560，10,344 B（= 全部覆盖层），PKCS#7（`30 82 28 5c`，wRevision 0x0200，wCertificateType 0x0002）。签名者 `CN=Developer Express Inc., O=Developer Express Inc., L=Glendale, S=California, C=US`，签发者 DigiCert Trusted G4 Code Signing RSA4096 SHA384 2021 CA1，带 DigiCert 时间戳，`Get-AuthenticodeSignature` 报 `Signature verified.`

## 7 ilasm 自测（固定 ILAsm 4.8.4161.0，四项 PINNED 指纹全部相符）

| 回编 | 源 | 参数 | 退出码 | 产物字节 | 相对原件 | managed 比较 |
| --- | --- | --- | --- | --- | --- | --- |
| `rebuilt-typelist-res.dll` | 交付 source.il | `/resource=source-typelist.res` | 0 | 9,205,760 | +168,856 | inconclusive，31,138 项（31,135 method_difference、1 元数据摘要、1 cli_flags 9→1、1 资源目录） |
| `rebuilt-typelist-nores.dll` | 交付 source.il | 无 | 0 | 9,204,224 | +167,320 | 未跑（无 `.rsrc`，必然布局不同） |
| `rebuilt-plain-res.dll` | 默认形式 | `/resource=source-plain.res` | 0 | 9,169,920 | +133,016 | inconclusive，68,539 项（68,535 method_difference + 1 field_initializers + 其余同上） |
| `rebuilt-plain-nores.dll` | 默认形式 | 无 | 0 | 9,168,384 | +131,480 | 未跑 |
| `rebuilt-res.dll` | quoteallnames+typelist | `/resource=source.res` | 0 | 9,205,760 | +168,856 | inconclusive，31,138 项（同上） |
| `rebuilt-nores.dll` | quoteallnames+typelist | 无 | 0 | 9,204,224 | +167,320 | 未跑 |

结论要点：

1. **能编回**：三种 dump × 带/不带 `/resource` 全部 `exit 0`，单次 12–15 秒。方法数 80,806、CIL 字节 2,749,200、EH 2,440、FieldRVA 55 项/7,464 B 全部一致 → 定义层面完整，无丢失。
2. **不定长**：`.text` VirtualSize 9,023,940 → 9,202,820（+178,880），来源是 `#Strings` 1,255,448 → 1,434,044（+178,596）、`#Blob` +500、`#~` +156，元数据总长 5,654,356 → 5,833,608。
3. **`.rsrc`**：带 `/resource` 时结构完全一致（同 1152/1536，VERSIONINFO blob 指纹相同），全节仅 2 字节不同（偏移 73–74 的资源数据 RVA 字段，因 `.text` 变大）。不带 `/resource` 时无 `.rsrc` 节。
4. **资源目录**：268,768 → 268,743 B（ilasm 不做每项 16 字节对齐），管理资源目录摘要不同。
5. **签名**：`.publickey` 生效（公钥摘要两侧一致），但重建件 `cli_flags` 为 1（延迟签名、128 B 全零签名槽），原件为 9；重建件无 Authenticode。
6. **方法体**：31,135/80,806 方法体字节不同（`il_sha256` 变化，前 4 字节 `06001d53` 之类相同 → 典型 token 重编号），1 项元数据摘要不同，默认形式另多 1 项 FieldRVA 令牌顺序差异。

## 8 1.11 受限方言实测（`framework48-ilasm-pe32-managed-dll-same-layout-v1` 方言，`managed_il._source`）

对交付 `source.il`：

| 阶段 | 结果 |
| --- | --- |
| `_read(limit=MAX_SOURCE)` | `Unsupported: build input size limit`（1 MiB 上限） |
| `_source(raw)` | `UnicodeDecodeError: 'ascii' codec can't decode byte 0xef in position 0`（BOM） |
| `_source(去 BOM)` | `Unsupported: unsupported string, escape or comment`，首处第 8077 行（`Dictionary\`2/Enumerator` 的嵌套类型 `/`）；全文件共 25,981 行含 `"`/`\`/`/` 触发该校验 |
| 语句级首处拒绝 | 第 7 行 `.typelist`（默认形式变体为第 7 行 `.module extern kernel32.dll`） |
| 拒绝比例 | token 747,408 / 1,766,565 = **42.31%**；行 747,408 / 2,024,617 = **36.92%** |

拒绝分布（前 15，token 计）：签名续行 201,502；`callvirt` 123,422；`.method` 折行头 80,590；`call` 79,972；操作数续行 52,037；`.property/.event/.get/.set` 49,804；`ldfld` 20,930；`.field` 19,119；`newobj` 17,243；`.locals` 13,311；`ldloc.s` 11,909；`.custom` 10,810；`stfld` 9,641；`.custom` 十六进制续行 8,431；`ldloca.s` 8,072。

方言内可接受：`header` 89,977、指令 172,980、无操作数指令 524,782、花括号 232,416、`.mresource` 2 个（`.resources` 与 `.bin`，名称不带引号）。

主要缺口（按影响排序）：多行折行（ildasm 每行 ≤ 约 80 列，签名与 `.custom` blob 跨行）、泛型/特殊名（`!0`、`!!0`、`<...>`、反引号、`'…'` 引号名）、嵌套类型 `/`、`V_n` 局部变量/参数操作数、`.custom`（10,810）、`.property/.event`（21,458 行）、`.try/catch/finally/fault`（4,850）、`.locals`、`.field`、`.override`、`.param`、`.data`、`.pack/.size`、`.module extern`、带引号的 `.assembly extern`、`.imagebase/.file alignment/.stackreserve/.subsystem/.corflags`、多行 `.publickey`、`ldstr bytearray`（103 处）、`ldftn/ldvirtftn/switch/initobj/castclass/isinst/ldelem*/stelem*/box` 等带泛型或引号类型的指令。

## 9 1.11 超限项清单

| 项 | 实测 | 1.11 限制 | 判定 |
| --- | --- | --- | --- |
| 源码体积 | 130,530,744 B | `MAX_SOURCE` 1 MiB | 超 124.5 倍，硬拒绝 |
| 源码 BOM | 有（UTF-8 BOM 3 B） | `decode("ascii")` | 硬拒绝（UnicodeDecodeError） |
| 非 ASCII | BOM 之外 0 字节 | 只允许 0x20–0x7E 与 TAB/CR/LF | 通过 |
| 最长行 | 558 字符 | 4096 | 通过 |
| CRLF | 全文件 | `splitlines` 可处理 | 通过 |
| 资源数量 | 5 | 64 | 通过 |
| 资源后缀 | `.resources`×1、`.cur`×3、`.bin`×1 | 仅 `.resources`/`.bin` | 3 个 `.cur` 被拒 |
| 资源名 | 最长 53 字符、无引号 | ≤120、无引号 NAME | 通过（`.cur` 三名因后缀被拒） |
| 资源总字节 | 268,723 | 16 MiB | 通过 |
| 影像体积 | 9,036,904 B | `MAX_IMAGE` 32 MiB | 通过 |
| 强名称 | RSA-1024、160 B 公钥、128 B 槽 | 1024/2048/3072/4096 | 通过 |
| Authenticode | 有，10,344 B 覆盖层 | `_signing_fields` 要求目录项 0 | **硬拒绝**（与延迟签名路径互斥） |
| PE 校验和 | 0x0 | 0 或计算值 | 通过 |
| CLR 头/标志 | 72 B、flags 9 | 72 B、9（签名）/1（未签名） | 通过 |

## 10 缺口与结论

在 1.11 现有实现下，本件至少有 5 处互相独立、均足以单独否决的阻塞：

1. `source.il` 130.5 MB ≫ `MAX_SOURCE` 1 MiB（`managed_il._read` 直接拒绝）。
2. UTF-8 BOM 使 `_source` 在偏移 0 就抛 `UnicodeDecodeError`；去 BOM 后第 8077 行的嵌套类型 `/` 触发「unsupported string, escape or comment」；语句级第 7 行 `.typelist` 不在白名单。
3. 3 个 `.cur` 资源名不在 `RESOURCE` 白名单（且 ildasm 默认给 `.mresource` 名称加引号，方言不认引号）。
4. 原件同时具备强名称与 Authenticode；`managed_il._signing_fields` 明确拒绝"签名的 PE 或 Authenticode 目录"，因此延迟签名路径不可用；去掉 `.publickey` 又会让 CLR 标志与签名槽无法对齐。
5. Win32 VERSIONINFO 只能通过 `ilasm -resource:` 注入 `.res`，而 1.11 调用固定为 `ilasm /quiet /dll /output:… source.il`，从不提供 `.res` → 重建件缺少 `.rsrc` 节，布局必然不同。

即便把 1–5 全部放开，实测仍无法"same-layout"：ILAsm 的 `#Strings` 比 Roslyn 原件大 178,596 B，`cli_flags` 只能到 1，资源目录对齐不同，31,135 个方法体因 token 重编号而字节不同。也就是说本件与 `framework48-ilasm-pe32-managed-dll-same-layout-v1` 不是参数微调问题，而是该证据口径对该原件不适用；1.12 若继续用本件，需要另行定义的等价口径（例如按解析后符号比较方法体、显式允许 `.rsrc`/对齐/token 归一），否则只能保留阶段素材。此判断交主控裁定，本子智能体未运行 `verify.py item`。

## 11 复跑

```powershell
# 1) 全量 IL（工作目录须能写资源文件）
& '<ildasm>' -utf8 -typelist -out=source.il "$env:ProgramFiles\AspenTech\AprSystem V15.0\GUI\Xeq\DevExpress.RichEdit.v23.2.Core.dll"

# 2) 带 Win32 版本资源回编
& 'C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe' -quiet -dll -resource=source-plain.res -output=rebuilt.dll source.il

# 3) 方言拒绝统计 / 1.11 各阶段拒绝位置 / 回编对比
python -X utf8 dialect_scan2.py source.il          # → evidence/dialect/scan-source-il.json
python -X utf8 probe_111.py                        # → evidence/dialect/probe-111.json
python -X utf8 roundtrip_summary.py                # → evidence/roundtrip/roundtrip-summary.json
python -X utf8 findings_hist.py rebuilt.dll        # → managed.check 逐项统计（约 2 分钟）
```

脚本在 `evidence/tools/`，依赖 pefile 2024.8.26、PowerShell 7.2 与固定 ILAsm；`clr_meta.ps1` 用 `System.Reflection.Metadata` 独立复核方法/EH/资源/公钥。

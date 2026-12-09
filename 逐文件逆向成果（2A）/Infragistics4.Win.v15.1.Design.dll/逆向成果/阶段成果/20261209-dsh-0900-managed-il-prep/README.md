# 20261209-dsh-0900 managed-IL 准备（Infragistics4.Win.v15.1.Design.dll）

**状态：阶段材料，供 1.12 候选复用；不构成整件通过，也不要求通过 1.11。** 本目录只准备全量托管 IL 素材（反汇编文本、CLR 嵌入资源、Win32 VERSIONINFO、强名称公钥、清单与逐文件指纹），不含裁定结论。

## 原件

- 产品：Aspen Plus（`Plus`）；逻辑路径 `[ProgramFiles64Folder]/AspenTech/AMSystem V15.0/Bin/Infragistics4.Win.v15.1.Design.dll`。
- 安装原件：`C:\Program Files\AspenTech\AMSystem V15.0\Bin\Infragistics4.Win.v15.1.Design.dll`，6,285,352 字节，实测 SHA-256 `e6c8fc013e21d5e5a1c089738f83e322996f1df5fedf53247226462b8c21790a`（与派工、2A 台账一致）。
- 程序集：`Infragistics4.Win.v15.1.Design`，版本 `15.1.20151.1000`，CLR 标志 `0x9`（ILOnly + StrongNameSigned），CLI 头 72 字节，RVA/size 一致。
- 本件不属 2B 许可证范围；2A 台账与 2B 台账均未按文件名或 SHA-256 收列。程序集内嵌资源中有一个名为 `Infragistics4.Win.v15.1.Design.dll.licenses` 的 294 字节负载，是 Infragistics 组件自身的嵌资源，随本件托管资源一并归档，不单独构成许可证件。

## 目录内容与未来交付映射

| 本目录 | 未来 `managed-il/` 交付相对路径 | 内容 |
| --- | --- | --- |
| `source.il` | `managed-il/source.il` | ildasm 全量反汇编文本（22,839,991 B / 314,817 行） |
| `resources/<名称>` | `managed-il/resources/<名称>` | 156 个 CLR 嵌入资源负载，逐件配 `<名称>.md` |
| `strongname/publickey.hex`、`publickey.bin` | 供 `.publickey = (…)` 行使用 | 160 字节强名称公钥（1024 位 RSA1） |
| `win32/Infragistics4.Win.v15.1.Design.dll.version.res` | 无对应交付输入（见缺口 4） | ildasm 导出的 Win32 资源集，含 1140 字节 RT_VERSION |
| `inventory/resources.csv` | — | 逐资源：可见性、大小、长度前缀偏移、SHA-256、与原 blob 一致性、方言名可用性 |
| `inventory/assembly-facts.json` | — | 程序集/节表/资源/VERSIONINFO/Authenticode 事实清单 |
| `inventory/dialect-report.json` | — | 1.11 受限方言逐 token 拒绝统计与首处拒绝 |
| `inventory/ilasm-selftest.json` | — | ilasm 自测产物与验收器读取器对比结果 |
| `inventory/fingerprints.sha256` | — | 本目录 324 个文件的逐文件 SHA-256（本目录共 326 个文件，差值为该表与 `fingerprints.md` 自身） |

## 已核验事实

1. **反汇编完整。** `.method` 5,179 处（与读取器 MethodDef 5,179 相同）；`.class` 550 处（加上伪类型 `<Module>` 即 551 TypeDef）；`.field` 3,282；`.custom` 301；`.locals` 1,882；`.data` 1；`.mresource` 156；`.try` 682 + `catch/filter/finally` 686（读取器异常子句合计 687）。
2. **资源逐字节相同。** 156/156 个 ildasm 导出文件与原件 CLR 资源 blob 对应负载逐字节相同（偏移取 ildasm 打印的 4 字节长度前缀位置，+4 为负载起点）。负载合计 4,534,347 B；原件 blob 4,535,442 B，含每个条目 8 字节对齐填充 471 B。
3. **公钥同一。** IL 的 `.publickey`（160 B）解析为 1024 位 RSA1 公钥，`publickey.bin` 的 SHA-256 `16ab420c31409bd2f76d2cca83e6ce241b05881805abaceff2b93662ddb88384` 与验收器读取器给原件的 `assembly_public_key_sha256` 完全相同；签名槽 128 B。
4. **原签名有效。** 对原件副本调用 `StrongNameSignatureVerificationEx`（force=1，只读校验，不加载执行托管代码）返回已验证。PE 校验和 `0x604e07` 等于重算值。
5. **可编回。** 固定 ILAsm `4.8.4161.0`（SHA-256 `486be223bcf745332cb86a2b0bb3399e5bc89fc2c31c4b3ac6a9ea13cf82fb3f`）执行 `ilasm -QUIET -DLL -RESOURCE=source.res -OUTPUT=result.dll source.il`，退出码 0、约 1.7 s，产物 6,275,072 B（SHA-256 `9575cf14edafdf43a1270a7e619d5c6d34f3f3cf6442f93079e6add54cd134fa`），节表与原件同址（`.text` 0x2000、`.rsrc` 0x5fc000、`.reloc` 0x5fe000），延迟签名槽 128 B 全零、CLR 标志 1。
6. **VERSIONINFO 相同。** `win32/*.version.res` 中 1140 字节 VS_VERSIONINFO 与原件 `.rsrc` 的 RT_VERSION 负载逐字节相同（FileVersion 15.1.20151.1000、CompanyName Infragistics Inc.、Translation 0000b004 等）。

## 缺口（1.11 固定验收器下的硬阻塞，供 1.12 设计输入）

1. **源码上限。** `managed_il.py` 的 `MAX_SOURCE = 1 << 20`（1 MiB），本件 `source.il` 22.8 MiB，直接触发 `build input size limit`。
2. **BOM 与 ASCII 方言。** ildasm `-UTF8` 输出带 UTF-8 BOM，`_source()` 以 `data.decode("ascii")` 起手，第 0 字节即 `UnicodeDecodeError`（回执中体现为 `managed_il_proof_unavailable`），连逐行语法检查都到不了。
3. **受限方言拒绝率 44.56%。** 按 1.11 词法逐 token 判定：293,376 个 token 中 162,645 通过、130,731 拒绝；首处拒绝为第 1 个 token `.module extern user32`。主要被拒形态：`callvirt`(26,882)、`ldfld`(20,462)、`call`(9,440)、`ldloc.s`(7,043)、`.class`(6,370)、`newobj`(5,882)、`.method`(5,177)、`.field`(2,958)、`.locals`(1,787)、`.property`(1,066)、`ldftn`(967) 等；带 `class`/`valuetype`/`native`/泛型/`int32, string` 参数的签名行以及多行 `.method` 头全部越界。反汇编文本行长均 ≤462 字符，无超 4096 行。
4. **资源不受支持。** 方言只认 `名称.resources` 或 `名称.bin`，且最多 64 个嵌入资源；本件 156 个、名称后缀分布 `.png` 86、`.resources` 60、`.cur` 5、`.isl` 2、`.bmp` 1、`.jpg` 1、`.licenses` 1，仅 60 个名称合法。改写后缀会改变元数据资源名，不能作为等价交付。
5. **无 Win32 资源通道。** 方言无 `.res`/VERSIONINFO 指令，固定 ILAsm 调用不带 `/RESOURCE`，RT_VERSION 无法进入回编件，`.rsrc` 与整份字节必然不一致。
6. **原件带 Authenticode。** 安全目录 RVA `0x5fc000`、大小 10,280（PKCS#7 覆盖层）；`_signing_fields()` 对非零安全目录直接抛 `unsupported signed PE or Authenticode directory`，即使强名称延迟签名路径也会在比较阶段前终止。
7. **ildasm→ilasm 往返非字节等价（工具级）。** 除允许的 MVID/时间戳外仍有差异：CLR 资源 blob 丢 8 字节对齐填充（−471 B）；元数据/token 重编号导致 4,716/5,179 个方法 IL 摘要不同（CIL 总字节 680,629 与异常子句 687 两侧相等）、字段初始值 FieldRVA token 由 67112126 变 67109168；`IMAGE_DIRECTORY_ENTRY_DEBUG`（RVA `0x5fa6c0`、28 B）与 Authenticode 覆盖层均未产生；PE 校验和为 0。结论：本件要实现 `managed_il_equivalent_rebuild`，需要“保持原布局的 IL 重组器”或放宽到方法级等价比对，仅靠 ildasm+ilasm 不会得到同布局 PE。

## 下一步

- 1.12 若要覆盖本件，需要：提高源码上限（或按偏移分片）、容忍 BOM/非 ASCII 标识符、扩展方言到 ildasm 全语法、放开资源数量与名称后缀、提供 Win32 RT_VERSION 输入通道、并对带 Authenticode 的原件给出可判定的归一规则；否则应把本件在托管 IL 路径上判为不可用并另找证据形态。
- 复跑所需输入全部保留在 `work/20261209-dsh-0900/item-infragistics4-win-v15-1-design-dll/`（`disasm/`、`build/result.dll`、`managed-compare.json`、`dialect-report.json` 及三个只读探针脚本）。
- 本目录只作阶段材料，不回写 2A 台账，不参与整件裁定。

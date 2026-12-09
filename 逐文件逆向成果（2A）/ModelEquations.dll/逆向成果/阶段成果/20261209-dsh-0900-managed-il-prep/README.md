# ModelEquations.dll 托管 IL 全量素材（1.12 候选准备）

2026-12-09 · `20261209-dsh-0900-managed-il-prep` · 阶段成果，**不是** 1.11 交付、不含整件结论。

## 范围与身份

| 项 | 值 |
| --- | --- |
| 原件 | `C:\Program Files\AspenTech\Aspen Plus V15.0\GUI\Xeq\ModelEquations.dll` |
| 原路径 | `[ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/ModelEquations.dll` |
| 产品 | Plus |
| 原件字节 / SHA-256 | 326,224 / `0a48d0cf1b6f7f6fb3b45c224a4860b035084b6321ace62e6fec1a4007808ae2`（本轮实测复算一致） |
| 程序集版本 | 7.0.2.0（`.ver 7:0:2:0`，与 CLR 元数据一致） |
| 形态 | 纯托管 PE32 DLL，但 `.text` 内含 AgileDotNet 保护运行时导致体积远大于 CIL 体量 |
| 目标 profile（尚未达成） | `framework48-ilasm-pe32-managed-dll-same-layout-v1` |

## 内容

| 文件 | 字节 | SHA-256 |
| --- | --- | --- |
| `source.il` | 1,430,622 | `e6632d1d603bf5444d1a7cf8e8752b9a1707b83fd9de1a61395d208189ffca84` |
| `source-locals-init-repaired.il` | 1,448,346 | `2af2238403398b74d0c57ce641ee4956092d7efb4eca01628c263f35291dfe16` |
| `resources/{FEA94A50-E5C8-4edd-BE62-F738BC8C043E}` | 7,697 | `f32c594767b539c33fbfd2a786e13f8d3a543d15249087296c88d9643201218b` |
| `resources/69bfbd1f-c8f8-4f26-bae7-9486f054fda3` | 28,616 | `977b5f765baaf867942f5a2f2edaa661d91d328c48a666a45565f6aea013926e` |
| `resources/05ba51b1-50b5-4637-893d-7077b9ba7d92` | 28,902 | `37126a2436bfc48729632aafd8176dfbe261aca945366b747e93283a18574eaa` |
| `resources/win32/ModelEquations.dll.res` | 1,072 | `c38776de2ec2dec1e5b5394abd08c74d887d5f2c3b60d6c05b75f9b89a799b1f` |
| `resources/win32/versioninfo-1008.bin` | 1,008 | `adb03c364e8fa488556c9b7480faf9f69e09a87da4bfd160d13ecf5b8f1c45d6` |
| `strongname-publickey.hex` | 322 | 公钥 160 字节；密钥 SHA-256 `04b9965b99908eff111a04459ccb2b6be4d1228dcb46bef4fe4b825874fbec19`，token `bf131d241b7066da` |
| `strongname-publickey.txt` | 763 | 单行 `.publickey = (...)`，可直接用于延迟签名回编 |
| `metadata/methods.csv` | 243,444 | 1,828 条 MethodDef：token、kind、init_locals、locals 签名、maxstack、CIL/EH 指纹、名称、属主 |
| `metadata/versioninfo.json` | 1,776 | VERSIONINFO 完整树（VS_FIXEDFILEINFO + StringFileInfo 000004b0） |
| `metadata/equivalence-verbatim.json` | 3,067,724 | 逐方法对照（忠实 dump 回编件） |
| `metadata/equivalence-locals-init-repaired.json` | 1,744,407 | 逐方法对照（`.locals init` 修订回编件） |
| `metadata/equivalence-summary.json` | 1,474 |
| `metadata/rebuild-reproducibility.json` | 891 | 两版对照汇总 |
| `selftest/*.dll` / `*.log` | 178,688 / 189,952 | 两份 ilasm 回编候选及日志 |

全部文件指纹见 `fingerprints.sha256`，汇总见 `manifest.json`。

## 素材来源与工具

- IL：`ildasm.exe` 6.0.0，`work/20261208-dsh-2200/item-net-amosnl-7cad/tools/runtimes/native/ildasm.exe`（1,036,968 B，SHA-256 `56718d92dccd935dc01f690e93402eb62f16ee6797dd97444a1ca96ef919cdd9`，用前已复核）。
  `ildasm ModelEquations.dll /all /UTF8 /out=ModelEquations.dll.il`，退出 0。`/UTF8` 必须有：源码含 U+7777 等非 ASCII 类型名，默认 ANSI 会丢字节。
  同一次 `/all` 调用自动导出 3 个托管资源和 Win32 资源容器 `ModelEquations.dll.res`。
- 汇编：`C:\Windows\Microsoft.NET\Framework64\v4.0.30319\ilasm.exe` 4.8.4161.0。
- 对照：固定验收器 `managed.py` + `ManagedEvidence.cs`（PowerShell 7.2.2 读元数据，只读）。

## 全量 IL 指标

| 指标 | 忠实 dump | `.locals init` 修订版 |
| --- | --- | --- |
| 字节 | 1,430,622 | 1,448,346 |
| 行 | 25,384 | 26,228 |
| `.method` 声明 | 1,828 | 1,828 |
| `cil managed` 体 | 1,464（1,286 可读 CIL + 172 abstract + 6 pinvoke） | 同 |
| `runtime managed`（无 IL 体） | 364 | 364 |
| `.try` / 异常分句 | 8 / 8 | 8 / 8 |
| `.mresource` | 3 | 3 |
| `.class` / `.field` / `.custom` | 206 / 620 / 680 | 同 |
| 非 ASCII 行 | 947（首个在第 452 行，U+7777） | 947 |

## ilasm 自测

```
ilasm /nologo /dll /resource=ModelEquations.dll.res /output=<out>.dll source.il
```

两版均退出 0，无错误。用交付目录里的 `source.il` + `resources/` 在新目录重跑，产物 178,688 B 与 `selftest/ModelEquations.ildasm-verbatim.dll` 只差 18 字节：COFF 时间戳（偏移 136–139）与 16 字节模块 MVID（偏移 100096–100111），正是 1.11 允许的构建字段，其余逐字节相同（`metadata/rebuild-reproducibility.json`）。产物 178,688 B（忠实 dump）/ 189,952 B（修订版），远小于原件 326,224 B：
原件 `.text` 原始大小 313,344 B，其中 CIL 合计仅约 8.6 KB，其余是 AgileDotNet 保护运行时的原生载荷，
IL 无法重建这部分，`same-layout` 字节等价在当前 profile 下不可能达成。

新建产物已核对：3 个托管资源、`.rsrc` 段 0x448 字节（与原件同）、程序集版本 7.0.2.0、公钥哈希与原件一致；
强名称签名为 0、CLR flags 0x1（原件 0x9，签名非零 128 字节）。

## 与原件的方法级对照（固定验收器 reader）

| 版本 | method_difference | 投影一致 | 投影不同 | 待核 | 独立元数据/资源/签名差异 |
| --- | --- | --- | --- | --- | --- |
| 忠实 dump | 1,284 | 324 | 101 | 22 | metadata、resource 目录、field 初始化、CLR flags |
| `.locals init` 修订版 | 447 | 324 | 101 | 22 | 同上 |

修订版做法：对原件元数据中 `init_locals=True` 且 locals 签名为空的 844 个方法补 `.locals init ()`（纯增量、无删改，`diff` 仅多 844 行）。剩 447 项差异的构成：

- 324 项仅 token 值不同，投影一致（ilasm 重新编号 MemberRef/MethodDef 所致）。
- 101 项投影不同：97 处 `[netstandard]` 成员引用被 ilasm 解析到 `System.Runtime` 门面，39 处 `mscorlib` token 重新编号，7 处 `mscorlib`→`System.Runtime`，10 处 method-def/field-def 目标 token 变化。
- 22 项待核，共 46 个未决操作数位置。
- 1 处 EH 区域投影不同。

另外恒定差异：CLR 元数据整体不等（typedef/typeref 排序不同）、托管资源目录 65,228→65,227 字节（原件末尾多 1 个 `00`）、
FieldRVA 初始值字节相同但 token 变化、CLR flags 0x9→0x1。

## 1.11 受限方言实测

1.11 的 `managed_il.check` 在解析前有两道文件级门：`MAX_SOURCE = 1 MiB` 与 `decode("ascii")`。

- 体积门：1,430,622 B = 限额的 **1.3643 倍**，`_read` 直接抛 `build input size limit`。
- ASCII 门：即便放宽体积，`_source` 在 **第 1 行/第 0 字节**因 UTF-8 BOM（0xEF）失败；去掉 BOM 后首个非 ASCII 码位是 U+7777（第 452 行）。
- 语句级（词法口径，共 18,100 条语句）：拒绝 14,327 条 = **79.15%**，首处拒绝为**第 545 行** `.module extern AgileDotNetRT.dll /*1A000001*/`。
  分类：指令行带 `/*token*/` 注释 5,216；方法头跨行 1,828；其它跨行/签名续行 4,674；其它指令性语句 1,513；`.custom` 680；`.property/.event` 328；`.param/.override/.data` 88；接受 3,773（含 2,475 个大括号）。
- 若只做机械归一（删除 `/*...*/`、把两行方法头拼成一行、去注释行），接受率升到 **42.79%**（6,470/15,120），首处拒绝仍是 `.module extern`。

结论：ildasm 的 `/all` 输出天然不是 1.11 方言（token 注释、两行方法头、`.custom`、`runtime managed`、非 ASCII 名、体积超限），
必须先落到 `source.il` 风格的受控方言；这是一项独立的工程改造，不是本轮准备素材能覆盖的。

## 缺口（交 1.12）

1. **布局不可能同构**：原件 `.text` 含约 313 KB 保护原生代码，IL 回编件只有约 176 KB；`same-layout` 字节等价无解，1.11 整件依据需要别的路径。
2. **Win32 资源不参与回编**：1.11 的 ilasm 调用不传 `/resource`，原件 `.rsrc`（RT_VERSION 1,008 B）会缺失；本目录已备好 `.res` 与原始 RT_VERSION 块。
3. **方言**：见上，79.15% / 42.79% 两档接受率；`source.il` 需按 1.11 方言重写（单行方法头、无 token 注释、纯 ASCII 名、`.mresource public` 声明）。
4. **门面重定向**：97 处 `[netstandard]` 引用被 ilasm 改指向 `System.Runtime`，需在 IL 里显式控制类型引用作用域或接受投影一致判定。
5. **待核项**：22 个方法/46 个操作数位置，1 处 EH 投影差异，需要逐点核对。
6. **业务方法体**：仍为原样（364 个 `runtime managed`，大量 `ret`/`ldnull; ret` 空体），本轮不改变实现层面的证据状态。

## 复跑

```bash
ildasm ModelEquations.dll /all /UTF8 /out=ModelEquations.dll.il        # 复原 source.il
ilasm /nologo /dll /resource=ModelEquations.dll.res /output=out.dll ModelEquations.dll.il
```

`manifest.json` 内 `dialect_1_11`、`equivalence_measured_with_verifier_managed_reader` 两节给出全部数字。

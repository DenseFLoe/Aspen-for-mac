# 托管程序集回编 SOP（managed-byte-recovery 流水线）

适用对象：Aspen Plus / Aspen Properties 本机安装的纯托管（pure CLR）程序集与可执行文件。
目标：从已归档的 C# 源码在**新目录**独立重编，按原件的 CLR/PE 布局重放非代码构建记录，
再与 `C:\Program Files` 下原件逐字节比较，并核对 Authenticode 与强名称签名区。
本文所有命令在 MSYS bash 下执行，路径可直接复制。只读核对不得改写任何台账。

---

## 0. 环境与固定变量

```bash
export PYTHONIOENCODING=utf-8
ROOT="C:/Users/Administrator/Desktop/Aspen 逆向"
HL="$ROOT/.local/high-level-rebuild-20261125"
MBR="$HL/managed-byte-recovery"
BASE="$ROOT/.local/batch-roundtrip-20261125"
DEPS="$ROOT/.local/patrol-0027/native350/deps"          # py -3 用的 pefile 2024.8.26
PY="C:/Users/Administrator/.dsh/dsh-runtimes/dsh-primary-runtime/dependencies/python/python.exe"   # Python 3.12 + pefile
ILDASM="$BASE/tooling/il/ildasm/ildasm.exe"             # 9.0.23，默认输出 IL 文本，无 /text 选项
REFDIR="$BASE/tooling/csharp-reference-packs/references/framework-4.8"   # 134 个引用程序集
```

两条等价的 Python 入口（任选其一，脚本行为一致）：

| 用途 | 命令 | 实测 |
|---|---|---|
| 首选（自带 pefile） | `"$PY" <脚本>` | pefile 2024.8.26，Python 3.12.14 |
| 兼容既有流水线 | `PYTHONPATH="$DEPS" py -3 <脚本>` | pefile 2024.8.26，Python 3.14.4 |

`py -3` 默认没有 pefile；必须带 `PYTHONPATH="$DEPS"`，或改用 `$PY`。

## 1. 输入：SHA-256 → 原件 → 归档 → 可编辑源码

台账 `"$HL/per-file.jsonl"`（1396 行，只读）一行一件。查询：

```bash
SHA=353d4748e2b529f4cbe3008b9da48cd93529d0f4acf798274a77bba07d7e9115
PYTHONPATH="$DEPS" py -3 -c "import json;S='$SHA';r=next(x for x in map(json.loads,open(r'$HL/per-file.jsonl',encoding='utf-8')) if x['sha256']==S);print(r['name']);print(r['installed_location']);print(r['managed_lane'],r['whole_file_evidence']);print(json.dumps({k:r.get(k) for k in ('managed_exact_csharp_rebuild','managed_declaration_order_recovery','csharp_rebuild')},ensure_ascii=False)[:1200])"
```

归档路径规则：

- 整件一致件：`per-file.jsonl` → `managed_exact_csharp_rebuild.archive`，实际为
  `"$MBR/artifacts/<sha256>.zip"`，同节 `archive_sha256` 是归档指纹。
- 声明顺序/接口标记恢复件：`managed_declaration_order_recovery.archive`（`managed-layout-recovery/artifacts/`）。
- 仅编译候选：`csharp_rebuild.archive`（`managed-rebuild-profile/artifacts/`，可能没有布局配方，不能直接重放）。

归档内的可编辑输入（以 353d… 为例，13 个成员）：

| 成员 | 作用 |
|---|---|
| `editable/*.cs` | 唯一喂给 csc 的 C# 源码（可编辑、可 diff） |
| `resources/original.res` | 原件 Win32 资源段，编译时 `/win32res:` |
| `resources/*.bin` | 托管嵌入资源，编译时 `/resource:<file>,<manifest name>,<public/private>` |
| `build/assembly-public-key.snk` | 原件公钥，`/publicsign+ /keyfile:` |
| `original-build/debug-record.bin` | 原件调试目录 + CodeView 尾记录（重放到 .text 末尾） |
| `original-build/certificate-table.bin` | 原件 Authenticode 证书表（校验掩码哈希后原样接回） |
| `original-build/strong-name.bin` | 原件强名称签名块（校验掩码哈希后原样填回） |
| `original-build/clr-metadata.bin` | 部分件（HelpLauncher）需要重放的元数据字节 |
| `pe_layout.py` | 布局配方生成/应用器（`make_recipe` / `apply_recipe` / `covered_hash`） |
| `replay.py` | 归档自带的“编译→标记修复→重放布局”入口 |
| `token_replay.py` | 令牌重编号重放（ValueTuple 类样本才有） |
| `build-plan.json` | 汇编名、原件哈希、工具路径与哈希、引用清单与哈希、构建输入哈希、固定编译参数、`type_definition_flags` |
| `layout-recipe.json` | 已核对的布局记录（见 §4.5） |
| `reassembled/<name>` | 同流水线产出的整件（对照参考，不作为编译输入） |
| `evidence/rebuild-proof.json`、`evidence/comparison.json`、`evidence/candidate.il` | 既有证明与候选 IL |

## 2. 工具链实际路径（本机）

| 组件 | 绝对路径 | 实测版本 / 指纹 |
|---|---|---|
| 默认 Roslyn（归档 353d… 等） | `"$ROOT/.local/patrol-0857/review340/net9/dotnet.exe"` + `.../sdk/9.0.321/Roslyn/bincore/csc.dll` | csc `4.14.0-3.26064.1 (450493a9)`；dotnet sha256 `674a11fd94ab276490e4a7246857dd8653ae122badeb4435b941ee34303a1c46` |
| 固定 Roslyn 4.8.0（HelpLauncher 迭代器件） | `"$HL/managed-htmlhelp-launcher-followup/roslyn-4.8.0/csc.dll"` + `"C:/Program Files/dotnet/dotnet.exe"` | csc `4.8.0-3.23524.11 (f43cd10b)`；dotnet 8.0.10 |
| 引用程序集 | `"$REFDIR"`（134 个） | mscorlib `4.8.3761.0`，sha256 `6b35530467b914b0b195146ca1d1485ddd219afaad6461103f16f54e952f75a9` |
| 已安装 .NET Framework | `C:/Windows/Microsoft.NET/Framework64/v4.0.30319/mscorlib.dll` | `4.8.4811.0`（不直接作编译引用） |
| .NET 运行时 | `C:/Program Files/dotnet/shared/Microsoft.NETCore.App/8.0.10` | 8.0.10 |
| ILDasm | `"$ILDASM"` | 9.0.23；`/out=<file>` 得文本 IL；**`/text` 不被支持** |
| 元数据检查器 | `"$BASE/tooling/NetMetadata.dll"`（由 `managed_csharp.inspect` 调 dotnet 运行） | 供 `describe`/`compare` 用 |

编译参数一律取自 `build-plan.json` 的 `fixed_flags`（例如
`/nologo /utf8output /nostdlib+ /deterministic+ /langversion:10 /optimize+ /target:library
/baseaddress:0x180000000 /filealign:512 /subsystemversion:6.00 /platform:x64`），
`replay.py` 再追加 `/out:`、`/win32res:`、`/publicsign+ /keyfile:`、`/reference:`、`/resource:`。
任何工具或引用与 `build-plan.json` 的 sha256 不符时，`replay.py` 直接拒绝执行
（`A pinned local C# compiler file changed` / `A pinned local .NET reference assembly changed`）。

## 3. 一条命令入口（推荐）

`"$HL/router/managed/replay_archive.py"`：按 SHA-256 查台账、校验归档指纹、解包、用归档内
`replay.py` 重编并重放布局、逐字节对比原件、核对签名区与 PE 头，可选反例控制。
它会**新建**输出目录（已存在即报错），因此天然不会覆盖既有证据。

```bash
SHA=353d4748e2b529f4cbe3008b9da48cd93529d0f4acf798274a77bba07d7e9115
"$PY" "$HL/router/managed/replay_archive.py" \
  --sha "$SHA" \
  --outdir "$HL/router/sandbox/managed-${SHA:0:8}" \
  --negative-control
echo "exit=$?"
```

成功时打印 `"status": "pass"` 并写 `<outdir>/replay-result.json`；退出码 0。
若该目录已存在（本轮 `managed-353d4748` 已作为证据保留），换一个新名（如 `managed-<sha8>-2`）；
入口刻意拒绝复用目录，避免把旧结果当成本次结果。
关键字段：`archive_sha256`、`original_sha256`、`compiler_output_sha256`、
`compiler_output_matches_recipe`、`rebuilt_sha256`、`byte_identical`、
`original_pe` / `rebuilt_pe`、`pe_facts_equal`、`signature_region_equal`、`negative_control`。

产物位置：

- `<outdir>/compile/<name>`：纯 csc 输出（未重放布局，未签名），应与配方里的
  `compiler_output_sha256` 相同；
- `<outdir>/rebuild/exact/<name>`：重放布局后的整件，应与原件逐字节相同；
- `<outdir>/replay-result.json`：本次全部哈希与签名/PE 事实。

## 4. 手工分步（等价过程，便于定位卡点）

### 4.1 复核两个输入哈希

```bash
SHA=353d4748e2b529f4cbe3008b9da48cd93529d0f4acf798274a77bba07d7e9115
ORIG="C:/Program Files/AspenTech/AprSystem V15.0/GUI/Xeq/AspenTech.HtmlHelp.HelpInfrastructure.dll"
ZIP="$MBR/artifacts/$SHA.zip"
sha256sum "$ORIG" "$ZIP"
# 独立工具复核（可选）
certutil -hashfile "$ORIG" SHA256
```

判据：`$ORIG` 的哈希必须等于文件名/台账 SHA-256；`$ZIP` 的哈希必须等于台账
`managed_exact_csharp_rebuild.archive_sha256`（353d… 为 `54407e15579398137ff46638f67cf5a6e4e84977aa9309888f50b78e0af72ea2`）。

### 4.2 解包（只解到新目录）

```bash
WORK="$HL/router/sandbox/manual-${SHA:0:8}"
mkdir -p "$WORK/package"
"$PY" -c "import zipfile,sys;zipfile.ZipFile(sys.argv[1]).extractall(sys.argv[2])" "$ZIP" "$WORK/package"
ls "$WORK/package"
```

### 4.3 编译 + 重放布局

```bash
# 只编译（可单独取 compiler_output_sha256；对应 replay.py 的 build()）
"$PY" -c "import sys,pathlib;sys.path.insert(0,sys.argv[1]);import replay;p=replay.build(pathlib.Path(sys.argv[2]),pathlib.Path(sys.argv[3]));print(p)" "$WORK/package" "$ZIP" "$WORK/compile"
sha256sum "$WORK/compile/AspenTech.HtmlHelp.HelpInfrastructure.dll"

# 编译 + 布局重放 + 签名/证书校验（内部逐项 fail-closed）
"$PY" "$WORK/package/replay.py" "$ZIP" "$WORK/replay"
sha256sum "$WORK/replay/exact/AspenTech.HtmlHelp.HelpInfrastructure.dll"
```

### 4.4 逐字节比较

```bash
cmp -s "$ORIG" "$WORK/replay/exact/AspenTech.HtmlHelp.HelpInfrastructure.dll" && echo BYTE_IDENTICAL || echo DIFFERENT
sha256sum "$ORIG" "$WORK/replay/exact/AspenTech.HtmlHelp.HelpInfrastructure.dll"
```

### 4.5 签名与 PE 头核对

```bash
"$PY" "$HL/router/managed/pe_facts.py" "$ORIG" "$WORK/replay/exact/AspenTech.HtmlHelp.HelpInfrastructure.dll"
echo "exit=$?"
```

必须相等的字段：`machine`、`characteristics`、`timestamp`、`linker`、`entry_rva`、
`image_base`、`file_alignment`、`dll_characteristics`、`checksum`、`cli_flags`、
`strong_name_rva/size/sha256`、`authenticode_offset/size/sha256`、`sections`。

**签名处理原则（“只恢复到经哈希核对的原版内容”）**：`pe_layout.apply_recipe` 不重新签名，按顺序：

1. `sha256(compiled)` 必须等于 `layout-recipe.json.compiler_output_sha256`，否则
   `C# compiler output differs from the verified candidate; certificate not applied`；
2. 用原件 `module_guid` 覆盖 MVID 后，`.text` 前缀哈希必须等于
   `text_compiler_prefix_with_original_guid_sha256`；
3. 强名称槽清零后，掩码覆盖区哈希必须等于
   `strong_name.payload_with_blank_strong_name_sha256`，才写入 `original-build/strong-name.bin`；
4. 整段覆盖区哈希必须等于 `authenticode_payload_sha256`，才追加
   `original-build/certificate-table.bin`（并校验 `certificate_sha256`）；
5. 重算 PE checksum 必须等于 `original_checksum`，最后整件哈希必须等于 `original_sha256`。

即：证书表与强名称签名是从原件“回放”的字节，不是重新生成；任一环节哈希不符即中止，
证书不会被附加。这就是台账里 `changed_payload_control` / `omitted_token_control` 能作为反例的原因。

### 4.6 结构级复核（哈希一致时的冗余证据，逻辑等效判定必需）

```bash
"$ILDASM" "$ORIG" "/out=$WORK/orig.il"
"$ILDASM" "$WORK/replay/exact/AspenTech.HtmlHelp.HelpInfrastructure.dll" "/out=$WORK/rebuilt.il"
diff -u "$WORK/orig.il" "$WORK/rebuilt.il" | head
```

整件一致时 diff 为空；不一致件用该 diff 与方法级证据定位差异（见 §6）。

### 4.7 需要重新生成归档时（会写 `.local` 台账，仅在明确要求时执行）

```bash
cd "$HL"
export PYTHONPATH="$DEPS"
py -3 managed_variants.py --sha <sha256>           # 重新反编译/编译，产出 managed-rebuild-profile/artifacts
py -3 recover_managed_layout.py --sha256 <sha256>  # 按原件 IL 恢复声明顺序（managed-layout-recovery）
py -3 replay_managed.py <sha256>                   # 独立复编 + 单项变更反例（写 managed-byte-recovery/replay）
py -3 replay_managed_loader_headers.py             # 重放 /highentropyva+（managed-pe-loader-replay）
py -3 replay_interface_metadata.py                 # 恢复 TypeDef beforefieldinit（managed-interface-rebuild）
```

## 5. 判定标准

### 5.1 一级：整件字节一致（`whole_file_evidence = byte_identical_rebuild`）

全部满足才可写“整件一致”：

| 编号 | 核对项 | 证据 |
|---|---|---|
| A1 | 归档指纹 = 台账 `archive_sha256` | `sha256sum` |
| A2 | 原件指纹 = 台账 `sha256` | `sha256sum` / `certutil -hashfile` |
| A3 | 纯编译输出 = 配方 `compiler_output_sha256` | `replay-result.json.compiler_output_sha256` |
| A4 | 重放件与原件逐字节相同 | `byte_identical: true` + `cmp` |
| A5 | PE 头与签名区全部相等 | `pe_facts_equal`、`signature_region_equal`，`pe_facts.py` 退出 0 |
| A6 | 反例被拒 | 改一个源码字符后编译哈希变化，`apply_recipe` 抛 `C# compiler output differs from the verified candidate; certificate not applied` |
| A7 | 可重复 | 两个全新目录各跑一次：`compiler_output_sha256` 与最终哈希都相同（`/deterministic+` + 固定时间戳） |

注意：`compiler_output_sha256 ≠ original_sha256` 是正常的——布局、调试记录、签名区尚未重放；
不能拿“编译输出不等于原件”当作失败，也不能拿“编译成功”当作通过。

### 5.2 二级：同等级整件逻辑等效（无法逐字节一致时）

必须逐项核对并在报告中给出证据位置，缺一项即为“不完整”：

| 核对项 | 具体要求 | 取证方式 |
|---|---|---|
| 入口 | 托管入口令牌（`MethodDef`，通常 `0x06000001`）；x86 原生入口为 `jmp [IAT]` → `mscoree.dll!_CorDllMain/_CorExeMain`，仅一条 RVA 重定位；x64 入口 RVA 为 0 | `pe_layout.bootstrap()` 记录（`managed-pe-loader-replay/*/loader-proof.json`） |
| 分支 | 每个方法的 `br/brtrue/switch` 目标、switch 分派形态（含字符串哈希分派）、循环结构 | 方法级 IL 清单 diff、`resolved_cil_evidence`、源码改动必须对应到原 IL 行 |
| 异常 | `try/catch/finally/filter/fault` 区域起止、handler 偏移、捕获类型、leave 目标 | IL 清单 `try/catch` 块逐条对比；`ResolvedCilEvidence` 的区域比较 |
| ABI | 方法签名调用约定、参数/返回类型（`valuetype` vs `class`）、属性签名（`callconv`/`instance`）、`DllImport`/`MarshalAs`/`StructLayout`、COM 接口 vtable 槽 | IL 声明逐条比对（`router/SOP-managed-proof.json` 的样件二 `Parameters` 差异即反例） |
| 引用 | `AssemblyRef` 名称/版本/公钥令牌、`TypeRef` 解析、`MemberRef` 签名、程序集标识与自定义特性 | `ildasm` 的 `.assembly extern`、`ResolvedMetadataDetails` 的 `assemblyReferencesEqual` |
| 资源 | Win32 `.rsrc` 每个叶子（类型/名称/语言/长度/代码页/负载 sha256）；托管资源清单名与可见性 | `pe_resources` 快照、`resource_directory_readback` |
| 数值边界 | 整数宽度与溢出（`conv.*`）、浮点常量位型（`ldc.r4/r8`）、NaN/±0、`decimal` 常量、枚举底层类型、`FieldRVA` 数据块 | 方法 IL 的常量行 + `FieldRVA` 记录 |

不接受：编译退出 0、方法数相等、清单“看起来相似”、仅抽样方法、仅比较符号名。

## 6. 常见失败模式 → 台账字段

| 现象 / 报错 | 台账位置与字段 | 判读与下一步 |
|---|---|---|
| 原件与候选的 CLR 流/节形状不同 | `managed-byte-recovery/expanded-scan.json` → `results[].attempts[].reason = "The original and compiled CLR streams or section shapes differ"`，`attempts[].difference.metadata_streams.<stream>.{original,candidate}.{rva,size,sha256}`、`difference.pe_and_clr_shape.{metadata_rva,metadata_size,section_map}`；汇总于 `per-file.jsonl.managed_exact_rebuild_screening.candidate_issues[].metadata_streams_changed`（值如 `["#Blob","#GUID","#Strings","#US","#~"]`） | 元数据表内容/顺序未复原。连续 474 个候选的主因；先查引用版本、声明顺序、特性，再谈布局重放 |
| `Expected a pure IL assembly with a standard CLR header`（13 个候选） | 同 `expanded-scan.json` `failure_causes` / `attempts[].reason` | 混合模式或原生负载，转 native lane，不走本 SOP |
| `Compiler-generated CLR code or metadata differs outside the module GUID`（5） | 同上 | 代码/元数据确实不同：查 `evidence/comparison.json` 的 `symbolic.changes`，修源码 |
| `Layout replay only accepts a single module GUID and known metadata streams`（3） | 同上 | 流集合异常（多 GUID/EnC），需专门重放器，不能套通用配方 |
| `Candidate compiler debug region does not match the original mapped position`（1） | 同上 | 调试目录位置不同，需单独重放 |
| 方法/声明对不上 | `managed-byte-recovery/resolved-screening.json` → `results[].status="incomplete"`（281/281 均为此值）、`results[].attempts[].{matchedMethods,methodDifferences,sample[].identity,differingFields,assemblyIdentityEqual,assemblyReferencesEqual}`；`originals_covered=281`、`candidates_tested=476` | `incomplete` = 该件尚无匹配候选；`differingFields` 指出差在哪张表（如 `Parameters`） |
| 编译通过但清单不同 | `per-file.jsonl.csharp_rebuild.status="compiled_with_located_differences"`；`attempts[].full_listing_status`（`different` 或超 44000 行的 `different_full_listing_manifest_not_aligned`）、`symbolic_differences.{body_listing_changed,original_only,rebuilt_only}`、`unparsed_method_declarations`、`changed_native_resources` | 用 `listed_changes`/`symbolic_differences` 定位方法，按原 IL 修源码 |
| 方法令牌/局部变量签名已核对但整件未一致 | `per-file.jsonl.resolved_cil_evidence.{matched_methods,unmatched_methods,changed_token_numbers_resolved,all_method_projections_equal,exact_full_ildasm_listing,negative_control,proof}` | `exact_full_ildasm_listing=false` 说明仍有声明差异；`negative_control=false` 说明反例未做 |
| 接口 TypeDef 标记差异 | `summary.json.restored_typed_interface_flags`、`managed-interface-rebuild/<sha>.json` 的 `verified_declarations_and_resources` / `negative_control_detected` | 用 `RestoreInterfaceMetadata.cs` 只改 `beforefieldinit`；遗漏一项的反例必须被检出 |
| 加载器选项差异（ASLR） | `managed-pe-loader-replay/<sha>/loader-proof.json.{dll_characteristics_equal,native_clr_bootstrap_binding_equal,clr_and_resources_still_equal,whole_file_byte_equal}` | 补 `/highentropyva+` 后重放；仍不一致则记 `whole_file_byte_equal=false` |
| 签名/证书未复原 | `apply_recipe` 的拒绝文本：`The archived debugger build record changed`、`The archived module GUID position disagrees...`、`Rebuilt PE bytes differ from the masked original; strong-name signature not applied`、`Reconstructed Authenticode payload differs from the original; certificate not applied`、`Recomputed PE checksum differs...`、`Reconstructed file is still not byte-identical...` | 说明编译输出或布局与配方不符，证书**未**附加；回到 A3/A5 查 |
| 环境漂移 | `replay.py`：`A pinned local C# compiler file changed`、`A pinned local .NET reference assembly changed`、`Archived build input changed: <member>` | 工具/引用/归档成员被改动；恢复原始版本或重建归档 |
| 编译器出不了 C# | `per-file.jsonl`：`managed_lane=csharp_compilation_or_evidence_unresolved`（186 件）、`issue`、`compiler_diagnostic_index`、`rejected_empty_csharp_export` | 记录具体诊断，不要伪造 |

台账横向计数（2026-11-25 本机）：`whole_file_evidence` 为 `byte_identical_rebuild` 97 件、
`incomplete` 1299 件；`managed_lane` 为 `whole_managed_pe_byte_identical` 97、
`compiled_csharp_with_remaining_pe_or_metadata_differences` 202、
`csharp_compilation_or_evidence_unresolved` 186。

## 7. 独立测试规程

1. **新目录**：`--outdir "$HL/router/sandbox/managed-<sha8>"`，脚本用 `mkdir(exist_ok=False)`，
   复用目录会直接失败；不要复用 `managed-*/work` 等既有临时目录。
2. **独立会话**：只读 `per-file.jsonl`/`checkpoint.json`/归档，不追加、不改写任何台账
   （本 SOP 的入口只写自己的 `--outdir`）。
3. **重算全部哈希**：原件、归档、`compile/<name>`、`rebuild/exact/<name>` 各自 `sha256sum`；
   用 `certutil -hashfile` 复核原件哈希；再跑 `pe_facts.py` 核对签名区与 PE 头。
4. **可选单项变更反例**：`--negative-control` 会把 `editable/*.cs` 中一个字符串字面量改一个字符，
   要求：编译哈希改变、`apply_recipe` 以
   `C# compiler output differs from the verified candidate; certificate not applied` 拒绝，
   且不产生带证书的整件。若反例“通过”，说明验收逻辑失效，本次结论作废。
5. **记录**：把命令、退出码、两个哈希写入 `"$HL/router/SOP-managed-proof.json"`；
   失败时原样记录失败点，不得改写为成功。

## 8. 本轮实测（证据文件 `router/SOP-managed-proof.json`）

样件 `AspenTech.HtmlHelp.HelpInfrastructure.dll`（SHA-256 `353d4748…9115`，18,584 字节）：

- 归档 `managed-byte-recovery/artifacts/353d4748….zip`，sha256 `54407e15…72ea2`；
- 一条命令入口退出码 0，`compiler_output_sha256 = 66f2c4df…bc7d`，与配方一致；
- `rebuilt_sha256 = 353d4748…9115`，`byte_identical = true`，`pe_facts_equal = true`，
  `signature_region_equal = true`（Authenticode 偏移 7168、长度 11416，签名区
  sha256 `44a9379c…ce7d`；强名称 RVA 12848、128 字节，sha256 `4c67bc66…cc3e`）；
- 反例被拒（编译哈希 `4c9f2e18…bb5e`，拒绝文本与预期逐字相同）；
- 两个全新目录各跑一次，编译哈希与最终哈希完全一致。

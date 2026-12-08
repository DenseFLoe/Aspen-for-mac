# SOP-native：原生 PE 回编流水线（本机实测口径）

适用对象：`.local/high-level-rebuild-20261125/per-file.jsonl` 中 `kind=native|mixed` 的独立 PE 文件，
以及 `native-*` 各 lane 已落盘的局部成果。本文只描述本机实际用过、可重跑的流程；
不包含行为测试（本轮未对照执行原件与候选），也不涉及任何网络、Git 或上传操作。

实测环境：Windows + MSYS bash，`py -3`（设 `PYTHONIOENCODING=utf-8`）。
所有路径相对仓库根 `C:\Users\Administrator\Desktop\Aspen 逆向`。

---

## 0. 结论速览

| 问题 | 实测答案 |
|---|---|
| 编译器是什么 | **Zig 0.13.0 自带的 `zig cc`**（内部 clang 18.1.6 + LLD 18.1.6 + mingw-w64 运行库/头文件） |
| 是否 cl.exe | 否。本机无 VS 安装，`C:\Program Files\Microsoft Visual Studio`、`C:\Program Files (x86)\Microsoft Visual Studio` 均不存在；`where cl` 无结果 |
| 是否 w64devkit / llvm-mingw | 否。`where gcc`、`where clang` 无结果；`C:\Program Files\LLVM` 不存在 |
| `where link` 命中项 | 仅 MSYS 自带 `winuxcmd/usr/bin/link.exe`（coreutils 的 link 工具，**不是** MS 链接器） |
| 目标三元组 | `x86_64-windows-gnu`（PE32+）/ `x86-windows-gnu`（PE32） |
| 优化参数 | `-O2`；分函数段 `-ffunction-sections`；`-ffreestanding`；不加栈保护/展开表（按 family 定） |
| 合成 PE | 单函数只到 COFF 对象；整 DLL 用 `zig lld-link /lldmingw` + `.def` 生成的导入库 |
| 比较口径 | 编译产物 COFF 符号的 `.text` 字节 == 原件该 RVA 区间字节（sha256 相等，且符号无重定位） |
| 已独立回读 | 716 个原件 / **12304 个 RVA** / 1057 份产物（`native-readback.json`） |

编译器指纹（脚本里做硬校验，不匹配即中止）：

```
路径  .local/patrol-20261122-0840/coff/tools/ziglang/zig.exe
大小  157,414,400 B
sha256 2e44af5bbf7a72ef8cbdae370284687c95d65a19affa469d2ad0364d905b8e84
zig version        -> 0.13.0
zig cc --version   -> clang 18.1.6 (zig-bootstrap), Target: x86_64-unknown-windows-gnu
zig lld-link --version -> LLD 18.1.6
zig dlltool -h     -> llvm-dlltool (LLVM 18.1.6)
```

> 若该 `zig.exe` 缺失：**不要**改用 MSVC 或 MSYS gcc 复跑后声称"同一条流水线"。
> 现有 12304 条证据的分节粒度、`-ffunction-sections` 布局和寄存器分配都绑定 clang 18.1.6 + `-O2`，
> 换编译器只能产生新的候选，必须重新逐字节判定。可行的补装顺序：
> 先按上述 SHA 找回同版本 zig，再考虑任意 LLVM 18.1.6 工具链（clang+lld，target 同上），
> 并在 `results.jsonl` 里另立编译器指纹字段。

---

## 1. 输入四件套（缺一不可判定）

| 项 | 位置 / 取值 | 用途 |
|---|---|---|
| 原件 SHA-256 + 本机路径 | `per-file.jsonl` 的 `sha256` / `installed_location` | 每次读取后重算 sha256，防原件变动 |
| RVA 锚点 | `per-file.jsonl.prior_native_entry_points` 指向 `.local/batch-roundtrip-20261125/native-roundtrip/artifacts/<sha前12位>.zip` 内 `instruction-coverage.json` | 每个入口的 `rva`/`bound`/`issues`；这是"允许回编的范围" |
| 伪代码 | `.local/pseudocode-batch-20261124/pseudocode/<sha前12位>-<文件名>.ida.c.gz`；补跑的在 `.local/pseudocode-batch-20261124/partial-287-recovery/pseudocode/*.c.gz` | 生成 C 的语义来源 |
| 产物归档 | `native-register-lift|native-scalar|native-scalar-x86|native-accessors|native-conditionals|native-literal-lift|native-forwarders/artifacts/<sha256>.zip` | 内含 `locations.json` + `recovered.c` + `recovered.obj`（可独立复编） |

`instruction-coverage.json` 条目形如：

```json
{"rva":"0x1000","bound":"0x11ca","extent_source":"PE unwind","decoded_instructions":105,
 "new_instruction_results":{"bytes_exact":105},"issues":[]}
```

- `bound` 是本次验证到的指令上界；回编只允许闭包在 `[rva,bound)` 内且无外跳、无 IP 相对内存、无重定位。
- `issues` 非空的条目直接跳过，不进入 C 恢复。
- 伪代码分片格式（gzip 文本）：每段以 `/* ---- FUNC 0x<image_va> ---- */` 起头，
  RVA = image_va - PE ImageBase（image_va < base 时按原值处理）。

提取命令（等价实现，见 `router/probes/extract_pseudocode.py`）：

```python
import gzip,re
MARKER=re.compile(r"/\* ---- FUNC (0x[0-9a-f]+) ---- \*/\r?\n")
def fragments(path):
    addr=None; lines=[]
    for line in gzip.open(path,"rt",encoding="utf-8"):
        m=MARKER.fullmatch(line)
        if m:
            if addr is not None: yield addr,"".join(lines)
            addr,lines=int(m.group(1),16),[]
        elif addr is not None: lines.append(line)
    if addr is not None: yield addr,"".join(lines)
```

---

## 2. 编译命令（按 family 原样记录）

公共环境：每个并发 worker 独立缓存，避免 zig 全局缓存竞争。

```bash
export ZIG_GLOBAL_CACHE_DIR=<out>/work/zig-global
export ZIG_LOCAL_CACHE_DIR=<out>/work/zig-<pid>
```

### 2.1 单函数 C（native-scalar / native-accessors / native-conditionals）

来源 `native_recover_c.py`：

```bash
"$ZIG" cc -target x86_64-windows-gnu -c -O2 -ffreestanding -ffunction-sections \
    -fno-stack-protector -fno-unwind-tables -fno-asynchronous-unwind-tables -fwrapv \
    recovered.c -o recovered.obj
```

x86（`native-scalar-x86`）把 `-target` 换成 `x86-windows-gnu`。
`-fwrapv` 是必需的：原件是整数回绕语义，缺它会生成 UB 化的有符号优化。
`-fno-unwind-tables -fno-asynchronous-unwind-tables` 让对象里不出现 `.pdata/.xdata`，比较只看 `.text`。

### 2.2 常量返回（native-literal-lift）

```bash
"$ZIG" cc -target x86_64-windows-gnu -O2 -ffunction-sections -ffreestanding -c recovered.c -o recovered.obj
```

### 2.3 整数叶函数（native-register-lift，即台账 `native_integer_c_rebuild`）

```bash
"$ZIG" cc -target x86_64-windows-gnu -O2 -ffunction-sections -ffreestanding -c part-000.c -o part-000.obj
```

- 每个对象最多 240 个符号（`batch_size = 240`），超出后分批，防止单对象符号表/重定位膨胀。
- 每个符号名固定为 `recovered_<rva:08x>`；x86 侧符号带 `_`/`@N` 修饰，解析时归一化。

### 2.4 汇编往返（native-roundtrip 的逐指令校验）

```bash
"$ZIG" cc -target x86_64-windows-gnu -c -x assembler roundtrip.s -o roundtrip.obj
```

每条指令用 `.globl loc_<rva>_start / _end` 夹住，用符号值切出字节做比对。

### 2.5 前向转发（native-forwarders）

普通 `zig cc ... -c`，函数体只调用 `callee_rva_<hex>`（无定义的外部符号）。
判定不靠字节，而靠 COFF 重定位：`.text` 为 `E9 00 00 00 00`、偏移 1、
重定位类型 `0x14`(x86)/`0x04`(x64)、目标是 `callee_rva_<hex>` 的未定义外部符号。

### 2.6 导入库与整 DLL 链接（native-drusr0 full-image / native-afc）

导入库（`.def` 由原件 IAT 逐项写出）：

```bash
"$ZIG" dlltool -m i386:x86-64 -d import-0.def -l import-0.lib
```

链接（`drusr0.dll.full-source.zip` 的 `build-plan.json.link`，原样）：

```bash
"$ZIG" lld-link /lldmingw /dll /entry:drusr0_dll_entry /timestamp:0 /nodefaultlib \
  /base:0x180000000 /opt:noref /merge:.CRT=.rdata /include:_load_config_used \
  /map:drusr0.map /out:drusr0.dll \
  drusr0.obj drusr0.startup.obj drusr0.dll.crt.obj drusr0.dll.thread-service.obj \
  drusr0.crt-process.obj drusr0.crt-support.obj drusr0.crt-data.obj \
  drusr0.crt-cookie.obj drusr0.crt-isa.obj drusr0.cfg.obj drusr0.image-exception.obj \
  import-0.lib import-1.lib import-2.lib import-3.lib import-4.lib
```

要点：
- `/lldmingw` 保留 MinGW 模式的按函数异常展开记录（`.pdata`），否则与原件 SEH 结构对不上。
- `/timestamp:0 /opt:noref` 去掉时间戳与 `/OPT:REF` 的随机裁剪，保证复编可重复。
- 各源文件按需加 `-fms-extensions`、`-fno-inline`、`-fno-jump-tables`、`-fasync-exceptions`、
  `-fno-omit-frame-pointer`、`-fno-builtin`、`-ffp-contract=off`（见 `build-plan.json.compile`），
  目的是压住编译器自作主张的内联/跳转表/浮点收缩。
- 入口用 `/entry:<C 符号>` 显式指定，不依赖 CRT 默认入口。

---

## 3. 比较方法

### 3.1 第一层：单函数字节相等（主要判据）

1. 从原件 PE 按 RVA 取 `byte_count` 字节，必须在同一节内（`pe.get_data(rva,size)`）。
2. 从编译产物 COFF 取同名符号的代码：要求 `storage class = 2`、`type = 0x20`、
   `section ∈ [1,count]`、`value = 0`、**重定位数 = 0**（有重定位即视为不可比较）。
3. 判等：`sha256(原件区间) == sha256(编译区间)`，并同时与 `locations.json.recompiled_sha256` 相符。
4. 源码绑定：`sha256(该 C 代码单元的原文)` 必须等于 `locations.json.source_sha256`，
   防止"改了源码但归档没更新"。

完成上述四条才允许写 `status = exact_native_slice`。

### 3.2 第二层：指令级往返（native-roundtrip）

对 RVA 锚点内的每条指令用 iced_x86 解码再编码，统计
`bytes_exact` / `encoding_differs` / `encoder_rejected`，用于证明"原件指令集闭包"本身可逆，
不依赖 C 编译器。该结果写入 `instruction-coverage.json`。

### 3.3 第三层：反汇编

本机 **没有 objdump / llvm-objdump / dumpbin**（Zig 0.13 也不暴露 objdump，只提供
`zig objcopy`/`zig dlltool`/`zig ar`）。实际使用的替代：

- `iced_x86`（`.local/patrol-0027/native350/deps`）的 `Decoder` + `FormatterSyntax.GAS/INTEL`；
- Ghidra 12.2 headless（见 §6）导出反汇编做人工对照；
- 需要文本反汇编时：`zig cc -S`（C→汇编）对照原件指令序列，而不是反汇编对象。

### 3.4 第四层：语义（z3 位向量）

- `prove_native_integer.py`（x64）与 `prove_register_lift.py`（x86/x64）把原件区间与候选区间
  都编码成位向量机模型，约束返回寄存器、参数槽、栈清理字节数，求 `unsat`（不存在可区分的输入）。
- `sat` 会给出反例 → 归入 `native-register-proof`，再按反例修复返回宽度
  （`repair_native_return_width.py`，只针对 `native-register-return-fix` 的 22 处）。
- z3 位置：`.local/high-level-rebuild-20261125/tooling/smt/`（`z3.exe` + Python binding）。
- 已知边界：只覆盖无内存别名、无异常、无间接跳转的直线段。

### 3.5 第五层：整件（见 §4 清单）

整件不允许只看"编译成功"或"对象 .text 吻合"。必须按 §4 逐项列出结论与缺口。

---

## 4. 判定"整件等效"必须覆盖的项

以 `native-afc/rebuild-proof.json`、`native-drusr0-startup/full-image/full-image-proof.json`
的实际缺口为模板，整件判等至少要给出下列各项的**正/负结论**：

1. **代码**：每个原件入口/函数区间的字节或语义等价（exact slice / unsat 证明）；
2. **数据**：全局初值、数据表、访问属性（只读/可写）、初始化表端点；
3. **PE 头**：Machine、Subsystem、DllCharacteristics、SizeOfImage/Headers、节对齐、
   SectionAlignment、EntryPoint、ImageBase、TimeDateStamp、CheckSum；
4. **导入**：DLL 名、函数名/序号、IAT 顺序与 RVA（afc 已核对 25 个）；
5. **导出**：名称、序号、RVA（afc: AFC/1、RFACT/2；drusr0: DRUSR0/1）；
6. **重定位**：基址重定位块与类型；
7. **加载配置**：GuardCF 检查槽、安全 Cookie、`_load_config_used`（drusr0 的 RVA 0x2100 槽，
   afc 原件的 3 个额外字段）；
8. **异常展开**：`.pdata/.xdata` 条数与范围（afc 原件 35 / 候选 29 条——这是当前未通过的直接原因）；
9. **TLS / 资源 / 调试目录**：存在性与内容；
10. **签名**：原厂 Authenticode 是否可复现（当前一律记为缺口，未伪造）；
11. **行为**：DLL_PROCESS_ATTACH/DETACH、异常展开与恢复、CRT 内部状态——本轮**未**执行原件，
    只能记为"未对照"，不能算通过。

结论等级建议：`whole_file_byte_identical` > `byte_exact_code_and_data_with_layout_diff` >
`function_level_equivalent` > `partial`。把等级和未覆盖项写进逐件 md，别用"编译成功"代替。

---

## 5. lane 分布与可推进路径

### 5.1 台账里实际存在的 lane（实测，非猜测）

`per-file.jsonl` 共 1396 行。**没有名为 `lane` 的字段**；lane 来自每行的
`native_lane` / `managed_lane`，汇总写在 `checkpoint.json.lane_status`。

- 逐件 lane 只有 8 种：native 4 种、managed 4 种。
- `checkpoint.json.lane_status` 是 9 个键，且**允许一件多 lane**（合计 1416 > 1396），
  因此不能把 9 个数字直接加到 1396。

| lane（逐件，native_lane） | 件数 | 说明 |
|---|---:|---|
| `partially_rebuilt_c_with_exact_original_code_slices` | 715 | 至少 1 条精确切片，其余入口未覆盖 |
| `native_c_recovery_unresolved_at_recorded_entry_points` | 43 | 所有记录入口都没产出精确切片 |
| `compiled_native_dll_with_partial_behavior_evidence` | 2 | afc.dll、fug.dll（整 DLL 已链接，行为证据局部） |
| `partially_rebuilt_c_with_verified_integer_abi_behavior` | 1 | EOSMCLoadGen.dll |

`native_lane` 合计 761 = `kind=native` 741 + `kind=mixed` 20（混合程序集的原生部分也走这条线）。
managed 侧同理：486 = 466 + 20。

`checkpoint.json.lane_status` 的 9 个键（原样，含重合）：

```
older_format_needs_high_level_or_behavior_evidence            169
csharp_compilation_or_evidence_unresolved                     186
compiled_csharp_with_remaining_pe_or_metadata_differences     202
whole_managed_pe_byte_identical                                97
prior_csharp_candidate_compiled_equivalence_unresolved          1
partially_rebuilt_c_with_exact_original_code_slices            715
compiled_native_dll_with_partial_behavior_evidence               2
native_c_recovery_unresolved_at_recorded_entry_points           43
partially_rebuilt_c_with_verified_integer_abi_behavior           1
```

> 交接材料里"17 个零散 lane"的说法在本机落盘数据中**找不到对应物**：
> 逐件字段是 4+4，`lane_status` 是 9，另有 `whole_file_evidence` 2 个取值
> （`incomplete` 1299、`byte_identical_rebuild` 97）。后续引用请用上表，别沿用 17 这个数。

### 5.2 715 件的推进路径

这些件不是"失败"，而是"部分覆盖"。每一步都能独立增量，不需要重跑整件：

1. 读该件 `native-register-lift/results.jsonl` 的 `reason_counts`，按原因分桶；
2. 按 `instruction-coverage.json` 里 `issues` 为空的入口继续做：
   - `outside_bounded_straight_line_scope`：先看是否 `bound` 切断了函数尾；
     用 `extent_source` 换锚点（PE unwind → 导出/重定位边界），或把控制流闭包扩到分支合并点再判；
   - `operation_requires_partial_or_nonvolatile_register_model`：补 8/16 位子寄存器与
     RBX/RBP/RSI/RDI/R12-R15 的"调用者保存"契约证明，否则只做语义证明不做字节判等；
   - `instruction_may_modify_memory_or_flow`：需要给内存操作建模（当前模型拒绝写内存），
     可先降级为 `native_accessors` 路线；
   - `operand_needs_unmodeled_memory_or_abi`：补 ABI 槽位映射（x86 用 `[esp+4+4k]`，x64 用 RCX/RDX/R8/R9）；
   - `no_bound_input_or_scalar_return`：该入口不是叶函数，转 `native-forwarders` 或整 DLL 路线；
   - `existing_exact_native_slice`：已经算过，不要重复计入（去重口径见 §7）。
3. 每新增一条，必须走 §3.1 四条件回读（`audit_native_matches.py` 可对整个 family 重跑）。

参考量级（`native-register-lift` 全部件的未解决原因合计，1,881,091 条原因事件）：
`outside_bounded_straight_line_scope` 1,025,525；`operation_requires_partial_or_nonvolatile_register_model` 576,668；
`instruction_may_modify_memory_or_flow` 184,263；`operand_needs_unmodeled_memory_or_abi` 34,977。
说明瓶颈在"范围/寄存器模型"，不在 C 语法本身。

### 5.3 43 件的推进路径

- 42 件：记录入口全部落在不支持形状（多分支、间接跳转、内存写、非叶调用）。
  推进顺序：① 用 Ghidra 重新导出该入口的完整函数（IDA 导出可能截断）→
  ② 若确实是"导出/延迟导入式薄壳"，改走 `native-forwarders`（3410 条已验证，这条路成熟）→
  ③ 若入口是 CRT 启动层，套 `native-crt-startup-family` 的共享源码（578/761 命中 dll entry）。
- 1 件（`native_c_rebuild.status=unresolved`，原因 `No available IDA pseudocode artifact`）：
  需要新做一次反编译导出，属于真正的数据缺口，不是算法缺口。

### 5.4 2 件（afc.dll、fug.dll）的推进路径

已有 C、导入库、链接脚本与可复现 DLL。缺的是**整件证据**，不是源码：

1. 展开差异：afc 原件 35 条 `.pdata` / 候选 29 条；需逐条对上 `0x1cd0/0x1d00/0x1d60/0x1d70`
   四个加载配置绑定（`native-afc-unwind-followup/unwind-followup.json` 已定位 31 条）；
2. 把候选入口（0x11F0）与原件入口（0x1394）的启动序列逐指令对齐，或在 `.def`/链接参数上
   复现原件入口布局；
3. 只有在 1、2 完成后，才谈"整件字节/行为等效"。

### 5.5 1 件（EOSMCLoadGen.dll）

已有整数 ABI 行为证明（`native-register-proof` + z3 `unsat`）。
推进：把被证明的直线段扩展成完整函数体（含内存写与调用），或明确标注"仅该区间等效"。

### 5.6 混合件（20）

`managed_lane` 与 `native_lane` 各有这 20 件：C# 侧走 `csharp_rebuild`，原生侧走本文流程；
归档时两侧证据必须分开写，不能用一个整件结论覆盖两侧。

---

## 6. Ghidra 与 `.local/reverse-tools`

`.local/reverse-tools` 下只有 3 个目录，性质不同：

| 目录 | 内容 | 性质 |
|---|---|---|
| `installed-inventory-office/` | olefile / oletools（`olevba.exe`、`oledir.exe`、`msoffcrypto-tool.exe` 等）+ Python 包 | **数据/分析工具**（OLE/Office 容器），不是反编译器 |
| `recovered-20261122/` | `ghidra_12.2_PUBLIC/`（完整安装）、`ghidra_12.2_PUBLIC_20261016.zip`、`jdk-25.0.5.1+2/`（Temurin 25.0.5.1+2）、JDK 压缩包 | **工具**，可用 |
| `release-cache-20261122/` | `ghidra/`、`ghidra-parts/`、`jdk-parts/` | 下载缓存（分卷/中间件），不是可直接运行的安装 |

可用性实测：

```
ghidra_12.2_PUBLIC/Ghidra/application.properties  application.version=12.2
ghidra_12.2_PUBLIC/support/analyzeHeadless.bat    存在
ghidra_12.2_PUBLIC/support/ghidraRun.bat          存在
jdk-25.0.5.1+2/bin/java.exe -version              openjdk 25.0.5.1 LTS (Temurin)
```

无头反编译（建议，替代缺失的 objdump）：

```bash
".local/reverse-tools/recovered-20261122/ghidra_12.2_PUBLIC/support/analyzeHeadless.bat" \
  <project_dir> <project_name> -import "<原件路径>" \
  -postScript ExportPseudocode.java <输出目录> -scriptPath <脚本目录> -deleteProject
```

注意：本机 Ghidra 还没在本轮流水线里被脚本调用过（现有 12304 条证据来自 IDA 导出）。
若改用 Ghidra 产出伪代码，`ida_archives()` 的路径逻辑需要新增来源，
且 **不能**把 Ghidra 的结果混进既有 `exact_c_slice_receipts` 计数口径。

---

## 7. 12304 个已验证 RVA 的口径

定义（来自 `audit_native_matches.py` + `native-readback.json`）：

- 一条证据 = `locations.json` 里 `status=="exact_native_slice"` 的条目；
- **RVA 去重**：同一原件内按 `rva` 去重；若同一 RVA 出现两条且字节/长度不同，直接判失败；
- 只有四个条件都过才算：原件区间 sha256 == 归档 `original_span_sha256` == 归档 `recompiled_sha256`
  == 现场重编对象字节；并且 C 源码单元的 `source_sha256` 也对得上；
- `all_positive_locations` 统计"条目数"，`distinct_verified_rvas` 统计"去重后 RVA 数"；
  本次二者都是 12304，说明**没有跨 family 重复计入同一 RVA**。

实测汇总（`native-readback.json`）：

```
verified_originals        716
distinct_verified_rvas    12304
all_positive_locations    12304
verified_artifacts        1057      # 一份归档 = 一个 family × 一个原件
```

按 family 拆分（`*/results.jsonl` 的 `exact` 求和，与 12304 吻合）：

| family | 含 exact 的产物数 | exact 切片数 |
|---|---:|---:|
| native-scalar | 310 | 5486 |
| native-accessors | 481 | 3652 |
| native-literal-lift | 86 | 1941 |
| native-scalar-x86 | 71 | 743 |
| native-register-lift | 109 | 482 |
| native-conditionals | 0 | 0 |
| **合计** | **1057** | **12304** |

按位数（架构取自 `native-roundtrip/results.jsonl`）：

| 架构 | 原件数 | RVA 数 |
|---|---:|---:|
| x64 (PE32+) | 632 | 10803 |
| x86 (PE32) | 84 | 1501 |

每件密度：最小 1，中位数 4，均值 17.18，最大 355（`mfc40.dll`）。分布：

```
1 条        91 件
2-5 条     333 件
6-20 条    143 件
21-100 条  136 件
>100 条     13 件
```

**不要混入的计数**：`native-forwarders` 的 3410 条（`verified_native_forwarders`）、
`native_register_behavior_matches` 15124 条、`native_register_independently_recompiled_symbols` 15628 条，
都不是"原件 RVA 级精确切片"，不能加到 12304 上。

---

## 8. 样件实跑记录（本次新增）

见 `router/SOP-native-proof.json` 与 `router/sandbox/native-65ba668f/`（脚本、源码、对象、日志、proof）。

样件：`createva.exe`

```
sha256   65ba668f81e89ace727f57a56d484964778467dc212e1f21b1ffd2e544da5995
原件     C:\Program Files\AspenTech\APrSystem V15.0\Engine\Xeq\createva.exe
归档     .local/high-level-rebuild-20261125/native-register-lift/artifacts/<sha>.zip
         (sha256 66c63b26e5fdf55c1abed58290cec701377d1ae0425e2a27a5c151f65fe36074)
台账     native_c_rebuild.exact_slices=2（scalar）；native_integer_c_rebuild: 8 选题 / 5 exact
```

实际命令：

```bash
cd router/sandbox/native-65ba668f/source
ZIG_GLOBAL_CACHE_DIR=../zigcache/global ZIG_LOCAL_CACHE_DIR=../zigcache/local \
"<.local/patrol-20261122-0840/coff/tools/ziglang/zig.exe>" cc \
  -target x86_64-windows-gnu -O2 -ffunction-sections -ffreestanding -c \
  recovered.c -o recovered.obj
```

结果：**5/5 精确复现**（0x2210 / 0x2270 / 0x22a0 / 0x2300 / 0x2310，各 5 字节），
`.text` 与归档对象逐字节相同，连编两次对象 sha256 相同（确定性）。
重编对象整体 sha256（`e24fb4b5…`）与归档对象（`d0db728b…`）不同，
只差在 COFF 符号表/字符串表（13525 vs 13517 字节），`.text` 相同 —— 这一差异必须按"只看 .text"解释，
不能当成复现失败。

第一次尝试失败并已记录：漏写 `cc` 子命令，zig 报 `error: unknown command: -target`（exit 1），
修正后通过。这说明命令拼接里 `zig cc` 的 `cc` 是必需的（`zig lld-link`/`zig dlltool` 同理）。

---

## 9. 可复跑清单

```bash
# 1) 统计与分布（只读，不写台账）
py -3 router/probes/ledger_stats.py          # lane / family / RVA 分布
# 2) 单件复跑
py -3 router/sandbox/native-65ba668f/replay_native_sample.py
# 3) 全量回读（重写 native-readback.json，属于既有产物，非本 SOP 范畴）
py -3 audit_native_matches.py                # 需要 iced_x86/pefile/scope 路径
```

## 10. 边界

- 本轮未执行原件与候选，任何"行为等效"都只是静态证明（z3 unsat / 逐指令对照）。
- 未复现原厂签名；不伪造、不剥离。
- 不动 `per-file.jsonl`、`checkpoint.json`、既有归档；新增只落在 `router/`。
- 单函数证据的作用域永远限于 `[rva, rva+byte_count)`，不得外推到整函数或整件。

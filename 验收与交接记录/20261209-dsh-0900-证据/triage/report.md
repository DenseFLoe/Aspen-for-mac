# 2A 池能力分类与派工索引报告（20261209-dsh-0900）

只读扫描本机 2A 池，按原件实测形态重排能力通道与派工优先级。未改 `工程台账/current/2A-需要逆向.csv`、未动逐件目录、未改验收器、未上传。

## 摘要

| 项 | 结果 |
| --- | --- |
| 台账未完成行 | 256 行（静态验收未通过 191 / 未成功 34 / 待静态验收 16 / 尚无主干结论 3） |
| 去重后件数 | **244 件**（10 组同件多登记，共 12 行冗余） |
| SHA 复算 | 242 件整文件复算与台账一致；2 件为容器内 VBA 流（SHA 属流内容，非整文件哈希） |
| 通道件数 | native-asm-1.12 **211**（x86 38 / x64 173）、managed-il-1.12 **19**、coff-1.12 **1**、待其他 **13** |
| 1.11 硬门槛 | 通过 **160** 件；原生侧被硬拒 **70** 件（TLS 目录 64 + 可执行节 >2MB 6）、COFF 归档 1 件需拆包 |
| 派工状态 | 可派 147 / 已派待验收 13 / 已派待裁定 3 / 阻塞-1.11门槛 69 / 阻塞-需拆包 1 / 阻塞-通道未定 11 |
| 待静态验收 16 件 | 13 纯托管 PE32 + 1 纯托管 PE32+ + 1 混合程序集 PE32 + 1 原生 PE32+（含 TLS 目录） |
| 误分类 | `ASCGrid.dll` 确认为原生 AMD64 MFC/COM；同类风险 2 件（`HYSYSHelper.dll`、`Stingray.GridControl71.dll`） |
| 下一波 10 件 | 全部为原生 x86/x64、无 TLS、无 CLR、代码节 6–192 KB、均已有阶段成果，10/10 通过 `native_asm` 布局前置预检 |

## 一、方法与口径

- **数据源**：`工程台账/current/2A-需要逆向.csv`（只读，17 列）+ 本机原件；复用 `work/20261209-dsh-0900/pool-pe-scan.json`（244 件）并补充可执行节大小、ILONLY、CLR 元数据版本、1.11 门槛判定。
- **真实类型**：`MZ`+`PE\0\0` 且可选头 magic `0x10b/0x20b` 记 PE32/PE32+；`!<arch>` 记 COFF（ar 归档）；`MZ`+`NE` 记 16 位 NE；`D0CF11E0` 记 OLE 复合文档；其余 COFF 记目标文件。
- **CLR**：数据目录 14 非零即“有 CLR”；并读 COM Descriptor 的 `Flags` 位 0（ILONLY），区分纯托管与混合程序集。
- **TLS**：数据目录 9 非零即“有 TLS 目录”。注意 1.11 `native_asm.py` 第 47 行对目录 9/14 **任何非零值**直接 `ValueError`，不区分回调数组是否为空。
- **可执行节大小**：节特性含 `IMAGE_SCN_MEM_EXECUTE` 的节 `SizeOfRawData` 之和（不是虚拟大小）。
- **1.11 门槛**（读固定验收器源码得出，不改动）：
  - `native_asm.py`：`MAX_IMAGE=64MB`、`MAX_CODE=2MB`、`MAX_SECTIONS=8`，且数据目录 9/14 必须为 0。
  - `managed_il.py`：`PROFILE=framework48-ilasm-pe32-managed-dll-same-layout-v1`、`MAX_IMAGE=32MB`，只接受 PE32 纯托管。
  - `coff.py`：`MAX_OBJECT=8MB`，只接受单件 COFF 目标（非 ar 归档）。
- **优先级**：P0 代码节 ≤256 KB 且已有阶段成果；P1 代码节 ≤512 KB 或小代码节大镜像；P2 代码节 ≤2 MB；P3 门槛阻塞或通道未定。
- **派工状态**：可派 / 已派待验收 / 已派待裁定 / 阻塞-1.11门槛 / 阻塞-需拆包 / 阻塞-通道未定。

## 二、通道统计

| 通道 | 件数 | 特征 |
| --- | ---: | --- |
| native-asm-1.12 | 211 | 原生 PE，无 CLR；其中 x64 173、x86 38 |
| managed-il-1.12 | 19 | PE32 纯 IL 托管（ILONLY=1），无 TLS |
| coff-1.12 | 1 | `aos_base.lib`（ar 归档 151 成员，首个 `x64\Release\dspev.obj`），需拆成员后逐件处理 |
| 待其他 | 13 | 混合程序集 7、PE32+ 托管 1、16 位 NE 1、OLE 工作簿 2、容器内 VBA 流 2 |

### 状态 × 通道

| 状态 | native-asm-1.12 | managed-il-1.12 | coff-1.12 | 待其他 |
| --- | ---: | ---: | ---: | ---: |
| 静态验收未通过 | 177 | 6 | 0 | 8 |
| 待静态验收 | 1 | 13 | 0 | 2 |
| 未成功 | 32 | 0 | 1 | 1 |
| 尚无主干结论 | 1 | 0 | 0 | 2 |

### 阻塞面（1.11 固定验收器）

| 阻塞原因 | 件数 | 说明 |
| --- | ---: | --- |
| 原生件含 TLS 目录 | 64 | 目录 9 非零即被 `native_asm.py` 硬拒（61 件 PE32+ / 3 件 PE32）；另 1 件混合程序集 `TDEdll.dll` 也有 TLS 目录，但不属原生通道 |
| 原生件可执行节 >2MB | 6 | 均无 TLS：`zeratefrac.dll` 2.18 MB、`PlacEntry.dll` 2.52 MB、`aphier.dll` 3.54 MB、`zeradfrac.dll` 5.13 MB、`g_routines.dll` 5.31 MB、`xprs.dll` 16.54 MB |
| 镜像 >64MB | 3 | `libcef.dll` 188 MB、`tensorflow.dll` 215 MB / 230 MB，三件同时含 TLS |
| ar 归档 | 1 | `aos_base.lib`（151 个成员，首个 `x64\Release\dspev.obj` 2,961 B / 6 节、Machine `0x8664`），`coff.py` 只收目标文件，需先拆成员 |
| 通道未定 | 11 | 见“待其他 13 件”（其中 2 件为待验收） |

补充：总节数 >8 的有 14 件，但**可执行节数没有任何一件超过 8**，`MAX_SECTIONS` 未构成实际阻塞；`MAX_IMAGE=64MB` 只命中 3 件（且都已被 TLS 拦下）。真正卡住原生池的是 TLS 目录一项。

结论：**原生池 211 件里 70 件（33%）在 1.11 下不可派**；其中 64 件的唯一阻塞点就是 TLS 目录。若 1.12 不增加“TLS 目录存在但回调为空/可表达”的支持，这部分只能长期滞留或在验收器变更（需独立评审）后重开。`ASCGrid.dll` 的 TLS 目录 `RVA 0x14a380`、回调数组首项为 0（逐件报告实测），正是“空 TLS 目录”的典型样本。

## 三、待静态验收 16 件的真实构成

| 原文件名 | 真实类型 | 机器 | CLR | TLS | ILONLY | 大小 | 可执行节 | 通道 | 判定 |
| --- | --- | --- | --- | --- | --- | ---: | ---: | --- | --- |
| ModelEquations.dll | PE32 | 0x14c | 是 | 否 | 是 | 319 KB | 306 KB | managed-il | 纯托管，可回编 |
| Aspentech.EnergyAnalysis.UserInterface.dll | PE32 | 0x14c | 是 | 否 | 是 | 928 KB | 916 KB | managed-il | 纯托管，可回编 |
| Infragistics4.Documents.Excel.v15.1.dll | PE32 | 0x14c | 是 | 否 | 是 | 2.10 MB | 2.08 MB | managed-il | 纯托管，可回编 |
| Aspentech.HYSYS.Interop.dll | PE32 | 0x14c | 是 | 否 | 是 | 2.99 MB | 2.98 MB | managed-il | 纯托管，可回编 |
| DevExpress.Docs.v23.2.dll | PE32 | 0x14c | 是 | 否 | 是 | 4.00 MB | 3.99 MB | managed-il | 纯托管，可回编 |
| InfragisticsWPF.Documents.Excel.dll | PE32 | 0x14c | 是 | 否 | 是 | 4.18 MB | 4.16 MB | managed-il | 纯托管，可回编 |
| InfragisticsWPF.DataPresenter.dll（x86 Common Files） | PE32 | 0x14c | 是 | 否 | 是 | 4.19 MB | 4.18 MB | managed-il | 纯托管，可回编 |
| DevExpress.Printing.v23.2.Core.dll | PE32 | 0x14c | 是 | 否 | 是 | 4.39 MB | 4.38 MB | managed-il | 纯托管，可回编 |
| EntityFramework.dll | PE32 | 0x14c | 是 | 否 | 是 | 4.76 MB | 4.75 MB | managed-il | 纯托管，可回编 |
| DevExpress.Pdf.v23.2.Core.dll | PE32 | 0x14c | 是 | 否 | 是 | 4.91 MB | 4.90 MB | managed-il | 纯托管，可回编 |
| DevExpress.Data.v23.2.dll | PE32 | 0x14c | 是 | 否 | 是 | 5.29 MB | 5.28 MB | managed-il | 纯托管，可回编 |
| Infragistics4.Win.v15.1.Design.dll | PE32 | 0x14c | 是 | 否 | 是 | 5.99 MB | 5.97 MB | managed-il | 纯托管，可回编 |
| DevExpress.Spreadsheet.v23.2.Core.dll | PE32 | 0x14c | 是 | 否 | 是 | 15.26 MB | 15.24 MB | managed-il | 纯托管，可回编 |
| HYSYSHelper.dll | PE32+ | 0x8664 | 是 | 否 | 是 | 399 KB | 386 KB | 待其他 | 纯 IL 但 PE32+（x64），ILAsm 配置为 pe32，需 1.12 变体 |
| Stingray.GridControl71.dll | PE32 | 0x14c | 是 | 否 | 否 | 1.75 MB | 1.04 MB | 待其他 | 混合程序集（ILONLY=0，5 节），IL 回编不适用 |
| ASCGrid.dll | PE32+ | 0x8664 | 否 | 是 | — | 1.65 MB | 1.09 MB | native-asm | 原生 MFC/COM，TLS 目录非空 → 1.11 硬拒 |

汇总：**纯托管 14 件**（13 件 PE32 + 1 件 PE32+）、**混合 1 件**、**原生 1 件**；**TLS 仅 ASCGrid 1 件**；这 16 件恰为第一波 10 件（`dispatch.json`）与第二波 6 件（`wave2-candidates.json`）之和。

## 四、已知误分类与同类风险

### 4.1 ASCGrid.dll（已证实）

| 项 | 实测 |
| --- | --- |
| 形态 | PE32+ / Machine `0x8664` / Subsystem GUI，节 `.text/.rdata/.data/.pdata/.rsrc/.reloc` |
| CLR | 数据目录 14 = 0，无 CLR 头、无 BSJB 元数据（ildasm 报 `no valid CLR header`） |
| 导入 | `mfc140.dll`、`MSVCP140/VCRUNTIME140`、`KERNEL32/USER32/GDI32/OLE32/OLEAUT32` 等 22 个 |
| 导出 | `DllCanUnloadNow`、`DllGetClassObject`、`DllRegisterServer`、`DllUnregisterServer`（MFC in-proc COM 服务器） |
| TLS | 目录 9 = `RVA 0x14a380`，但回调数组首项为 0（实无回调） |
| 定性 | **原生 AMD64 MFC/COM DLL，非托管**；`managed-il` 整件路径不适用 |

同目录 `ASCGridLib410.dll`（30,760 B、Machine `0x14c`、有 CLR 目录）才是托管件，2A 中已“静态验收通过”。派工按“纯托管 .NET DLL”下发，属按名字/目录近似推断造成的错配。根因不是扫描遗漏，而是**选件阶段没有做 PE 头探测**。

### 4.2 同类风险（同样已派或已列候选）

| 件 | 实际形态 | 风险 |
| --- | --- | --- |
| `HYSYSHelper.dll` | PE32+ 纯 IL（ILONLY=1、无导入目录、2 节） | `managed-il` 固定 pe32 布局，直接汇编不可等价，需 1.12 的 pe32+ 变体裁定 |
| `Stingray.GridControl71.dll` | PE32 混合程序集（ILONLY=0，5 节，含原生 C++） | 在第二波候选中；按 `managed-il` 派工会重演 ASCGrid 式返工 |

### 4.3 池内全部混合程序集（7 件，均归“待其他”）

`AMOSNLP.dll`、`FimmtopForManaged.dll`、`ApedIntegration64.dll`、`TDEdll.dll`、`CefSharp.BrowserSubprocess.Core.dll`、`CefSharp.Core.Runtime.dll`、`Stingray.GridControl71.dll`。它们有 CLR 头但含原生代码，三条通道都不适用，需要“混合基线”专项。

### 4.4 选件侧的另一个坑：同名不同件

- `atxc.dll` 4 份（APrSystem Engine、AprSystem GUI、Aspen Plus GUI、Aspen Properties GUI），SHA 各不相同；
- `InfragisticsWPF.DataPresenter.dll` 3 份，其中 (x86) Common Files 版为“待静态验收”，另两份为“静态验收未通过”；
- `tensorflow.dll` 2 份（Aspen Plus、OOMF）。

按文件名或目录推断必然出错的场景，必须以完整 SHA-256 为唯一键（现有 `dsh_pick_items.py` 已按 SHA 去重，这点是对的）。

## 五、下一波建议队列（10 件）

筛选条件：`派工状态=可派` 且 `1.11 门槛=是` 且 无 TLS、无 CLR、代码节 ≤256 KB、已有阶段成果、未进入第二波候选。按可执行节升序：

| # | 原文件名 | 通道 | 大小 | 可执行节 | 阶段成果 | 报告 | 归档目录 | 完整 SHA-256 |
| ---: | --- | --- | ---: | ---: | ---: | ---: | --- | --- |
| 1 | pppurenist.dll | native-asm (x64) | 2.99 MB | 6 KB | 6 | 0 | 有 | `f29671e55a5e8704b947e1e869b362b53f90e418db4eed872824811f905cdf59` |
| 2 | ogc7050r.dll | native-asm (x86) | 355 KB | 110 KB | 7 | 1 | 无 | `d204e4cbc7eb39a0fcec2250c82c7d0d5e18c470b1cdb6b2302b301435b9a966` |
| 3 | MSFlxGrd.OCX | native-asm (x86) | 253 KB | 132 KB | 4 | 1 | 无 | `7827dbdbd340cee846a61238002e5d438b859c06c80e540f29130ce654cc0918` |
| 4 | CalcExcelAddInATL32.dll | native-asm (x86) | 239 KB | 135 KB | 7 | 1 | 有 | `0e34c185b913f409991ad2da2df05edd29cf2b5c50344fc4459cecfc3af238cb` |
| 5 | apvcom.dll | native-asm (x64) | 319 KB | 160 KB | 8 | 1 | 有 | `85640548e6d11c29f727af9799e8b5d7a8806626d5f0d01377f8bdbc9998b8b9` |
| 6 | ogocxgrd.ocx | native-asm (x86) | 422 KB | 164 KB | 3 | 0 | 无 | `1eec3a791ba84a9cacb51fe56d5bfca297735954e6bbf9fb6c074b774482b484` |
| 7 | LPMHandler.dll | native-asm (x64) | 232 KB | 178 KB | 7 | 1 | 有 | `a83b662593b5759aba400a5a19b9752a9363325b0057e042260f2629ea14a411` |
| 8 | ssa3d30.ocx | native-asm (x86) | 342 KB | 188 KB | 3 | 0 | 无 | `8698a7224323a4fc752f60d388c0847bc8927927826287a65b4ac4e5f84a8bb8` |
| 9 | zeopi.dll | native-asm (x64) | 245 KB | 191 KB | 6 | 1 | 有 | `4fd632ed40676106fdd0625a3a2ef6a830a891524d497d0a0718fc07bed28e5b` |
| 10 | zesqp.dll | native-asm (x64) | 248 KB | 192 KB | 6 | 1 | 有 | `915e34bab99949893b6b638558e75b592a049013923dd1e06a74309f9f85a3be` |

**理由**

1. `pppurenist.dll`：`.text` 仅 5,632 B，其余 2.67 MB 在 `.rdata`（数据表）。这是全池“整件覆盖成本最低”的一件；有 6 个阶段目录但无报告，接手成本低、收益立即可见。
2. `ogc7050r.dll`：110 KB 代码、x86、7 个阶段目录 + 1 份报告，已知缺口可续；无归档目录，需要本轮新建归档。
3. `MSFlxGrd.OCX`：132 KB 的 ActiveX 控件，4 个阶段目录 + 1 份报告；同族网格控件的实现套路可用于 #6、#8。
4. `CalcExcelAddInATL32.dll`：135 KB、7 个阶段目录、有归档，续做阻力最小。
5. `apvcom.dll`：160 KB x64、8 个阶段目录、有归档，是 x64 原生 COM 的模板件。
6. `ogocxgrd.ocx`：164 KB，3 个阶段目录；与 #3 同族（网格 OCX），可复用 #3 的方法与证据格式。
7. `LPMHandler.dll`：178 KB x64、7 个阶段目录、有归档，功能域独立，适合与 #5 并行。
8. `ssa3d30.ocx`：188 KB，3 个阶段目录；同族 ActiveX，验证 #3/#6 的通用流程。
9. `zeopi.dll`：191 KB x64、6 个阶段目录、有归档；ze* 系列连做可摊薄工具准备成本。
10. `zesqp.dll`：192 KB x64、6 个阶段目录、有归档；与 #9 同系列、同构建风格。

**备选（顺延）**：`zeshs.dll`（230 KB，8 个阶段目录）、`zeitexec.dll`（206 KB，5 个）、`zechrom.dll`（207 KB，5 个）。

队列 10 件另做了 `native_asm._layout` 的前置复算（不改验收器，只按同一条件比对原件）：全部为单代码节、`VirtualSize ≤ SizeOfRawData`、节末填充仅 0/0xCC、节表无重叠、`SizeOfImage` 与文件边界自洽，10/10 具备“可汇编布局”。这一步正是 ASCGrid 当初缺的筛查。

**排队理由说明**

- 刻意避开 `ModelEquations.dll`、`Infragistics4.Documents.Excel.v15.1.dll` 等 6 件第二波候选；也避开 16 件“待静态验收”（已交付，等验收，不应重复派工）。
- 托管通道当前积压 16 件待验收，再派托管件只会加剧验收排队；原生通道才是真正空转的一侧，故本波 10 件全为原生。
- 全部 10 件的代码节都 ≤192 KB，单件可在一轮内完成“汇编 → Zig 重组 → 整字节对照”；同时都已有阶段成果，能从既有覆盖表/反汇编继续，而不是从零开始。

## 六、选件脚本改进建议（伪代码，不改 `tools/`）

现状（`tools/dsh_pick_items.py`，实测）：读 2A + 2B，按 `UNFINISHED` 元组顺序选件，按 SHA 去重、排除已派工 SHA 与 2B 指纹。**完全没有类型、体积、TLS/CLR 概念**，也不排除“容器内流”行；因此 ASCGrid 这类错派无法在选件阶段被拦下。

建议在选件前插入一次“形态探测 + 通道路由 + 门槛判定”，只增不改：

```python
# 伪代码：选件前置探测（不落盘到 tools/，可在 work/ 下运行）
GATE = {
    "native":  dict(tls=False, clr=False, exec_max=2 << 20, image_max=64 << 20, code_sections_max=8),
    "managed": dict(pe32=True, ilonly=True, tls=False, image_max=32 << 20),
    "coff":    dict(object=True, image_max=8 << 20),
}

def probe(path) -> Probe:
    head = read_head(path, 0x1000)              # 只读头部，不整件载入
    if not pe_or_coff(head):
        return Probe(kind="other", detail=sniff(head))   # NE / OLE / 未知 → 不可派
    p = parse_headers(head)                     # machine, magic, dirs[9], dirs[14], sections
    p.clr, p.ilonly = clr_flags(p)              # dirs[14] + COMIMAGE_FLAGS_ILONLY
    p.exec_bytes = sum(sec.raw_size for sec in p.sections if sec.executable)
    return p

def route(p) -> Channel:
    if p.kind == "coff":            return "coff" if p.object_not_archive else "blocked:archive"
    if p.clr and p.ilonly and p.magic == PE32:   return "managed"
    if p.clr:                        return "blocked:mixed-or-pe32plus"   # 混合 / PE32+ 托管
    if p.magic in (PE32, PE32PLUS):  return "native"
    return "blocked:unknown"

def gate_ok(channel, p) -> bool:
    g = GATE[channel]
    return (getattr(p, "tls", False) == g.get("tls", False)
            and not (p.clr and not g.get("clr", False))
            and p.exec_bytes <= g["exec_max"]
            and p.size       <= g["image_max"]
            and p.code_sections <= g.get("code_sections_max", 99))

def pick(n, channel_quota=None):
    pool = []
    for row in read_2a():                        # 只读
        if row.status == "静态验收通过":            continue
        if row.sha in read_2b_sha() | dispatched_sha(): continue
        if row.container_member:                 continue      # 容器内 VBA 流不是独立文件
        if not exists(row.installed_path):       continue
        p = probe(row.installed_path)
        ch = route(p)
        if not gate_ok(ch, p):                   continue      # 硬门槛先筛，避免再派 ASCGrid
        pool.append(Candidate(row, p, ch,
                              has_stage=has_stage_dir(row),
                              exec_bytes=p.exec_bytes))
    pool.sort(key=lambda c: (status_rank(c), not c.has_stage, c.exec_bytes, c.size, c.name))
    if channel_quota:                                        # 例：{"native": 10, "managed": 2}
        pool = take_by_channel(pool, channel_quota)
    return pool[:n]

# 派工记录里带上通道与探测指纹，供复核：
record = dict(sha256=c.sha, channel=c.channel,
              probe="machine=0x8664;magic=0x20b;clr=0;tls=0;exec=5632;size=3138600",
              gate="pass", picked_at=now())
```

要点：

1. **先探测再排序**：`route()` 只能读 PE 头，代价毫秒级；不可用文件名/目录猜测（ASCGrid 就是 `.dll` + “AspenTech Grid” 猜成托管的）。
2. **门槛前置**：`gate_ok()` 直接按 1.11 源码常量（2 MB / 64 MB / 8 节 / dirs 9、14 为 0）筛掉不可派件，避免派工后才发现 `native_asm.py` 第 47 行硬拒。
3. **显式排除容器内流**：`container_member` 非空的 2 行（`235c207cb`、`236a4a565`）SHA 是 OLE 流内容，`--original` 指向 .xls 时永远对不上，派工必失败。
4. **通道配额**：`channel_quota` 防止一次把 10 个名额全给托管，导致验收端堆积（本轮 16 件待验收即是前例）。
5. **失败即关闭**：`probe` 无法判定类型时返回 `blocked:unknown`，不猜、不放行。
6. **派工记录带探测指纹**：复核时可判断“派工时的通道”与“验收时的通道”是否一致；不一致（如 ASCGrid）立即回退到主控裁定，而不是让子智能体在错误通道上空转。
7. **同名不同件**：保持现有按 SHA 去重（不要退回按名去重），并在派工单里始终写完整 SHA-256；`InfragisticsWPF.DataPresenter.dll` 三个副本就是活例。

## 七、数据质量备注

1. **台账 12 行冗余**：10 组同 SHA 重复登记（`CefSharp.*`、`chrome_elf.dll`、`d3dcompiler_47.dll`、`libcef.dll`、`libEGL/libGLESv2.dll`、`libifcoremd.dll`×3、`libmmd.dll`×3、`Stingray.GridControl71.dll`），索引已按 SHA 合并为 244 件，回写时需注意这几件会被重复计数。
2. **2 行是容器内 VBA 流**：`235c207cb`、`236a4a565` 的“本机完整路径”指向 `.xls` 容器，SHA 是 `_VBA_PROJECT/<name>` 流内容（7,710 B / 9,244 B），不是整文件哈希；索引中标注为“容器内成员”，不计入三条通道。
3. **3 个 `InfragisticsWPF.DataPresenter.dll`**：同目录名不同 SHA，状态不一（1 件待验收 + 2 件未通过），派工必须按 SHA。
4. **第二波状态不一致**：`wave2-candidates.json` 记录为 “candidates-verified-not-dispatched”，但台账 6 件已是“待静态验收”；`dispatch.json` 只有第一波 10 件。回写前需主控统一口径。
5. **阶段成果数量 ≠ 可用交付**：231/244 件有阶段目录，但多为旧轮次的覆盖表/反汇编；接手仍须按须知重核指纹与适用性。
6. **产品字段不统一**：出现 `Plus`、`Properties`、`Plus-Properties`、`Aspen Plus`、`Aspen Plus / Aspen Properties` 五种写法；另有 31 件位于 `C:\Windows\SysWOW64`（系统目录安装件，含本波队列中的 `ogc7050r.dll`、`MSFlxGrd.OCX`、`ogocxgrd.ocx`、`ssa3d30.ocx`），回编与归档路径需沿用 `[SystemFolder]`。

## 八、产物与约束

| 文件 | 说明 |
| --- | --- |
| `work/20261209-dsh-0900/triage/pool-triage.csv` | 244 行 × 28 列修正索引，UTF-8 BOM（完整 SHA-256、真实类型、机器、CLR/TLS、大小、可执行节、通道、优先级、派工状态、门槛、通道/优先级理由、ILONLY、节数、阶段成果/报告/回编/归档、重复行、第二波、SHA 复算、容器信息、备注） |
| `work/20261209-dsh-0900/triage/pool-triage.md` | 同内容 Markdown 版（通道统计、16 件构成、待其他 13 件、队列、全量索引） |
| `work/20261209-dsh-0900/triage/summary.json` | 机器可读统计（通道/优先级/派工状态/门槛/TLS/CLR/16 件明细） |
| `work/20261209-dsh-0900/triage/build_triage.js` | 本次扫描与索引生成脚本（可复跑；只读台账与原件） |
| `work/20261209-dsh-0900/triage/report.md` | 本报告 |

约束遵守：2A 台账未改（只读）、逐件目录未动、验收器未改、无上传；所有写入都在 `work/20261209-dsh-0900/triage/`。

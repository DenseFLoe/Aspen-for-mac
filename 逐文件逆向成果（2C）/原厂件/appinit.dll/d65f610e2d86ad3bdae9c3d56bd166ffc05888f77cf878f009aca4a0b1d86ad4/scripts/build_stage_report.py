#!/usr/bin/env python3
"""Build the 2C appinit.dll x64 generic static-reverse stage report."""
from __future__ import annotations

import argparse
import csv
import datetime as dt
import json
from collections import Counter
from pathlib import Path


def load(p: Path):
    return json.loads(p.read_text(encoding="utf-8"))


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", required=True)
    ap.add_argument("--report-dir", required=True)
    args = ap.parse_args()
    out = Path(args.out).resolve()
    report_dir = Path(args.report_dir).resolve()
    ident = load(out / "identity.json")
    pe = load(out / "pe_summary.json")
    exp = load(out / "exports.json")
    imp = load(out / "imports.json")
    res = load(out / "resources.json")
    strs = load(out / "string_summary.json")
    rt = load(out / "ida_runtime.json")
    recon = load(out / "boundary_reconciliation.json")
    extra_chunks = load(out / "extra_chunks_summary.json")
    assert rt.get("status") == "completed"
    funcs = list(csv.DictReader((out / "ida_functions.csv").open(encoding="utf-8", newline="")))
    status = list(csv.DictReader((out / "ida_decompile_status.csv").open(encoding="utf-8", newline="")))
    failed = [r for r in status if r["status"] != "ok"]
    ok_n = sum(1 for r in status if r["status"] == "ok")
    pseudo_lines = sum(int(r["line_count"]) for r in status if r["line_count"])
    dec_instr = int(rt["phases"]["disassembly_instructions"])
    dbg_guid = load(out / "debug_directory.json")["entries"][0]["codeview"]["guid"]
    # coverage against raw pdata
    import bisect
    pdata = list(csv.DictReader((out / "exception_functions.csv").open(encoding="utf-8", newline="")))
    starts = [int(r["start_va"], 16) for r in funcs]
    ida_map = {int(r["start_va"], 16): r for r in funcs}
    base = int(rt["imagebase"], 16)
    exact = inside = 0
    missing = []
    for r in pdata:
        va = base + int(r["begin_rva"], 0)
        if va in ida_map:
            exact += 1
        else:
            k = bisect.bisect_right(starts, va) - 1
            if k >= 0 and int(funcs[k]["end_va"], 16) > va:
                inside += 1
            else:
                missing.append((r["begin_rva"], r["end_rva"]))
    def size(n: str) -> int:
        p = out / n
        return p.stat().st_size if p.exists() else 0
    def fmt(n: int) -> str:
        return f"{n:,}"
    id_imp = imp["encoding_counts"]
    L = []
    a = L.append
    a("# appinit.dll x64 通用静态逆向阶段报告")
    a("")
    a(f"> 指纹 `{ident['sha256']}`；报告生成时间（UTC）`{dt.datetime.now(dt.timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')}`。")
    a("")
    a("## 0. 结论摘要（阶段口径）")
    a("")
    a("**阶段状态：通用静态逆向阶段成果已落盘；不是“静态验收通过”。** 本轮独立核对并静态归档原厂 Aspen appinit.dll x64 的身份、PE/资源/签名、字符串与外部契约线索，并在经完整指纹校验的只读分析副本上重新运行 IDA Professional 9.5 + Hex-Rays，取得函数边界、全量注解反汇编、静态字符串索引和绝大多数函数的伪代码证据。")
    a("")
    a("没有运行被分析 DLL，没有在安装目录或其他范围外资产写入，没有修改台账/README/其他指纹目录，没有采用历史同名 x86 件的旧伪代码。未制作冻结可编译源码包，也未进行独立回编与逐字节比较，因此不能标记通过。")
    a("")
    a("## 1. 身份、完整性与签名")
    a("")
    a("| 项目 | 证据 |")
    a("| --- | --- |")
    a(f"| 唯一原件 | `{ident['original_path']}`；存在 |")
    a(f"| 大小 | {ident['original_size_bytes']:,} 字节，期望 {5_414_440:,}，匹配={ident['size_matches_expected_5414440']} |")
    a(f"| SHA-256 | `{ident['sha256']}`，匹配期望={ident['sha256_matches']} |")
    a(f"| 架构 | AMD64 / PE32+，Machine=0x8664，Magic=0x20b，ImageBase=0x180000000，Entry RVA={ident['address_of_entry_point_rva']}；无 CLR |")
    a(f"| 版本资源 | File/ProductVersion `{ident['version_resource']['file_version']}`；CompanyName AspenTech；FileDescription appdatainit；ProductName appinit；OriginalFilename appinit.dll |")
    a(f"| 签名 | Get-AuthenticodeSignature = **{ident['authenticode']['status']}**（{ident['authenticode']['status_message']}）；签名者 Aspentech Corporation，DigiCert Trusted G4 Code Signing RSA4096 SHA384 2021 CA1；带 DigiCert 时间戳签名证书 |")
    a("| 证书范围 | WIN_CERTIFICATE 文件偏移 `0x527600`，dwLength=`0x2828`=10,280，终点=`0x529e28`=文件尾；PKCS#7 DER 10,272 字节；唯一 overlay 就是证书表，非签名尾部 0 字节 |")
    a("| 分析副本 | `work/2c-reverse-20261222/rev-appinit-x64/appinit.x64.analysis-copy.dll`，SHA-256 与原件一致；IDA 打开的只是该副本 |")
    a("")
    a("## 2. 工具、命令与证据链")
    a("")
    a("| 工具 | 版本 | 用途 |")
    a("| --- | --- | --- |")
    a("| Python | 3.12.10 (`py -3 -X utf8`) | 全部采集/报告脚本 |")
    a("| pefile | 2024.8.26 | PE32+、导入导出、资源、TLS、LoadConfig、调试、异常表解析 |")
    a("| Windows PowerShell | 7.2.2 / Windows 10.0.20348 | 原件哈希、版本资源、Authenticode |")
    a(f"| IDA Professional | {rt['ida_version']}（idat.exe，headless） | 注解反汇编、函数/段/entry/字符串索引 |")
    a(f"| Hex-Rays | {rt['hexrays_version']} | 函数级伪代码导出 |")
    a("")
    a("核心命令（完整参数与说明另见 `manifest.json.commands`，脚本副本在逆向成果 `scripts/`）：")
    a("")
    a("```powershell")
    a("Get-FileHash -LiteralPath <原件> -Algorithm SHA256")
    a("Get-AuthenticodeSignature -LiteralPath <原件>")
    a("py -3 -X utf8 <work>/scripts/pe_analyze.py --input <副本> --out <指纹成果目录> --signature-raw <work>/logs/signature_raw.json")
    a("py -3 -X utf8 <work>/scripts/extract_strings.py --input <副本> --out <指纹成果目录>")
    a("idat.exe -A -R -o<short>/ida/appinit_x64_ida.i64 -L<short>/logs/idat_export.log -S<short>/scripts/ida_export.py <short>/appinit.x64.analysis-copy.dll")
    a("py -3 -X utf8 <work>/scripts/build_reports.py --out <指纹成果目录>")
    a("```")
    a("")
    a("`<short>` 为工作目录的 ASCII 8.3 别名；IDAUSR/TEMP/TMP 重定向到 `work/...`。程序源码、原始测量日志和 IDA 工作数据库都保留在允许的 work 日志目录，产物哈希写入 manifest。原件在最后封装时再次读取核验指纹一致。")
    a("")
    a("## 3. 已完成工作与关键发现")
    a("")
    a("### 3.1 PE 结构、导出导入与资源")
    a("")
    a(f"- **头部/节区**：MSVC Linker 14.31，TimeDateStamp `2025-03-14T16:27:54Z`，GUI DLL，DllCharacteristics=`0x160`（HIGH_ENTROPY_VA、DYNAMIC_BASE、NX_COMPAT）；PE CheckSum 存储/复算均 `0x533b3d`。8 节：`.text` R-X、`.orpc` R-X、`.rdata` R--、`.data` RW-、`.pdata` R--、`_RDATA` R--、`.rsrc` R--、`.reloc` R--；`.text` 熵6.532884，`.data` 原始熵7.545905 且 VirtualSize 远大于 raw，未据此武断定性加壳。")
    a(f"- **目录计数**：90 导出（全有名、无转发器）、49 个静态导入 DLL/372 项、无延迟导入/无绑定导入、6 个资源叶子（全部原始提取并核对 SHA-256）、3 个调试目录项、TLS 存在但 0 回调、LoadConfig Size=0x140、`.pdata` 原始 12,064 条、非零重定位项13,882（类型 10=DIR64）。")
    a(f"- **导入编码校正**：{id_imp['by_name']} 项按 Hint/Name 名称、{id_imp['by_ordinal']} 项按 ordinal-only（OLEAUT32 19、WS2_32 30）。对 ordinal 项，pefile 的 `name` 是符号映射结果，原始 PE thunk 只编码 ordinal；`imports.json` 逐行标 `import_by_ordinal`/`name_provenance`。")
    a("- **导出与导入面证据**：导出含 `DllCanUnloadNow`、`DllGetClassObject`、`DllRegisterServer`、`DllUnregisterServer`、`RunMyself`、7 个 `VLS*`（机器 ID/锁码相关命名）及 78 个 `cJSON_*` API。导入以 KERNEL32(141)、ADVAPI32(30)、RPCRT4(13)、OLEAUT32(19)、ole32(11) 等为主，另有 WS2_32(36)、WININET(9)、IPHLPAPI(3)、NETAPI32(1)、CRYPT32(1) 等明显网络/系统能力。")
    a("- **资源实据**：`REGISTRY` 101/102、`TYPELIB` 1、`STRINGTABLE` 7、`VERSION` 1、`MANIFEST` 2，语言 1033。TypeLib 原始 1,924 字节；版本固定字段与字符串均 2025.15.0.804；清单为 `asInvoker`、`uiAware=false`、`dpiAware=true`。")
    a(f"- **异常/调试**：`.pdata` 12,064 条均 End>Begin、Begin 严格递增、UnwindData=0 的叶/无 unwind 记录1,255条；pefile 的高层 exception 列表仅显露非零 unwind 的7,553条，故直接解析原始表并保存。CodeView RSDS GUID `{dbg_guid}`，PDB 路径见下；另有 VC_FEATURE(20B) 与 PGO(1044B) 原始载荷。")
    a("- **TLS/LoadConfig**：TLS raw 模板 `0000000000000080`，Index RVA `0x63be90`，回调数组首项即零→无回调。LoadConfig SecurityCookie=`0x1804f9e40`，GuardFlags=`0x100`（CF_INSTRUMENTED）但 GuardCFFunctionTable/Count 均 0、DllCharacteristics 未置 GUARD_CF；记录原始状态而非笼统宣称全量 CFG 已启用。")
    a("")
    a("### 3.2 字符串与通用外部契约")
    a("")
    a(f"- **全量索引**：{strs['total_strings']:,} 条——ASCII {strs['counts_by_encoding']['ASCII']:,}、UTF-16LE(ASCII 字符集) {strs['counts_by_encoding']['UTF-16LE']:,}、`.rsrc` 范围内非 ASCII 宽串补扫 {strs['counts_by_encoding']['UTF-16LE-NonASCII-Resource']:,}；每条带原始编码、文件偏移、RVA/节。另输出 {strs['signal_occurrences']:,} 次命中、去重可读子集 {strs['unique_text_signal_hits_in_readable_subset']:,} 条。")
    a("- **COM/自注册（强）**：原厂 REGISTRY 资源给出 ProgID `appinit.AppDataInitObject.1`（版本无关 `appinit.AppDataInitObject`）、类描述 `AppDataInitObject Class`、CLSID `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}`、TypeLib `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}`、`InprocServer32=%MODULE%`、`ThreadingModel=Both`、AppID 模板 `%APPID%`→`appinit`。与 4 个 COM 自注册/类工厂导出吻合；本轮 `DllRegisterServer` 伪代码进一步显示宽串 `APPID` 被赋予 `{E9559030-E8B0-46E1-9447-6EA8CC1B0294}` 并进入资源 101 的注册例程。")
    a("- **注册表**：`.rdata` 可读 `Software\\AspenTech\\SLM\\SLMInfo`、`Software\\Aspentech\\SLM\\Configuration` 及 Servers/Buckets/Profiles、HKLM ASPENTECH SLM Configuration Servers、Session Manager Environment LSHOST 等。另有 SentinelLM、SNTNLUSB/SENTINEL 服务、网络适配器、虚拟化 Guest Parameters 等第三方/系统探查字面量。")
    a("- **文件系统/设备**：`C:\\depot\\Licensing\\SLMComponents\\Main\\appinit\\x64\\Release\\appinit.pdb`（调试路径）、OpenSSL engines 编译期路径、`\\\\.\\PhysicalDrive0`/`\\\\.\\Scsi%d:` 与 `\\\\.\\SNTNLUSB` 设备名、`slm.log`/`_Sentinel.log`/`strgxi2.dll`/`sntlconfig.xml`/`SNTNLUSB.SYS` 等文件名。多数 `crypto\\...` 路径来自静态库编译元数据，非运行时必访问清单。")
    a("- **网络候选**：`WS2_32` 36、`WININET` 9、`IPHLPAPI` 3、`NETAPI32` 1 导入；字符串含 `http://*.flowmaster.Aspentech.com/SWUpdate`、`localhost`、`127.0.0.1`及一条嵌入的测试/配置样式长串含 `204.143.125.103`。`3.1.2.1`/`2.5.4.11` 可能是版本或 OID，XML/W3C URL 是命名空间标识，均不当作可达端点。静态归档未发送任何请求。")
    a("- **进程/同步/IPC**：字符串 `mLogFileMutex`、`myComnMutex`、`myRequestMutex`、`myRequestEvent`、`myResponseEvent`、`caisemaphore`、`SFNTlmprcevent`；导入 CreateProcessA/CreateMutex*/CreateEvent*/WaitForSingleObject* 等；日志 `SLMLOG:appdatainit LaunchAppNoWait/CreateProcess...` 与 `rundll32 will perform the check in another process` 等，提示初始化外壳的进程启动/同步/日志面。未动态归因。")
    a("- **静态并入组件线索**：45 条含 OpenSSL 的完整索引记录（`OpenSSL: FATAL`、算法名、`crypto\\...` 编译路径、OPENSSL_ENGINES 等），以及 `Sentinel RMS Development Kit`、`SafeNet Sentinel\\...`、`Sentinel Hardlock`、SLM/Sentinel日志、`VLS*` 导出；另 `cJSON_*` 78 个导出。仅归档词面/接口，不将本轮改写成许可绕过专项，也不声称已还原具体校验算法。")
    a("")
    a("### 3.3 IDA / Hex-Rays 独立反汇编与伪代码")
    a("")
    a(f"- IDA `{rt['ida_version']}`、Hex-Rays `{rt['hexrays_version']}` 在经校验副本上完成。处理器 metapc/64bit；8 个段（IDA 将 PE `.rdata` 拆为 `.idata`+`.rdata`，`-R` 额外映射 `.rsrc`；`.reloc` 仍由 PE 原始报告覆盖）。")
    a(f"- **首轮函数与汇编**：Hex-Rays 导出脚本在 `auto_wait()` 后的首轮快照为 {len(funcs):,} 个 IDA 函数对象；主注解反汇编 `{fmt(size('ida_disassembly.asm'))}` 字节、{dec_instr:,} 条指令行，归属每个首轮函数；disassembly errors=0。")
    a(f"- **伪代码**：Hex-Rays 导出 `{fmt(size('ida_pseudocode.c'))}` 字节、约 {pseudo_lines:,} 行；成功 **{ok_n:,}**、失败 **{len(failed)}**、跳过 **{sum(1 for r in status if r['status'].startswith('skipped'))}**。")
    if failed:
        a("")
        a("  Hex-Rays 未返回 cfunc 的函数（反汇编仍完整保留，失败记录在 `ida_decompile_status.csv`）：")
        a("")
        a("  | IDA 名称 | 起始 VA | 大小（字节） | 状态/错误 |")
        a("  | --- | --- | ---: | --- |")
        for r in failed:
            a(f"  | `{r['name']}` | `{r['start_va']}` | {r['size_bytes']} | {r['status']} / {r['error_type']}：{r['error_message']} |")
    a("")
    a(f"- **边界对账与补救**：原始 `.pdata` {len(pdata):,} 条 vs 首轮 IDA {len(funcs):,} 个函数对象。保存库重新打开后 IDA API 枚举到 {recon['ida_api_function_qty_on_reopen']:,} 个函数入口、{recon['ida_fchunk_qty_including_tails']:,} 个 fchunk（含 {extra_chunks['reopened_tail_chunks']} tail）；相对首轮范围新增/外部 fchunk {extra_chunks['fchunks_outside_first_pass_ranges']} 个（非 tail {extra_chunks['outside_non_tail']}、tail {extra_chunks['outside_tail']}），已记录于 `ida_chunks.csv`/`ida_extra_chunks.csv`，并补充分解 {extra_chunks['additional_ida_lines']:,} 行到 `ida_disassembly_extra_chunks.asm`。按重开库 IDA API 对原始 pdata 逐条分类：{recon['counts'].get('exact_ida_function_start',0):,} 个起点为 IDA 函数起始，{recon['counts'].get('inside_ida_function_object_range',0):,} 个位于函数对象范围，{len(recon['uncovered_records'])} 个未被函数/chunk 覆盖（全为零 unwind）。这 {len(recon['uncovered_records'])} 条未覆盖记录共 {recon['uncovered_bytes']:,} 字节，已用 `ida_disassembly_uncovered_pdata.asm` 补充分解 {recon['uncovered_supplemental_ida_lines']:,} 行；逐条结果在 `pdata_ida_boundary_reconciliation.csv`。后补 {extra_chunks['outside_non_tail']} 个非 tail chunk 未计入首轮 Hex-Rays 成功数，引用边界时必须注明 `.pdata`/首轮函数快照/重开 fchunk 口径。")
    a(f"- **映射**：IDA entry {rt['phases']['entries']} 条（90 导出+DllEntryPoint）；静态字符串 {rt['phases']['strings']:,} 条；关键导出 `DllMain@0x18025c4b0`、`DllGetClassObject@0x18025bdb0`、`DllRegisterServer@0x18025bf10`、`RunMyself@0x18025c4f0` 等均有函数/伪代码状态索引。")
    a("")
    a("## 4. 产物清单")
    a("")
    a(f"### 逆向成果目录（逐文件 SHA-256 见 manifest）")
    a("")
    a("| 分组 | 文件 | 说明 |")
    a("| --- | --- | --- |")
    a("| 身份 | `identity.json`、`01-身份与签名核验.md` | 哈希、版本、签名、范围、历史 x86 旧树隔离 |")
    a("| PE 机器数据 | `pe_summary.json`、`signature.json`、`version_info.json`、`tls.json`、`load_config.json`、`debug_directory.json`、`resources.json`、`relocations_summary.json`、`delay_imports.json` | 全量结构证据 |")
    a("| 导出导入 | `exports.json/.csv`、`imports.json/.csv`、`imports_by_dll.json` | 90 导出、372 导入逐项完整落盘 |")
    a("| 异常边界 | `exception_functions.csv` | 12,064 条原始 RUNTIME_FUNCTION |")
    a("| 资源/调试载荷 | `resources/*.bin`（6）、`debug/*.bin`（3） | 厂商原始字节提取，非重建 |")
    a("| 字符串 | `strings_full.tsv`、`strings_ascii.tsv`、`strings_utf16le.tsv`、`strings_signals.tsv`、`strings_meaningful.txt`、`string_summary.json`、`contract_clues.json` | 完整索引+意义子集+结构化线索 |")
    a(f"| IDA/Hex-Rays | `ida_disassembly.asm`、`ida_disassembly_uncovered_pdata.asm`、`ida_disassembly_extra_chunks.asm`、`ida_pseudocode.c`、`ida_functions.csv`、`ida_decompile_status.csv`、`ida_chunks.csv`、`ida_extra_chunks.csv`、`extra_chunks_summary.json`、`ida_segments.csv`、`ida_exports.csv`、`ida_strings.tsv`、`ida_runtime.json`、`pdata_ida_boundary_reconciliation.csv`、`boundary_reconciliation.json`、`04-IDA分析与函数边界.md`、`05-关键导出伪代码摘录.txt` | 本轮重新生成的分析证据，不是可编译源码 |")
    a("| PE 报告 | `02-PE结构摘要.md`、`03-字符串与外部契约.md` | 可读中文报告 |")
    a("| 复现 | `scripts/*.py` | 本轮实际脚本副本；工作副本与日志位于允许的 work 目录 |")
    a("")
    a("### 报告目录")
    a("")
    a("- `阶段报告-通用静态逆向.md`（本文件）")
    a("- `manifest.json`：原件/副本终检状态、工具、命令、全部成果与报告的逐文件大小/SHA-256、已完成/缺口声明。")
    a("")
    a("## 5. 已完成、未完成与缺口")
    a("")
    a("**已完成**：原件身份/签名/版本核验；通用 PE 全量结构；导入导出名完整保存；ASCII/UTF-16LE 全索引与契约线索子集；原始资源/调试载荷提取；独立 IDA 反汇编/函数/字符串/导出映射；Hex-Rays 伪代码极大多数函数导出；历史伪代码架构指纹否定；报告与清单。")
    a("")
    a("**未完成/未声称**：")
    a("")
    a("1. 未形成冻结源码包，未独立回编，未生成逐字节比较回执或差异签名范围证明；不能标“静态验收通过”。")
    a("2. 没有私有 PDB；伪代码是 IDA 推断类型/名字/控制流的注解，不是原厂 C++ 源码，也未逐函数人工语义审计/完整调用图。")
    a(f"3. 首轮 3 个超大合并函数 Hex-Rays 返回空；其完整汇编在 `ida_disassembly.asm`，函数级恢复需后续人工依据汇编拆分/补注。重开库额外枚举的 {extra_chunks['outside_non_tail']} 个非 tail chunk 也未进入首轮 Hex-Rays 成功数，仅有补充 IDA 汇编；{len(recon['uncovered_records'])} 条首轮函数范围外零 unwind 叶段同样只补充分解、未伪称获得伪代码。")
    a("4. TypeLib 仅原样提取与可打印串观察，未完整反序列化为 IDL；PGO/VC_FEATURE 只保存原始载荷。")
    a("5. 全索引保留机器码字节巧合；语义规则只是定位用候选，确有加密库/第三方编译路径混入，不应把每条候选当作 appinit 自身行为。")
    a("6. 无动态运行/网络请求/COM 注册；所有网络地址、设备、注册表键仅静态存在性证据。")
    a("")
    a("## 6. 最终状态")
    a("")
    a("**通用静态逆向阶段成果，证据可复算；本轮未标为静态验收通过，也不构成失败裁定——尚未形成该验收所需的冻结源码与回编证据。** 台账、README 与其他件由主控维护，本线未写。")
    a("")
    dest = report_dir / "阶段报告-通用静态逆向.md"
    dest.write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")
    print(f"STAGE_REPORT_OK path={dest} ida_functions={len(funcs)} failed={len(failed)} pseudo_lines={pseudo_lines} pdata_exact={exact} inside={inside} missing={len(missing)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

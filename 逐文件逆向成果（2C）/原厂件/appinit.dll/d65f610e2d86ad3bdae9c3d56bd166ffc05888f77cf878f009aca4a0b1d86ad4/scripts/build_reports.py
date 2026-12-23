#!/usr/bin/env python3
"""Render human-readable Chinese evidence reports from the machine-readable outputs."""
from __future__ import annotations

import argparse
import csv
import json
from collections import Counter, defaultdict
from pathlib import Path


def load(p: Path):
    return json.loads(p.read_text(encoding="utf-8"))


def md_escape(x) -> str:
    return str(x).replace("|", "\\|").replace("\n", " ")


def code(x) -> str:
    s = str(x).replace("`", "ˋ")
    return "`" + s + "`"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    out = Path(args.out).resolve()
    ident = load(out / "identity.json")
    pe = load(out / "pe_summary.json")
    sig = load(out / "signature.json")
    exp = load(out / "exports.json")
    imp = load(out / "imports.json")
    res = load(out / "resources.json")
    ver = load(out / "version_info.json")
    tls = load(out / "tls.json")
    lc = load(out / "load_config.json")
    dbg = load(out / "debug_directory.json")
    rel = load(out / "relocations_summary.json")
    strs = load(out / "string_summary.json")

    # ---------------- 01 identity ----------------
    L = []
    a = L.append
    a("# appinit.dll x64 身份与签名核验")
    a("")
    a("> 2C 通用静态逆向阶段证据。本文只记录原件身份、原厂签名及版本资源，不等同于整件静态验收结论。")
    a("")
    a("## 1. 唯一分析对象")
    a("")
    a("| 项目 | 实测结果 | 判定 |")
    a("| --- | --- | --- |")
    a(f"| 安装路径 | `{ident['original_path']}` | 与派工指定一致 |")
    a(f"| 存在/普通文件长度 | 存在，{ident['original_size_bytes']:,} 字节 | 与期望 5,414,440 一致：**{ident['size_matches_expected_5414440']}** |")
    a(f"| SHA-256 | `{ident['sha256']}` | 与期望完整指纹一致：**{ident['sha256_matches']}** |")
    a(f"| MD5 | `{ident['md5']}` | 辅助识别，不作为验收主指纹 |")
    a(f"| SHA-1 | `{ident['sha1']}` | 辅助识别 |")
    a(f"| SHA-384 | `{ident['sha384']}` | 辅助识别 |")
    a(f"| SHA-512 | `{ident['sha512']}` | 辅助识别 |")
    a(f"| 架构 | `{ident['pe_architecture']}`；Machine={ident['machine']}，OptionalHeader.Magic={ident['optional_magic']} | AMD64 原生 PE32+，非 x86、非 .NET IL |")
    a(f"| ImageBase / Entry RVA | `{ident['image_base']}` / `{ident['address_of_entry_point_rva']}` | 原生 x64 DLL 映像布局 |")
    a(f"| PE/COFF 时间戳 | `{ident['timestamp_utc']}` | 版本资源/调试目录时间一致 |")
    a(f"| 分析副本 | 工作区隔离副本，SHA-256 `{ident['analysis_copy']['sha256']}` | 与原件一致；IDA 只打开该副本 |")
    a("")
    a("核对命令：`Get-FileHash -LiteralPath <原件> -Algorithm SHA256`、`py -3 -X utf8` 的 `pefile` 重新哈希、`Get-AuthenticodeSignature`、`Get-Item ... .VersionInfo`。")
    a("")
    a("## 2. 版本资源")
    a("")
    a("| 字段 | 值 |")
    a("| --- | --- |")
    for k in ["FileDescription", "ProductName", "CompanyName", "FileVersion", "ProductVersion", "OriginalFilename", "InternalName", "LegalCopyright"]:
        a(f"| {k} | {md_escape(ver['string_file_info'].get(k))} |")
    a("")
    a(f"- `VS_FIXEDFILEINFO` 的 FileVersion/ProductVersion 解析均为 `{ver['file_version_from_fixed']}` / `{ver['product_version_from_fixed']}`，与 Windows 版本资源和派工期望 `2025.15.0.804` 相符。")
    a(f"- 翻译表 `040904e4`（英语-美国，Unicode 代码页 1200），版本资源语言 ID 1033。ProductName 为 `appinit`，描述为 `appdatainit`。")
    a("")
    a("## 3. 原厂 Authenticode 签名")
    a("")
    chk = ident["identity_checks"]
    a(f"- `Get-AuthenticodeSignature` 返回：**{sig['powershell_authenticode']['Status']}**；消息 `{sig['powershell_authenticode']['StatusMessage']}`；类型 `{sig['powershell_authenticode']['SignatureType']}`。")
    sc = sig["powershell_authenticode"]["SignerCertificate"]
    tc = sig["powershell_authenticode"]["TimeStamperCertificate"]
    a("")
    a("| 证书角色 | Subject | Issuer | 有效期（UTC） | 算法 | 指纹/证书 SHA-256 |")
    a("| --- | --- | --- | --- | --- | --- |")
    a(f"| 签名者 | {md_escape(sc['Subject'])} | {md_escape(sc['Issuer'])} | {sc['NotBeforeUtc']} — {sc['NotAfterUtc']} | {sc['SignatureAlgorithm']} / {sc['PublicKeyAlgorithm']} | SHA-1 `{sc['Thumbprint']}`；SHA-256 `{sc['RawCertificateSha256']}` |")
    a(f"| 时间戳签名证书 | {md_escape(tc['Subject'])} | {md_escape(tc['Issuer'])} | {tc['NotBeforeUtc']} — {tc['NotAfterUtc']} | {tc['SignatureAlgorithm']} / {tc['PublicKeyAlgorithm']} | SHA-1 `{tc['Thumbprint']}`；SHA-256 `{tc['RawCertificateSha256']}` |")
    a("")
    wc = sig["certificate_table"]
    a("### 签名覆盖的字节范围")
    a("")
    a("| 结构/范围 | 值 |")
    a("| --- | --- |")
    a(f"| Security 数据目录项 | 文件偏移 `{wc['data_directory_entry_file_offset']}`（0x{wc['data_directory_entry_file_offset']:x}），size=0x{wc['directory_size']:x} |")
    a(f"| WIN_CERTIFICATE 起点 | `0x{wc['file_offset']:x}` = {wc['file_offset']:,} |")
    a(f"| dwLength | `0x{wc['wCertHeader_dwLength']:x}` = {wc['wCertHeader_dwLength']:,} 字节 |")
    a(f"| wRevision / wCertificateType | `{wc['wRevision']}` ({wc['wRevision_name']}) / `{wc['wCertificateType']}` ({wc['wCertificateType_name']}) |")
    a(f"| PKCS#7 SignedData DER | 自 `0x{wc['pkcs7_der_offset']:x}` 起 {wc['pkcs7_der_size']:,} 字节；DER SHA-256 `{wc['pkcs7_der_sha256']}` |")
    a(f"| WIN_CERTIFICATE 终点（不含） | `0x{wc['table_end_exclusive']:x}` = {wc['table_end_exclusive']:,} |")
    a(f"| 文件长度 | `0x{wc['file_size']:x}` = {wc['file_size']:,}；证书表后剩余 {wc['trailing_bytes_after_first_wincert']} 字节 |")
    a("")
    a(f"- 最后一个节的原始数据终点为 `{pe['layout']['last_section_raw_end_hex']}`；其后全部 {pe['layout']['overlay_size']:,} 字节正好是 Authenticode 证书表，`overlay_non_signature_bytes={pe['layout']['overlay_non_signature_bytes']}`、`overlay_equals_authenticode_table={pe['layout']['overlay_equals_authenticode_table']}`。")
    a(f"- 若按 Authenticode 规范独立重算摘要，应排除的区间：PE CheckSum 字段偏移 `0x{pe['headers']['optional_header']['checksum_file_offset']:x}` 长 4；Security 目录项偏移 `0x{wc['data_directory_entry_file_offset']:x}` 长 8；证书表偏移 `0x{wc['file_offset']:x}` 长 {wc['directory_size']}。本报告保留该范围口径，链/摘要有效性结论来自 `Get-AuthenticodeSignature` 的返回状态；没有把证书表并入可执行节或普通 overlay。")
    a(f"- PE 头 CheckSum 存储值 `{pe['headers']['optional_header']['CheckSum']}`，`pefile.generate_checksum()` 复算 `{pe['headers']['optional_header']['CheckSum_recomputed_by_pefile']}`，匹配={pe['headers']['optional_header']['CheckSum_matches_recomputed']}。")
    a("")
    a("## 4. 历史反编译树隔离结论")
    a("")
    h = ident["historical_artifacts_not_used"]
    a("`C:\\asp-pw\\out\\appinit.dll\\pseudo` 可读，但**没有并入本件任何成果**。核验如下：")
    a("")
    a("| 项 | 历史输出对应输入 | 本件目标 |")
    a("| --- | --- | --- |")
    a(f"| 路径 | `{h['historical_input_path_from_log']}` | `{ident['original_path']}` |")
    a(f"| 大小 | {h['historical_input_size']:,} | {ident['original_size_bytes']:,} |")
    a(f"| SHA-256 | `{h['historical_input_sha256']}` | `{ident['sha256']}` |")
    a("| PE 架构 | Machine=0x14c（I386），PE32，Magic=0x10b | Machine=0x8664（AMD64），PE32+，Magic=0x20b |")
    a("| ImageBase / 伪代码地址 | 0x10000000；历史 `functions.csv` 从 `0x10001000` 开始 | 0x180000000；函数/导出地址位于 `0x180001000` 起 |")
    a("")
    a("历史 `ida.log` 自记加载的是 `C:\\asp-pw\\bin\\appinit.dll` 并识别为 80386 PE；两个原件的长度、指纹、机器类型、映像基址均不同，故其为同名 x86 件的旧树，不能作为本 x64 件的伪代码。本件伪代码由本轮 IDA 9.5/Hex-Rays 在经指纹核验的副本上重新生成。")
    a("")
    a("## 5. 阶段判定")
    a("")
    a("原厂件路径、大小、完整 SHA-256、AMD64 架构、版本资源和签名均核对完成；`identity.json` 为机器可读证据。当前只能标为**通用静态逆向阶段成果**，不是静态验收通过：尚无冻结源码包、独立回编件、逐字节比较回执或形式验收结论。")
    a("")
    (out / "01-身份与签名核验.md").write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")

    # ---------------- 02 PE ----------------
    L = []
    a = L.append
    oh = pe["headers"]["optional_header"]
    a("# appinit.dll x64 PE 结构、导入导出与加载元数据")
    a("")
    a("> 工具：Python 3.12.10 + pefile 2024.8.26（只读解析）。机器可读原件见 `pe_summary.json`、`exports.json`、`imports.json` 等。")
    a("")
    a("## 1. 总体计数")
    a("")
    c = pe["counts"]
    a("| 项目 | 数量/值 |")
    a("| --- | --- |")
    for label, key in [("导出", "exports"), ("静态导入 DLL", "import_dlls"), ("静态导入函数项", "import_functions"), ("延迟导入 DLL", "delay_import_dlls"), ("资源类型", "resource_types"), ("资源叶子", "resource_leaves"), ("TLS 回调", "tls_callbacks"), ("调试目录项", "debug_entries"), ("原始 RUNTIME_FUNCTION 记录", "runtime_function_records"), ("非零基址重定位项", "relocation_entries_nonzero")]:
        a(f"| {label} | {c[key]} |")
    a(f"| CLR Runtime Header / .NET IL | 数据目录 14 为零；未解析到 CLR 头 → **否** |")
    a("")
    a("## 2. 头字段")
    a("")
    a("| 字段 | 值 |")
    a("| --- | --- |")
    a(f"| DOS e_magic / e_lfanew | {pe['headers']['dos_header']['e_magic']} / {pe['headers']['dos_header']['e_lfanew_hex']} |")
    a(f"| COFF Machine / NumberOfSections | 0x8664 (AMD64) / {pe['headers']['coff_file_header']['NumberOfSections']} |")
    a(f"| COFF TimeDateStamp | {pe['headers']['coff_file_header']['TimeDateStamp_hex']} = {pe['headers']['coff_file_header']['TimeDateStamp_utc']} |")
    a(f"| COFF Characteristics | {pe['headers']['coff_file_header']['Characteristics']} → {', '.join(pe['headers']['coff_file_header']['Characteristics_names'])} |")
    a(f"| OptionalHeader Magic | {oh['Magic']} → PE32+ |")
    a(f"| Linker version | {oh['MajorLinkerVersion']}.{oh['MinorLinkerVersion']} |")
    a(f"| ImageBase / AddressOfEntryPoint | {oh['ImageBase_hex']} / {oh['AddressOfEntryPoint_hex']} (VA {hex(oh['ImageBase'] + oh['AddressOfEntryPoint'])}) |")
    a(f"| SectionAlignment / FileAlignment | 0x{oh['SectionAlignment']:x} / 0x{oh['FileAlignment']:x} |")
    a(f"| OS / Image / Subsystem version | {oh['MajorOperatingSystemVersion']}.{oh['MinorOperatingSystemVersion']} / {oh['MajorImageVersion']}.{oh['MinorImageVersion']} / {oh['MajorSubsystemVersion']}.{oh['MinorSubsystemVersion']} |")
    a(f"| SizeOfImage / SizeOfHeaders | {oh['SizeOfImage_hex']} / 0x{oh['SizeOfHeaders']:x} |")
    a(f"| CheckSum（存储/复算） | {oh['CheckSum']} / {oh['CheckSum_recomputed_by_pefile']}，匹配={oh['CheckSum_matches_recomputed']} |")
    a(f"| Subsystem | {oh['Subsystem']} ({oh['Subsystem_name']}) |")
    a(f"| DllCharacteristics | {oh['DllCharacteristics']} → {', '.join(oh['DllCharacteristics_names'])} |")
    a(f"| SizeOfStackReserve / Commit | 0x{oh['SizeOfStackReserve']:x} / 0x{oh['SizeOfStackCommit']:x} |")
    a(f"| SizeOfHeapReserve / Commit | 0x{oh['SizeOfHeapReserve']:x} / 0x{oh['SizeOfHeapCommit']:x} |")
    a("")
    if pe["headers"].get("rich_header"):
        rh = pe["headers"]["rich_header"]
        a(f"- Rich header 存在：XOR key/checksum `{rh['checksum']}`，解码得到 {len(rh['pairs_compid_count'])} 个 `(compid,count)` 对，原样保存在 `pe_summary.json.headers.rich_header`；未用未经验证的第三方产品名映射覆盖原始值。Linker 14.31、FLIRT/运行库特征指向 MSVC 工具链构建。")
        a("")
    a("## 3. 节区、权限与熵")
    a("")
    a("| # | 节 | RVA | VirtualSize | RawPtr | RawSize | 权限 | Characteristics | Entropy | SHA-256（原始节数据） |")
    a("| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |")
    for s in pe["sections"]:
        a(f"| {s['index']} | `{s['name']}` | {s['virtual_address_rva']:#x} | {s['virtual_size']:#x} | {s['pointer_to_raw_data']:#x} | {s['size_of_raw_data']:#x} | {s['permissions_rwx']} | `{s['characteristics_hex']}` {', '.join(s['characteristics_names'])} | {s['entropy']:.6f} | `{s['raw_sha256']}` |")
    a("")
    a("- `.text` 为可执行代码，熵 6.532884；`.orpc` 为可执行 RPC 小段；`.rdata` 熵 6.605488 主要容纳导入、字符串、常量等。`.data` 原始 246,272 字节但 VirtualSize 1,643,020 字节，包含很大未初始化尾部；其原始熵 7.545905 偏高，可能存在压缩/加密初始化数据或高熵表，单凭熵不定性为加壳。`.rsrc`、`_RDATA`、`.pdata`、`.reloc` 均为只读数据（`.reloc` 可丢弃）。")
    a("")
    a("## 4. 数据目录（全部 16 项）")
    a("")
    a("| # | 目录 | RVA/偏移 | Size | 映射 | 状态 |")
    a("| --- | --- | --- | --- | --- | --- |")
    for d in pe["data_directories"]:
        va = f"0x{d['virtual_address_or_file_offset']:x}"
        mp = ""
        if d["present"]:
            if d["index"] == 4:
                mp = "Security 使用文件偏移"
            else:
                mp = f"文件偏移 {hex(d['file_offset']) if d.get('file_offset') is not None else '—'}；节 {d.get('section') or '—'}"
        a(f"| {d['index']} | {d['name']} | {va} | 0x{d['size']:x} | {mp} | {'非零' if d['present'] else '零'} |")
    a("")
    a("Export/Import/Resource/Exception/Security/BaseReloc/Debug/TLS/LoadConfig/IAT 非零；DelayImport、BoundImport、CLR Runtime 等为零。")
    a("")
    a("## 5. 导出（全 90 项）")
    a("")
    a(f"- 导出目录名 `{exp['dll_name']}`；OrdinalBase={exp['ordinal_base']}；NumberOfFunctions={exp['number_of_functions']}；NumberOfNames={exp['number_of_names']}；均有名称且无转发器（forwarder={exp['forwarder_count']}）。")
    a("- 组成：4 个 COM DLL 自注册/类工厂入口、1 个 `RunMyself`、7 个 `VLS*` 机器标识/锁码相关命名导出、78 个 `cJSON_*` 导出。这里只陈述导出名和地址，不把 prefix 推成具体运行时成功/失败结果。")
    a("")
    a("| 序号 | Ordinal | RVA | VA | 导出名 |")
    a("| --- | --- | --- | --- | --- |")
    for e in exp["entries"]:
        a(f"| {e['index']+1} | {e['ordinal']} | `{e['rva_hex']}` | `{e['va']}` | `{md_escape(e['name'])}` |")
    a("")
    a("## 6. 静态导入（49 个 DLL、372 个函数项）")
    a("")
    a("| DLL | 函数数 |")
    a("| --- | --- |")
    for k, v in pe["import_counts_by_dll"].items():
        a(f"| `{k}` | {v} |")
    a("")
    ordinal_imports = [r for r in imp["entries"] if r["import_by_ordinal"]]
    named_imports = [r for r in imp["entries"] if not r["import_by_ordinal"]]
    a(f"**导入编码口径**：{len(named_imports)} 项使用 Hint/Name 名称导入；{len(ordinal_imports)} 项使用 ordinal-only 编码（OLEAUT32.dll 19 项、WS2_32.dll 30 项，`IMGORDINAL` 高位标志）。pefile 为 ordinal 项给出的 `name` 是便利性的符号名解析，不是原 PE 名称表里存在该字符串；机器可读 `imports.json` 中这些行 `import_by_ordinal=true`、有 `ordinal`、`hint=null`、`hint_name_table_rva=null`。以下为了可读性对 ordinal 项写为 `ordinal:序号→解析名`，其余写名称：")
    a("")
    for d in imp["dlls"]:
        names = ", ".join(f"`ordinal:{r['ordinal']}→{r['name']}`" if r["import_by_ordinal"] else f"`{r['name']}`" if r["name"] is not None else f"`ORDINAL_{r['ordinal']}`" for r in d["imports"])
        a(f"### {d['dll']}（{d['function_count']}）")
        a("")
        a(names)
        a("")
    a("**延迟导入**：目录 13 为零，pefile 未解析到 `DIRECTORY_ENTRY_DELAY_IMPORT`；`delay_imports.json` 记 `present=false, count=0`。**绑定导入**目录 11 为零。")
    a("")
    a("## 7. 资源")
    a("")
    a(f"资源目录 RVA `{res['directory_rva']}`，size={res['directory_size']}；共 {res['type_count']} 个类型、{res['leaf_count']} 个叶子，全部原始数据已原样提取到 `resources/` 并记录 SHA-256：")
    a("")
    a("| 类型（名称或数字） | 二级 ID/名 | 语言 | RVA | 文件偏移 | 大小 | SHA-256 | 提取路径 |")
    a("| --- | --- | --- | --- | --- | --- | --- | --- |")
    for r in res["entries"]:
        a(f"| `{r['type_label']}` | {r['level2_name'] if r['level2_name'] is not None else r['level2_id']} | {r['language_id']} | `{r['rva_hex']}` | `{r['file_offset_hex']}` | {r['size']} | `{r['sha256']}` | `{r['extracted_path']}` |")
    a("")
    a("- 资源类型清单：`REGISTRY`（命名类型，ID 101/102 两个自注册脚本）、`TYPELIB`（命名类型，ID 1）、数字 `6=STRINGTABLE`（表 7）、`16=VERSION`（ID 1）、`24=MANIFEST`（ID 2）；语言均 1033。")
    a("- `REGISTRY_101_1033.bin` 为 AppID/appinit 的 `InprocServer32 %MODULE%`/`ThreadingModel Both` 注册模板；`REGISTRY_102_1033.bin` 为 `appinit.AppDataInitObject` COM 类/ProgID/TypeLib 注册模板。原文与含义见 `03-字符串与外部契约.md`。")
    a("- `STRINGTABLE_7_1033.bin` 为 UTF-16LE 字符串表，可见唯一文本 `appinit`；`VERSION_1_1033.bin` 为 724 字节 VS_VERSION_INFO；`MANIFEST_2_1033.bin` 为 UTF-8 BOM 的 asInvoker + dpiAware 清单；`TYPELIB_1_1033.bin` 为 1924 字节 TypeLib。")
    a("")
    a("## 8. TLS、LoadConfig、调试目录、重定位、异常表")
    a("")
    a("### TLS")
    a(f"- 目录 RVA `{tls['directory_rva']}`，结构大小 {tls['directory_size']}，结构文件偏移 {tls['struct_file_offset']}。")
    a(f"- 原始模板 VA `{tls['start_address_of_raw_data']}`–`{tls['end_address_of_raw_data']}`（RVA `{tls['start_rva']}`–`{tls['end_rva']}`），{tls['raw_template_size']} 字节：`{tls['raw_template_hex']}`；`SizeOfZeroFill=0`，Characteristics=`{tls['characteristics']}`。")
    a(f"- TLS Index VA `{tls['address_of_index']}`（RVA `{tls['address_of_index_rva']}`）；回调指针数组 VA `{tls['address_of_callbacks']}`（RVA `{tls['address_of_callbacks_rva']}`）首项即终止，故 **0 个 TLS 回调**。")
    a("")
    a("### LoadConfig")
    fld = lc["fields"]
    a(f"- 目录 RVA `{lc['directory_rva']}`，结构大小字段 Size=`{fld['Size']['value_hex']}` (320)，文件偏移 {lc['struct_file_offset']}。")
    a(f"- `SecurityCookie` VA `{fld['SecurityCookie']['value_hex']}`；`GuardCFCheckFunctionPointer` `{fld['GuardCFCheckFunctionPointer']['value_hex']}`；`GuardCFDispatchFunctionPointer` `{fld['GuardCFDispatchFunctionPointer']['value_hex']}`；`GuardXFGCheckFunctionPointer` `{fld['GuardXFGCheckFunctionPointer']['value_hex']}`；`VolatileMetadataPointer` `{fld['VolatileMetadataPointer']['value_hex']}`。")
    a(f"- `GuardFlags={lc['guard_flags_hex']}` 解码为 `{', '.join(lc['guard_flags_decoded'])}`。关键点：`GuardCFFunctionTable=0` 且 `GuardCFFunctionCount=0`，LoadConfig 未列 CFG 函数表；DllCharacteristics=`0x160` 也未置 `GUARD_CF(0x4000)`。同时存在若干 Guard/CFG 指针槽和 GS Cookie，不能简单概括成“全量 CFG 函数表已启用”。")
    a("- `SEHandlerTable`/`SEHandlerCount` 为 0（x64 不使用该 x86 SEH 表字段）。完整 0x140 字节字段（含偏移、VA→RVA、全零字段）见 `load_config.json`。")
    a("")
    a("### 调试目录（3 项）")
    a("| # | Type | 名称 | Size | TimeDateStamp UTC | 载荷 SHA-256 | 提取路径 |")
    a("| --- | --- | --- | --- | --- | --- | --- |")
    for d in dbg["entries"]:
        a(f"| {d['index']} | {d['type']} | {d['type_name']} | {d['size_of_data']} | {d['time_date_stamp_utc']} | `{d['payload_sha256']}` | `{d['payload_path']}` |")
    a("")
    cv = dbg["entries"][0]["codeview"]
    a(f"- CODEVIEW 为 `RSDS`，GUID `{cv['guid']}`，Age={cv['age']}，PDB 路径 `{cv['pdb_file_name']}`。路径暴露厂商内部构建树 `depot\\Licensing\\SLMComponents\\Main\\appinit\\x64\\Release`；本机未取得该 PDB，没有把 PDB 路径当作源码证据。")
    a("- Type 12=VC_FEATURE（20 字节）、Type 13=POGO（1044 字节）均为厂商原始调试载荷，已落盘但不臆解内部压缩位图。")
    a("")
    a("### x64 异常/函数边界与重定位")
    ex = pe["exception_summary"]
    a(f"- `.pdata` RUNTIME_FUNCTION 目录 RVA `{ex['directory_rva']}`，size=0x{ex['directory_size']:x}，文件偏移 {ex['file_offset']}。直接按 12 字节记录解析得到 **{ex['raw_runtime_function_records']}** 条；全部 `EndAddress>BeginAddress`，BeginAddress 严格递增，后一条起点不小于前一条终点（允许对齐空洞），覆盖 RVA `{ex['min_begin_rva']}`–`{ex['max_end_rva']}`，声明大小合计 {ex['sum_declared_function_bytes']:,} 字节，最大单条 {ex['max_function_size']:,} 字节。")
    a(f"- 其中 UnwindData≠0 的 {ex['nonzero_unwind_records']} 条，UnwindData=0 的叶函数/无 unwind 记录 {ex['zero_unwind_records']} 条。`exception_functions.csv` 是全部 {ex['raw_runtime_function_records']} 条原始记录。pefile 的 `DIRECTORY_ENTRY_EXCEPTION` 仅显露 {ex['pefile_directory_entry_exception_count_including_only_nonzero_unwind']} 条（跳过零 unwind 项），故本报告以原始表为准并保留该工具差异。")
    a(f"- `.reloc` 摘要：{rel['block_count']} 个块、{rel['entry_count_nonzero']} 个非零项，类型直方图 `{rel['type_histogram']}`（10 即 `IMAGE_REL_BASED_DIR64`）。明细统计在 `relocations_summary.json`。")
    a("")
    a("## 9. 布局与签名尾部")
    lay = pe["layout"]
    a(f"文件大小 {lay['file_size']:,}；PE headers 到 `0x{lay['size_of_headers']-1:x}`；最后节 raw 终点 `{lay['last_section_raw_end_hex']}`；overlay 起点 `{lay['overlay_start_hex']}`，大小 {lay['overlay_size']:,}，等于 Authenticode WIN_CERTIFICATE 表，非签名 overlay 为 {lay['overlay_non_signature_bytes']} 字节。详见 `signature.json`。")
    a("")
    (out / "02-PE结构摘要.md").write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")

    # ---------------- 03 strings / contracts ----------------
    sig_rows = list(csv.DictReader((out / "strings_signals.tsv").open(encoding="utf-8", newline=""), delimiter="\t"))
    full_rows = list(csv.DictReader((out / "strings_full.tsv").open(encoding="utf-8", newline=""), delimiter="\t"))

    def unique_for(cat=None, rule=None, section=None):
        seen, vals = set(), []
        for r in sig_rows:
            if cat is not None and r["category"] != cat:
                continue
            if rule is not None and r["rule"] != rule:
                continue
            if section is not None and r["section"] != section:
                continue
            if r["text"] not in seen:
                seen.add(r["text"])
                vals.append(r)
        return vals

    L = []
    a = L.append
    a("# appinit.dll x64 字符串索引与通用外部契约线索")
    a("")
    a("> 本文件只做静态字节/资源证据归档。字面量存在不等于对应分支在运行时必被执行；导入项也不表示每次加载都会调用。")
    a("")
    a("## 1. 抽取口径与数量")
    a("")
    a("| 编码/扫描 | 数量 | 唯一文本 | 口径 |")
    a("| --- | ---: | ---: | --- |")
    ce = strs["counts_by_encoding"]; ue = strs["unique_text_per_encoding"]
    a(f"| ASCII | {ce.get('ASCII',0):,} | {ue.get('ASCII',0):,} | 全文件原始字节，连续 0x20–0x7E，长度≥4 |")
    a(f"| UTF-16LE | {ce.get('UTF-16LE',0):,} | {ue.get('UTF-16LE',0):,} | 全文件偶数文件偏移，U+0020–U+007E 高位为零的宽字符，长度≥4（标准 wide-ASCII / `strings -el` 口径） |")
    a(f"| UTF-16LE-NonASCII-Resource | {ce.get('UTF-16LE-NonASCII-Resource',0):,} | {ue.get('UTF-16LE-NonASCII-Resource',0):,} | 仅在结构化 `.rsrc` 原始范围内做一般可打印 Unicode 连续串，长度≥2且含非 ASCII；用于补回 `©` 等，避免全映像按 16 位误扫把密集 x64 机器码当 CJK 文本 |")
    a(f"| **合计** | **{strs['total_strings']:,}** | — | 完整索引 `strings_full.tsv`；另分存 `strings_ascii.tsv`、`strings_utf16le.tsv` |")
    a("")
    a("每条完整索引含 `id / encoding / file_offset_dec,hex / rva_dec,hex / section / char_length / byte_length / text`。RVA 由所在节的 raw→VA 映射求得；证书 overlay 没有可执行内存 RVA，故 RVA 为空并标 `<overlay/certificate>`。ASCII 的密集机器码巧合仍全部保留在完整索引，不删除证据。")
    a("")
    a("### 按节区分布")
    a("")
    a("| 节区/位置 | 编码计数 |")
    a("| --- | --- |")
    for sec, cnt in strs["counts_by_section_and_encoding"].items():
        a(f"| `{sec}` | " + "，".join(f"{k}={v:,}" for k, v in cnt.items()) + " |")
    a("")
    a(f"### 有意义子集规则")
    a("")
    a(f"- 仅对非代码、初始化的数据/资源节（`.rdata`、`.data`、`.rsrc`、`_RDATA`）应用词法规则；`.text` 的字节巧合、PE 头和证书 DER 中的字符串仍保留在完整索引，但不作为语义线索。共 **{strs['signal_occurrences']:,}** 次规则命中，可读子集按（类别,规则,文本）去重后 **{strs['unique_text_signal_hits_in_readable_subset']:,}** 条，见 `strings_signals.tsv`（逐次含 string_id、匹配串、RVA/偏移）和 `strings_meaningful.txt`（分组去重阅读版）。")
    a("- 规则命中是候选线索；尤其路径/格式类正则会包含静态链接库的编译期源文件名和普通库错误文本。下面的“高价值证据”优先列与 appinit 自注册、SLM/Sentinel、网络、进程/IPC直接相关的字面量。")
    a("")
    a("| 类别 | 规则 | 出现次数 |")
    a("| --- | --- | ---: |")
    for x in strs["signal_counts_by_category_rule"]:
        a(f"| {x['category']} | `{x['rule']}` | {x['occurrences']} |")
    a("")
    a("## 2. COM / 自注册外部契约（强证据）")
    a("")
    a("`REGISTRY` 与 `TYPELIB` 是原厂 `.rsrc` 原始内容，不是从历史替身或互联网补入。导出表同时存在 `DllCanUnloadNow`、`DllGetClassObject`、`DllRegisterServer`、`DllUnregisterServer`，与 ATL 风格进程内 COM 服务器吻合。")
    a("")
    a("| 契约项 | 原厂静态值 | 证据 |")
    a("| --- | --- | --- |")
    a("| 版本相关 ProgID | `appinit.AppDataInitObject.1`，类描述 `AppDataInitObject Class` | `resources/REGISTRY_102_1033.bin` |")
    a("| 版本无关 ProgID / CurVer | `appinit.AppDataInitObject` / CurVer→`.1` | 同上 |")
    a("| CLSID | `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}`，`ForceRemove ... Programmable` | 同上 |")
    a("| TypeLib GUID | `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}` | 同上 |")
    a("| 进程内服务器/线程模型 | `InprocServer32 = s '%MODULE%'`，`ThreadingModel = Both` | `REGISTRY_101/102` |")
    a("| AppID 注册模板 | `NoRemove AppID`，`'%APPID%' = s 'appinit'`，AppID=`%APPID%` | `resources/REGISTRY_101_1033.bin` |")
    a("| AppID 实际 GUID（动态值的静态重建证据） | `{E9559030-E8B0-46E1-9447-6EA8CC1B0294}`：本轮 Hex-Rays 的 `DllRegisterServer` 伪代码把宽串 `APPID` 与该 GUID 组成注册值，并调用内部注册例程处理资源 ID 101 | `ida_pseudocode.c` 的 `DllRegisterServer@0x18025bf10`；`05-关键导出伪代码摘录.txt` |")
    a("| TypeLib 可打印标识 | `appinitLib`、`appinit 1.0 Type Library`、`IAppDataInitObject`、`AppDataInitObject Class`、`IAppDataInitObject Interface`；另可见 `appdatainit`、`init`、`_errorstring` 等类型库名字串 | `resources/TYPELIB_1_1033.bin` 的 ASCII 可打印串；二进制 TypeLib 原样保留，未以 Runtime 加载 |")
    a("")
    a("其他 GUID 形状字面量（如旧式注册表路径 `SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32`、`{00000035-0000-0000-c000-000000000046}`、无花括号 `8b1b6f1d-3769-4f4e-b387-34e32ee963bd`）只在 `GUID形状字面量` 类列为候选；未仅凭形状给它们分配 COM 接口语义。`{E9559030-...}` 则因 `DllRegisterServer` 伪代码直接给 `APPID` 赋值而升级为已定位的 AppID 实据，见上表。")
    a("")
    a("## 3. 注册表契约线索")
    a("")
    a("导入名直接包含 `RegOpenKeyExA/W`、`RegCreateKeyExA/W`、`RegSetValueExA/W`、`RegQueryValueExA/W`、`RegQueryInfoKeyA/W`、`RegDeleteKeyA` 等；`.rdata` 中可读的路径字面量包括：")
    a("")
    for x in unique_for(cat="注册表/路径"):
        a(f"- `{md_escape(x['text'])}` — RVA `{x['rva_hex']}`，编码 {x['encoding']}")
    a("")
    a("- 其中 `Software\\AspenTech\\SLM\\SLMInfo`、`Software\\Aspentech\\SLM\\Configuration` 及 `Servers`、`Buckets`、`Profiles` 子键、`HKEY_LOCAL_MACHINE\\SOFTWARE\\ASPENTECH\\SLM\\Configuration\\SERVERS:`、`...\\Session Manager\\Environment\\LSHOST:` 与本 DLL 的 SLM/appdatainit 字符串邻近，是产品运行时配置/环境契约候选。")
    a("- `SOFTWARE\\Rainbow Technologies\\SentinelLM\\lfe`、`SYSTEM\\CurrentControlSet\\Services\\SNTNLUSB`、`...\\Services\\SENTINEL`、`Software\\Microsoft\\Virtual Machine\\Guest\\Parameters`、`...\\NetworkCards` 等与静态嵌入的 Sentinel/系统库字符串成组出现；报告其为二进制内可读线索，未做运行期读写归因。`HKCR/HKEY_*`、`NoRemove/ForceRemove/InprocServer32/ThreadingModel` 等为 ATL Registrar 脚本与库模板词表，完整逐项见 `strings_signals.tsv`。")
    a("")
    a("## 4. 文件系统、设备与占位符线索")
    a("")
    a("- 环境模板占位符（完整规则命中 4 次）：`%APPID%`、`%MODULE%`；来自自注册脚本，不是普通文件路径。环境变量名大写整串命中：`APPDATA`、`TEMP`。另见 appinit 诊断字面量 `APPDATAINIT` 及 `SetEnvironmentVariable APPDATAINIT ...` 日志文本；未动态验证其最终环境影响。")
    a("- 驱动器绝对路径（规则命中 3 个唯一值）：")
    for x in unique_for(rule="drive_absolute_path"):
        a(f"  - `{md_escape(x['text'])}` — RVA `{x['rva_hex']}`（{x['encoding']}）")
    a("- UNC/Windows 设备前缀候选（7 个唯一值）：")
    for x in unique_for(rule="unc_path"):
        a(f"  - `{md_escape(x['text'])}` — RVA `{x['rva_hex']}`")
    a("- 可执行/数据文件名候选（95 次出现，含导入 DLL 名）中值得单列：`appinit.dll` /宽 `appinit.DLL`、`Advapi32.dll`、`wlanapi.dll`、`strgxi2.dll`、`slm.log`、`_SLM.log`、`_Sentinel.log`、`_CSE.log`、`Preferences.config`、`sntlconfig.xml`、`SNTNLUSB.SYS`、`SENTINEL.SYS`、`clauth1.dll`、`clauth2.dll`、`ssprs.dll`、`LSMAIL.EXE`、`rundll32.exe`。证书 DER 中 DigiCert URL 已在语义子集中剔除，仅留在完整索引。")
    a("- `multi_segment_path` 规则 245 次命中中大量是 OpenSSL/Boost 等静态库的编译期 `crypto\\evp\\...c`、`include\\boost/...` 路径或调试文件名，而非 appinit 自己会打开的文件。它们是“库被静态并入”的线索，不应误写成运行时文件访问清单。完整候选与 RVA 见 `strings_signals.tsv`。")
    a("")
    a("## 5. 网络与端点线索")
    a("")
    net_apis = {}
    for d in imp["dlls"]:
        if d["dll"].lower() in {"ws2_32.dll", "wininet.dll", "iphlpapi.dll", "netapi32.dll"}:
            net_apis[d["dll"]] = [r["name"] for r in d["imports"]]
    a("- 导入表实据：`WS2_32.dll` 36 项（其中 30 项按 ordinal 编码、由 pefile 映射解析为 socket/connect/bind/listen/accept/send/recv/getaddrinfo/gethostbyname/WSAStartup 等符号；另 6 项直接按名称导入）、`WININET.dll` 9 项（按名称：`InternetOpenW`、`InternetConnectW`、`HttpOpenRequestW`、`HttpSendRequestW`、`InternetReadFile` 等）、`IPHLPAPI.DLL` 3 项（`GetAdaptersInfo`、`GetAdaptersAddresses`、`SendARP`）、`NETAPI32.dll` 1 项（`Netbios`）。另有 `CRYPT32.dll!CryptUnprotectData`。")
    a("- 字符串中的实际 URL 形状（6 次出现）：")
    for x in unique_for(rule="url_with_scheme"):
        txt = x["text"]
        if len(txt) > 240:
            txt = txt[:240] + " …（MANIFEST 原文，见资源文件）"
        a(f"  - `{md_escape(txt)}` — RVA `{x['rva_hex'] or 'overlay?'}`，{x['encoding']}")
    a("  - 仅 `http://*.flowmaster.Aspentech.com/SWUpdate` 是产品域样式的可配置更新端点候选（含 `*` 通配）；W3C XML 命名空间与 manifest 中 `schemas.microsoft.com/.../WindowsSettings` 是标识符 URI，不是已证实的网络请求。")
    a("- 主机/邮箱整串候选（3 次）：`localhost`（RVA `0x35d5a8`、`0x391dd8`）、`hongwei.jia@aspentech.com`（RVA `0x360410`）。后者位于 `.rdata`，更像源码/联系信息字面量，不能据此认定会发邮件。")
    a("- 点分四段数字候选（5 次，须区分地址/版本/OID）：`127.0.0.1` 两处（RVA `0x35fd78`、`0x391b10`）；`3.1.2.1`（宽串 RVA `0x3613c8`）与 `2.5.4.11`（RVA `0x38d298`，亦常见 X.509 OID 形态）不能只凭形状定为 IP；另有一条很长 `!` 分隔嵌入测试/配置字面量（RVA `0x391d00`）含路径 `/Users/sandeep/coding/sol2sprc/libls/test`、标记 `athens` 及 `204.143.125.103`。这些是静态候选，未发起连接或验证可达性。")
    a("- `network_or_port_terms` 命中还包括 `getaddrinfo/getnameinfo/inet_addr/htons/WSAStartup/gethostbyname...` 及 `Winsock initialization failed.`、`Winsock DLL does not have the expected version.` 等库错误文本；与 WININET/Winsock 导入一起说明二进制携带网络客户端能力，具体业务调用路径仍需 xref/伪代码函数级追踪。")
    a("")
    a("## 6. 进程、同步、IPC 与系统探查线索")
    a("")
    a("- 命名内核对象候选（全串匹配、已去掉纯 API 名）：" + "、".join(f"`{x['text']}`（RVA `{x['rva_hex']}`，{x['encoding']}）" for x in unique_for(rule="named_kernel_object")) + "。")
    a("- 导入 API 包括 `CreateProcessA`、`CreateMutexA/W`、`ReleaseMutex`、`CreateEventA/W`、`OpenEventA`、`SetEvent`、`ResetEvent`、`WaitForSingleObject(Ex)`、`InitializeCriticalSection*`、`Enter/LeaveCriticalSection`、`VirtualAlloc`、`VirtualAllocEx`、`VirtualProtect`、`LoadLibraryA/W/ExA/W`、`GetProcAddress`；日志字面量 `SLMLOG:appdatainit CreateProcess Succeeded./failed`、`LaunchAppNoWait`、`rundll32 will perform the check in another process` 与进程启动/同步同组出现。这里仅归档能力面，不推断每条 API 的调用者或参数。")
    a("- 其他系统线索：`SeTakeOwnershipPrivilege`、`GetComputerNameA/W`、`GetComputerNameExW`、`GetUserNameA/W`、`GetVersionExA`、`GetAdaptersAddresses`、`wlanapi.dll`。`APPDATA`、`TEMP`、`HKEY_LOCAL_MACHINE\\...` 亦在这种机器/用户环境探查语境下出现。")
    a("")
    a("## 7. 密码学、授权与静态并入的第三方组件词面")
    a("")
    a("- OpenSSL/密码学词面：`crypto_or_certificate_identifier` 命中 326 次；完整索引含 45 条大小写不敏感含 `OpenSSL` 的记录（含 UTF-16LE `OpenSSL`、`OpenSSL: FATAL`、`%s:%d: OpenSSL internal error: %s`、`OpenSSL X25519/X448/ED25519/ED448 algorithm`、`OpenSSL PKCS#1 RSA`、`OPENSSL_ENGINES`），以及大量 `crypto\\evp\\*.c`、`crypto\\rsa\\*.c`、`AES-128-CBC`、`RSA-SHA...`、`X509`、`PKCS7/12` 名称。另有单条 `MD5 part of SSLeay 0.8.2b 08-Jan-1998` 旧式库标记。强证据表明映像内静态并入 OpenSSL 衍生代码/数据；仅凭一条旧式 banner 不能断言整个 OpenSSL 的精确版本，需进一步代码/构建指纹核对。")
    a("- Sentinel/授权词面：`licensing_symbol_or_phrase` 规则命中 354 次；完整索引含 `Sentinel RMS Development Kit`、`SafeNet Sentinel\\Sentinel RMS Development Kit\\`、`Sentinel Hardlock`、`CollectSentinelHardwareLocks`、宽 `mLogFileMutex`、`_Sentinel.log`、注册表 SentinelLM 路径及设备名 `SNTNLUSB`。结合 `VLS*` 导出、`SLMComponents` PDB 路径和 `SLMLOG` 日志，可判定该原厂二进制包含 Sentinel RMS/SLM 客户端相关静态代码与 COM 初始化外壳；未在本阶段追踪具体授权校验算法或给出绕过结论。")
    a("- 导出表 78 个 `cJSON_*` 符号（`cJSON_Parse`、`cJSON_Print`、对象/数组/数值操作等）说明厂商将 cJSON API 作为该 DLL 导出的一部分；是通用 JSON 解析/序列化能力线索，具体调用点待导入引用/函数级分析。")
    a("- 诊断/格式规则命中只用于定位日志、错误和路径拼接；不是所有命中都属 appinit 自身业务，有些来自静态并入的 Boost/OpenSSL/Sentinel 运行库。阅读版 `strings_meaningful.txt` 保留完整词法命中以利于后续筛选。")
    a("")
    a("## 8. 建议后续锚点（非本轮结论）")
    a("")
    a("1. 从 IDA 条目/导出 `DllGetClassObject`、`DllRegisterServer`、`RunMyself` 及宽资源名 `IAppDataInitObject` 的 xref 追踪初始化入口与 COM 类工厂。")
    a("2. 对 `SLMLOG:appdatainit ...`、`Software\\AspenTech\\SLM...`、`flowmaster.../SWUpdate`、`mLogFileMutex` 等 RVA 做 Xref/XrefsTo 与调用图，区分 appinit 自身逻辑与静态库引用。")
    a("3. 用 PE `.pdata` 12064 条边界核对 IDA 函数/chunk（见 `04-IDA分析与函数边界.md`）；对 decompile 失败或 chunk 分拆处回退使用本轮完整汇编。")
    a("")
    (out / "03-字符串与外部契约.md").write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")

    # ---------------- contract_clues.json ----------------
    exports_all = [e["name"] for e in exp["entries"]]
    res_entries = {r["extracted_path"]: r for r in res["entries"]}
    reg101 = (out / "resources/REGISTRY_101_1033.bin").read_bytes().decode("utf-8", "replace")
    reg102 = (out / "resources/REGISTRY_102_1033.bin").read_bytes().decode("utf-8", "replace")
    clues = {
        "schema": "aspen-2c-contract-clues/1.0",
        "evidence_grade": "静态字面量、资源原文、导入导出元数据；未执行 DLL、未观测运行期调用",
        "com": {
            "dll_export_entrypoints": [n for n in exports_all if n in {"DllCanUnloadNow", "DllGetClassObject", "DllRegisterServer", "DllUnregisterServer"}],
            "registry_resource_progid": "appinit.AppDataInitObject.1",
            "registry_resource_progid_version_independent": "appinit.AppDataInitObject",
            "registry_resource_class_label": "AppDataInitObject Class",
            "registry_resource_clsid": "{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}",
            "registry_resource_typelib_guid": "{1F93CC28-A2AE-4AED-81BC-06D827969D7C}",
            "registry_resource_threading_model": "Both",
            "registry_resource_inproc_server32_template": "%MODULE%",
            "registry_resource_appid_template": "%APPID%",
            "appid_guid_from_DllRegisterServer_pseudocode": "{E9559030-E8B0-46E1-9447-6EA8CC1B0294}",
            "dllregisterserver_pseudocode_observation": "DllRegisterServer at VA 0x18025bf10 builds the wide pair L\"APPID\" / L\"{E9559030-E8B0-46E1-9447-6EA8CC1B0294}\" and calls an internal registrar helper with resource ID 101; this links the wide GUID literal to the AppID registration path. Annotation only, not source-level ground truth.",
            "typelib_readable_strings": ["MSFT", "stdole2.tlbWWW", "appinitLibWW", "8#WAppDataInitObjectWWWd", "IAppDataInitObjectWWd", "cappdatainitW", "oqlicenseW", "binitWWW", "_errorstringW", "appinit 1.0 Type LibraryWW", "AppDataInitObject ClassWWW", "IAppDataInitObject InterfaceWW", "method appdatainit", "Created by MIDL version 8.01.0622 at Mon Jan 18 22:14:07 2038"],
            "typelib_note": "WW/WWW 等尾随字符来自对二进制 TypeLib 的 ASCII 可打印串朴素抽取，不应当作标识符本身；原始 TYPELIB 资源已保留。",
            "registry_resource_101_excerpt": reg101,
            "registry_resource_102_excerpt": reg102,
            "other_guid_shaped_literals_unclassified": [x["text"] for x in unique_for(cat="GUID形状字面量") if "E9559030" not in x["text"].upper()],
        },
        "registry": {
            "literal_candidates": [x["text"] for x in unique_for(cat="注册表/路径")],
            "apis_imported": [n for n in (r["name"] for r in imp["entries"]) if n and n.startswith("Reg")],
        },
        "filesystem": {
            "drive_absolute_literals": [x["text"] for x in unique_for(rule="drive_absolute_path")],
            "device_or_unc_literals": [x["text"] for x in unique_for(rule="unc_path")],
            "file_name_literals": [x["text"] for x in unique_for(rule="file_name_with_extension")],
            "multi_segment_path_candidates_count": len(unique_for(rule="multi_segment_path")),
            "multi_segment_note": "大量为静态库编译期源路径；完整候选见 strings_signals.tsv",
            "registration_template_tokens": ["%APPID%", "%MODULE%"],
        },
        "network": {
            "url_literals": [x["text"] for x in unique_for(rule="url_with_scheme")],
            "hostname_or_email_literals": [x["text"] for x in unique_for(rule="hostname_or_email")],
            "dotted_quad_candidates": [x["text"] for x in unique_for(rule="dotted_quad_numeric_literal")],
            "imported_network_modules": net_apis,
            "caution": "3.1.2.1 与 2.5.4.11 可能为版本/OID；W3C/Microsoft URI 为 XML 命名空间；均非动态可达性结论。",
        },
        "ipc_process_system": {
            "named_kernel_object_candidates": [x["text"] for x in unique_for(rule="named_kernel_object")],
            "privilege_sid_account_literals": [x["text"] for x in unique_for(rule="privilege_sid_or_account")],
            "win32_api_or_log_literals": [x["text"] for x in unique_for(rule="win32_api_or_object_name")],
            "environment_variable_literals": [x["text"] for x in unique_for(cat="环境变量")],
        },
        "crypto_and_vendored_components": {
            "openssl_case_insensitive_string_occurrences_in_full_index": sum(1 for r in full_rows if "openssl" in r["text"].lower()),
            "openssl_examples": [r["text"] for r in full_rows if "openssl" in r["text"].lower()][:20],
            "sentinel_examples": [r["text"] for r in full_rows if "sentinel" in r["text"].lower()][:25],
            "slmlog_occurrences_in_full_index": sum(1 for r in full_rows if "slmlog" in r["text"].lower()),
            "vls_occurrences_in_full_index": sum(1 for r in full_rows if "VLS" in r["text"]),
            "cjson_export_count": sum(1 for n in exports_all if n.startswith("cJSON_")),
            "caution": "为静态字符串证据与导出名统计，不把第三方词面归属到每个函数。",
        },
        "detailed_occurrences": {"strings_signals.tsv": strs["signal_occurrences"], "strings_full.tsv": strs["total_strings"]},
        "import_encoding_note": {"by_name_count": sum(1 for r in imp["entries"] if not r["import_by_ordinal"]), "by_ordinal_count": sum(1 for r in imp["entries"] if r["import_by_ordinal"]), "ordinal_resolved_names_are_pefile_labels": True},
    }
    (out / "contract_clues.json").write_text(json.dumps(clues, ensure_ascii=False, indent=2) + "\n", encoding="utf-8", newline="\n")

    # ---------------- 04 IDA report if completed ----------------
    rt_path = out / "ida_runtime.json"
    if rt_path.exists():
        rt = load(rt_path)
        if rt.get("status") == "completed":
            fr = list(csv.DictReader((out / "ida_functions.csv").open(encoding="utf-8", newline="")))
            ds = list(csv.DictReader((out / "ida_decompile_status.csv").open(encoding="utf-8", newline=""))) if (out / "ida_decompile_status.csv").exists() else []
            recon = load(out / "boundary_reconciliation.json")
            extra_chunks = load(out / "extra_chunks_summary.json")
            exact = recon["counts"].get("exact_ida_function_start", 0)
            inside = recon["counts"].get("inside_ida_function_object_range", 0)
            inside_tail = recon["counts"].get("inside_ida_tail_chunk", 0)
            missing = recon["uncovered_records"]
            pdata_count = recon["inputs"]["pdata_records"]
            counts = Counter(r["decompile_status"] for r in fr)
            inst_total = sum(int(r["disasm_instruction_count"] or 0) for r in fr)
            failed_rows = [r for r in fr if r["decompile_status"] not in ("ok", "not_attempted_disabled")]
            name_count = Counter(r["name"] for r in fr)
            L = []
            a = L.append
            a("# appinit.dll x64 IDA / Hex-Rays 通用静态分析摘要")
            a("")
            a("> 在经 SHA-256 核验的隔离副本上运行 `idat.exe -A -R -o<work>/ida/appinit_x64_ida.i64 -L<log> -S<ida_export.py> <copy>`；被分析 DLL 从未由 Windows 加载执行。")
            a("")
            a("## 1. 工具与输入")
            a("")
            a(f"- IDA Professional `{rt['ida_version']}`，text-mode `idat.exe`；Hex-Rays `{rt['hexrays_version']}`，`init_hexrays_plugin()`={rt['hexrays_available']}；许可证日志显示 Hex-Rays 已加载。")
            a(f"- 输入为工作区短路径别名 `{rt['input_path_seen_by_ida']}`，对应 `work/2c-reverse-20261222/rev-appinit-x64/appinit.x64.analysis-copy.dll`，SHA-256 `d65f610e2d86ad3bdae9c3d56bd166ffc05888f77cf878f009aca4a0b1d86ad4`，非安装目录原件直接写入。")
            a(f"- Processor `{rt['processor']}`，bitness={rt['bitness']}，filetype={rt['filetype_numeric']}，ImageBase={rt['imagebase']}，EA 范围 `{rt['min_ea']}`–`{rt['max_ea']}`。")
            a("")
            a("## 2. 输出与数量")
            a("")
            a("| 产物 | 内容/数量 |")
            a("| --- | --- |")
            a(f"| `ida_functions.csv` | IDA 函数 {len(fr):,} 个；含起止 VA/RVA、大小、名称、flags、是否 thunk/library、反汇编指令数、反编译状态/行数 |")
            a(f"| `ida_disassembly.asm` | 全 {len(fr):,} 个 IDA 函数的带地址 IDA 注解反汇编，共 {inst_total:,} 条指令/行；没有执行或重建编译 |")
            a(f"| `ida_pseudocode.c` | Hex-Rays 伪代码归档；成功 {counts.get('ok',0):,}、失败 {sum(v for k,v in counts.items() if k.startswith('failed')):,}、跳过 {sum(v for k,v in counts.items() if k.startswith('skipped')):,}；仅供阅读/分析，不是可编译冻结源码 |")
            a(f"| `ida_decompile_status.csv` | 每函数 decompile 状态/耗时/错误，共 {len(ds):,} 行 |")
            a(f"| `ida_segments.csv` | {rt['phases'].get('segments')} 个 IDA 段 |")
            a(f"| `ida_exports.csv` | {rt['phases'].get('entries')} 个 loader entry/导出入口记录，含名称→VA→对应 IDA 函数 |")
            a(f"| `ida_strings.tsv` | IDA 静态 Strings 窗口索引 {rt['phases'].get('strings',0):,} 条，含 EA/RVA/段/长度/类型/内容 |")
            a(f"| `ida_chunks.csv` / `ida_extra_chunks.csv` | 从保存库重新打开后枚举的 fchunk 总数 {extra_chunks['reopened_fchunk_total']:,}（含 {extra_chunks['reopened_tail_chunks']} 个 tail chunk）；以及相对首轮 CSV 的覆盖对照 |")
            a(f"| `pdata_ida_boundary_reconciliation.csv` / `boundary_reconciliation.json` | 原始 {pdata_count:,} 条 RUNTIME_FUNCTION 逐条与 IDA 首轮函数对象/保存库范围对账 |")
            a(f"| `ida_disassembly_uncovered_pdata.asm` | {len(missing)} 条首轮函数范围外的零 unwind 叶记录补充分解，{recon['uncovered_bytes']:,} 字节、{recon['uncovered_supplemental_ida_lines']:,} 行 IDA 注解 |")
            a(f"| `ida_disassembly_extra_chunks.asm` | 保存库重开后相对首轮 CSV 新增/外部的 chunk 补充分解，{extra_chunks['additional_ida_lines']:,} 行；含重开分布差异说明 |")
            a("| `ida_runtime.json` | 工具版本、阶段计数、完成状态 |")
            a("")
            a("### IDA 段表")
            import csv as _csv
            segrows = list(_csv.DictReader((out / "ida_segments.csv").open(encoding="utf-8", newline="")))
            a("| # | 段 | 起始 VA | 结束 VA（不含） | 大小 | R/W/X | bitness |")
            a("| --- | --- | --- | --- | ---: | --- | --- |")
            for r in segrows:
                a(f"| {r['index']} | `{r['name']}` | `{r['start_va']}` | `{r['end_va_exclusive']}` | {int(r['size_bytes']):,} | {r['perm_letters']} | {r['bitness']} |")
            a("")
            a("说明：PE 的 `.rdata` 被 IDA 拆成合成 `.idata` 与 `.rdata`；IDA `-R` 额外映射了 PE `.rsrc`（`0x180678000`–`0x18067a000`）。`.reloc` 未列为 IDA 段（重定位通常由加载器/工具另行处理）；完整 PE 节视图以 `02-PE结构摘要.md` 为准。")
            a("")
            a("## 3. 函数边界与 `.pdata` 对账")
            a("")
            a(f"- PE `.pdata` 原始 `RUNTIME_FUNCTION` {pdata_count:,} 条；IDA 加载日志明确 `Parsing .pdata and creating 12064 functions`。首轮 Hex-Rays 导出脚本在 `auto_wait()` 后枚举到 **{len(fr):,}** 个 IDA 函数对象并据此生成 `ida_functions.csv`/`ida_disassembly.asm`/`ida_pseudocode.c`。数量不同是 IDA 函数/chunk 归并和后续分析补建的结果，不能与原始异常记录数混为同一口径。")
            a(f"- **保存库重开差异**：为核对边界从 work 的已保存 `.i64` 重新打开数据库，IDA API 又枚举到 {recon['ida_api_function_qty_on_reopen']:,} 个函数入口、{recon['ida_fchunk_qty_including_tails']:,} 个 fchunk（含 {extra_chunks['reopened_tail_chunks']} 个 tail）。相对首轮 {len(fr):,} 个主函数范围，重开后的 fchunk 中有 {extra_chunks['fchunks_inside_first_pass_ranges']:,} 个落在首轮范围内，{extra_chunks['fchunks_outside_first_pass_ranges']} 个不在首轮 CSV 范围（其中非 tail {extra_chunks['outside_non_tail']}、tail {extra_chunks['outside_tail']}）。这些范围全部记录于 `ida_chunks.csv`、`ida_extra_chunks.csv`，并在 `ida_disassembly_extra_chunks.asm` 补充 IDA 注解 {extra_chunks['additional_ida_lines']:,} 行；未把这 {extra_chunks['outside_non_tail']} 个后补函数伪称已进入首轮 Hex-Rays 成功数。")
            a(f"- **逐条对账**（以重开库的 IDA API 对原始 {pdata_count:,} 条 pdata 起点分类，结果见 CSV）：与 IDA 函数起始完全相等 **{exact:,}**；落在某个 IDA 函数对象范围内 **{inside:,}**；落在 tail chunk 内 **{inside_tail}**；未被 IDA 函数或 chunk 范围覆盖 **{len(missing)}**（均 UnwindData=0）。")
            a(f"- 对上述 {len(missing)} 条未覆盖记录，全部在 IDB 中逐条生成补充注解反汇编：`ida_disassembly_uncovered_pdata.asm`（{recon['uncovered_bytes']:,} 字节，{recon['uncovered_supplemental_ida_lines']:,} 行）；逐条分类见 `pdata_ida_boundary_reconciliation.csv`，首 10 条 RVA 为 " + "、".join(f"`{x['begin_rva']}–{x['end_rva']}`" for x in missing[:10]) + "。这些是零 unwind 的短叶段，首轮未成为独立 IDA 函数对象，不能描述为“已获 Hex-Rays 伪代码”。")
            a("- **结论**：`.pdata` 是 PE 异常/unwind 的原始逐记录边界；`ida_functions.csv` 是首轮 Hex-Rays 导出的函数对象快照；`ida_chunks.csv`/补充分解覆盖保存库重开后的额外 chunk 与首轮函数外叶段。后续任何函数粒度引用必须注明数据源，不应把首轮函数数、重开 chunk 数、原始 pdata 数简单等同。")
            a("")
            a("### 名称/特性计数")
            a("")
            a(f"- IDA thunk 函数 {sum(1 for r in fr if r['is_thunk']=='True')} 个；library 标记 {sum(1 for r in fr if r['is_library']=='True')} 个；`DllMain` 被 IDA 识别于 `0x18025c4b0`（见 `idat_export.log`）。")
            a(f"- 导出名映射与 IDA entry：`DllCanUnloadNow`→`0x18025bd80`、`DllGetClassObject`→`0x18025bdb0`、`DllRegisterServer`→`0x18025bf10`、`DllUnregisterServer`→`0x18025c030`、`RunMyself`→`0x18025c4f0`；完整 91 条 loader entry 见 `ida_exports.csv`，原始导出 90 项见 `exports.json`。")
            a("")
            a("## 4. Hex-Rays 结果与失败/缺口")
            a("")
            a("| 状态 | 函数数 |")
            a("| --- | ---: |")
            for k, v in sorted(counts.items()):
                a(f"| `{k}` | {v:,} |")
            a("")
            if failed_rows:
                a("失败/跳过函数（前 40 条；完整列表过滤 `ida_functions.csv` 中非 ok 行或看 `ida_decompile_status.csv`）：")
                a("")
                a("| IDA 名称 | 起始 VA | 大小 | 状态 | 错误摘要 |")
                a("| --- | --- | ---: | --- | --- |")
                for r in failed_rows[:40]:
                    a(f"| `{r['name']}` | `{r['start_va']}` | {r['size_bytes']} | {r['decompile_status']} | {md_escape(r['decompile_error'][:180])} |")
                a("")
            else:
                a("Hex-Rays 对首轮列入的 IDA 函数均返回了伪代码对象，无失败/跳过。成功返回不等于伪代码语义已人工逐函数审核；类型/变量名可能由 IDA 推断或为默认。")
                a("")
                a("注意：伪代码成功数只针对首轮导出的函数对象；重开数据库后额外枚举的 chunk 未计入成功数，仅提供补充汇编。")
                a("")
            a("- 伪代码与汇编均是工具注解输出，不是厂商原始源码；更不是冻结源码包。大型函数/间接调用/虚拟表及字符串 xref 的函数级语义归类留作下一阶段。")
            a("- 关键导出的伪代码交叉证据：`DllRegisterServer@0x18025bf10` 内直接构造宽串 `APPID` 与 `{E9559030-E8B0-46E1-9447-6EA8CC1B0294}`，再以资源 ID 101 调用内部注册例程；`DllGetClassObject@0x18025bdb0` 对 `rclsid` 逐字段匹配内部类表并检查/初始化工厂；`VLSinitMachineID` 等 7 个 VLS 导出均解析为小到中型函数。摘录见 `05-关键导出伪代码摘录.txt`，完整上下文仍以 `ida_pseudocode.c` 与汇编为准。")
            a("")
            (out / "04-IDA分析与函数边界.md").write_text("\n".join(L) + "\n", encoding="utf-8", newline="\n")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())

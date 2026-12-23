#!/usr/bin/env python3
"""Keyword-based general static clue summary over the extracted string index.

This is triage evidence only: a string/import being present does not prove that
the code path is reachable or executed. No emulation, execution, decryption,
or license-check bypass is performed.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
from collections import Counter, OrderedDict, defaultdict
from pathlib import Path
from typing import Any, Callable


def rx(pattern: str, flags: int = 0) -> re.Pattern[str]:
    return re.compile(pattern, flags)


def rule_strings(patterns: list[tuple[str, re.Pattern[str]]]) -> Callable[[str], list[str]]:
    def match(text: str) -> list[str]:
        return [label for label, pat in patterns if pat.search(text)]
    return match


def build_rules() -> list[dict[str, Any]]:
    def imp_dlls(*dlls: str):
        wanted = {d.casefold() for d in dlls}
        return lambda dll, name: dll.casefold() in wanted

    def imp_names(pattern: str):
        pat = re.compile(pattern, re.I)
        return lambda dll, name: name is not None and bool(pat.search(name))

    def exp_names(names: set[str]):
        return lambda name: name in names

    guid = r"\{[0-9A-Fa-f]{8}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{12}\}"
    rules: list[dict[str, Any]] = []
    rules.append({
        "id": "com_typelib_rpc", "title": "COM / TypeLib / RPC",
        "patterns": [
            ("guid_literal", rx(guid)),
            ("com_typelib_keywords", rx(r"(?i)\b(?:CLSID|IID|LIBID|AppID|ProgID|TypeLib|IDispatch|IUnknown|IClassFactory|InprocServer32|Component Categories|OLEAUT32(?:\.DLL)?|OleRun|CoInitialize(?:Ex)?|CoCreateInstance|CoUninitialize|StringFromIID|StringFromGUID2|DllGetClassObject|DllCanUnloadNow|DllRegisterServer|DllUnregisterServer|RegisterTypeLib(?:ForUser)?|UnRegisterTypeLib(?:ForUser)?|LoadTypeLib|CStdStubBuffer\w*|Ndr\w+|IUnknown_QueryInterface_Proxy|IUnknown_AddRef_Proxy|IUnknown_Release_Proxy)\b")),
        ],
        "import_rule": imp_dlls("ole32.dll", "OLEAUT32.dll", "RPCRT4.dll"),
        "export_rule": exp_names({"DllCanUnloadNow", "DllGetClassObject", "DllRegisterServer", "DllUnregisterServer"}),
        "note": "COM/ATL注册脚手架、GUID/ProgID字符串及OLE/RPC导入；导出含标准COM自注册入口。",
    })
    rules.append({
        "id": "registry", "title": "注册表",
        "patterns": [
            ("registry_path_or_root", rx(r"(?i)(?:\bHKEY_[A-Z_]+|\bHK(?:CR|CU|LM|U)\b|\b(?:SOFTWARE|Software|SYSTEM|System)\\[A-Za-z0-9_ {}.\\-]+|\\InprocServer32\b)")),
            ("registry_api_name", rx(r"\bReg(?:Open|Create|Close|Set|Query|Delete|Enum|Get|Flush|Override|Load|Save|Replace|UnLoad|Connect|Disable|Enable)[A-Za-z0-9_]*")),
        ],
        "import_rule": imp_names(r"^Reg(?:Open|Create|Close|Set|Query|Delete|Enum|Get|Flush|Override|Load|Save|Replace|UnLoad|Connect|Disable|Enable|Notify|Restore|Rename)"),
        "note": "注册表API导入和注册表键/API名称字面量。",
    })
    rules.append({
        "id": "filesystem_devices", "title": "文件 / 设备 / 模块名",
        "patterns": [
            ("device_or_unc_path", rx(r"(?i)\\\\\.\\[A-Za-z0-9_.$%:()-]+|\\\\[A-Za-z0-9_.-]+\\[A-Za-z0-9_.$%{}()-]+")),
            ("drive_absolute_path", rx(r"(?i)\b[A-Za-z]:\\[^\s\"'<>|?*]+")),
            ("environment_variable", rx(r"%[A-Za-z_][A-Za-z0-9_()]*%")),
            ("module_or_pe_filename", rx(r"(?i)\b[A-Za-z0-9_.-]+\.(?:dll|exe|sys|ocx|tlb|olb|vxd|ax|pdb)\b")),
            ("help_or_temp_file_name", rx(r"(?i)\b[A-Za-z0-9_.-]+\.(?:xml|ini|cfg|log|tmp|lic|slf|aealic)\b")),
        ],
        "import_rule": imp_names(r"^(?:CreateFile|ReadFile|WriteFile|DeleteFile|CopyFile|MoveFile|SetFile|GetFile|FindFirstFile|FindNextFile|FindClose|CreateDirectory|RemoveDirectory|SetCurrentDirectory|GetCurrentDirectory|GetFullPathName|GetLongPathName|GetTempPath|GetSystemDirectory|GetWindowsDirectory|GetModuleFileName|GetModuleHandle|LoadLibrary|FreeLibrary|GetProcAddress|ShellExecute|WinExec|CreateProcess|OpenEventLog|ReadEventLog|ReportEvent|RegisterEventSource|DeregisterEventSource|PathFileExists|SHGetFolderPath|SHGetSpecialFolderPath|GetDriveType|GetVolumeInformation|DeviceIoControl|DefineDosDevice|QueryDosDevice|GetPrivateProfile|GetCommandLine|GetEnvironmentVariable|SetEnvironmentVariable|GetStartupInfo|FindResource|LoadResource|SizeofResource|LockResource|MapViewOfFile|CreateFileMapping|OpenSemaphore|CreateSemaphore|CreateMutex|GetLogicalDriveStrings|VerQueryValue|GetFileVersionInfo|SetupDi|GetFileType|SetEndOfFile|FlushFileBuffers|GetLongPathName)"),
        "export_rule": exp_names({"InstallLicense"}),
        "note": "设备路径/环境变量/模块名等字面量与文件、模块加载、设备I/O相关导入；不表示这些路径或设备在本机存在。",
    })
    rules.append({
        "id": "services", "title": "服务 / 服务控制管理器",
        "patterns": [
            ("service_api_or_name", rx(r"(?i)\b(?:OpenSCManager[AW]?|OpenService[AW]?|CreateService[AW]?|DeleteService|StartService[AW]?|ControlService(?:Ex)?|QueryServiceStatus(?:Ex)?|ChangeServiceConfig[AW]?|RegisterServiceCtrlHandler[AW]?(?:Ex)?|StartServiceCtrlDispatcher[AW]?|SetServiceStatus|CloseServiceHandle|InstallSLMService|RemoveSLMService|SLMService|SERVICE_(?:WIN32|DEMAND_START|AUTO_START|DISABLED|BOOT_START|SYSTEM_START|INTERACTIVE_PROCESS|STATE_\w+)|Service Control Manager)\b")),
        ],
        "import_rule": imp_names(r"(?:SCManager|Service|StartServiceCtrlDispatcher|SetServiceStatus|RegisterServiceCtrlHandler)"),
        "export_rule": exp_names({"InstallSLMService", "RemoveSLMService"}),
        "note": "服务控制API导入、SLMService相关字面量，以及InstallSLMService/RemoveSLMService导出。",
    })
    ipv4 = rx(r"(?<![0-9.])(?:\d{1,3}\.){3}\d{1,3}(?![0-9.])")

    def network_strings(text: str) -> list[str]:
        labels: list[str] = []
        if rx(r"(?i)\b(?:https?|ftp|tcp|udp)://[^\s\"'<>]+").search(text):
            labels.append("url_literal")
        for m in ipv4.finditer(text):
            if all(int(part) <= 255 for part in m.group(0).split(".")):
                labels.append("ipv4_literal")
                break
        if rx(r"(?i)\blocalhost\b").search(text):
            labels.append("localhost_literal")
        if rx(r"(?i)\\\\[^\\\s]+\\pipe\\[^\s]*").search(text):
            labels.append("named_pipe_literal")
        if rx(r"(?i)\b(?:ws2_32(?:\.dll)?|wsock32(?:\.dll)?|wininet(?:\.dll)?|winhttp(?:\.dll)?|snmpapi\.dll|iphlpapi\.dll|netbios)\b").search(text):
            labels.append("network_module_name")
        if rx(r"(?i)\b(?:socket|WSAStartup|gethostbyname|inet_addr|inet_ntoa|recv|send|bind|listen|accept|connect|server|hostname|port)\b").search(text):
            labels.append("network_keyword_broad")
        return labels

    rules.append({
        "id": "network", "title": "网络",
        "patterns": [
            ("url_literal", rx(r"(?i)\b(?:https?|ftp|tcp|udp)://[^\s\"'<>]+")),
            ("ipv4_literal", ipv4),
            ("localhost_literal", rx(r"(?i)\blocalhost\b")),
            ("named_pipe_literal", rx(r"(?i)\\\\[^\\\s]+\\pipe\\[^\s]*")),
            ("network_module_name", rx(r"(?i)\b(?:ws2_32(?:\.dll)?|wsock32(?:\.dll)?|wininet(?:\.dll)?|winhttp(?:\.dll)?|snmpapi\.dll|iphlpapi\.dll|netbios)\b")),
            ("network_keyword_broad", rx(r"(?i)\b(?:socket|WSAStartup|gethostbyname|inet_addr|inet_ntoa|recv|send|bind|listen|accept|connect|server|hostname|port)\b")),
        ],
        "custom_string_matcher": network_strings,
        "import_rule": imp_dlls("WS2_32.dll", "NETAPI32.dll"),
        "note": "Winsock/NetBIOS导入、网络模块名、localhost/回环字面量及大量server/socket相关错误文本；url_literal和ipv4_literal另按严格值校验。",
    })
    rules.append({
        "id": "cryptography", "title": "密码学",
        "patterns": [
            ("algorithm_or_crypto_library", rx(r"(?i)\b(?:AES(?:-\d+)?|RSA|DSA|SHA(?:-?(?:1|2|224|256|384|512))?|MD5|HMAC|(?:3?DES)|RC[24]|Blowfish|Twofish|ECDSA|ECDH|Diffie-Hellman|PKCS#?\d*|X\.?509|ASN\.?1|SSLeay|OpenSSL|CryptoAPI|CSP)\b")),
            ("crypto_api_or_error_keyword", rx(r"(?i)\bCrypt[A-Z][A-Za-z]+|\b(?:encrypt(?:ion|ed|ing)?|decrypt(?:ion|ed|ing)?|decryption|encryption|cipher(?:text)?|digital signature|private key|public key|secure random|certificate)\b")),
        ],
        "import_rule": imp_names(r"^(?:Crypt|BCrypt|NCrypt)"),
        "note": "密码学API导入、MD5/SSLeay标识和加解密错误文本线索；未据此推断算法实现、密钥或可破解性。",
    })
    rules.append({
        "id": "runtime_toolchain", "title": "运行时 / 编译工具链",
        "patterns": [
            ("atl_runtime_trace", rx(r"(?i)\b(?:atlTrace\w*|atlThrow\w*|CAtl\w*|ATL::\w+|CCom\w*|MFC\w*|Microsoft Visual C(?:\+\+)?|MSVC|msvcrt|ucrtbase|vcruntime|__crt\w*|type_info|bad_alloc|RTTI|std::\w+)\b")),
            ("msvc_rtti_mangled_name", rx(r"\.\?A[A-Za-z][A-Za-z0-9_@?$]+@@|\.\?AU[A-Za-z][A-Za-z0-9_@?$]+@@")),
        ],
        "import_rule": lambda dll, name: False,
        "note": "ATL跟踪符号、MSVC RTTI装饰名、PDB路径和链接器头字段等原生工具链线索。",
    })
    rules.append({
        "id": "licensing_slm", "title": "许可证 / Sentinel RMS",
        "patterns": [
            ("sentinel_rms_or_rainbow", rx(r"(?i)\b(?:Sentinel RMS(?: Development Kit)?|SentinelLM|Rainbow Technologies|Sentinel System Driver|Sentinel dongle|SafeNet Sentinel|SntnlUsb|SENTINEL\.VXD)\b")),
            ("slm_identifier_or_export", rx(r"\b(?:SLMService|SLM_[A-Za-z0-9_]+|SLMLog:[A-Za-z0-9_:.]+|SLMLOG:[A-Za-z0-9_:.]+|SLMLicLogger|AreCommutedLicenses|ReturnAllCommutedLicenses|InstallLicense|InstallSLMService|RemoveSLMService|SLMConfigWizard|SLMLicInstaller|SLMLicenseInit|SLM\.License)\b")),
            ("slm_embedded_filename", rx(r"(?i)\bSLM(?:ConfigWizard|LicInstaller|LicenseInit)\.exe\b")),
            ("license_domain_keyword_broad", rx(r"(?i)\b(?:licen[cs]e|licenses|licenced|licensed|licensing|commuted|grace period|grace license|activation|entitlement|nodelock|node-lock|concurrent|checkout|check-out|token renewal|standalone share limit|lshost|vls_)\b")),
        ],
        "import_rule": lambda dll, name: False,
        "export_rule": exp_names({"AreCommutedLicenses", "ReturnAllCommutedLicenses", "InstallLicense", "InstallSLMService", "RemoveSLMService"}),
        "note": "版本资源SpecialBuild、SLM日志/标识字面量、Sentinel RMS SDK嵌入文本与许可证/服务相关导出；仅作静态分类。",
    })
    rules.append({
        "id": "security_admin", "title": "安全令牌 / 权限 / LSA / 事件日志 / 调试",
        "patterns": [
            ("privilege_token_impersonation", rx(r"(?i)\b(?:Se(?:Debug|Security|Backup|Restore|TakeOwnership|LoadDriver|Impersonate|AssignPrimaryToken|IncreaseQuota|Shutdown|Systemtime|CreateToken|IncreaseBasePriority|CreatePagefile|CreateGlobal|CreateSymbolicLink|LockMemory|ManageVolume|RemoteShutdown|SyncAgent|TimeZone|TrustedCredManAccess|Tcb|Relabel|Undock|EnableDelegation|Audit|ChangeNotify|SystemEnvironment|ProfileSingleProcess|ProfileSystemPerformance|IncreaseWorkingSet|CreatePermanent|CreateSymbolicLink|DelegateSessionUserImpersonate|Relaunch|AccessCredentialManagerAsTrustedCaller|UIAccess)\w*Privilege|OpenProcessToken|OpenThreadToken|AdjustTokenPrivileges|LookupPrivilegeValue[AW]?|ImpersonateLoggedOnUser|RevertToSelf|SetThreadToken|GetTokenInformation|EqualSid|AllocateAndInitializeSid|FreeSid|LookupAccountSid[AW]?)\b")),
            ("lsa_or_acl", rx(r"(?i)\b(?:LsaOpenPolicy|LsaClose|LsaQueryInformationPolicy|LsaLookupNames\w*|LsaFreeMemory|InitializeSecurityDescriptor|SetSecurityDescriptorDacl|SetEntriesInAcl[AW]?|SetNamedSecurityInfo[AW]?|SetFileSecurity[AW]?|GetSecurityInfo|SetSecurityInfo|GetNamedSecurityInfo[AW]?|RegSetKeySecurity)\b")),
            ("eventlog_debug_api", rx(r"(?i)\b(?:OpenEventLog[AW]?|RegisterEventSource[AW]?|ReportEvent[AW]?|ReadEventLog[AW]?|CloseEventLog|DeregisterEventSource|OutputDebugString[AW]?|IsDebuggerPresent)\b")),
        ],
        "import_rule": imp_names(r"^(?:Lsa|OpenProcessToken|AdjustTokenPrivileges|LookupPrivilegeValue|AllocateAndInitializeSid|FreeSid|OpenThreadToken|EqualSid|GetTokenInformation|SetThreadToken|ImpersonateLoggedOnUser|RevertToSelf|InitializeSecurityDescriptor|SetSecurityDescriptorDacl|SetFileSecurityW|SetEntriesInAclA|SetNamedSecurityInfoA|GetUserNameA|RegSetKeySecurity|OpenEventLogA|RegisterEventSourceA|ReadEventLogA|ReportEventA|CloseEventLog|DeregisterEventSource|OutputDebugString[AW]?|IsDebuggerPresent)"),
        "note": "令牌/特权/LSA/ACL/事件日志/调试相关API导入与字面量。它们只是能力线索，不能单凭导入断定实际提权、模拟、日志记录或反调试行为。",
    })
    rules.append({
        "id": "environment_guard_clues", "title": "环境绑定 / 虚拟化 / 加密锁相关文本",
        "patterns": [
            ("virtual_machine_text", rx(r"(?i)\b(?:virtual machine(?: detected)?|running on virtual machine|VMware|VirtualBox|Microsoft\\Virtual Machine)\b")),
            ("dongle_or_emulator_text", rx(r"(?i)\b(?:dongle(?: emulator)?|emulator has found|Sentinel dongle mismatch|Green dongle mismatch|Serial dongle wait states|hardware lock|hardwarelock|MakeHardwareLock|FilterDevicesByEnumerator)\b")),
            ("fingerprint_or_lock_text", rx(r"(?i)\b(?:fingerprint(?: mismatch| information)?|lock[- ]?code mismatch|lock[- ]?code|SCSIDISK|PhysicalDrive)\b")),
        ],
        "import_rule": imp_names(r"^(?:SetupDi|IsDebuggerPresent|DeviceIoControl|GetComputerNameA|GetUserNameA|GetVolumeInformationA|GetDriveType[AW]?)$"),
        "note": "嵌入文本中与虚拟机、加密锁/仿制器、硬件指纹或锁码有关的关键词，以及设备/系统信息相关导入。来源可能是静态链接的Sentinel RMS SDK；本轮不验证其运行路径。",
    })
    return rules


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--rev", required=True, type=Path)
    ap.add_argument("--max-samples", type=int, default=36)
    args = ap.parse_args()
    rev = args.rev
    sdir = rev / "strings"
    rows: list[dict[str, Any]] = []
    for fn in ("ascii_strings.tsv", "utf16le_strings.tsv"):
        with (sdir / fn).open(encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                # Mapped image strings only; .reloc is machine-generated relocation bytes, not a meaningful message table.
                r["in_clue_scope"] = bool(r["rva"]) and r["region"] != ".reloc"
                rows.append(r)
    scope = [r for r in rows if r["in_clue_scope"]]
    imports = json.loads((rev / "imports.json").read_text(encoding="utf-8"))
    exports = json.loads((rev / "exports.json").read_text(encoding="utf-8"))
    version = json.loads((rev / "version.json").read_text(encoding="utf-8"))
    all_imports = [{"dll": g["dll"], "name": i["name"] or f"#{i['hint_or_ordinal']}"} for g in imports["groups"] for i in g["imports"]]
    all_exports = [e["name"] for e in exports["exports"] if e["has_name"]]
    rules = build_rules()
    results: "OrderedDict[str, dict[str, Any]]" = OrderedDict()
    hit_rows: list[dict[str, Any]] = []
    for rule in rules:
        rid = rule["id"]
        matcher = rule.get("custom_string_matcher") or rule_strings(rule["patterns"])
        unique: "OrderedDict[str, dict[str, Any]]" = OrderedDict()
        by_pattern: dict[str, list[dict[str, Any]]] = defaultdict(list)
        occurrences = 0
        regions: Counter[str] = Counter()
        pattern_occurrences: Counter[str] = Counter()
        for r in scope:
            labels = matcher(r["string"])
            if not labels:
                continue
            occurrences += 1
            regions[r["region"]] += 1
            for label in labels:
                pattern_occurrences[label] += 1
            if r["string"] not in unique:
                unique[r["string"]] = {**r, "matched_patterns": labels}
                for label in labels:
                    by_pattern[label].append(unique[r["string"]])
            hit_rows.append({
                "category_id": rid, "category_title": rule["title"], "encoding": r["encoding"],
                "file_offset_hex": r["file_offset_hex"], "rva_hex": r["rva_hex"], "va_hex": r["va_hex"],
                "region": r["region"], "matched_patterns": ",".join(labels), "string": r["string"],
            })
        # Round-robin across subpatterns, so the sample illustrates every evidence type instead of only the first one.
        samples: list[dict[str, Any]] = []
        seen: set[str] = set()
        labels_order = [label for label, _ in rule["patterns"]]
        positions = {label: 0 for label in labels_order}
        while len(samples) < args.max_samples and any(positions[l] < len(by_pattern.get(l, [])) for l in labels_order):
            progressed = False
            for label in labels_order:
                if len(samples) >= args.max_samples:
                    break
                if positions[label] >= len(by_pattern.get(label, [])):
                    continue
                item = by_pattern[label][positions[label]]
                positions[label] += 1
                if item["string"] in seen:
                    continue
                seen.add(item["string"])
                samples.append({
                    "pattern": label, "encoding": item["encoding"], "file_offset_hex": item["file_offset_hex"],
                    "rva_hex": item["rva_hex"], "va_hex": item["va_hex"], "region": item["region"],
                    "length_chars": int(item["length_chars"]), "text": item["string"],
                })
                progressed = True
            if not progressed:
                break
        import_hits = [f"{i['dll']}!{i['name']}" for i in all_imports if rule.get("import_rule") and rule["import_rule"](i["dll"], i["name"])]
        export_hits = [n for n in all_exports if rule.get("export_rule") and rule["export_rule"](n)]
        results[rid] = {
            "title": rule["title"], "note": rule["note"],
            "string_occurrences": occurrences, "unique_string_count": len(unique),
            "unique_by_encoding": dict(Counter(item["encoding"] for item in unique.values())),
            "occurrences_by_region": dict(regions),
            "by_pattern_unique": {label: len(by_pattern.get(label, [])) for label, _ in rule["patterns"]},
            "by_pattern_occurrences": {label: pattern_occurrences.get(label, 0) for label, _ in rule["patterns"]},
            "import_count": len(import_hits), "import_hits": import_hits,
            "export_count": len(export_hits), "export_hits": export_hits,
            "sample_evidence": samples,
        }
    hit_cols = ["category_id", "category_title", "encoding", "file_offset_hex", "rva_hex", "va_hex", "region", "matched_patterns", "string"]
    with (sdir / "category_hits.tsv").open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=hit_cols, delimiter="\t", lineterminator="\n")
        w.writeheader()
        w.writerows(hit_rows)
    # Structured summary and metadata corroboration.
    obj = {
        "schema": "aspen-2c-string-classification/1",
        "source_sha256": json.loads((sdir / "summary.json").read_text(encoding="utf-8"))["source_sha256"],
        "method": "rule-based keyword/pattern triage over ascii_strings.tsv + utf16le_strings.tsv; all rows with nonempty RVA and region != .reloc",
        "scope": {"all_extracted_occurrences": len(rows), "clue_scope_occurrences": len(scope), "excluded_unmapped_certificate_strings": sum(not r["rva"] for r in rows), "excluded_reloc_strings": sum(r["region"] == ".reloc" for r in rows)},
        "caveats": [
            "字符串命中只证明字节以该编码存在，不证明该文本属于Aspen自研代码或被本DLL的某条执行路径引用。",
            "该映像包含静态链接的ATL、Sentinel RMS SDK等第三方运行库/工具链文本，需与Aspen自研代码区分。",
            "导入表是链接期依赖；存在某API导入不等于运行时实际调用，更不构成恶意或规避行为的结论。",
            "本轮只做通用只读静态归档，不执行被分析DLL，不验证授权服务器、加密锁、虚拟机检测或加解密行为，也不提供任何解密/绕过步骤。",
        ],
        "metadata_corroboration": {
            "version_special_build": version.get("special_build"),
            "version_file_version": version.get("file_version"),
            "normal_semantic_exports": ["AreCommutedLicenses", "DllCanUnloadNow", "DllGetClassObject", "DllRegisterServer", "DllUnregisterServer", "InstallLicense", "InstallSLMService", "RemoveSLMService", "ReturnAllCommutedLicenses"],
            "non_semantic_or_opaque_export_count": 20,
            "registry_resource_clsid": "{1460FDB4-752B-11d4-B067-0090271CF383}",
        },
        "categories": results,
        "outputs": {"category_hits.tsv": {"rows": len(hit_rows)}},
    }
    (sdir / "classification.json").write_text(json.dumps(obj, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")

    # Compact Markdown summary for inspection alongside the report.
    md = [
        "# STRGXI2.dll 旧 x86（2018.11.1.508）字符串分类摘要", "",
        f"- 原件 SHA-256：`{obj['source_sha256']}`。",
        f"- 全部字符串出现：{len(rows)}（ASCII + UTF-16LE）；线索统计范围：{len(scope)}（仅已映射 RVA 且非 `.reloc`）。",
        "- 规则命中的完整出现索引：`category_hits.tsv`；结构化计数与样例：`classification.json`。", "",
        "| 类别 | 命中出现数 | 唯一文本数 | 导入命中 | 导出命中 |", "| --- | ---: | ---: | ---: | ---: |",
    ]
    for rid, d in results.items():
        md.append(f"| {d['title']} | {d['string_occurrences']} | {d['unique_string_count']} | {d['import_count']} | {d['export_count']} |")
    md += ["", "## 各类别证据样例", ""]
    for rid, d in results.items():
        md += [f"### {d['title']}（`{rid}`）", "", d["note"], ""]
        if d["import_hits"]:
            names = d["import_hits"]
            md.append(f"- 导入命中（{len(names)}）：`" + "`, `".join(names[:16]) + ("` …" if len(names) > 16 else "`"))
        if d["export_hits"]:
            md.append("- 导出命中：" + "、".join(f"`{n}`" for n in d["export_hits"]))
        md.append("- 字符串样例：")
        for s in d["sample_evidence"][:18]:
            text = s["text"].replace("|", "\\|")
            if len(text) > 180:
                text = text[:177] + "..."
            md.append(f"  - `{s['encoding']}` `{s['rva_hex']}`（`{s['region']}`）：`{text}`")
        md.append("")
    md += ["## 判读边界", ""] + [f"- {c}" for c in obj["caveats"]] + [""]
    (sdir / "字符串分类摘要.md").write_text("\n".join(md), encoding="utf-8")
    print(json.dumps({d["title"]: {"occurrences": d["string_occurrences"], "unique": d["unique_string_count"], "imports": d["import_count"], "exports": d["export_count"], "patterns": d["by_pattern_unique"]} for d in results.values()}, ensure_ascii=False, indent=2))


if __name__ == "__main__":
    main()

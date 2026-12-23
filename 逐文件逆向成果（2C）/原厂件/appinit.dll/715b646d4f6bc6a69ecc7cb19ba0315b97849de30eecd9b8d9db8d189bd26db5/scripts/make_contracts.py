# -*- coding: utf-8 -*-
"""Build contracts.md (generic external-contract clues) from classified strings and PE tables."""
import sys, os, json, re
from collections import OrderedDict, Counter
out_dir = sys.argv[1]
recs = [json.loads(l) for l in open(os.path.join(out_dir, 'strings-classified.jsonl'), encoding='utf-8')]
imp = json.load(open(os.path.join(out_dir, 'imports.json'), encoding='utf-8'))
exps = json.load(open(os.path.join(out_dir, 'exports.json'), encoding='utf-8'))
summ = json.load(open(os.path.join(out_dir, 'strings-classification-summary.json'), encoding='utf-8'))

def esc_cell(s):
    return s.replace('|', '\\|').replace('`', "'").replace('\t', ' ').replace('\r', ' ').replace('\n', ' ')[:220]

def table(rs, maxn=40):
    lines = ['| 文件偏移 | RVA | 编码 | 节 | 字符串 |', '| --- | --- | --- | --- | --- |']
    seen = set(); n = 0
    for r in rs:
        t = r['text']
        if t in seen: continue
        seen.add(t)
        lines.append('| 0x%X | %s | %s | %s | `%s` |' % (r['offset'], ('0x%X' % r['rva']) if r['rva'] is not None else '-', r['enc'], r['section'], esc_cell(t)))
        n += 1
        if n >= maxn: break
    return lines

def sel(cat=None, pred=None, section=None):
    out = []
    for r in recs:
        if cat and cat not in r['categories']: continue
        if section and r['section'] != section: continue
        if pred and not pred(r['text']): continue
        out.append(r)
    return sorted(out, key=lambda r: ({'.rdata': 0, '.data': 1, '.rsrc': 2, '.orpc': 3, '.text': 4}.get(r['section'], 9), r['offset']))

L = []
A = L.append
A('# 通用外部契约线索（字符串 + 导入导出表静态归纳）')
A('')
A('对象：`appinit.dll`，SHA-256 `715b646d4f6bc6a69ecc7cb19ba0315b97849de30eecd9b8d9db8d189bd26db5`，4,379,688 字节，PE32/i386。所有 RVA 相对 ImageBase `0x10000000`；文件偏移为原件内偏移。')
A('')
A('方法：`strings_extract.py` 以可打印 ASCII（0x20–0x7E，长度≥4）和 ASCII 范围 UTF-16LE（高字节 0x00，长度≥4）扫描已核验副本；`strings_classify.py` 用正则/精确词/导入导出名匹配给出启发式类别。一个字符串可属于多类；短关键字（如 `RSA`、`VLS`、`reg`）在程序代码/重定位数据中可能偶然命中，因此下面优先列 `.rdata`/`.rsrc` 证据；所有命中（含低置信）均在 `strings-classified.tsv`，可回溯到 `strings-ascii.tsv` / `strings-utf16le.tsv`。')
A('')
A('## 0. 类别计数（启发式，非行为结论）')
A('')
A('| 类别 | 命中数 | 说明 |')
A('| --- | ---: | --- |')
desc = OrderedDict([
 ('license_vendor', '许可/厂商/机器标识相关词（SLM、Sentinel、VLS、AspenTech 等）'),
 ('crypto', 'OpenSSL/CryptoAPI/摘要/证书相关标识'),
 ('error_or_message', '错误/断言/提示文本（含 CRT 与许可运行库消息）'),
 ('format_string', 'printf 风格格式串'),
 ('filesystem', '路径、文件名、文件扩展名、文件 API 名'),
 ('pdb_source_path', 'PDB/源码相对路径/编译单元路径线索'),
 ('network', 'URL、socket/WinINet/NetBIOS/主机与代理线索'),
 ('cpp_rtti_or_symbol', 'C++/MSVC 修饰符号或导出名（cJSON 导出占多数）'),
 ('api_set_or_runtime', 'API Set DLL 名、CRT/OpenSSL/zlib 等运行时标识'),
 ('import_name', '与导入表函数名相同的字符串'),
 ('export_name', '与导出表名称相同的字符串'),
 ('json', 'cJSON/JSON 标识'),
 ('registry', '注册表根键、路径、Reg* API 名'),
 ('host_env_probe', '主机/硬件/设备/串口探测相关 API 或日志词'),
 ('environment', '环境变量或环境/命令行 API 名'),
 ('com_guid', 'GUID/CLSID/COM/TypeLib/RPC 相关标识'),
 ('registry_exact', '注册表脚本精确词（Software/Classes/APPID 等）'),
 ('sql_db', '数据库相关词（并非 SQL 语句证据）'),
 ('xml_html', 'XML/HTML 标签或实体（含 Expat 错误文本）'),
 ('low_confidence_binary_ascii', 'headers/.reloc/证书表中的偶然 ASCII 命中且未命中强类别'),
 ('code_noise', '重复单字符等明显代码噪声（如 jjjj）'),
])
for k, v in summ['category_counts'].items():
    A('| %s | %d | %s |' % (k, v, desc.get(k, '')))
A('| **有意义子集合计** | %d | `strings-meaningful.tsv` |' % summ['meaningful_count'])
A('')
A('ASCII 原始命中 48,942 条，ASCII 范围 UTF-16LE 命中 624 条，合计 49,566 条。宽字符命中中 `.text` 的 `jjjj` 等为 x86 指令字节（`0x6A` 重复）被误识别，已归入 `code_noise`。')
A('')
# ---------------- COM / Registry ----------------
A('## 1. COM / OLE / 注册表契约')
A('')
A('### 1.1 导出表 COM 入口')
A('')
A('- `DllCanUnloadNow` RVA 0x2082E0、`DllGetClassObject` RVA 0x208300、`DllRegisterServer` RVA 0x208430、`DllUnregisterServer` RVA 0x2084D0：标准进程内 COM 服务器导出。')
A('- 自注册资源内容声明：ProgID `appinit.AppDataInitObject.1` / `appinit.AppDataInitObject`，CLSID `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}`，`InprocServer32 = s \'%MODULE%\'`，`ThreadingModel = \'Both\'`，标记 `Programmable`，TypeLib `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}`；另有 `AppID` 注册块（`appinit` / `appinit.DLL`，InprocServer32 `%MODULE%`，`ThreadingModel \'Both\'`）。')
A('- `TYPELIB` 资源（1924 字节）头为 `MSFT`，原始二进制内含上述 TypeLib GUID（资源内偏移 0x294，即 660）与 `AppDataInitObject` CLSID（资源内偏移 0x2F4，即 756）的小端字节；见 `resources/resources-analysis.md`。')
A('')
A('### 1.2 导入表中的 COM / OLE / RPC 函数')
A('')
for dll in ['ole32.dll', 'OLEAUT32.dll', 'RPCRT4.dll', 'api-ms-win-core-com-l1-1-0.dll', 'api-ms-win-core-winrt-l1-1-0.dll', 'api-ms-win-core-winrt-error-l1-1-0.dll', 'api-ms-win-core-winrt-error-l1-1-1.dll']:
    m = [x for x in imp['modules'] if x['dll'] == dll]
    if m:
        A('- **%s**（%d）：%s' % (dll, m[0]['count'], '、'.join(('`%s`' % f['name']) if f['name'] else ('ordinal %s' % f['ordinal']) for f in m[0]['functions'])))
A('')
A('### 1.3 注册表 API 导入（按模块）')
A('')
rx_reg = re.compile(r'^Reg|Lsa|Cred|SetNamedSecurityInfo|GetNamedSecurityInfo|GetUserName|CryptGenRandom|CryptAcquireContext|CryptReleaseContext|LookupPrivilegeValue|AdjustTokenPrivileges|RegisterEventSource|ReportEvent|DeregisterEventSource')
for m in imp['modules']:
    fs = [f['name'] or ('ordinal %s' % f['ordinal']) for f in m['functions'] if f['name'] and rx_reg.search(f['name'])]
    if fs:
        A('- **%s**：%s' % (m['dll'], '、'.join('`%s`' % x for x in fs)))
A('')
A('### 1.4 字符串中的注册表路径 / 词汇（.rdata，代表性）')
A('')
reg = [r for r in sel('registry', section='.rdata') if not re.match(r'^(Reg[A-Z]|HKEY_|HKCR|HKCU|HKLM)', r['text'])]
L.extend(table(reg, 45)); A('')
A('可见要点：`Software\\AspenTech\\SLM\\SLMInfo`、`Software\\Aspentech\\SLM\\Configuration`（`Servers`/`Buckets`/`Profiles`）、`HKEY_LOCAL_MACHINE\\SOFTWARE\\ASPENTECH\\SLM\\Configuration\\SERVERS:`、`HKEY_LOCAL_MACHINE\\SYSTEM\\CurrentControlSet\\Control\\Session Manager\\Environment\\LSHOST:`、`SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32`、`SOFTWARE\\Rainbow Technologies\\SentinelLM\\lfe`、`SYSTEM\\CurrentControlSet\\Services\\SNTNLUSB`、`SYSTEM\\CurrentControlSet\\Services\\SENTINEL`、`SOFTWARE\\Microsoft\\Virtual Machine\\Guest\\Parameters` 等。`GHKCU`、`APPID` 等宽字符串是内嵌许可组件自身的字符串常量。')
A('')
# ---------------- FS ----------------
A('## 2. 文件系统 / 配置 / 设备接口线索')
A('')
A('### 2.1 导入的文件、路径、配置与设备 API')
A('')
rx_fs = re.compile(r'File|Directory|TempPath|ModuleFileName|ModuleHandle|Profile|FindFirst|FindNext|FindClose|CreateDirectory|DeleteFile|MoveFile|GetFullPath|GetLongPath|SetFileAttributes|GetDriveType|GetVolumeInformation|GetLogicalDriveStrings|QueryDosDevice|DefineDosDevice|SHGetSpecialFolderPath|DeviceIoControl|SetupDi|Comm|Resource')
for m in imp['modules']:
    fs = [f['name'] or ('ordinal %s' % f['ordinal']) for f in m['functions'] if f['name'] and rx_fs.search(f['name'])]
    if fs:
        A('- **%s**（%d）：%s' % (m['dll'], len(fs), '、'.join('`%s`' % x for x in fs)))
A('')
A('### 2.2 字符串中的路径 / 文件名 / 设备名（.rdata/.rsrc）')
A('')
fs_rx = re.compile(r'(?i)(\.lic$|\.tlb$|\.log$|\.conf$|\.dll$|\.exe$|\.dat$|\.tmp$|PhysicalDrive|AspenTech|Aspentech Shared|SLMDEFAULTDIR|slmautoconf|varfileinfo|StringFileInfo|GetFileVersionInfo|VerQueryValue|SHGetSpecialFolderPath|GetTempPath|GetEnvironmentVariable)')
fs_sel = [r for r in recs if r['section'] in ('.rdata', '.rsrc') and fs_rx.search(r['text']) and not r['text'].startswith(('SLMLog', 'SLMLOG'))]
L.extend(table(fs_sel, 48)); A('')
A('可见要点：许可/日志/配置文件名字符串（`slm.log`、`_SLM.log`、`_Sentinel.log`、`_CSE.log`、`slmautoconf.conf`、`.lic`、`appinit.dll`、`strgxi2.dll` 等）；版本查询与路径拼接使用的 `\\VarFileInfo\\Translation`、`\\StringFileInfo\\%04x%04x\\%s`；原始设备路径 `\\\\.\\PhysicalDrive0`（字符串实际为 `\\\\.\\PhysicalDrive0`，即 Win32 设备命名空间前缀）；`CreateFile/ReadFile/WriteFile/GetTempPath/GetPrivateProfileString/GetModuleFileName` 等导入提供对应能力。')
A('')
# ---------------- Network ----------------
A('## 3. 网络 / 远程主机 / 代理线索')
A('')
A('### 3.1 导入的网络相关 DLL')
A('')
for dll in ['WS2_32.dll', 'WININET.dll', 'IPHLPAPI.DLL', 'NETAPI32.dll']:
    m = [x for x in imp['modules'] if x['dll'] == dll]
    if m:
        A('- **%s**（%d）：%s' % (dll, m[0]['count'], '、'.join('`%s`' % (f['name'] or ('ordinal %s' % f['ordinal'])) for f in m[0]['functions'])))
A('')
A('### 3.2 字符串中的端点 / 协议 / 网络日志（非 SLMLog 前缀优先）')
A('')
net_sel = [r for r in sel('network') if r['section'] in ('.rdata', '.rsrc') and not r['text'].startswith(('SLMLog', 'SLMLOG'))]
L.extend(table(net_sel, 58)); A('')
A('可见要点：直接出现的 `localhost`、`127.0.0.1`、宽字符 `https://`、`NoEgress`、`ProxyUrl:`、`ProxyPort:`、`Hostname`/`HostName`、`LShostname`、`VLMgetHostName`、`VLM_broadcast_text() -- recv() returned %d.`、`http://*.flowmaster.Aspentech.com/SWUpdate`（字面 URL，带通配符，是否实际访问需动态/调用点确认）、`hongwei.jia@aspentech.com`（字面联系地址）；以及大量 SLM 许可组件自身的 socket/NetBIOS/代理日志与错误文本。')
A('')
# ---------------- Host probe ----------------
A('## 4. 主机 / 硬件标识 / 环境线索')
A('')
A('- **主机与用户**：导入 `GetComputerNameA/W/ExW`、`GetUserNameA/W`、`GetUserDefaultLCID`、`GetLocaleInfoW`、`GetSystemInfo`、`GetVersionExA`、`VerifyVersionInfoA/W`、`GetPhysicallyInstalledSystemMemory`、`GlobalMemoryStatusEx`；字符串日志含 `GetHostModuleInfo`、`GetHostName()`、`GetUserName()`、`MachineID`、`VLSgetMachineID`、`VLSgetNumberedMachineID`、`CollectLockCodesAtRuntime` 等。')
A('- **网卡 / 邻居**：导入 `GetAdaptersInfo`、`GetAdaptersAddresses`、`SendARP`、`gethostname`、`gethostbyname`；字符串日志含 `Ethernet Address checksum`、`VLS_LOCK_ETHERNET`、`Hostname & IP Address`。')
A('- **磁盘 / 设备**：导入 `GetDriveTypeA/W`、`GetLogicalDriveStringsA`、`GetVolumeInformationA`、`DeviceIoControl`、`SetupDiGetClassDevsA`、`SetupDiEnumDeviceInfo`、`SetupDiGetDeviceRegistryPropertyA`、`SetupDiDestroyDeviceInfoList`；字符串日志列出 `FilterDevicesByEnumerator(HID/USB/LPTENUM/IDE/STORAGE/ACPI/PCI/ROOT)`、`CollectHardwareDevices()`、`MakeHardwareLock`、`CollectSentinelHardwareLocks()`、`VLS_LOCK_DISK_ID`、`PhysicalDrive0`。')
A('- **串口 / 并口 dongle**：导入 `GetCommState`、`SetCommState`、`GetCommTimeouts`、`SetCommTimeouts`、`EscapeCommFunction`、`ClearCommError`；字符串含 `ComPort=`、`KeyTalk32()`、`GREENKEY_ERR_*`、`Sentinel Hardlock`、`PORTABLE_SERV`。')
A('- **环境变量**：字符串明确出现 `LSHOST`、`LSForceHost`、`APPDATAINIT`（日志 `SetEnvironmentVariable APPDATAINIT`），资源中有 `%APPID%`、`%MODULE%` 占位；导入 `GetEnvironmentVariableA`、`SetEnvironmentVariableA/W`、`GetCommandLineA/W`。')
A('- **加密与随机数**：导入 `CryptAcquireContextA/W`、`CryptReleaseContext`、`CryptGenRandom`、`CryptUnprotectData`；静态链接区域内出现大量 OpenSSL 符号/错误字符串与 `Intel Hardware Cryptographic Service Provider`。')
A('')
# ---------------- Process / sync ----------------
A('## 5. 进程、线程、同步、内存与异常处理契约')
A('')
rx_proc = re.compile(r'CreateProcess|WinExec|CreateThread|ExitThread|TerminateThread|TerminateProcess|ExitProcess|CreateMutex|OpenMutex|CreateEvent|OpenEvent|SetEvent|ResetEvent|CreateSemaphore|OpenSemaphore|ReleaseMutex|WaitFor|Sleep|CreateTimerQueue|CreateFileMapping|OpenFileMapping|MapViewOfFile|UnmapViewOfFile|VirtualAlloc|VirtualProtect|VirtualQuery|Interlocked|CriticalSection|Tls|Fls|IsDebuggerPresent|OutputDebugString|UnhandledExceptionFilter|RaiseException|LoadLibrary|GetProcAddress|FreeLibrary|CreateProcess|GetExitCodeThread|GetStartupInfo')
for m in imp['modules']:
    fs = [f['name'] or ('ordinal %s' % f['ordinal']) for f in m['functions'] if f['name'] and rx_proc.search(f['name'])]
    if fs:
        A('- **%s**（%d）：%s' % (m['dll'], len(fs), '、'.join('`%s`' % x for x in fs)))
A('')
A('动态解析/插件加载线索：`LoadLibraryA/ExA/ExW/W`、`GetModuleHandleA/W/ExW`、`GetProcAddress`、`FreeLibrary`；字符串中含 `ws2_32.dll`、`snmpapi.dll`、`strgxi2.dll`、`mscoree.dll` 等名称，以及 `GetProcAddress` 名称列表（`inet_addr`、`sendto`、`recvfrom`、`Select` 等由 WSA 动态取址的字面名）。')
A('')
# ---------------- Third party ----------------
A('## 6. 内嵌运行时 / 第三方库静态痕迹')
A('')
A('- **cJSON**：导出表序号 13–90（78 个 `_cJSON_*@N` 名称，stdcall 修饰），导出名及 `.rdata` 中重名字符串见 `exports.tsv` / `strings-classified.tsv`（类别 json/export_name）。')
A('- **OpenSSL**：`.rdata` 含 `OpenSSL`、`OpenSSL: FATAL`、`%s:%d: OpenSSL internal error: %s`、`OpenSSL RSA method`、`OpenSSL EC algorithm` 等大量算法/错误文本与 `crypto\\evp\\*.c`、`crypto\\rsa\\*.c` 源码路径；另有历史 SSLeay 字符串 `MD5 part of SSLeay 0.8.2b 08-Jan-1998`。仅凭字符串不能给出嵌入版本号。')
A('- **zlib**：宽字符串 `ZLIB`、`zlib compression`，并有 `deflate`/`inflate` 风格错误文本区。')
A('- **Expat / XML**：`requested feature requires XML_DTD support in Expat`、`unexpected parser state - please send a bug report`、`xml=http://www.w3.org/XML/1998/namespace` 等，与若干名字如 `XML_ParserCreate` 同区。')
A('- **MSVC CRT / ATL**：`.rdata` 含 `Microsoft Visual C++ Runtime Library`、断言对话框文本、`api-ms-win-crt-*`、`CAtlBaseModule` 错误文本等；CLR/.NET COM 描述符目录为空，本件不是托管 PE。')
A('')
# ---------------- Licensing / vendor ----------------
A('## 7. 许可 / 厂商运行库内容线索（仅归档静态事实）')
A('')
A('- 导出序号 5–12 含 `RunMyself`、`VLShashedMachineIDToLockCode`、`VLSinitMachineID`、`VLSmachineIDToLockCodeEx`、`VLSmachineIDtoLockCode`、`VLSsetCustomExFunc`、`VLSsetHostIdFunc`、`VLSsetUserErrorFile`。')
A('- `.rdata` 中高置信许可相关字符串 584 条（`.rdata` 内），代表：`CollectLockCodesAtRuntime`、`CollectNewLockCodesAtRuntime`、`VLSinitialize`、`InitSentinel`、`Sentinel Hardlock`、`VLSgetMachineIDOld`、`VLS_LOCK_ALL`、`VLS_LOCK_ETHERNET`、`LicenseProfile`、`slmlog.lib`、`SLM\\`、`\\AspenTech\\`。')
A('- 许可错误消息/日志含 `SLMLOG:`/`SLMLog:` 前缀、`VLSisVirtualMachine returned error code`、`VLMgetHostName`、`vlmInitializeGraceDatabase`、`Failed to initialize cloud usage database.`、`Error accessing the license revocation database`、`Revocation database corrupt`、`Unsupported key called:`、`Unsupported key call vendorInfo:` 等。它们说明本 DLL 内嵌了实质性许可/机器绑定实现，而非仅导入壳。')
A('- 字符串还可辨认 `Rainbow Technologies\\SentinelLM\\lfe`、`SNTNLUSB`、`SENTINEL` 服务名、`<fingerprint type="SentinelRMS" checksum="%s">`、`<name>ID Prom</name>`、`<name>Disk ID</name>`、`<name>Ethernet Address</name>` 等 XML 片段；本阶段只做通用静态归档，不对许可绕过/补丁作结论。')
A('')
A('## 8. 使用限制')
A('')
A('- 以上是静态字符串/导入导出的启发式归类，不证明每条路径在运行期可达，也不证明网络通信、许可校验或机器绑定的具体分支；精确判定需要函数级反汇编/反编译与调用点数据流分析（见 `ida/` 与报告）。')
A('- `.text`/`.reloc`/证书表中的短命中可能偶然出现；`strings-classified.tsv` 保留原始类别，必要时以 RVA 回查反汇编。')
A('- 宽字符索引只覆盖可打印 ASCII 范围（高字节 0x00）；试验性的全 Unicode UTF-16LE 启发式产生约 20.5 万条以 CJK 乱码为主的假阳性，未纳入交付索引；`TYPELIB` 名称堆等非标准编码在资源解析中单独处理。')
A('')
open(os.path.join(out_dir, 'contracts.md'), 'w', encoding='utf-8', newline='\n').write('\n'.join(L) + '\n')
print('contracts.md written lines=', len(L))

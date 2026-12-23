# 通用外部契约线索（字符串 + 导入导出表静态归纳）

对象：`appinit.dll`，SHA-256 `715b646d4f6bc6a69ecc7cb19ba0315b97849de30eecd9b8d9db8d189bd26db5`，4,379,688 字节，PE32/i386。所有 RVA 相对 ImageBase `0x10000000`；文件偏移为原件内偏移。

方法：`strings_extract.py` 以可打印 ASCII（0x20–0x7E，长度≥4）和 ASCII 范围 UTF-16LE（高字节 0x00，长度≥4）扫描已核验副本；`strings_classify.py` 用正则/精确词/导入导出名匹配给出启发式类别。一个字符串可属于多类；短关键字（如 `RSA`、`VLS`、`reg`）在程序代码/重定位数据中可能偶然命中，因此下面优先列 `.rdata`/`.rsrc` 证据；所有命中（含低置信）均在 `strings-classified.tsv`，可回溯到 `strings-ascii.tsv` / `strings-utf16le.tsv`。

## 0. 类别计数（启发式，非行为结论）

| 类别 | 命中数 | 说明 |
| --- | ---: | --- |
| low_confidence_binary_ascii | 4045 | headers/.reloc/证书表中的偶然 ASCII 命中且未命中强类别 |
| crypto | 1071 | OpenSSL/CryptoAPI/摘要/证书相关标识 |
| error_or_message | 1034 | 错误/断言/提示文本（含 CRT 与许可运行库消息） |
| format_string | 711 | printf 风格格式串 |
| license_vendor | 598 | 许可/厂商/机器标识相关词（SLM、Sentinel、VLS、AspenTech 等） |
| filesystem | 432 | 路径、文件名、文件扩展名、文件 API 名 |
| import_name | 355 | 与导入表函数名相同的字符串 |
| pdb_source_path | 234 | PDB/源码相对路径/编译单元路径线索 |
| cpp_rtti_or_symbol | 196 | C++/MSVC 修饰符号或导出名（cJSON 导出占多数） |
| network | 140 | URL、socket/WinINet/NetBIOS/主机与代理线索 |
| xml_html | 134 | XML/HTML 标签或实体（含 Expat 错误文本） |
| api_set_or_runtime | 103 | API Set DLL 名、CRT/OpenSSL/zlib 等运行时标识 |
| export_name | 96 | 与导出表名称相同的字符串 |
| json | 78 | cJSON/JSON 标识 |
| registry | 73 | 注册表根键、路径、Reg* API 名 |
| host_env_probe | 61 | 主机/硬件/设备/串口探测相关 API 或日志词 |
| com_guid | 39 | GUID/CLSID/COM/TypeLib/RPC 相关标识 |
| environment | 18 | 环境变量或环境/命令行 API 名 |
| registry_exact | 13 | 注册表脚本精确词（Software/Classes/APPID 等） |
| sql_db | 7 | 数据库相关词（并非 SQL 语句证据） |
| **有意义子集合计** | 3674 | `strings-meaningful.tsv` |

ASCII 原始命中 48,942 条，ASCII 范围 UTF-16LE 命中 624 条，合计 49,566 条。宽字符命中中 `.text` 的 `jjjj` 等为 x86 指令字节（`0x6A` 重复）被误识别，已归入 `code_noise`。

## 1. COM / OLE / 注册表契约

### 1.1 导出表 COM 入口

- `DllCanUnloadNow` RVA 0x2082E0、`DllGetClassObject` RVA 0x208300、`DllRegisterServer` RVA 0x208430、`DllUnregisterServer` RVA 0x2084D0：标准进程内 COM 服务器导出。
- 自注册资源内容声明：ProgID `appinit.AppDataInitObject.1` / `appinit.AppDataInitObject`，CLSID `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}`，`InprocServer32 = s '%MODULE%'`，`ThreadingModel = 'Both'`，标记 `Programmable`，TypeLib `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}`；另有 `AppID` 注册块（`appinit` / `appinit.DLL`，InprocServer32 `%MODULE%`，`ThreadingModel 'Both'`）。
- `TYPELIB` 资源（1924 字节）头为 `MSFT`，原始二进制内含上述 TypeLib GUID（资源内偏移 0x294，即 660）与 `AppDataInitObject` CLSID（资源内偏移 0x2F4，即 756）的小端字节；见 `resources/resources-analysis.md`。

### 1.2 导入表中的 COM / OLE / RPC 函数

- **ole32.dll**（8）：`CoTaskMemRealloc`、`CoTaskMemAlloc`、`CoQueryProxyBlanket`、`StringFromGUID2`、`CoTaskMemFree`、`CoCreateInstance`、`CoCreateFreeThreadedMarshaler`、`CoCreateGuid`
- **OLEAUT32.dll**（19）：`BSTR_UserFree`、`BSTR_UserUnmarshal`、`BSTR_UserSize`、`VariantClear`、`RegisterTypeLib`、`SysAllocString`、`LoadRegTypeLib`、`LoadTypeLib`、`UnRegisterTypeLib`、`VarUI4FromStr`、`SysStringLen`、`SysFreeString`、`BSTR_UserMarshal`、`SafeArrayUnaccessData`、`SafeArrayAccessData`、`SysAllocStringLen`、`GetErrorInfo`、`SetErrorInfo`、`VariantInit`
- **RPCRT4.dll**（13）：`NdrDllCanUnloadNow`、`NdrDllGetClassObject`、`UuidCreate`、`NdrCStdStubBuffer2_Release`、`NdrDllRegisterProxy`、`IUnknown_Release_Proxy`、`IUnknown_AddRef_Proxy`、`NdrStubForwardingFunction`、`IUnknown_QueryInterface_Proxy`、`NdrStubCall2`、`NdrOleFree`、`NdrOleAllocate`、`NdrDllUnregisterProxy`
- **api-ms-win-core-com-l1-1-0.dll**（3）：`CoInitializeEx`、`CoUninitialize`、`CoSetProxyBlanket`
- **api-ms-win-core-winrt-l1-1-0.dll**（1）：`RoGetActivationFactory`
- **api-ms-win-core-winrt-error-l1-1-0.dll**（1）：`RoFailFastWithErrorContext`
- **api-ms-win-core-winrt-error-l1-1-1.dll**（1）：`RoOriginateLanguageException`

### 1.3 注册表 API 导入（按模块）

- **ADVAPI32.dll**：`RegCreateKeyExA`、`LsaQueryInformationPolicy`、`LsaLookupNames`、`GetUserNameW`、`CredEnumerateW`、`CredFree`、`RegQueryValueA`、`RegSetKeySecurity`、`SetNamedSecurityInfoA`、`GetNamedSecurityInfoW`、`SetNamedSecurityInfoW`、`RegCreateKeyA`、`RegSetValueA`、`CryptGenRandom`、`AdjustTokenPrivileges`、`LookupPrivilegeValueA`、`DeregisterEventSource`、`RegisterEventSourceW`、`ReportEventW`、`CryptAcquireContextW`、`RegQueryValueExA`、`RegQueryInfoKeyA`、`RegSetValueExA`、`RegQueryInfoKeyW`、`RegOpenKeyExA`、`RegEnumKeyExA`、`RegDeleteValueA`、`RegDeleteKeyA`、`GetUserNameA`、`RegCloseKey`
- **OLEAUT32.dll**：`RegisterTypeLib`
- **api-ms-win-core-registry-l1-1-0.dll**：`RegGetValueA`、`RegCreateKeyExW`、`RegQueryValueExW`、`RegEnumValueA`、`RegOpenKeyExW`、`RegDeleteValueW`、`RegEnumValueW`、`RegEnumKeyExW`、`RegSetValueExW`
- **api-ms-win-core-registry-l2-1-0.dll**：`RegOpenKeyA`
- **api-ms-win-security-lsapolicy-l1-1-0.dll**：`LsaOpenPolicy`、`LsaClose`、`LsaFreeMemory`
- **api-ms-win-security-cryptoapi-l1-1-0.dll**：`CryptAcquireContextA`、`CryptReleaseContext`

### 1.4 字符串中的注册表路径 / 词汇（.rdata，代表性）

| 文件偏移 | RVA | 编码 | 节 | 字符串 |
| --- | --- | --- | --- | --- |
| 0x2D31D4 | 0x2D53D4 | ascii | .rdata | `AppID` |
| 0x2D3476 | 0x2D5676 | utf-16le | .rdata | `GHKCU` |
| 0x2D38A0 | 0x2D5AA0 | utf-16le | .rdata | `APPID` |
| 0x2D3B84 | 0x2D5D84 | ascii | .rdata | `Software\AspenTech\SLM\SLMInfo` |
| 0x2D3BD8 | 0x2D5DD8 | ascii | .rdata | `Software\Aspentech\SLM\Configuration` |
| 0x2D4250 | 0x2D6450 | ascii | .rdata | `Software\Microsoft\Windows\CurrentVersion` |
| 0x2D42A0 | 0x2D64A0 | ascii | .rdata | `SOFTWARE\Classes\CLSID\{1460FDB4-752B-11d4-B067-0090271CF383}\InprocServer32` |
| 0x2D4954 | 0x2D6B54 | ascii | .rdata | ` RegOpenKey failed with error code:` |
| 0x2D4C24 | 0x2D6E24 | ascii | .rdata | `Software\Aspentech\SLM\Configuration\Servers` |
| 0x2D4C54 | 0x2D6E54 | ascii | .rdata | `Software\Aspentech\SLM\Configuration\Buckets` |
| 0x2D4C84 | 0x2D6E84 | ascii | .rdata | `Software\Aspentech\SLM\Profiles` |
| 0x2D7720 | 0x2D9920 | ascii | .rdata | `SOFTWARE\Microsoft\Virtual Machine\Guest\Parameters` |
| 0x2DB890 | 0x2DDA90 | ascii | .rdata | `SOFTWARE\Ntpad\HELPMENU` |
| 0x2DEA10 | 0x2E0C10 | ascii | .rdata | `Software\Microsoft\Windows NT\CurrentVersion\NetworkCards` |
| 0x2DF9A0 | 0x2E1BA0 | ascii | .rdata | `SOFTWARE\Ntpad\HELPMENU\xtras` |
| 0x2E00DC | 0x2E22DC | ascii | .rdata | `Software\ControlSet001\Control\Setup\Application\` |
| 0x2E0110 | 0x2E2310 | ascii | .rdata | `Software\HelpMenu\Ntpad\Utility\` |
| 0x2E0134 | 0x2E2334 | ascii | .rdata | `Software\CurrentControlSet\Services\HelpMenu\EventLog\` |
| 0x2ED254 | 0x2EF454 | ascii | .rdata | `SOFTWARE\Rainbow Technologies\SentinelLM\lfe` |
| 0x2ED63C | 0x2EF83C | ascii | .rdata | `SYSTEM\CurrentControlSet\Services\SNTNLUSB` |
| 0x2ED678 | 0x2EF878 | ascii | .rdata | `SYSTEM\CurrentControlSet\Services\SENTINEL` |
| 0x2ED6F0 | 0x2EF8F0 | ascii | .rdata | `System\CurrentControlSet\Control\ProductOptions` |

可见要点：`Software\AspenTech\SLM\SLMInfo`、`Software\Aspentech\SLM\Configuration`（`Servers`/`Buckets`/`Profiles`）、`HKEY_LOCAL_MACHINE\SOFTWARE\ASPENTECH\SLM\Configuration\SERVERS:`、`HKEY_LOCAL_MACHINE\SYSTEM\CurrentControlSet\Control\Session Manager\Environment\LSHOST:`、`SOFTWARE\Classes\CLSID\{1460FDB4-752B-11d4-B067-0090271CF383}\InprocServer32`、`SOFTWARE\Rainbow Technologies\SentinelLM\lfe`、`SYSTEM\CurrentControlSet\Services\SNTNLUSB`、`SYSTEM\CurrentControlSet\Services\SENTINEL`、`SOFTWARE\Microsoft\Virtual Machine\Guest\Parameters` 等。`GHKCU`、`APPID` 等宽字符串是内嵌许可组件自身的字符串常量。

## 2. 文件系统 / 配置 / 设备接口线索

### 2.1 导入的文件、路径、配置与设备 API

- **KERNEL32.dll**（46）：`DeleteFileA`、`UnmapViewOfFile`、`CreateFileMappingA`、`GetModuleHandleW`、`GetFileTime`、`SetFileAttributesA`、`SizeofResource`、`LoadResource`、`GetModuleHandleA`、`GetModuleFileNameA`、`SetFileTime`、`FileTimeToSystemTime`、`GetFileType`、`DefineDosDeviceA`、`QueryDosDeviceA`、`GetCurrentDirectoryW`、`CreateDirectoryW`、`DeleteFileW`、`FindResourceA`、`GetModuleFileNameW`、`GetDriveTypeA`、`GetLogicalDriveStringsA`、`GetVolumeInformationA`、`MoveFileExA`、`FindNextFileA`、`FindFirstFileA`、`FindClose`、`MapViewOfFile`、`GetTempPathW`、`LocalFileTimeToFileTime`、`GetFileSizeEx`、`CreateFileW`、`GetFileSize`、`OpenFileMappingA`、`FlushViewOfFile`、`GetPrivateProfileIntA`、`GetModuleHandleExW`、`GetSystemTimeAsFileTime`、`GetCommandLineW`、`SetFilePointerEx`、`FindFirstFileExW`、`SetEndOfFile`、`GetFileInformationByHandle`、`GetFileAttributesExW`、`GetDriveTypeW`、`MoveFileExW`
- **SHELL32.dll**（1）：`SHGetSpecialFolderPathA`
- **api-ms-win-core-file-l1-1-0.dll**（10）：`FlushFileBuffers`、`ReadFile`、`CreateFileA`、`FindFirstFileW`、`FindNextFileW`、`WriteFile`、`SetFilePointer`、`GetFileAttributesA`、`GetLongPathNameA`、`GetFullPathNameW`
- **api-ms-win-core-sysinfo-l1-1-0.dll**（1）：`GetSystemDirectoryA`
- **api-ms-win-core-versionansi-l1-1-1.dll**（1）：`GetFileVersionInfoA`
- **api-ms-win-core-processenvironment-l1-1-0.dll**（1）：`GetCommandLineA`
- **api-ms-win-core-file-l1-2-2.dll**（1）：`GetTempPathA`
- **api-ms-win-core-io-l1-1-0.dll**（1）：`DeviceIoControl`
- **api-ms-win-core-comm-l1-1-0.dll**（6）：`GetCommState`、`GetCommTimeouts`、`SetCommTimeouts`、`EscapeCommFunction`、`ClearCommError`、`SetCommState`
- **api-ms-win-core-privateprofile-l1-1-0.dll**（1）：`GetPrivateProfileStringA`
- **api-ms-win-core-timezone-l1-1-0.dll**（1）：`SystemTimeToFileTime`
- **WININET.dll**（1）：`InternetReadFile`
- **VERSION.dll**（1）：`GetFileVersionInfoSizeA`
- **SETUPAPI.dll**（4）：`SetupDiGetDeviceRegistryPropertyA`、`SetupDiGetClassDevsA`、`SetupDiEnumDeviceInfo`、`SetupDiDestroyDeviceInfoList`

### 2.2 字符串中的路径 / 文件名 / 设备名（.rdata/.rsrc）

| 文件偏移 | RVA | 编码 | 节 | 字符串 |
| --- | --- | --- | --- | --- |
| 0x2D2EEC | 0x2D50EC | ascii | .rdata | `.lic` |
| 0x2D35B0 | 0x2D57B0 | ascii | .rdata | `Advapi32.dll` |
| 0x2D363C | 0x2D583C | ascii | .rdata | `appinit.dll` |
| 0x2D3800 | 0x2D5A00 | ascii | .rdata | `.tlb` |
| 0x2D3B84 | 0x2D5D84 | ascii | .rdata | `Software\AspenTech\SLM\SLMInfo` |
| 0x2D3BD8 | 0x2D5DD8 | ascii | .rdata | `Software\Aspentech\SLM\Configuration` |
| 0x2D3EFC | 0x2D60FC | ascii | .rdata | `\AspenTech\` |
| 0x2D428C | 0x2D648C | ascii | .rdata | `\Aspentech Shared\` |
| 0x2D42F0 | 0x2D64F0 | ascii | .rdata | `strgxi2.dll` |
| 0x2D4450 | 0x2D6650 | ascii | .rdata | `.exe` |
| 0x2D44A4 | 0x2D66A4 | ascii | .rdata | `\VarFileInfo\Translation` |
| 0x2D44D4 | 0x2D66D4 | ascii | .rdata | `\StringFileInfo\%04x%04x\%s` |
| 0x2D4C24 | 0x2D6E24 | ascii | .rdata | `Software\Aspentech\SLM\Configuration\Servers` |
| 0x2D4C54 | 0x2D6E54 | ascii | .rdata | `Software\Aspentech\SLM\Configuration\Buckets` |
| 0x2D4C84 | 0x2D6E84 | ascii | .rdata | `Software\Aspentech\SLM\Profiles` |
| 0x2D507C | 0x2D727C | ascii | .rdata | `slm.log` |
| 0x2D5094 | 0x2D7294 | ascii | .rdata | `_SLM.log` |
| 0x2D50A0 | 0x2D72A0 | ascii | .rdata | `_Sentinel.log` |
| 0x2D5100 | 0x2D7300 | ascii | .rdata | `\\.\PhysicalDrive0` |
| 0x2D6FD8 | 0x2D91D8 | ascii | .rdata | `hongwei.jia@aspentech.com` |
| 0x2D7108 | 0x2D9308 | ascii | .rdata | `http://*.flowmaster.Aspentech.com/SWUpdate` |
| 0x2D72DC | 0x2D94DC | ascii | .rdata | `_CSE.log` |
| 0x2D7370 | 0x2D9570 | ascii | .rdata | `HKEY_LOCAL_MACHINE\SOFTWARE\ASPENTECH\SLM\Configuration\SERVERS:` |
| 0x2D7788 | 0x2D9988 | ascii | .rdata | `slmautoconf.conf` |
| 0x2DA680 | 0x2DC880 | ascii | .rdata | `wlanapi.dll` |
| 0x2DB8C4 | 0x2DDAC4 | ascii | .rdata | `shell32.dll` |
| 0x2DEA94 | 0x2E0C94 | ascii | .rdata | `ws2_32.dll` |
| 0x2DEAA0 | 0x2E0CA0 | ascii | .rdata | `wsock32.dll` |
| 0x2DED08 | 0x2E0F08 | ascii | .rdata | `t0000001.tmp` |
| 0x2DED94 | 0x2E0F94 | ascii | .rdata | `%s%s0001.tmp` |
| 0x2DEDA4 | 0x2E0FA4 | ascii | .rdata | `\izraf.tmp` |
| 0x2DEDB0 | 0x2E0FB0 | ascii | .rdata | `%s%sizraf.tmp` |
| 0x2DF888 | 0x2E1A88 | ascii | .rdata | `Iphlpapi.dll` |
| 0x2DF8EC | 0x2E1AEC | ascii | .rdata | `\\.\PhysicalDrive%d` |
| 0x2DF900 | 0x2E1B00 | ascii | .rdata | `inetmib1.dll` |
| 0x2DF960 | 0x2E1B60 | ascii | .rdata | `snmpapi.dll` |
| 0x2E0194 | 0x2E2394 | ascii | .rdata | `t0000002.tmp` |
| 0x2E0B20 | 0x2E2D20 | ascii | .rdata | `kernel32.dll` |
| 0x2E1514 | 0x2E3714 | ascii | .rdata | `ntdll.dll` |
| 0x2E1534 | 0x2E3734 | ascii | .rdata | `KERNEL32.DLL` |
| 0x2E3E70 | 0x2E6070 | ascii | .rdata | `clauth1.dll` |
| 0x2E3E7C | 0x2E607C | ascii | .rdata | `clauth2.dll` |
| 0x2E3E88 | 0x2E6088 | ascii | .rdata | `ssprs.dll` |
| 0x2EC6B8 | 0x2EE8B8 | ascii | .rdata | `advapi32.dll` |
| 0x2F13B4 | 0x2F35B4 | ascii | .rdata | `wintrust.dll` |
| 0x2F13F4 | 0x2F35F4 | ascii | .rdata | `NETAPI32.DLL` |
| 0x2F19B8 | 0x2F3BB8 | ascii | .rdata | `LSMAIL.EXE` |
| 0x3B5E84 | 0x3B8084 | ascii | .rdata | `.conf` |

可见要点：许可/日志/配置文件名字符串（`slm.log`、`_SLM.log`、`_Sentinel.log`、`_CSE.log`、`slmautoconf.conf`、`.lic`、`appinit.dll`、`strgxi2.dll` 等）；版本查询与路径拼接使用的 `\VarFileInfo\Translation`、`\StringFileInfo\%04x%04x\%s`；原始设备路径 `\\.\PhysicalDrive0`（字符串实际为 `\\.\PhysicalDrive0`，即 Win32 设备命名空间前缀）；`CreateFile/ReadFile/WriteFile/GetTempPath/GetPrivateProfileString/GetModuleFileName` 等导入提供对应能力。

## 3. 网络 / 远程主机 / 代理线索

### 3.1 导入的网络相关 DLL

- **WS2_32.dll**（36）：`WSASetLastError`、`socket`、`send`、`recv`、`listen`、`getservbyname`、`getservbyport`、`gethostname`、`gethostbyname`、`gethostbyaddr`、`ntohs`、`recvfrom`、`sendto`、`InetPtonW`、`inet_ntop`、`inet_ntoa`、`connect`、`inet_addr`、`htons`、`htonl`、`inet_pton`、`shutdown`、`setsockopt`、`select`、`getpeername`、`WSAGetLastError`、`WSAStartup`、`accept`、`__WSAFDIsSet`、`closesocket`、`bind`、`getaddrinfo`、`freeaddrinfo`、`getsockname`、`getnameinfo`、`WSACleanup`
- **WININET.dll**（9）：`HttpSendRequestW`、`HttpOpenRequestW`、`InternetSetOptionW`、`InternetQueryOptionA`、`InternetQueryDataAvailable`、`InternetReadFile`、`InternetConnectW`、`InternetCloseHandle`、`InternetOpenW`
- **IPHLPAPI.DLL**（3）：`GetAdaptersInfo`、`GetAdaptersAddresses`、`SendARP`
- **NETAPI32.dll**（1）：`Netbios`

### 3.2 字符串中的端点 / 协议 / 网络日志（非 SLMLog 前缀优先）

| 文件偏移 | RVA | 编码 | 节 | 字符串 |
| --- | --- | --- | --- | --- |
| 0x2D2D44 | 0x2D4F44 | ascii | .rdata | `Hostname` |
| 0x2D2E70 | 0x2D5070 | ascii | .rdata | `Hostname & IP Address` |
| 0x2D41EC | 0x2D63EC | ascii | .rdata | `getaddrinfo` |
| 0x2D4214 | 0x2D6414 | ascii | .rdata | `\ws2_32` |
| 0x2D43F8 | 0x2D65F8 | ascii | .rdata | `localhost` |
| 0x2D6984 | 0x2D8B84 | ascii | .rdata | `127.0.0.1` |
| 0x2D6FD8 | 0x2D91D8 | ascii | .rdata | `hongwei.jia@aspentech.com` |
| 0x2D7108 | 0x2D9308 | ascii | .rdata | `http://*.flowmaster.Aspentech.com/SWUpdate` |
| 0x2D7754 | 0x2D9954 | ascii | .rdata | `HostName` |
| 0x2D84E4 | 0x2DA6E4 | ascii | .rdata | `ProxyPort:` |
| 0x2D84F0 | 0x2DA6F0 | ascii | .rdata | `ProxyUrl:` |
| 0x2DB118 | 0x2DD318 | utf-16le | .rdata | `https://` |
| 0x2DB1E0 | 0x2DD3E0 | utf-16le | .rdata | `NoEgress` |
| 0x2DD7CC | 0x2DF9CC | ascii | .rdata | `ERR_INET_NTOA_FAILED` |
| 0x2DD810 | 0x2DFA10 | ascii | .rdata | `Server socket open failed` |
| 0x2DE368 | 0x2E0568 | ascii | .rdata | `GETHOSTNAME_ERR` |
| 0x2DE5FC | 0x2E07FC | ascii | .rdata | `RECVFROM FAILED` |
| 0x2DE60C | 0x2E080C | ascii | .rdata | `SENDTO FAILED` |
| 0x2DE61C | 0x2E081C | ascii | .rdata | `Num bytes obtained in recvfrom is wrong` |
| 0x2DEA94 | 0x2E0C94 | ascii | .rdata | `ws2_32.dll` |
| 0x2DEAAC | 0x2E0CAC | ascii | .rdata | `inet_addr` |
| 0x2DEAB8 | 0x2E0CB8 | ascii | .rdata | `inet_ntoa` |
| 0x2DEAC4 | 0x2E0CC4 | ascii | .rdata | `socket` |
| 0x2DEB08 | 0x2E0D08 | ascii | .rdata | `bind` |
| 0x2DEB10 | 0x2E0D10 | ascii | .rdata | `sendto` |
| 0x2DEB18 | 0x2E0D18 | ascii | .rdata | `recvfrom` |
| 0x2DEB24 | 0x2E0D24 | ascii | .rdata | `listen` |
| 0x2DEB2C | 0x2E0D2C | ascii | .rdata | `htons` |
| 0x2DEB34 | 0x2E0D34 | ascii | .rdata | `htonl` |
| 0x2DEB44 | 0x2E0D44 | ascii | .rdata | `gethostname` |
| 0x2DEB50 | 0x2E0D50 | ascii | .rdata | `gethostbyname` |
| 0x2DEB60 | 0x2E0D60 | ascii | .rdata | `gethostbyaddr` |
| 0x2DEB80 | 0x2E0D80 | ascii | .rdata | `WSAStartup` |
| 0x2DEB98 | 0x2E0D98 | ascii | .rdata | `WSAGetLastError` |
| 0x2DF898 | 0x2E1A98 | ascii | .rdata | `GetAdaptersAddresses` |
| 0x2E02FC | 0x2E24FC | ascii | .rdata | `Failed to open socket%s: %s.` |
| 0x2E031C | 0x2E251C | ascii | .rdata | `Bind failed%s: %s.` |
| 0x2E0370 | 0x2E2570 | ascii | .rdata | `Connect failed%s: %s.` |
| 0x2E03A8 | 0x2E25A8 | ascii | .rdata | `Send failed%s: %s.` |
| 0x2E03EC | 0x2E25EC | ascii | .rdata | `Accept failed%s: %s.` |
| 0x2E0530 | 0x2E2730 | ascii | .rdata | `Sendto failed%s: %s.` |
| 0x2E0548 | 0x2E2748 | ascii | .rdata | `Recvfrom failed%s: %s.` |
| 0x2E09C8 | 0x2E2BC8 | ascii | .rdata | `Client%s attempting to send a message of length %d. This exceeds maximum allowed size %d.` |
| 0x2E14FC | 0x2E36FC | ascii | .rdata | `LShostname` |
| 0x2E2E14 | 0x2E5014 | ascii | .rdata | `VLMgetHostName` |
| 0x2E3A78 | 0x2E5C78 | ascii | .rdata | `VLM_broadcast_text() -- recv() returned %d.` |
| 0x2E3B0C | 0x2E5D0C | ascii | .rdata | `Going to send msg to host %s` |
| 0x2E3CB0 | 0x2E5EB0 | ascii | .rdata | `:t:X:d:f:s:l:e:u:z:x#:rlf:port:lfe:com:us:tr:extended-log$:sbm:usg-hostname:` |
| 0x2E40E4 | 0x2E62E4 | ascii | .rdata | `VL_defaultClientHostName` |
| 0x2E6B90 | 0x2E8D90 | ascii | .rdata | `http://www.w3.org/XML/1998/namespace` |
| 0x2E6BBC | 0x2E8DBC | ascii | .rdata | `http://www.w3.org/2000/xmlns/` |
| 0x2E6D00 | 0x2E8F00 | ascii | .rdata | `xml=http://www.w3.org/XML/1998/namespace` |
| 0x2E6F98 | 0x2E9198 | ascii | .rdata | `unexpected parser state - please send a bug report` |
| 0x2E90B0 | 0x2EB2B0 | ascii | .rdata | `Hostname given is unresolved.` |
| 0x2EBF70 | 0x2EE170 | ascii | .rdata | `[-usg-hostname Usage-Hostname]` |
| 0x2ECE78 | 0x2EF078 | ascii | .rdata | `LSUSGHOSTNAME` |
| 0x2F1359 | 0x2F3559 | ascii | .rdata | `Netbios: NCBDGRECV failed: %d` |
| 0x2F13EC | 0x2F35EC | ascii | .rdata | `Netbios` |

可见要点：直接出现的 `localhost`、`127.0.0.1`、宽字符 `https://`、`NoEgress`、`ProxyUrl:`、`ProxyPort:`、`Hostname`/`HostName`、`LShostname`、`VLMgetHostName`、`VLM_broadcast_text() -- recv() returned %d.`、`http://*.flowmaster.Aspentech.com/SWUpdate`（字面 URL，带通配符，是否实际访问需动态/调用点确认）、`hongwei.jia@aspentech.com`（字面联系地址）；以及大量 SLM 许可组件自身的 socket/NetBIOS/代理日志与错误文本。

## 4. 主机 / 硬件标识 / 环境线索

- **主机与用户**：导入 `GetComputerNameA/W/ExW`、`GetUserNameA/W`、`GetUserDefaultLCID`、`GetLocaleInfoW`、`GetSystemInfo`、`GetVersionExA`、`VerifyVersionInfoA/W`、`GetPhysicallyInstalledSystemMemory`、`GlobalMemoryStatusEx`；字符串日志含 `GetHostModuleInfo`、`GetHostName()`、`GetUserName()`、`MachineID`、`VLSgetMachineID`、`VLSgetNumberedMachineID`、`CollectLockCodesAtRuntime` 等。
- **网卡 / 邻居**：导入 `GetAdaptersInfo`、`GetAdaptersAddresses`、`SendARP`、`gethostname`、`gethostbyname`；字符串日志含 `Ethernet Address checksum`、`VLS_LOCK_ETHERNET`、`Hostname & IP Address`。
- **磁盘 / 设备**：导入 `GetDriveTypeA/W`、`GetLogicalDriveStringsA`、`GetVolumeInformationA`、`DeviceIoControl`、`SetupDiGetClassDevsA`、`SetupDiEnumDeviceInfo`、`SetupDiGetDeviceRegistryPropertyA`、`SetupDiDestroyDeviceInfoList`；字符串日志列出 `FilterDevicesByEnumerator(HID/USB/LPTENUM/IDE/STORAGE/ACPI/PCI/ROOT)`、`CollectHardwareDevices()`、`MakeHardwareLock`、`CollectSentinelHardwareLocks()`、`VLS_LOCK_DISK_ID`、`PhysicalDrive0`。
- **串口 / 并口 dongle**：导入 `GetCommState`、`SetCommState`、`GetCommTimeouts`、`SetCommTimeouts`、`EscapeCommFunction`、`ClearCommError`；字符串含 `ComPort=`、`KeyTalk32()`、`GREENKEY_ERR_*`、`Sentinel Hardlock`、`PORTABLE_SERV`。
- **环境变量**：字符串明确出现 `LSHOST`、`LSForceHost`、`APPDATAINIT`（日志 `SetEnvironmentVariable APPDATAINIT`），资源中有 `%APPID%`、`%MODULE%` 占位；导入 `GetEnvironmentVariableA`、`SetEnvironmentVariableA/W`、`GetCommandLineA/W`。
- **加密与随机数**：导入 `CryptAcquireContextA/W`、`CryptReleaseContext`、`CryptGenRandom`、`CryptUnprotectData`；静态链接区域内出现大量 OpenSSL 符号/错误字符串与 `Intel Hardware Cryptographic Service Provider`。

## 5. 进程、线程、同步、内存与异常处理契约

- **KERNEL32.dll**（44）：`Sleep`、`WaitForSingleObject`、`CreateProcessA`、`UnmapViewOfFile`、`CreateFileMappingA`、`LoadLibraryExA`、`GetProcAddress`、`FreeLibrary`、`DeleteCriticalSection`、`InitializeCriticalSectionEx`、`LeaveCriticalSection`、`InterlockedExchange`、`TlsAlloc`、`TlsGetValue`、`TlsSetValue`、`EnterCriticalSection`、`RaiseException`、`MapViewOfFile`、`OpenSemaphoreA`、`LoadLibraryExW`、`WinExec`、`OpenFileMappingA`、`OpenEventA`、`GetExitCodeThread`、`InitializeCriticalSectionAndSpinCount`、`InterlockedExchangeAdd`、`InterlockedCompareExchange`、`TlsFree`、`LoadLibraryW`、`IsDebuggerPresent`、`OutputDebugStringW`、`UnhandledExceptionFilter`、`SetUnhandledExceptionFilter`、`TerminateProcess`、`ExitThread`、`WaitForSingleObjectEx`、`ExitProcess`、`GetStartupInfoW`、`InterlockedPushEntrySList`、`InterlockedFlushSList`、`VirtualQuery`、`VirtualAlloc`、`VirtualProtect`、`FreeLibraryAndExitThread`
- **api-ms-win-core-processthreads-l1-1-0.dll**（2）：`CreateThread`、`TerminateThread`
- **api-ms-win-core-libraryloader-l1-2-1.dll**（1）：`LoadLibraryA`
- **api-ms-win-core-synch-l1-1-0.dll**（9）：`CreateEventA`、`ResetEvent`、`SetEvent`、`CreateMutexA`、`ReleaseMutex`、`CreateMutexW`、`TryEnterCriticalSection`、`InitializeCriticalSection`、`CreateEventW`
- **api-ms-win-core-synch-ansi-l1-1-0.dll**（1）：`CreateSemaphoreA`
- **api-ms-win-core-synch-l1-2-1.dll**（1）：`WaitForMultipleObjects`
- **api-ms-win-core-threadpool-legacy-l1-1-0.dll**（2）：`CreateTimerQueue`、`CreateTimerQueueTimer`

动态解析/插件加载线索：`LoadLibraryA/ExA/ExW/W`、`GetModuleHandleA/W/ExW`、`GetProcAddress`、`FreeLibrary`；字符串中含 `ws2_32.dll`、`snmpapi.dll`、`strgxi2.dll`、`mscoree.dll` 等名称，以及 `GetProcAddress` 名称列表（`inet_addr`、`sendto`、`recvfrom`、`Select` 等由 WSA 动态取址的字面名）。

## 6. 内嵌运行时 / 第三方库静态痕迹

- **cJSON**：导出表序号 13–90（78 个 `_cJSON_*@N` 名称，stdcall 修饰），导出名及 `.rdata` 中重名字符串见 `exports.tsv` / `strings-classified.tsv`（类别 json/export_name）。
- **OpenSSL**：`.rdata` 含 `OpenSSL`、`OpenSSL: FATAL`、`%s:%d: OpenSSL internal error: %s`、`OpenSSL RSA method`、`OpenSSL EC algorithm` 等大量算法/错误文本与 `crypto\evp\*.c`、`crypto\rsa\*.c` 源码路径；另有历史 SSLeay 字符串 `MD5 part of SSLeay 0.8.2b 08-Jan-1998`。仅凭字符串不能给出嵌入版本号。
- **zlib**：宽字符串 `ZLIB`、`zlib compression`，并有 `deflate`/`inflate` 风格错误文本区。
- **Expat / XML**：`requested feature requires XML_DTD support in Expat`、`unexpected parser state - please send a bug report`、`xml=http://www.w3.org/XML/1998/namespace` 等，与若干名字如 `XML_ParserCreate` 同区。
- **MSVC CRT / ATL**：`.rdata` 含 `Microsoft Visual C++ Runtime Library`、断言对话框文本、`api-ms-win-crt-*`、`CAtlBaseModule` 错误文本等；CLR/.NET COM 描述符目录为空，本件不是托管 PE。

## 7. 许可 / 厂商运行库内容线索（仅归档静态事实）

- 导出序号 5–12 含 `RunMyself`、`VLShashedMachineIDToLockCode`、`VLSinitMachineID`、`VLSmachineIDToLockCodeEx`、`VLSmachineIDtoLockCode`、`VLSsetCustomExFunc`、`VLSsetHostIdFunc`、`VLSsetUserErrorFile`。
- `.rdata` 中高置信许可相关字符串 584 条（`.rdata` 内），代表：`CollectLockCodesAtRuntime`、`CollectNewLockCodesAtRuntime`、`VLSinitialize`、`InitSentinel`、`Sentinel Hardlock`、`VLSgetMachineIDOld`、`VLS_LOCK_ALL`、`VLS_LOCK_ETHERNET`、`LicenseProfile`、`slmlog.lib`、`SLM\`、`\AspenTech\`。
- 许可错误消息/日志含 `SLMLOG:`/`SLMLog:` 前缀、`VLSisVirtualMachine returned error code`、`VLMgetHostName`、`vlmInitializeGraceDatabase`、`Failed to initialize cloud usage database.`、`Error accessing the license revocation database`、`Revocation database corrupt`、`Unsupported key called:`、`Unsupported key call vendorInfo:` 等。它们说明本 DLL 内嵌了实质性许可/机器绑定实现，而非仅导入壳。
- 字符串还可辨认 `Rainbow Technologies\SentinelLM\lfe`、`SNTNLUSB`、`SENTINEL` 服务名、`<fingerprint type="SentinelRMS" checksum="%s">`、`<name>ID Prom</name>`、`<name>Disk ID</name>`、`<name>Ethernet Address</name>` 等 XML 片段；本阶段只做通用静态归档，不对许可绕过/补丁作结论。

## 8. 使用限制

- 以上是静态字符串/导入导出的启发式归类，不证明每条路径在运行期可达，也不证明网络通信、许可校验或机器绑定的具体分支；精确判定需要函数级反汇编/反编译与调用点数据流分析（见 `ida/` 与报告）。
- `.text`/`.reloc`/证书表中的短命中可能偶然出现；`strings-classified.tsv` 保留原始类别，必要时以 RVA 回查反汇编。
- 宽字符索引只覆盖可打印 ASCII 范围（高字节 0x00）；试验性的全 Unicode UTF-16LE 启发式产生约 20.5 万条以 CJK 乱码为主的假阳性，未纳入交付索引；`TYPELIB` 名称堆等非标准编码在资源解析中单独处理。


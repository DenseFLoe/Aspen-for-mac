# PE 通用结构摘要（pefile 2024.8.26）

- 输入：`C:\Users\Administrator\Desktop\Aspen 逆向\work\2c-reverse-20261222\rev-appinit-x86\input\appinit.dll`
- 文件大小：4379688 字节；SHA-256：`715b646d4f6bc6a69ecc7cb19ba0315b97849de30eecd9b8d9db8d189bd26db5`；MD5：`e7e5d219c67bbfbf4e0d676ef94ed93c`
- 文件格式：PE32；机器：IMAGE_FILE_MACHINE_I386 (x86)；DLL：True
- 时间戳：2025-03-14T16:11:16Z（0x67D45524）
- 链接器：14.31；ImageBase：0x10000000；入口点 RVA：0x298e9c；SizeOfImage：0x571000
- Subsystem：2（IMAGE_SUBSYSTEM_WINDOWS_GUI）；DllCharacteristics：0x140（IMAGE_DLLCHARACTERISTICS_DYNAMIC_BASE, IMAGE_DLLCHARACTERISTICS_NX_COMPAT）
- COFF Characteristics：0x2102（IMAGE_FILE_EXECUTABLE_IMAGE, IMAGE_FILE_32BIT_MACHINE, IMAGE_FILE_DLL）
- 校验和：存储 0x43787a，pefile 计算 0x43787a，一致
- Rich header：存在，26 条记录，偏移 0x80
  - compid 0x1036b14：build=259 (0x103)，product=27412，use_count=24
  - compid 0x1056b14：build=261 (0x105)，product=27412，use_count=243
  - compid 0xfd7862：build=253 (0xFD)，product=30818，use_count=5
  - compid 0x1047862：build=260 (0x104)，product=30818，use_count=19
  - compid 0x1037862：build=259 (0x103)，product=30818，use_count=27
  - compid 0xcec627：build=206 (0xCE)，product=50727，use_count=490
  - compid 0x132359：build=19 (0x13)，product=9049，use_count=2
  - compid 0x6dc627：build=109 (0x6D)，product=50727，use_count=58
  - compid 0xceee66：build=206 (0xCE)，product=61030，use_count=342
  - compid 0x1047cc1：build=260 (0x104)，product=31937，use_count=72
  - compid 0x1018172：build=257 (0x101)，product=33138，use_count=10
  - compid 0x1097980：build=265 (0x109)，product=31104，use_count=1
  - compid 0x937809：build=147 (0x93)，product=30729，use_count=74
  - compid 0x1048172：build=260 (0x104)，product=33138，use_count=1
  - compid 0x10375ca：build=259 (0x103)，product=30154，use_count=1
  - compid 0x10475ca：build=260 (0x104)，product=30154，use_count=46
  - compid 0x1057862：build=261 (0x105)，product=30818，use_count=82
  - compid 0x1046b14：build=260 (0x104)，product=27412，use_count=28
  - compid 0x1016b14：build=257 (0x101)，product=27412，use_count=21
  - compid 0x10000：build=1 (0x1)，product=0，use_count=427
  - compid 0x1047980：build=260 (0x104)，product=31104，use_count=3
  - compid 0x1057980：build=261 (0x105)，product=31104，use_count=28
  - compid 0x1007980：build=256 (0x100)，product=31104，use_count=1
  - compid 0xff7980：build=255 (0xFF)，product=31104，use_count=1
  - compid 0x970000：build=151 (0x97)，product=0，use_count=1
  - compid 0x1027980：build=258 (0x102)，product=31104，use_count=1

## 节区

| # | 名称 | VA | VSize | RawPtr | RawSize | 熵 | 权限/属性 |
| --- | --- | --- | --- | --- | --- | --- | --- |
| 0 | .text | 0x1000 | 0x2D177B | 0x400 | 0x2D1800 | 6.8213 | CNT_CODE, MEM_EXECUTE, MEM_READ, ALIGN_ENUM_0x0 |
| 1 | .orpc | 0x2d3000 | 0x45 | 0x2D1C00 | 0x200 | 1.0531 | CNT_CODE, MEM_EXECUTE, MEM_READ, ALIGN_ENUM_0x0 |
| 2 | .rdata | 0x2d4000 | 0x1025EE | 0x2D1E00 | 0x102600 | 7.3388 | CNT_INITIALIZED_DATA, MEM_READ, ALIGN_ENUM_0x0 |
| 3 | .data | 0x3d7000 | 0x17AD40 | 0x3D4400 | 0x38A00 | 7.7632 | CNT_INITIALIZED_DATA, MEM_READ, MEM_WRITE, ALIGN_ENUM_0x0 |
| 4 | .rsrc | 0x552000 | 0x1208 | 0x40CE00 | 0x1400 | 4.4700 | CNT_INITIALIZED_DATA, MEM_READ, ALIGN_ENUM_0x0 |
| 5 | .reloc | 0x554000 | 0x1C934 | 0x40E200 | 0x1CA00 | 6.7025 | CNT_INITIALIZED_DATA, MEM_DISCARDABLE, MEM_READ, ALIGN_ENUM_0x0 |

## 数据目录

| # | 名称 | VA/RVA | Size | 文件偏移 | 所属节 |
| --- | --- | --- | --- | --- | --- |
| 0 | IMAGE_DIRECTORY_ENTRY_EXPORT | 0x3d3170 | 0xc0c | 0x3d0f70 | .rdata |
| 1 | IMAGE_DIRECTORY_ENTRY_IMPORT | 0x3d3d7c | 0x3e8 | 0x3d1b7c | .rdata |
| 2 | IMAGE_DIRECTORY_ENTRY_RESOURCE | 0x552000 | 0x1208 | 0x40ce00 | .rsrc |
| 3 | IMAGE_DIRECTORY_ENTRY_EXCEPTION | 0x0 | 0x0 | - | - |
| 4 | IMAGE_DIRECTORY_ENTRY_SECURITY | 0x42ac00 | 0x2828 | 0x42ac00 | - |
| 5 | IMAGE_DIRECTORY_ENTRY_BASERELOC | 0x554000 | 0x1c934 | 0x40e200 | .reloc |
| 6 | IMAGE_DIRECTORY_ENTRY_DEBUG | 0x3caf08 | 0x54 | 0x3c8d08 | .rdata |
| 7 | IMAGE_DIRECTORY_ENTRY_COPYRIGHT | 0x0 | 0x0 | - | - |
| 8 | IMAGE_DIRECTORY_ENTRY_GLOBALPTR | 0x0 | 0x0 | - | - |
| 9 | IMAGE_DIRECTORY_ENTRY_TLS | 0x3caf80 | 0x18 | 0x3c8d80 | .rdata |
| 10 | IMAGE_DIRECTORY_ENTRY_LOAD_CONFIG | 0x3cae48 | 0x40 | 0x3c8c48 | .rdata |
| 11 | IMAGE_DIRECTORY_ENTRY_BOUND_IMPORT | 0x0 | 0x0 | - | - |
| 12 | IMAGE_DIRECTORY_ENTRY_IAT | 0x2d4000 | 0x680 | 0x2d1e00 | .rdata |
| 13 | IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT | 0x0 | 0x0 | - | - |
| 14 | IMAGE_DIRECTORY_ENTRY_COM_DESCRIPTOR | 0x0 | 0x0 | - | - |
| 15 | IMAGE_DIRECTORY_ENTRY_RESERVED | 0x0 | 0x0 | - | - |

## 导出
- DLL 名：appinit.DLL；序号基值 1；函数槽 90；具名导出 90；实际列出 90

| 序号 | 名称 | RVA | 文件偏移 | 转发 |
| --- | --- | --- | --- | --- |
| 1 | DllCanUnloadNow | 0x2082e0 | 0x2076e0 |  |
| 2 | DllGetClassObject | 0x208300 | 0x207700 |  |
| 3 | DllRegisterServer | 0x208430 | 0x207830 |  |
| 4 | DllUnregisterServer | 0x2084d0 | 0x2078d0 |  |
| 5 | RunMyself | 0x2089a0 | 0x207da0 |  |
| 6 | VLShashedMachineIDToLockCode | 0xa484 | 0x9884 |  |
| 7 | VLSinitMachineID | 0xa52c | 0x992c |  |
| 8 | VLSmachineIDToLockCodeEx | 0xa582 | 0x9982 |  |
| 9 | VLSmachineIDtoLockCode | 0xa641 | 0x9a41 |  |
| 10 | VLSsetCustomExFunc | 0xdee1 | 0xd2e1 |  |
| 11 | VLSsetHostIdFunc | 0xdf6b | 0xd36b |  |
| 12 | VLSsetUserErrorFile | 0xfcb0 | 0xf0b0 |  |
| 13 | _cJSON_AddArrayToObject@8 | 0x293950 | 0x292d50 |  |
| 14 | _cJSON_AddBoolToObject@12 | 0x293a20 | 0x292e20 |  |
| 15 | _cJSON_AddFalseToObject@8 | 0x293af0 | 0x292ef0 |  |
| 16 | _cJSON_AddItemReferenceToArray@8 | 0x293bc0 | 0x292fc0 |  |
| 17 | _cJSON_AddItemReferenceToObject@12 | 0x293c80 | 0x293080 |  |
| 18 | _cJSON_AddItemToArray@8 | 0x293d90 | 0x293190 |  |
| 19 | _cJSON_AddItemToObject@12 | 0x293de0 | 0x2931e0 |  |
| 20 | _cJSON_AddItemToObjectCS@12 | 0x293ea0 | 0x2932a0 |  |
| 21 | _cJSON_AddNullToObject@8 | 0x293f30 | 0x293330 |  |
| 22 | _cJSON_AddNumberToObject@16 | 0x294000 | 0x293400 |  |
| 23 | _cJSON_AddObjectToObject@8 | 0x2940c0 | 0x2934c0 |  |
| 24 | _cJSON_AddRawToObject@12 | 0x294190 | 0x293590 |  |
| 25 | _cJSON_AddStringToObject@12 | 0x294240 | 0x293640 |  |
| 26 | _cJSON_AddTrueToObject@8 | 0x2942f0 | 0x2936f0 |  |
| 27 | _cJSON_Compare@12 | 0x2943c0 | 0x2937c0 |  |
| 28 | _cJSON_CreateArray@0 | 0x294670 | 0x293a70 |  |
| 29 | _cJSON_CreateArrayReference@4 | 0x2946a0 | 0x293aa0 |  |
| 30 | _cJSON_CreateBool@4 | 0x294700 | 0x293b00 |  |
| 31 | _cJSON_CreateDoubleArray@8 | 0x294740 | 0x293b40 |  |
| 32 | _cJSON_CreateFalse@0 | 0x294800 | 0x293c00 |  |
| 33 | _cJSON_CreateFloatArray@8 | 0x294830 | 0x293c30 |  |
| 34 | _cJSON_CreateIntArray@8 | 0x2948f0 | 0x293cf0 |  |
| 35 | _cJSON_CreateNull@0 | 0x2949b0 | 0x293db0 |  |
| 36 | _cJSON_CreateNumber@8 | 0x2949e0 | 0x293de0 |  |
| 37 | _cJSON_CreateObject@0 | 0x294a70 | 0x293e70 |  |
| 38 | _cJSON_CreateObjectReference@4 | 0x294aa0 | 0x293ea0 |  |
| 39 | _cJSON_CreateRaw@4 | 0x294b00 | 0x293f00 |  |
| 40 | _cJSON_CreateString@4 | 0x294b90 | 0x293f90 |  |
| 41 | _cJSON_CreateStringArray@8 | 0x294c20 | 0x294020 |  |
| 42 | _cJSON_CreateStringReference@4 | 0x294cd0 | 0x2940d0 |  |
| 43 | _cJSON_CreateTrue@0 | 0x294d10 | 0x294110 |  |
| 44 | _cJSON_Delete@4 | 0x294d40 | 0x294140 |  |
| 45 | _cJSON_DeleteItemFromArray@8 | 0x294dc0 | 0x2941c0 |  |
| 46 | _cJSON_DeleteItemFromObject@8 | 0x294de0 | 0x2941e0 |  |
| 47 | _cJSON_DeleteItemFromObjectCaseSensitive@8 | 0x294e70 | 0x294270 |  |
| 48 | _cJSON_DetachItemFromArray@8 | 0x294f00 | 0x294300 |  |
| 49 | _cJSON_DetachItemFromObject@8 | 0x294fa0 | 0x2943a0 |  |
| 50 | _cJSON_DetachItemFromObjectCaseSensitive@8 | 0x295020 | 0x294420 |  |
| 51 | _cJSON_DetachItemViaPointer@8 | 0x2950a0 | 0x2944a0 |  |
| 52 | _cJSON_Duplicate@8 | 0x295110 | 0x294510 |  |
| 53 | _cJSON_GetArrayItem@8 | 0x2952a0 | 0x2946a0 |  |
| 54 | _cJSON_GetArraySize@4 | 0x2952d0 | 0x2946d0 |  |
| 55 | _cJSON_GetErrorPtr@0 | 0x295300 | 0x294700 |  |
| 56 | _cJSON_GetNumberValue@4 | 0x295310 | 0x294710 |  |
| 57 | _cJSON_GetObjectItem@8 | 0x295340 | 0x294740 |  |
| 58 | _cJSON_GetObjectItemCaseSensitive@8 | 0x295360 | 0x294760 |  |
| 59 | _cJSON_GetStringValue@4 | 0x295380 | 0x294780 |  |
| 60 | _cJSON_HasObjectItem@8 | 0x2953a0 | 0x2947a0 |  |
| 61 | _cJSON_InitHooks@4 | 0x2953c0 | 0x2947c0 |  |
| 62 | _cJSON_InsertItemInArray@12 | 0x295450 | 0x294850 |  |
| 63 | _cJSON_IsArray@4 | 0x295500 | 0x294900 |  |
| 64 | _cJSON_IsBool@4 | 0x295520 | 0x294920 |  |
| 65 | _cJSON_IsFalse@4 | 0x295540 | 0x294940 |  |
| 66 | _cJSON_IsInvalid@4 | 0x295560 | 0x294960 |  |
| 67 | _cJSON_IsNull@4 | 0x295580 | 0x294980 |  |
| 68 | _cJSON_IsNumber@4 | 0x2955a0 | 0x2949a0 |  |
| 69 | _cJSON_IsObject@4 | 0x2955c0 | 0x2949c0 |  |
| 70 | _cJSON_IsRaw@4 | 0x2955e0 | 0x2949e0 |  |
| 71 | _cJSON_IsString@4 | 0x295600 | 0x294a00 |  |
| 72 | _cJSON_IsTrue@4 | 0x295620 | 0x294a20 |  |
| 73 | _cJSON_Minify@4 | 0x295640 | 0x294a40 |  |
| 74 | _cJSON_Parse@4 | 0x295750 | 0x294b50 |  |
| 75 | _cJSON_ParseWithLength@8 | 0x295780 | 0x294b80 |  |
| 76 | _cJSON_ParseWithLengthOpts@16 | 0x2957a0 | 0x294ba0 |  |
| 77 | _cJSON_ParseWithOpts@12 | 0x2958e0 | 0x294ce0 |  |
| 78 | _cJSON_Print@4 | 0x295920 | 0x294d20 |  |
| 79 | _cJSON_PrintBuffered@12 | 0x295940 | 0x294d40 |  |
| 80 | _cJSON_PrintPreallocated@16 | 0x2959d0 | 0x294dd0 |  |
| 81 | _cJSON_PrintUnformatted@4 | 0x295a40 | 0x294e40 |  |
| 82 | _cJSON_ReplaceItemInArray@12 | 0x295a60 | 0x294e60 |  |
| 83 | _cJSON_ReplaceItemInObject@12 | 0x295b10 | 0x294f10 |  |
| 84 | _cJSON_ReplaceItemInObjectCaseSensitive@12 | 0x295b30 | 0x294f30 |  |
| 85 | _cJSON_ReplaceItemViaPointer@12 | 0x295b50 | 0x294f50 |  |
| 86 | _cJSON_SetNumberHelper@12 | 0x295be0 | 0x294fe0 |  |
| 87 | _cJSON_SetValuestring@8 | 0x295c30 | 0x295030 |  |
| 88 | _cJSON_Version@0 | 0x295cf0 | 0x2950f0 |  |
| 89 | _cJSON_free@4 | 0x295d10 | 0x295110 |  |
| 90 | _cJSON_malloc@4 | 0x295d30 | 0x295130 |  |

## 导入（按 DLL 汇总）

- 模块数：49；函数槽数：367；Import Hash (pefile imphash)：3f471b8c4c2d84528062f7e5e35a972d

| DLL | 函数数 |
| --- | --- |
| RPCRT4.dll | 13 |
| KERNEL32.dll | 139 |
| USER32.dll | 10 |
| ADVAPI32.dll | 30 |
| SHELL32.dll | 1 |
| ole32.dll | 8 |
| OLEAUT32.dll | 19 |
| api-ms-win-core-sysinfo-l1-2-0.dll | 1 |
| api-ms-win-core-file-l1-1-0.dll | 10 |
| api-ms-win-core-heap-l1-1-0.dll | 5 |
| api-ms-win-core-processthreads-l1-1-0.dll | 6 |
| api-ms-win-core-sysinfo-l1-1-0.dll | 5 |
| api-ms-win-core-libraryloader-l1-2-1.dll | 1 |
| api-ms-win-security-base-l1-1-0.dll | 4 |
| api-ms-win-core-kernel32-legacy-l1-1-0.dll | 2 |
| api-ms-win-core-kernel32-legacy-l1-1-2.dll | 1 |
| api-ms-win-ntuser-sysparams-l1-1-0.dll | 1 |
| api-ms-win-core-localization-l1-2-0.dll | 1 |
| api-ms-win-core-versionansi-l1-1-1.dll | 1 |
| api-ms-win-core-versionansi-l1-1-0.dll | 1 |
| WS2_32.dll | 36 |
| api-ms-win-core-registry-l1-1-0.dll | 9 |
| api-ms-win-core-registry-l2-1-0.dll | 1 |
| api-ms-win-core-processenvironment-l1-1-0.dll | 2 |
| api-ms-win-core-file-l1-2-2.dll | 1 |
| api-ms-win-core-io-l1-1-0.dll | 1 |
| NETAPI32.dll | 1 |
| api-ms-win-core-comm-l1-1-0.dll | 6 |
| api-ms-win-core-privateprofile-l1-1-0.dll | 1 |
| api-ms-win-core-synch-l1-1-0.dll | 9 |
| api-ms-win-core-heap-l2-1-0.dll | 1 |
| api-ms-win-core-synch-ansi-l1-1-0.dll | 1 |
| api-ms-win-security-provider-ansi-l1-1-0.dll | 1 |
| api-ms-win-security-lsapolicy-l1-1-0.dll | 3 |
| api-ms-win-core-timezone-l1-1-0.dll | 3 |
| api-ms-win-security-cryptoapi-l1-1-0.dll | 2 |
| api-ms-win-core-sysinfo-l1-2-1.dll | 1 |
| api-ms-win-core-kernel32-legacy-l1-1-1.dll | 1 |
| api-ms-win-core-com-l1-1-0.dll | 3 |
| api-ms-win-core-synch-l1-2-1.dll | 1 |
| CRYPT32.dll | 1 |
| api-ms-win-core-threadpool-legacy-l1-1-0.dll | 3 |
| WININET.dll | 9 |
| IPHLPAPI.DLL | 3 |
| VERSION.dll | 1 |
| SETUPAPI.dll | 4 |
| api-ms-win-core-winrt-error-l1-1-0.dll | 1 |
| api-ms-win-core-winrt-error-l1-1-1.dll | 1 |
| api-ms-win-core-winrt-l1-1-0.dll | 1 |

完整导入名见 imports.txt / imports.json。

## 延迟导入

- 无延迟导入目录。

## 资源类型清单

| 类型 | 条目数 | 总大小（字节） |
| --- | --- | --- |
| REGISTRY | 2 | 891 |
| RT_MANIFEST | 1 | 548 |
| RT_STRING | 1 | 46 |
| RT_VERSION | 1 | 724 |
| TYPELIB | 1 | 1924 |

逐条资源树（类型/ID/语言/代码页/RVA/文件偏移/大小/熵）见 resources.json 及 pe-summary.json 的 resource_tree。

## 版本资源

- VS_FIXEDFILEINFO：FileVersion 2025.15.0.804，ProductVersion 2025.15.0.804，FileFlags 0x0，FileOS 0x4，FileType 0x2
- StringFileInfo 表（LangID None）：
  - CompanyName = AspenTech
  - FileDescription = appdatainit
  - FileVersion = 2025.15.0.804
  - InternalName = appinit.dll
  - LegalCopyright = © 2025 Aspen Technology, Inc.
  - OriginalFilename = appinit.dll
  - ProductName = appinit
  - ProductVersion = 2025.15.0.804

## TLS

- StartAddressOfRawData：0x103cdd98
- EndAddressOfRawData：0x103cdda0
- AddressOfIndex：0x1053eb08
- AddressOfCallBacks：0x102d4884
- SizeOfZeroFill：0x0
- Characteristics：0x300000
- 回调数量：0；回调 VA：[]
- 模板 RVA：{'start': '0x3cdd98', 'end': '0x3cdda0'}；模板字节：0000000000000080

## LoadConfig

- Size：0xc0（192）
- TimeDateStamp：0x0（0）
- GlobalFlagsClear：0x0（0）
- GlobalFlagsSet：0x0（0）
- CriticalSectionDefaultTimeout：0x0（0）
- SecurityCookie：0x1040cbf8（272681976）
- SEHandlerTable：0x103cce94（272420500）
- SEHandlerCount：0xd6（214）
- GuardCFCheckFunctionPointer：0x102d4680（271402624）
- GuardCFDispatchFunctionPointer：0x0（0）
- GuardCFFunctionTable：0x0（0）
- GuardCFFunctionCount：0x0（0）
- GuardFlags：0x100（256）
- GuardLongJumpTargetTable：0x0（0）
- GuardRFFailureRoutine：0x0（0）
- GuardRFFailureRoutineFunctionPointer：0x0（0）
- GuardRFVerifyStackPointerFunctionPointer：0x0（0）
- GuardEHContinuationTable：0x0（0）
- GuardEHContinuationCount：0x0（0）
- GuardXFGCheckFunctionPointer：0x0（0）
- GuardXFGDispatchFunctionPointer：0x0（0）
- GuardXFGTableDispatchFunctionPointer：0x0（0）
- CastGuardOsDeterminedFailureMode：0x102d4684（271402628）
- GuardMemcpyFunctionPointer：0x0（0）
- VolatileMetadataPointer：0x103cd1ec（272421356）
- HotPatchTableOffset：0x0（0）
- 说明：SecurityCookie/SEHandlerTable/各 Guard 指针在 LoadConfig 中为 VA；GuardFlags=0x100 表示 CF instrumented（GuardCFFunctionTable 为 0，本机 LoadConfig Size=0xC0）。完整字段见 pe-summary.json 的 load_config.fields。

## 调试目录

- 类型 2（IMAGE_DEBUG_TYPE_CODEVIEW），时间戳 2025-03-14T16:11:16Z，数据大小 0x5a，原始数据偏移 0x3cb730，RVA 0x3cd930
  - RSDS GUID：{0B0EF3C7-CD07-4796-AC07-A71ACED8FDC1}；Age：1；PDB 路径：`C:\depot\Licensing\SLMComponents\Main\appinit\Release\appinit.pdb`
- 类型 12（IMAGE_DEBUG_TYPE_VC_FEATURE），时间戳 2025-03-14T16:11:16Z，数据大小 0x14，原始数据偏移 0x3cb78c，RVA 0x3cd98c
- 类型 13（IMAGE_DEBUG_TYPE_POGO），时间戳 2025-03-14T16:11:16Z，数据大小 0x3e8，原始数据偏移 0x3cb7a0，RVA 0x3cd9a0

## 数字签名目录（文件内范围）

- 证书表文件偏移：0x42ac00；大小：10280；结束偏移：0x42D428；文件总长：4379688；恰好延伸到文件尾：True
  - WIN_CERTIFICATE @ 0x42ac00：dwLength=10280，revision=WIN_CERT_REVISION_2_0，type=WIN_CERT_TYPE_PKCS_SIGNED_DATA（0x2），blob_sha256=da0b293ee2ed13c83922a7626cf3102e2c1b86677a12e43c2a19ee269a555d7d
- Authenticode 哈希覆盖区间（十六进制）：[['0x0', '0x1d0'], ['0x1d4', '0x210'], ['0x218', '0x42ac00']]
- Authenticode 哈希覆盖区间 SHA-256：3590ffbbb9c293f90c8606a81cd4e4140af82c1486d0c1e2ce532e141621c20d
- Authenticode 哈希覆盖区间 SHA-1：135a57bcd901f2d1579c9f4c260024bf117daf2e

## 覆盖层 / 其他

- 节区原始数据合计：4368384 字节；最大原始数据结束偏移：0x42AC00；文件大小：4379688；尾部差：10280 字节（由证书表占据，见上）
- CLR/.NET COM 描述符目录：不存在（['0x0', '0x0']）
- pefile warnings：无

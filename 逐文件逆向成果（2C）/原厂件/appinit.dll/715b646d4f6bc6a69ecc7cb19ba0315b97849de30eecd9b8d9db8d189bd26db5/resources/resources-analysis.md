# 内嵌资源逐项解析

本文件由 `resources_export.py` 从已核验 SHA-256 的原件副本按 `.rsrc` 资源树读出，所有偏移为原件文件偏移，RVA 为相对 `ImageBase=0x10000000` 的地址。

## REGISTRY（REGISTRY/101，语言 9，RVA 0x5524a8，文件偏移 0x40d2a8，197 字节）

注册表脚本资源（`.hkx` 风格 ASCII 文本，原始字节保留在 `REGISTRY_101.bin`，解码文本在 `REGISTRY_101.txt`）：

```
HKCR
{
	NoRemove AppID
	{
		'%APPID%' = s 'appinit'
		'appinit.DLL'
		{
			val AppID = s '%APPID%'
		}
 		InprocServer32 = s '%MODULE%'
		{
			val ThreadingModel = s 'Both'
		}
	}
}
```

## REGISTRY（REGISTRY/102，语言 9，RVA 0x552570，文件偏移 0x40d370，694 字节）

注册表脚本资源（`.hkx` 风格 ASCII 文本，原始字节保留在 `REGISTRY_102.bin`，解码文本在 `REGISTRY_102.txt`）：

```
HKCR
{
	appinit.AppDataInitObject.1 = s 'AppDataInitObject Class'
	{
		CLSID = s '{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}'
	}
	appinit.AppDataInitObject = s 'AppDataInitObject Class'
	{
		CLSID = s '{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}'
		CurVer = s 'appinit.AppDataInitObject.1'
	}
	NoRemove CLSID
	{
		ForceRemove {6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA} = s 'AppDataInitObject Class'
		{
			ProgID = s 'appinit.AppDataInitObject.1'
			VersionIndependentProgID = s 'appinit.AppDataInitObject'
			ForceRemove 'Programmable'
			InprocServer32 = s '%MODULE%'
			{
				val ThreadingModel = s 'Both'
			}
			'TypeLib' = s '{1F93CC28-A2AE-4AED-81BC-06D827969D7C}'
		}
	}
}
```

## TYPELIB（TYPELIB/1，语言 9，RVA 0x552828，文件偏移 0x40d628，1924 字节）

- 原始资源头 4 字节为 `MSFT`（OLE 类型库二进制 `MSFTYPELIB`），是内嵌 COM 类型库资源，不是 PE 的 TYPELIB 数据目录。
- 在类型库二进制内按小端 GUID 字节检索：注册表脚本引用的 TypeLib GUID `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}` 位于资源内偏移 0x294；`AppDataInitObject` 的 CLSID `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}` 位于资源内偏移 0x2F4。
- 该资源含 ASCII 名称堆，可辨认的可见字符串（因类型库名称堆为压缩编码，下面只是原始可见片段，不是完整反序列化）见 `TYPELIB_1-visible-strings.txt`，例如：

```
000000  MSFT
00037E  stdole2.tlbWWW
000598  appinitLibWW
0005AD  8#WAppDataInitObjectWWWd
0005D0  IAppDataInitObjectWWd
0005EF  cappdatainitW
000606  oqlicenseW
00061C  binitWWW
00062F  _errorstringW
00063E  appinit 1.0 Type LibraryWW
00065A  AppDataInitObject ClassWWW
000676  IAppDataInitObject InterfaceWW
000696  method appdatainit
0006BE  Created by MIDL version 8.01.0622 at Mon Jan 18 22:14:07 2038
```

## RT_STRING（6/7，语言 9，RVA 0x552fb0，文件偏移 0x40ddb0，46 字节）

- 资源 ID 7 的字符串块（每块 16 个 WORD 长度前缀 + UTF-16LE 字符串）。解析结果：

```
slot=0 candidate_string_id=96 (empty)
slot=1 candidate_string_id=97 (empty)
slot=2 candidate_string_id=98 (empty)
slot=3 candidate_string_id=99 (empty)
slot=4 candidate_string_id=100 "appinit"
slot=5 candidate_string_id=101 (empty)
slot=6 candidate_string_id=102 (empty)
slot=7 candidate_string_id=103 (empty)
slot=8 candidate_string_id=104 (empty)
slot=9 candidate_string_id=105 (empty)
slot=10 candidate_string_id=106 (empty)
slot=11 candidate_string_id=107 (empty)
slot=12 candidate_string_id=108 (empty)
slot=13 candidate_string_id=109 (empty)
slot=14 candidate_string_id=110 (empty)
slot=15 candidate_string_id=111 (empty)
```

## RT_VERSION（16/1，语言 9，RVA 0x5521d0，文件偏移 0x40cfd0，724 字节）

- VS_VERSIONINFO（`VS_FIXEDFILEINFO` + `StringFileInfo`/`040904e4` + `VarFileInfo`）。原始二进制在 `RT_VERSION_1.bin`；结构化解码见 `pe-summary.json` 的 `version_info`，其字符串值与 shell `VersionInfo` 一致：CompanyName=AspenTech，FileDescription=appdatainit，FileVersion/ProductVersion=2025.15.0.804，InternalName/OriginalFilename=appinit.dll，ProductName=appinit，LegalCopyright=© 2025 Aspen Technology, Inc.。
- Translation（VarFileInfo）：0x0409 / 0x04E4（美国英语，Windows-1252？实际 codepage 字段为 0x04E4=1252）。

## RT_MANIFEST（24/2，语言 9，RVA 0x552fe0，文件偏移 0x40dde0，548 字节）

- 原始字节以 UTF-8 BOM `EF BB BF` 开头；保留 BOM 的同字节副本为 `resources/RT_MANIFEST_2.manifest.xml`。解码内容：

```xml
<?xml version="1.0" encoding="UTF-8" standalone="yes"?>
<assembly xmlns="urn:schemas-microsoft-com:asm.v1" manifestVersion="1.0"><trustInfo xmlns="urn:schemas-microsoft-com:asm.v3"><security><requestedPrivileges><requestedExecutionLevel level="asInvoker" uiAccess="false"></requestedExecutionLevel></requestedPrivileges></security></trustInfo><application xmlns="urn:schemas-microsoft-com:asm.v3"><windowsSettings><dpiAware xmlns="http://schemas.microsoft.com/SMI/2005/WindowsSettings">true</dpiAware></windowsSettings></application></assembly>
```

## 资源树定位说明

- 顶层命名资源 `REGISTRY`（ID 101、102）与 `TYPELIB`（ID 1）是原厂自定义 OLE 注册资源；此外是标准 `RT_STRING`（块 7）、`RT_VERSION`（ID 1）、`RT_MANIFEST`（ID 2）。全部语言 ID=9（0x0409，美国英语），资源代码页字段均为 0。
- 资源区共 6 个叶子，原始大小合计 197+694+1924+46+724+548 = 4133 字节；完整资源树定位与哈希见 `resources.json` / `resources-manifest.json`。

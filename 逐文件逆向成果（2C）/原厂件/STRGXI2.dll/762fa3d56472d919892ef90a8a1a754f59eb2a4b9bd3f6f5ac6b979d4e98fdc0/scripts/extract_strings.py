#!/usr/bin/env python3
"""Read-only ASCII / UTF-16LE string index and literal-contract survey."""

from __future__ import annotations

import argparse
import csv
import datetime as dt
import hashlib
import json
import platform
import re
from collections import Counter, OrderedDict, defaultdict
from pathlib import Path

import pefile


EXPECTED_SHA256 = "762fa3d56472d919892ef90a8a1a754f59eb2a4b9bd3f6f5ac6b979d4e98fdc0"
MIN_CHARS = 4

# Only actual image-backed, non-executable data/resource sections are tagged with
# contract labels. Every occurrence is still retained in the complete index.
CLASSIFICATION_REGIONS = {".rdata", ".data", ".rsrc"}

ASCII_RE = re.compile(rb"[\x20-\x7E]{%d,}" % MIN_CHARS)
UTF16LE_ASCII_RE = re.compile(rb"(?:[\x20-\x7E]\x00){%d,}" % MIN_CHARS)

CATEGORY_DEFINITIONS = OrderedDict([
    ("com", {
        "label_zh": "COM / OLE 组件与激活",
        "patterns": [
            r"\bCLSID\b", r"\bAppID\b", r"\bTypeLib\b", r"\bProgID\b", r"Component Categories",
            r"InprocServer32", r"LocalServer32", r"FCLSID\\",
            r"\{[0-9A-F]{8}-[0-9A-F]{4}-[0-9A-F]{4}-[0-9A-F]{4}-[0-9A-F]{12}\}",
            r"\b(?:DllGetClassObject|DllCanUnloadNow|DllRegisterServer|DllUnregisterServer|CoInitialize(?:Ex|Security)?|CoCreateInstance|OleRun|CoFreeUnusedLibraries|CoSetProxyBlanket|CoCreateFreeThreadedMarshaler|CoUninitialize|CoTaskMem\w+|StringFromIID|StringFromGUID2|RegisterTypeLib|UnRegisterTypeLib|LoadTypeLib)\b",
            r"\b(?:IUnknown|IDispatch|IClassFactory)(?:_\w+)?\b", r"\bNdr(?:Dll\w+|CStdStubBuffer2_Release|OleAllocate|OleFree|StubCall2)\b",
            r"\bCStdStubBuffer_\w+\b", r"\b(?:SafeArray\w*|Variant(?:Clear|Copy|ChangeType|Init)?|SysAllocString\w*|SysFreeString)\b",
        ],
    }),
    ("registry", {
        "label_zh": "注册表",
        "patterns": [
            r"\bHKEY_[A-Z_]+\b", r"\bHK(?:CR|CU|LM|U|CC)\b",
            r"\b(?:Software|SOFTWARE|SYSTEM)\\",
            r"CurrentControlSet\\", r"\\CurrentVersion\\",
            r"\bReg(?:OpenKey(?:Ex|Transacted)?[AW]?|CreateKey(?:Ex|Transacted)?[AW]?|DeleteKey(?:Ex|Transacted)?[AW]?|QueryValue(?:Ex)?[AW]?|SetValue(?:Ex)?[AW]?|EnumValue[AW]?|EnumKeyEx[AW]?|QueryInfoKey[AW]?|CloseKey|GetValue[AW]?|SetKeySecurity)\b",
        ],
    }),
    ("filesystem", {
        "label_zh": "文件、路径与文件系统 API",
        "patterns": [
            r"\.(?:dll|exe|sys|lic|xml|txt|ini|log|dat|tmp|crt|crl|pdb|bat|cmd|cfg|json|csv|cer)\b",
            r"(?:^|[\s\"'])(?:[A-Za-z]:\\|%[A-Za-z0-9_]+%\\|\\\\[A-Za-z0-9_. -]+\\)",
            r"(?:^|[\s\"'])\\[A-Za-z][A-Za-z0-9_. -]*\\",
            r"(?:^|[\s\"'])\\AspenTech(?: Shared)?(?:\\|$)", r"\b(?:CreateFile|ReadFile|WriteFile|DeleteFile|FindFirstFile|FindNextFile|FindClose|GetFileAttributes(?:Ex)?|SetFileAttributes|GetFullPathName|GetLongPathName|GetTempPath|CopyFile|MoveFile(?:Ex)?|MapViewOfFile|UnmapViewOfFile|CreateFileMapping|PathFileExists|GetPrivateProfileString|SetFilePointerEx|SetEndOfFile|FlushFileBuffers|GetVolumeInformation|GetDriveType|GetModuleFileName|GetSystemDirectory|GetCurrentDirectory|SHGetFolderPath|SHGetSpecialFolderPath|GetFileSize|GetFileTime|SetFileTime|GetFileType|GetFileInformationByHandle)\w*\b",
        ],
    }),
    ("service", {
        "label_zh": "Windows 服务控制",
        "patterns": [
            r"\b\w*SLMService\b", r"\bSLM Service\b",
            r"\b(?:OpenSCManager|OpenService|CreateService|DeleteService|StartService|ControlService|QueryServiceStatus(?:Ex)?|ChangeServiceConfig|StartServiceCtrlDispatcher|SetServiceStatus|RegisterServiceCtrlHandler|CloseServiceHandle)\w*\b",
            r"CurrentControlSet\\Services\\",
            r"\bSentinel(?:LM)? (?:License Manager )?service\b",
        ],
    }),
    ("network", {
        "label_zh": "网络、套接字与定位",
        "patterns": [
            r"\b(?:WS2_32|WSock32|IpHlpApi|snmpapi|inetmib1|Netbios)\b",
            r"\b(?:socket|connect|send|recv|accept|bind|listen|setsockopt|getpeername|getservbyname|getservbyport|gethostbyname|gethostbyaddr|gethostname|inet_addr|inet_ntoa|htons|htonl|ntohs|WSAStartup|WSACleanup|WSAGetLastError|WSASetLastError|closesocket)\b",
            r"\b(?:TCP/IP|UDP|WinSock\w*)\b", r"\bport\s+(?:UDP|TCP)?\s*\d+\b",
            r"\b(?:https?|ftp)://[^\s]+",
        ],
    }),
    ("cryptography", {
        "label_zh": "密码学、摘要与加解密",
        "patterns": [
            r"\bcrypt\w*", r"crypto", r"(?:encrypt|decrypt)\w*", r"cipher",
            r"\b(?:MD5\w*|SHA-?(?:1|224|256|384|512)\w*|3DES\w*|RC4\w*|HMAC\w*|Rijndael\w*|PBKDF2\w*|SSLeay\w*|BCrypt\w*|NCrypt\w*)\b",
            r"\b(?:DigestInfo|MessageDigest|CspName|HCRYPTPROV|HCRYPTKEY|HCRYPTHASH)\b",
        ],
    }),
    ("sentinel_rms_slm", {
        "label_zh": "Sentinel RMS / SLM 许可域词汇",
        "patterns": [
            r"\bSLM\w*\b", r"\bVLS\w*\b", r"\bVLM\w*\b", r"\bSentinel\w*\b", r"\bSuperPro\w*\b",
            r"\bRainbow Technologies\b", r"GreenKey", r"Green Serial Key", r"aspentechftc",
            r"\b(?:License|Licensing|Licensed|Licenses|Licens\w*)\b", r"\bcommut\w+\b",
        ],
    }),
    ("xml_msxml", {
        "label_zh": "XML / MSXML 数据契约",
        "patterns": [
            r"\bMSXML\w*\b", r"\bDOMDocument\w*\b", r"<\?xml", r"\.xml\b",
            r"</?(?:License|Licenses|LicenseName|LicenseDenials?|LicenseOverride|SlmOverrideUsage|SlmLocalUsage)\b",
        ],
    }),
])

COMPILED_RULES = OrderedDict(
    (name, {"definition": spec, "regexes": [(pattern, re.compile(pattern, re.IGNORECASE)) for pattern in spec["patterns"]]})
    for name, spec in CATEGORY_DEFINITIONS.items()
)


def utc_now() -> str:
    return dt.datetime.now(dt.timezone.utc).isoformat().replace("+00:00", "Z")


def hx(value: int) -> str:
    return f"0x{value:X}"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--source", required=True)
    ap.add_argument("--out", required=True, help="artifact root for this SHA")
    args = ap.parse_args()
    source, out = Path(args.source), Path(args.out)
    strings_dir, contracts_dir = out / "strings", out / "contracts"
    strings_dir.mkdir(parents=True, exist_ok=True)
    contracts_dir.mkdir(parents=True, exist_ok=True)
    data = source.read_bytes()
    digest = hashlib.sha256(data).hexdigest()
    if digest != EXPECTED_SHA256:
        raise SystemExit("Refusing to attribute output: original SHA-256 mismatch")

    pe = pefile.PE(data=data, fast_load=False)
    headers_end = int(pe.OPTIONAL_HEADER.SizeOfHeaders)
    secdir = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4]
    cert_start, cert_end = int(secdir.VirtualAddress), int(secdir.VirtualAddress + secdir.Size)
    sections = [
        (s.Name.rstrip(b"\0").decode("utf-8", "replace"), int(s.PointerToRawData), int(s.PointerToRawData + s.SizeOfRawData), int(s.VirtualAddress))
        for s in pe.sections
    ]

    def locate(offset: int) -> tuple[str, int | None]:
        if cert_start <= offset < cert_end:
            return "ATTRIBUTE_CERTIFICATE_TABLE", None
        if 0 <= offset < headers_end:
            return "PE_HEADERS", offset
        for name, raw_start, raw_end, rva_start in sections:
            if raw_start <= offset < raw_end:
                return name, rva_start + (offset - raw_start)
        return "UNMAPPED_GAP_OR_OVERLAY", None

    raw_rows = []
    for match in ASCII_RE.finditer(data):
        text = match.group().decode("ascii")
        region, rva = locate(match.start())
        raw_rows.append({
            "encoding": "ASCII", "file_offset_int": match.start(), "rva_int": rva, "region": region,
            "length_chars": len(text), "length_bytes": match.end() - match.start(), "text": text,
        })
    for match in UTF16LE_ASCII_RE.finditer(data):
        text = match.group().decode("utf-16le")
        region, rva = locate(match.start())
        raw_rows.append({
            "encoding": "UTF-16LE", "file_offset_int": match.start(), "rva_int": rva, "region": region,
            "length_chars": len(text), "length_bytes": match.end() - match.start(), "text": text,
        })
    raw_rows.sort(key=lambda row: (row["file_offset_int"], row["encoding"], row["length_bytes"]))

    rows = []
    for index, raw in enumerate(raw_rows, 1):
        categories = []
        if raw["region"] in CLASSIFICATION_REGIONS:
            for name, meta in COMPILED_RULES.items():
                if any(regex.search(raw["text"]) for _, regex in meta["regexes"]):
                    categories.append(name)
        row = OrderedDict([
            ("id", index), ("encoding", raw["encoding"]), ("file_offset", hx(raw["file_offset_int"])),
            ("file_offset_dec", raw["file_offset_int"]), ("rva", hx(raw["rva_int"]) if raw["rva_int"] is not None else ""),
            ("rva_dec", raw["rva_int"] if raw["rva_int"] is not None else ""), ("region", raw["region"]),
            ("length_chars", raw["length_chars"]), ("length_bytes", raw["length_bytes"]),
            ("categories", ";".join(categories)), ("string", raw["text"]),
        ])
        rows.append(row)

    fields = list(rows[0].keys())
    index_path = strings_dir / "strings-index.tsv"
    with index_path.open("w", encoding="utf-8", newline="") as handle:
        writer = csv.DictWriter(handle, fieldnames=fields, delimiter="\t", lineterminator="\n")
        writer.writeheader()
        writer.writerows(rows)

    # Per-category extracts make regression checks and report examples direct.
    for name in COMPILED_RULES:
        matched = [row for row in rows if name in row["categories"].split(";")]
        with (contracts_dir / f"{name}.tsv").open("w", encoding="utf-8", newline="") as handle:
            writer = csv.DictWriter(handle, fieldnames=["id", "encoding", "file_offset", "rva", "region", "categories", "string"], delimiter="\t", lineterminator="\n", extrasaction="ignore")
            writer.writeheader()
            writer.writerows(matched)

    def summarize_group(items: list[dict]) -> OrderedDict:
        text_counts = Counter(row["string"] for row in items)
        return OrderedDict([
            ("occurrences", len(items)),
            ("unique_strings", len(text_counts)),
            ("total_chars", sum(row["length_chars"] for row in items)),
            ("total_bytes", sum(row["length_bytes"] for row in items)),
            ("maximum_chars", max((row["length_chars"] for row in items), default=0)),
            ("by_region", OrderedDict(sorted(Counter(row["region"] for row in items).items()))),
        ])

    summary = OrderedDict()
    summary["schema"] = "aspen.2c.strings-summary.v1"
    summary["generated_at_utc"] = utc_now()
    summary["tool_versions"] = OrderedDict([("python", platform.python_version()), ("pefile", pefile.__version__)])
    summary["input"] = OrderedDict([("source_path", str(source)), ("size_bytes", len(data)), ("sha256", digest)])
    summary["extraction"] = OrderedDict([
        ("scope", "Entire file byte stream, including headers, section raw padding, and Attribute Certificate Table."),
        ("ascii_definition", "Non-overlapping runs of bytes 0x20..0x7E, minimum 4 characters/bytes."),
        ("utf16le_definition", "Non-overlapping runs of printable 7-bit ASCII characters encoded as little-endian UTF-16LE (character byte followed by 0x00), minimum 4 characters / 8 bytes. This deliberately avoids classifying arbitrary binary bytes as CJK/Unicode text."),
        ("offset_base", "File offsets are zero-based byte offsets. RVA is computed only for PE headers and raw section bytes: headers RVA=offset; section RVA=VirtualAddress+(offset-PointerToRawData). Certificate-table bytes are file-offset-only and have an empty RVA."),
        ("overlap_policy", "ASCII and UTF-16LE scans are independent and each is non-overlapping within its encoding; legitimate wide ASCII has NUL high bytes and does not form a 4-byte narrow run."),
        ("minimum_chars", MIN_CHARS),
    ])
    summary["totals"] = OrderedDict([
        ("all_occurrences", len(rows)),
        ("unique_text_across_encodings", len({row["string"] for row in rows})),
        ("ascii", summarize_group([row for row in rows if row["encoding"] == "ASCII"])),
        ("utf16le", summarize_group([row for row in rows if row["encoding"] == "UTF-16LE"])),
    ])
    summary["by_region"] = OrderedDict()
    for region in sorted({row["region"] for row in rows}):
        group = [row for row in rows if row["region"] == region]
        summary["by_region"][region] = OrderedDict([
            ("ascii_occurrences", sum(row["encoding"] == "ASCII" for row in group)),
            ("utf16le_occurrences", sum(row["encoding"] == "UTF-16LE" for row in group)),
            ("total_occurrences", len(group)),
        ])
    summary["classification_scope"] = OrderedDict([
        ("regions_tagged", sorted(CLASSIFICATION_REGIONS)),
        ("eligible_occurrences", sum(row["region"] in CLASSIFICATION_REGIONS for row in rows)),
        ("untagged_occurrences", sum(not row["categories"] for row in rows)),
        ("policy", "Contract tags are literal-pattern hits only in non-executable .rdata/.data/.rsrc. Executable-code accidental printable runs, unwind data, relocation bytes, headers, and certificate DER remain in the complete index but are excluded from contract counts. Tags indicate textual/packaging evidence, not proof of a code path or of API use."),
    ])
    categories = OrderedDict()
    for name, meta in COMPILED_RULES.items():
        matched = [row for row in rows if name in row["categories"].split(";")]
        examples = []
        seen = set()
        # Prefer readable, concrete non-log examples first, then fill in index order.
        ordered_candidates = sorted(matched, key=lambda row: (len(row["string"]) > 180, row["file_offset_dec"]))
        for row in ordered_candidates:
            if row["string"] in seen:
                continue
            seen.add(row["string"])
            examples.append(OrderedDict([
                ("encoding", row["encoding"]), ("file_offset", row["file_offset"]), ("rva", row["rva"]),
                ("region", row["region"]), ("string", row["string"][:240]),
            ]))
            if len(examples) >= 16:
                break
        categories[name] = OrderedDict([
            ("label_zh", meta["definition"]["label_zh"]),
            ("patterns", meta["definition"]["patterns"]),
            ("occurrences", len(matched)),
            ("unique_strings", len({row["string"] for row in matched})),
            ("by_encoding", OrderedDict(sorted(Counter(row["encoding"] for row in matched).items()))),
            ("by_region", OrderedDict(sorted(Counter(row["region"] for row in matched).items()))),
            ("artifact", f"contracts/{name}.tsv"),
            ("examples", examples),
        ])
    summary["contract_categories"] = categories
    summary["index_artifact"] = "strings/strings-index.tsv"
    summary["artifact_sha256"] = OrderedDict([
        ("strings/strings-index.tsv", hashlib.sha256(index_path.read_bytes()).hexdigest()),
    ])
    (strings_dir / "strings-summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    rules_doc = OrderedDict([
        ("schema", "aspen.2c.classification-rules.v1"),
        ("scope_regions", sorted(CLASSIFICATION_REGIONS)),
        ("match_mode", "case-insensitive regular-expression search on each extracted string; categories are multi-label"),
        ("categories", OrderedDict((name, OrderedDict([("label_zh", meta["definition"]["label_zh"]), ("patterns", meta["definition"]["patterns"])])) for name, meta in COMPILED_RULES.items())),
    ])
    (strings_dir / "classification-rules.json").write_text(json.dumps(rules_doc, ensure_ascii=False, indent=2) + "\n", encoding="utf-8")
    print(json.dumps({
        "all_occurrences": len(rows), "ascii": summary["totals"]["ascii"]["occurrences"],
        "utf16le": summary["totals"]["utf16le"]["occurrences"], "unique_text": summary["totals"]["unique_text_across_encodings"],
        "categories": {name: {"occurrences": data_["occurrences"], "unique": data_["unique_strings"]} for name, data_ in categories.items()},
    }, ensure_ascii=False, indent=2))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

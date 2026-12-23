#!/usr/bin/env python3
"""Extract complete ASCII / UTF-16LE string indexes and rule-based contract clues.

ASCII and wide string offsets are raw file offsets. RVAs are mapped through the
PE section table; bytes outside mapped sections (notably the Authenticode
overlay) receive an empty RVA.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import unicodedata
from collections import Counter, defaultdict
from pathlib import Path

import pefile

SIGNAL_RULES = [
    # category, rule name, compiled pattern
    ("GUID形状字面量", "braced_guid", r"\{[0-9A-Fa-f]{8}-(?:[0-9A-Fa-f]{4}-){3}[0-9A-Fa-f]{12}\}"),
    ("GUID形状字面量", "guid_without_braces", r"(?<![0-9A-Fa-f-])[0-9A-Fa-f]{8}-(?:[0-9A-Fa-f]{4}-){3}[0-9A-Fa-f]{12}(?![0-9A-Fa-f-])"),
    ("COM/绑定名称", "com_registration_or_class_name", r"(?i)\b(?:AppID|CLSID|TypeLib|ProgID|VersionIndependentProgID|InprocServer32|ThreadingModel|CurVer|AppDataInitObject(?:\.1)?|appinit\.AppDataInitObject(?:\.1)?|IAppDataInitObject|appinitLib|DllGetClassObject|DllCanUnloadNow|DllRegisterServer|DllUnregisterServer|CoCreateInstance\w*|CoInitialize\w*|OleInitialize\w*|IUnknown|IDispatch)\b"),
    ("注册表/自注册模板", "registry_root_or_hive", r"(?i)\b(?:HKEY_(?:CLASSES_ROOT|CURRENT_USER|LOCAL_MACHINE|USERS|CURRENT_CONFIG|PERFORMANCE_DATA)|HKCR|HKCU|HKLM|HKCC|HKU)\b"),
    ("注册表/自注册模板", "registrar_script_keyword", r"(?i)\b(?:NoRemove|ForceRemove|DeleteKey|DeleteValue|Val|ThreadingModel|InprocServer32|LocalServer32|ProgID|VersionIndependentProgID|CurVer)\b"),
    ("注册表/路径", "registry_path_components", r"(?i)(?:SOFTWARE\\|SYSTEM\\CurrentControlSet|Control\\Session Manager|Classes\\CLSID|Classes\\TypeLib|Classes\\Interface|SOFTWARE\\Classes|CurrentVersion\\Run|CurrentVersion\\Uninstall)"),
    ("文件系统/路径", "drive_absolute_path", r"(?i)(?<![A-Za-z0-9])[A-Z]:\\[A-Za-z0-9_. ()-]+(?:\\[A-Za-z0-9_. ()-]+)*"),
    ("文件系统/路径", "unc_path", r"^\\\\[A-Za-z0-9_.$-]+\\"),
    ("文件系统/路径", "multi_segment_path", r"^(?:[A-Za-z0-9_.%()-]+\\){2,}[A-Za-z0-9_.%()-]+$|^(?:[A-Za-z0-9_.%()-]+/){2,}[A-Za-z0-9_.%()-]+$"),
    ("文件系统/模块与文件名", "file_name_with_extension", r"(?i)(?<![A-Za-z0-9_])[A-Za-z0-9_][A-Za-z0-9_.-]{0,80}\.(?:dll|exe|ocx|tlb|olb|sys|drv|msi|cab|dat|ini|cfg|config|lic|licz|log|tmp|xml|json|txt|reg|bin|db|pdb|manifest|policy)(?![A-Za-z0-9_])"),
    ("文件系统/占位符", "percent_template_token", r"%[A-Z][A-Z0-9_]{1,}%"),
    ("网络/URL或端点", "url_with_scheme", r"(?i)\b(?:https?|ftp|ftps|sftp|tcp|udp|ws|wss|ldap|ldaps|socks5?)://[^\s\"']+"),
    ("网络/URL或端点", "hostname_or_email", r"(?:[a-z0-9._%+-]{3,}@[a-z0-9-]+(?:\.[a-z0-9-]+)*\.[a-z]{2,24}|(?i:localhost|(?:[A-Za-z0-9](?:[A-Za-z0-9-]{0,61}[A-Za-z0-9])?\.)+(?:com|net|org|edu|gov|mil|local|lan|internal|corp|io|tech|ai)))(?::\d{1,5})?"),
    ("网络/URL或端点", "dotted_quad_numeric_literal", r"(?<![\w.])(?:\d{1,3}\.){3}\d{1,3}(?::\d{1,5})?(?![\w.])"),
    ("网络/URL或端点", "network_or_port_terms", r"(?i)\b(?:WSAStartup|WSASocket[A-Za-z]*|WinSock[A-Za-z]*|getaddrinfo|getnameinfo|gethostby(?:name|addr)|inet_ntoa|inet_addr|htons|ntohs|IPPROTO_[A-Za-z0-9_]+|AF_INET6?|SOCK_STREAM|SOCK_DGRAM|TCP_NODELAY|SO_REUSEADDR)\b|\b(?:port|端口)\s*[:=#]?\s*\d{1,5}\b"),
    ("安全/密码学词面", "crypto_or_certificate_identifier", r"(?i)\b(?:RSA|DSA|ECDSA|AES|3DES|DES|SHA-?1|SHA-?256|SHA-?384|SHA-?512|MD5|HMAC|PBKDF2|BASE64|X\.?509|PKCS#?\d+|Authenticode|Crypt(?:Acquire|Gen|Release|Create|Import|Export|Verify|Decode|Encode|Derive|Hash)\w*|Cert(?:Open|Find|Enum|Get|Verify|Create|Delete|Free)\w*)\b"),
    ("安全/授权标识词面", "licensing_symbol_or_phrase", r"(?i)\b(?:VLS[a-z][A-Za-z0-9_]*|licens(?:e|ing|ed)|lock\s*code|machine\s*id|host\s*id|activation\s*code|serial\s*number|SLMComponents|Sentinel\w*|FLEXlm\w*|FlexNet\w*)\b"),
    ("进程/系统/IPC", "win32_api_or_object_name", r"(?i)\b(?:CreateProcess\w*|LoadLibrary\w*|LoadLibraryEx\w*|GetProcAddress|FreeLibrary|VirtualAlloc\w*|VirtualProtect|WriteProcessMemory|ReadProcessMemory|OpenProcess|CreateRemoteThread|SetWindowsHookEx\w*|RegOpenKey\w*|RegSetValue\w*|RegCreateKey\w*|RegQueryValue\w*|RegDeleteKey\w*|RegCloseKey|GetModuleFileName\w*|GetTempPath\w*|GetEnvironmentVariable\w*|ExpandEnvironmentStrings\w*|CreateMutex\w*|OpenMutex\w*|ReleaseMutex|CreateEvent\w*|OpenEvent\w*|SetEvent|ResetEvent|WaitForSingleObject\w*|InitializeCriticalSection\w*|EnterCriticalSection|LeaveCriticalSection|GetComputerName\w*|GetUserName\w*|GetVersionEx\w*|VerQueryValue\w*|GetFileVersionInfo\w*|Reg(?:Open|Query|Close)\w*)\b"),
    ("进程/系统/IPC", "named_kernel_object", r"(?i)^(?!(?:ReleaseMutex|SetEvent|ResetEvent|OpenEvent[AW]?|CreateEvent[AW]?|CreateMutex[AW]?|OpenMutex[AW]?|WaitForSingleObject\w*)$)(?:[A-Za-z_][A-Za-z0-9_]*(?:Mutex|Semaphore|Event)|(?:Global|Local|Session)\\[A-Za-z0-9_.{}$-]+)$"),
    ("进程/系统/IPC", "privilege_sid_or_account", r"(?i)\b(?:Se[A-Z][A-Za-z]+Privilege|S-1-5-\d+(?:-\d+)+|NT AUTHORITY|BUILTIN|Authenticated Users|Administrators|Everyone|LOCAL SYSTEM)\b"),
    ("环境变量", "known_environment_variable", r"^(?:PATH|TEMP|TMP|WINDIR|SYSTEMROOT|APPDATA|LOCALAPPDATA|PROGRAMFILES(?:\(X86\))?|PROGRAMW6432|PROGRAMDATA|USERPROFILE|HOMEDRIVE|HOMEPATH|COMPUTERNAME|USERNAME|USERDOMAIN|OS|PROCESSOR_ARCHITECTURE|NUMBER_OF_PROCESSORS)$"),
    ("格式串/诊断", "printf_like_format", r"%(?:[-+ #0]*[0-9*]*(?:\.[0-9*]+)?(?:I64|I32|I|ll|l|h|w|z)?[diuoxXcspn%])"),
    ("格式串/诊断", "diagnostic_words", r"(?i)\b(?:error|failed|failure|warning|unable|cannot|invalid|exception|assert(?:ion)?|fatal|debug|trace|logfile|logging)\b"),
    ("版本/身份标识", "version_company_or_module_banner", r"(?i)(?:copyright|©|AspenTech|Aspen Technology|appinit(?:\.dll)?|AppDataInit|2025\.15\.0\.804|Windows 10|22000)"),
]
COMPILED = [(cat, name, re.compile(pat)) for cat, name, pat in SIGNAL_RULES]
FULLMATCH_RULES = {"hostname_or_email", "known_environment_variable", "named_kernel_object", "file_name_with_extension"}
FORMAT_RE = re.compile(SIGNAL_RULES[21][2])


def looks_like_real_format(text: str, matched: str) -> bool:
    """Reject accidental %-sequences in dense machine-code byte strings."""
    if len(text) > 512:
        return False
    directives = FORMAT_RE.findall(text)
    if not directives:
        return False
    residual = FORMAT_RE.sub("", text)
    alpha_residual = sum(ch.isalpha() for ch in residual)
    if alpha_residual >= 2 and len(residual.strip()) >= 3:
        return True
    if len(directives) >= 2 and re.fullmatch(r"[%_ .:/\-()\[\],;0-9]*", residual):
        return True
    # A lone directive plus one word (e.g. "%d ms") is still plausible; the
    # residue check above already requires at least two letters.
    return False


def is_printable_unicode(cp: int) -> bool:
    if cp < 0x20 or cp in (0x7F, 0xFEFF, 0xFFFE, 0xFFFF):
        return False
    ch = chr(cp)
    cat = unicodedata.category(ch)
    return cat[0] in "LNPSM" or cat == "Zs"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--input", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    inp = Path(args.input).resolve()
    out = Path(args.out).resolve()
    out.mkdir(parents=True, exist_ok=True)
    raw = inp.read_bytes()
    pe = pefile.PE(data=raw, fast_load=True)
    imagebase = pe.OPTIONAL_HEADER.ImageBase
    secs = list(pe.sections)
    headers_size = pe.OPTIONAL_HEADER.SizeOfHeaders

    def locate(off: int, length: int):
        if 0 <= off and off + length <= headers_size:
            return off, "<headers>"
        for s in secs:
            if s.PointerToRawData <= off and off + length <= s.PointerToRawData + s.SizeOfRawData:
                return s.VirtualAddress + (off - s.PointerToRawData), s.Name.rstrip(b"\0").decode("ascii", "replace")
        return None, "<overlay/certificate>"

    records = []
    # 1) ASCII: printable 0x20..0x7e, contiguous, at least 4 characters.
    for m in re.finditer(rb"[\x20-\x7e]{4,}", raw):
        off = m.start()
        text = m.group().decode("ascii")
        rva, sec = locate(off, len(m.group()))
        records.append({"encoding": "ASCII", "file_offset_dec": off, "rva_dec": rva, "section": sec, "char_length": len(text), "byte_length": len(m.group()), "text": text})
    # 2) UTF-16LE with zero high byte (ASCII repertoire), runs >= 4 UTF-16 code units.
    for m in re.finditer(rb"(?:[\x20-\x7e]\x00){4,}", raw):
        off = m.start()
        text = m.group().decode("utf-16le")
        rva, sec = locate(off, len(m.group()))
        records.append({"encoding": "UTF-16LE", "file_offset_dec": off, "rva_dec": rva, "section": sec, "char_length": len(text), "byte_length": len(m.group()), "text": text})
    # 3) Extra non-ASCII UTF-16LE runs only inside the structured .rsrc raw range.
    #    A whole-image general Unicode scan is dominated by machine-code byte-pair false positives.
    rsrc = next((s for s in secs if s.Name.rstrip(b"\0") == b".rsrc"), None)
    rsrc_extra = 0
    if rsrc is not None:
        blob = raw[rsrc.PointerToRawData:rsrc.PointerToRawData + rsrc.SizeOfRawData]
        n = len(blob) // 2 * 2
        units = memoryview(blob[:n]).cast("H")
        st = None
        buf: list[str] = []
        for i, cp in enumerate(units):
            cp = int(cp)
            if is_printable_unicode(cp):
                if st is None:
                    st = i
                    buf = []
                buf.append(chr(cp))
            else:
                if st is not None and len(buf) >= 2 and any(ord(c) > 127 for c in buf):
                    text = "".join(buf)
                    off = rsrc.PointerToRawData + st * 2
                    rva, sec = locate(off, len(text) * 2)
                    records.append({"encoding": "UTF-16LE-NonASCII-Resource", "file_offset_dec": off, "rva_dec": rva, "section": sec, "char_length": len(text), "byte_length": len(text) * 2, "text": text})
                    rsrc_extra += 1
                st = None
                buf = []
        if st is not None and len(buf) >= 2 and any(ord(c) > 127 for c in buf):
            text = "".join(buf)
            off = rsrc.PointerToRawData + st * 2
            rva, sec = locate(off, len(text) * 2)
            records.append({"encoding": "UTF-16LE-NonASCII-Resource", "file_offset_dec": off, "rva_dec": rva, "section": sec, "char_length": len(text), "byte_length": len(text) * 2, "text": text})
            rsrc_extra += 1

    records.sort(key=lambda r: (r["file_offset_dec"], r["encoding"]))
    for i, r in enumerate(records):
        r["id"] = i
        r["file_offset_hex"] = f"0x{r['file_offset_dec']:08x}"
        r["rva_hex"] = f"0x{r['rva_dec']:08x}" if r["rva_dec"] is not None else ""

    fields = ["id", "encoding", "file_offset_dec", "file_offset_hex", "rva_dec", "rva_hex", "section", "char_length", "byte_length", "text"]
    def write_tsv(path: Path, rows: list[dict]):
        with path.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fields, delimiter="\t", lineterminator="\n")
            w.writeheader()
            w.writerows(rows)
    write_tsv(out / "strings_full.tsv", records)
    write_tsv(out / "strings_ascii.tsv", [r for r in records if r["encoding"] == "ASCII"])
    write_tsv(out / "strings_utf16le.tsv", [r for r in records if r["encoding"] != "ASCII"])

    signals = []
    grouped = defaultdict(list)
    seen_group = defaultdict(set)
    for r in records:
        text = r["text"]
        # Authenticode certificates are DER/X.509 data, not program string literals.
        # They remain in the complete byte indexes but are excluded from semantic clues.
        # Executable sections and the DOS stub/header are kept in the complete
        # index but are not treated as meaningful literal evidence: dense x64
        # opcodes frequently contain accidental %s/%d/GUID/path-like ASCII.
        # Authenticode DER bytes are likewise excluded from semantic clues.
        if r["section"] not in {".rdata", ".data", ".rsrc", "_RDATA"}:
            continue
        for cat, rule, pat in COMPILED:
            candidate_text = text.strip() if rule in {"named_kernel_object", "file_name_with_extension"} else text
            m = pat.fullmatch(candidate_text) if rule in FULLMATCH_RULES else pat.search(text)
            if not m:
                continue
            if rule == "drive_absolute_path" and len(m.group(0)) < 8:
                continue
            if rule == "multi_segment_path" and len(text) < 8:
                continue
            if rule == "dotted_quad_numeric_literal":
                ip_part = m.group(0).split(":")[0]
                if any(int(x) > 255 for x in ip_part.split(".")):
                    continue
            # Avoid categorising tiny code-like fragments as prose diagnostics.
            if rule == "diagnostic_words" and (len(text) < 8 or (" " not in text and len(text) < 14)):
                continue
            if rule == "named_kernel_object" and m.group(0).lower() in {"event", "mutex"}:
                continue
            if rule == "printf_like_format" and not looks_like_real_format(text, m.group(0)):
                continue
            sig = {
                "signal_id": len(signals), "string_id": r["id"], "encoding": r["encoding"],
                "category": cat, "rule": rule, "file_offset_hex": r["file_offset_hex"],
                "rva_hex": r["rva_hex"], "section": r["section"], "matched": m.group(0), "text": text,
            }
            signals.append(sig)
            if text not in seen_group[(cat, rule)]:
                seen_group[(cat, rule)].add(text)
                grouped[(cat, rule)].append({"text": text, "count": 0, "first_id": r["id"], "encodings": set()})
            for item in reversed(grouped[(cat, rule)]):
                if item["text"] == text:
                    item["count"] += 1
                    item["encodings"].add(r["encoding"])
                    break
    sig_fields = ["signal_id", "string_id", "encoding", "category", "rule", "file_offset_hex", "rva_hex", "section", "matched", "text"]
    with (out / "strings_signals.tsv").open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=sig_fields, delimiter="\t", lineterminator="\n")
        w.writeheader()
        w.writerows(signals)

    # Human-readable meaningful subset (deduplicated by category/rule/text).
    lines = [
        "# appinit.dll x64 — 字符串线索子集（静态字面量证据）",
        "",
        "本文件只列命中明确词法规则的文本；完整出现位置见 `strings_signals.tsv` 与 `strings_full.tsv`。",
        "规则命中只表示字节中存在该类字面量，不单独证明该分支在运行时执行或该网络/文件位置一定被访问。",
        "",
    ]
    total_unique = 0
    for cat in sorted({c for c, _, _ in COMPILED}):
        cat_rules = [rule for c, rule, _ in COMPILED if c == cat and grouped.get((c, rule))]
        if not cat_rules:
            continue
        lines += [f"## {cat}", ""]
        for rule in cat_rules:
            entries = sorted(grouped[(cat, rule)], key=lambda x: (-x["count"], x["text"]))
            total_unique += len(entries)
            lines += [f"### {rule}（唯一文本 {len(entries)}，总出现 {sum(e['count'] for e in entries)}）", ""]
            for e in entries:
                t = e["text"].replace("`", "ˋ")
                lines.append(f"- `{t}` — 出现 {e['count']} 次，首次 string_id={e['first_id']}，编码 {'/'.join(sorted(e['encodings']))}")
            lines.append("")
    (out / "strings_meaningful.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")

    enc_counts = Counter(r["encoding"] for r in records)
    sec_enc = defaultdict(Counter)
    for r in records:
        sec_enc[r["section"]][r["encoding"]] += 1
    cat_counts = Counter((s["category"], s["rule"]) for s in signals)
    summary = {
        "schema": "aspen-2c-string-summary/1.0", "input_sha256": __import__("hashlib").sha256(raw).hexdigest(), "input_size": len(raw),
        "method": {
            "ASCII": "contiguous bytes 0x20..0x7e, minimum 4 characters, whole-file raw scan",
            "UTF-16LE": "even-file-offset code units 0x0020..0x007e (zero high byte; standard wide ASCII string pass), minimum 4 characters, whole-file raw scan",
            "UTF-16LE-NonASCII-Resource": "structured .rsrc raw range only, printable Unicode categories L/N/P/S/M or space Zs, minimum 2 code points and at least one non-ASCII code point; avoids whole-image machine-code byte-pair false positives",
            "rva_mapping": "RVA = section.VirtualAddress + (file_offset - section.PointerToRawData); empty RVA for overlay/certificate bytes",
            "semantic_subset_scope": "rule-based meaningful subset uses only .rdata, .data, .rsrc and _RDATA; executable-section byte coincidences and Authenticode DER blobs remain in strings_full.tsv only",
        },
        "counts_by_encoding": dict(enc_counts), "total_strings": len(records),
        "unique_text_per_encoding": {enc: len({r["text"] for r in records if r["encoding"] == enc}) for enc in enc_counts},
        "counts_by_section_and_encoding": {sec: dict(cnt) for sec, cnt in sorted(sec_enc.items())},
        "signal_occurrences": len(signals), "unique_text_signal_hits_in_readable_subset": total_unique,
        "signal_counts_by_category_rule": [{"category": k[0], "rule": k[1], "occurrences": v} for k, v in sorted(cat_counts.items())],
        "files": {"full": "strings_full.tsv", "ascii": "strings_ascii.tsv", "utf16le": "strings_utf16le.tsv", "signals": "strings_signals.tsv", "meaningful": "strings_meaningful.txt"},
    }
    (out / "string_summary.json").write_text(json.dumps(summary, ensure_ascii=False, indent=2) + "\n", encoding="utf-8", newline="\n")
    print(f"STRINGS_OK total={len(records)} enc={dict(enc_counts)} signals={len(signals)} unique_meaningful={total_unique}")
    for (cat, rule), n in sorted(cat_counts.items()):
        print(f"  {cat} / {rule}: {n}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

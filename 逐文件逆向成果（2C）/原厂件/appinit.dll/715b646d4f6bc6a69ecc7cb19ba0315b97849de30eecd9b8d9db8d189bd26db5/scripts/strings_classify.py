# -*- coding: utf-8 -*-
"""Classify extracted ASCII / UTF-16LE strings into generic reverse-engineering clue categories.
Usage: py -3 -X utf8 strings_classify.py <out_dir> <exports.tsv> <imports.json>
Writes: strings-classified.json, strings-classified.tsv, strings-classification-summary.json
"""
import sys, os, re, json
from collections import Counter, OrderedDict, defaultdict

out_dir, exports_tsv, imports_json = sys.argv[1], sys.argv[2], sys.argv[3]
exports = set()
with open(exports_tsv, encoding='utf-8') as f:
    next(f)
    for line in f:
        p = line.rstrip('\n').split('\t')
        if len(p) > 1 and p[1]:
            exports.add(p[1])
import_names = set()
imp = json.load(open(imports_json, encoding='utf-8'))
for m in imp['modules']:
    for fn in m['functions']:
        if fn['name']:
            import_names.add(fn['name'])

records = []
for enc, fname in [('ascii', 'strings-ascii.tsv'), ('utf-16le', 'strings-utf16le.tsv')]:
    with open(os.path.join(out_dir, fname), encoding='utf-8') as f:
        header = f.readline()
        for line in f:
            p = line.rstrip('\n').split('\t', 7)
            if len(p) < 8:
                continue
            idx, offh, off, length, sec, rvah, rva, text = p
            # undo TSV escaping (backslash, tab, CR, LF) so matching and JSON see the real string
            text = re.sub(r'\\(.)', lambda m: {'t': '\t', 'n': '\n', 'r': '\r', '\\': '\\'}.get(m.group(1), '\\' + m.group(1)), text)
            records.append({'id': int(idx), 'enc': enc, 'offset': int(off), 'offset_hex': offh, 'length': int(length), 'section': sec, 'rva': int(rva) if rva else None, 'rva_hex': rvah or None, 'text': text})

W = re.compile
RULES = OrderedDict([
    ('pdb_source_path', W(r'(?i:\.pdb\b|^[A-Za-z]:\\.*\.(?:c|cpp|cxx|h|hpp|inl|obj|lib|pdb)$|minkernel\\|\\ucrt\\|\\depot\\|\\src\\|vctools\\|\\VC\\Tools\\|\\crt\\src\\)|[\\/][A-Za-z0-9_.-]+\.(?:c|cpp|cxx|h|hpp|inl)$|^[A-Za-z0-9_.-]+\.(?:lib|obj|pdb)$')),
    ('registry', W(r'(?i)(HKEY_|HKCR|HKCU|HKLM|HKU\\|HKC[RU]\\|HKLM\\|SOFTWARE\\|Software\\|CurrentVersion|CurrentControlSet|WOW6432Node|\\Registry\\|\bReg(Open|Create|Set|Query|Delete|Enum|Close|Flush|Get)[A-Za-z0-9]*\b|APPID|InprocServer32|ThreadingModel|ProgID|GHKCU)')),
    ('registry_exact', None),
    ('com_guid', W(r'(?i)(\{[0-9A-Fa-f]{8}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{4}-[0-9A-Fa-f]{12}\}|\b(CLSID|IID|AppID|TYPELIB|Typelib|InprocServer32|ThreadingModel|ProgID|CoCreateInstance|CoInitialize|CoInitializeEx|CoUninitialize|CoTaskMemAlloc|CoTaskMemFree|CoTaskMemRealloc|CoQueryProxyBlanket|CoSetProxyBlanket|IClassFactory|IDispatch|IDispatchEx|IUnknown|ITypeInfo|ITypeLib|LoadTypeLib|RegisterTypeLib|OleInitialize|OleUninitialize|SafeArray[A-Za-z]*|VARIANT|VARIANTARG|BSTR|DISPPARAMS|DllGetClassObject|DllRegisterServer|DllUnregisterServer|DllCanUnloadNow|AppDataInitObject|appinitLib|IAppDataInitObject)\b)')),
    ('filesystem', W(r'(?i)(^[A-Za-z]:\\|^\\\\[A-Za-z0-9_.]+\\|%ProgramFiles%|%CommonProgramFiles%|%APPDATA%|%LOCALAPPDATA%|%TEMP%|%TMP%|%WINDIR%|%SystemRoot%|GetTempPath|CreateFile|ReadFile|WriteFile|DeleteFile|FlushFileBuffers|FindFirstFile|FindNextFile|SetFilePointer|GetFileAttributes|GetFullPathName|GetModuleFileName|ExpandEnvironmentStrings|CreateDirectory|RemoveDirectory|CopyFile|MoveFile|SHGetSpecialFolderPath|GetPrivateProfileString|WritePrivateProfileString|PathFileExists|fopen|fclose|fread|fwrite|open\(|std::ifstream|std::ofstream|\.(dll|exe|dat|ini|cfg|log|lic|xml|json|tmp|bak|sys|ocx|tlb|rsp|cnf|conf|txt|key|crt|pem|cer|msi|cab|zip|db|sqlite|reg|csv|bin|out|err|mdb|ldb|lck|lock)$|\\[A-Za-z0-9_. -]+\\)')),
    ('network', W(r'(?i)(https?://|ftp://|ws2_32|WSAStartup|WSASocket|WSASetLastError|WSAGetLastError|gethostby|getaddrinfo|inet_addr|inet_ntoa|htons|htonl|sendto|recvfrom|\bsocket\b|\bsend\b|\brecv\b|\bbind\b|\blisten\b|\baccept\b|\bconnect\b|InternetOpen|InternetConnect|HttpOpenRequest|HttpSendRequest|InternetReadFile|InternetSetOption|WinHttp|NoEgress|proxy|Proxy|User-Agent|aspen(tech)?\.com|localhost|127\.0\.0\.1|GetAdaptersInfo|GetAdaptersAddresses|SendARP|Netbios|hostname|IPv[46]|SOCKS|TLS handshake|postmaster|Newsgroups|NNTP)')),
    ('crypto', W(r'(?i)(OpenSSL|SSL_|TLSv|AES[-_]?(128|192|256)|RSA\b|SHA-?1\b|SHA-?256\b|SHA-?384\b|SHA-?512\b|MD5\b|HMAC|CryptAcquireContext|CryptReleaseContext|CryptUnprotectData|CryptProtectData|CryptEncrypt|CryptDecrypt|CryptGenRandom|X509|PKCS|PEM_|EVP_|BIO_|ASN1|BN_|EVP_|RAND_|RC4|DES_|Blowfish|3DES|elliptic|EC_KEY|HMAC_)')),
    ('environment', W(r'(%[A-Z][A-Z0-9_]{1,}%|\bgetenv\b|GetEnvironmentVariable|ExpandEnvironmentStrings|GetCommandLine|GetCurrentDirectory|GetCurrentProcessId|GetCurrentThreadId|GetStartupInfo|GetWindowsDirectory|GetSystemDirectory|GetTempPath|GetLocaleInfo|GetUserDefault|GetSystemDefault)')),
    ('host_env_probe', W(r'(?i)(GetComputerName|GetUserName|NetUser|Netbios|LookupAccountName|GetAdaptersAddresses|GetAdaptersInfo|SendARP|GetSystemMetrics|GetPhysicallyInstalledSystemMemory|MachineGuid|CryptUnprotectData|volume serial|hardware|WMIC|Win32_|GetSystemInfo|GetVersionEx|VerifyVersionInfo|GetTimeZoneInformation|GetSystemPowerStatus|SetupDiGet|DeviceIoControl|GetCommState|GetCommTimeouts|SetCommTimeouts)')),
    ('sql_db', W(r'(?i)(SELECT\s+.{0,80}\s+FROM|INSERT\s+INTO|UPDATE\s+\w+\s+SET|DELETE\s+FROM|\bODBC\b|\bOLEDB\b|SQLite|sqlite3|DSN=|database\b|DAO\b|Jet\.OLEDB|ADODB)')),
    ('json', W(r'(?i)(cJSON|\bJSON\b|json_)')),
    ('xml_html', W(r'(?i)(<\?xml|</?[a-zA-Z][^>]*>|&lt;|&gt;|&amp;|&quot;|&apos;|<!DOCTYPE|xmlns|<assembly|<trustInfo|<security)')),
    ('error_or_message', W(r'(?i)^.*\b(error|failed|failure|unable|cannot|can not|could not|couldn.t|invalid|not found|not supported|not installed|not available|unsupported|missing|denied|timeout|timed out|warning|assertion|assert|exception|critical|fatal|unexpected|overflow|corrupt|aborted|abort|retry|please|permission|access is denied|unrecognized|unknown|bad |illegal|out of memory|no such|already exists|expired|revoked|untrusted)\b.*$')),
    ('format_string', W(r'%[-+ #0-9.*hlLzjtI]*[diuoxXfFeEgGaAcspn%]')),
    ('license_vendor', W(r'(?i)(licen[sc]|FLEXlm|FlexNet|FLEX_|SNPSLMD|LM_LICENSE|license\.dat|licensefile|activation|entitle|serial number|machine.?id|host.?id|lock.?code|vendor.?id|trusted storage|sentinel|hasp|VLS[A-Za-z0-9_]*|AspenTech|Aspen Technology|aspenone|SLMComponents|SLM_|HYSL|\bSLM\b)')),
    ('cpp_rtti_or_symbol', W(r'(^\.\?A[VUW][A-Za-z0-9_?@$]{4,}|^\?\?[A-Za-z0-9_@?$]{6,}|^\?[A-Za-z_][A-Za-z0-9_@?$]*@@|^__imp_[A-Za-z0-9_]+|^_[A-Za-z][A-Za-z0-9_]*@[0-9]+$|^[?_.A-Za-z0-9@$]+@@[A-Za-z0-9_@?$]+)')),
    ('api_set_or_runtime', W(r'(?i)^(api-ms-win-[\w-]+(\.dll)?|ext-ms-win-[\w-]+(\.dll)?|mscoree\.dll|ucrtbase\.dll|vcruntime[\w.]*dll|msvcp[\w.]*dll|Microsoft Visual C\+\+ Runtime Library|Microsoft Foundation Classes|OpenSSL|zlib|libcurl|boost::|std::|__crt|__acrt|__std_|_Crt|CAtl|ATL::|WTL::)')),
])
REGISTRY_EXACT = {'Software', 'Classes', 'REGISTRY', 'Registry', 'Module', 'Module_Raw', 'APPID', 'GHKCU', 'CLSID', 'TypeLib', 'CurVer', 'NoRemove', 'ForceRemove'}
NOISE_RE = W(r'^(.)\1{3,}$')

INTEREST = ['pdb_source_path', 'registry', 'registry_exact', 'com_guid', 'filesystem', 'network', 'crypto', 'environment', 'host_env_probe', 'sql_db', 'json', 'xml_html', 'error_or_message', 'license_vendor', 'cpp_rtti_or_symbol', 'api_set_or_runtime']

def classify(r):
    t = r['text']
    cats = []
    for name, rx in RULES.items():
        if rx is None:
            continue
        try:
            if rx.search(t):
                cats.append(name)
        except Exception:
            pass
    if t in REGISTRY_EXACT and 'registry_exact' not in cats:
        cats.append('registry_exact')
    if t in exports and 'export_name' not in cats:
        cats.append('export_name')
    if t in import_names and 'import_name' not in cats:
        cats.append('import_name')
    if r['enc'] == 'ascii' and t.startswith('_cJSON_'):
        if 'json' not in cats:
            cats.append('json')
    if NOISE_RE.match(t) or (len(t.strip()) == 0):
        cats.append('code_noise')
    if r['enc'] == 'utf-16le' and r['section'] in ('.text', '.reloc') and len(set(t)) <= 3:
        if 'code_noise' not in cats:
            cats.append('code_noise')
    if r['section'] in ('headers', '.reloc', 'security(cert-table)') and not any(c in INTEREST or c in ('export_name', 'import_name') for c in cats):
        cats.append('low_confidence_binary_ascii')
    return cats

classified = []
for r in records:
    cats = classify(r)
    r['categories'] = cats
    if cats:
        classified.append(r)

cat_counter = Counter()
for r in classified:
    for c in r['categories']:
        if c != 'code_noise':
            cat_counter[c] += 1

with open(os.path.join(out_dir, 'strings-classified.jsonl'), 'w', encoding='utf-8', newline='\n') as f:
    for r in classified:
        f.write(json.dumps(OrderedDict([('id', r['id']), ('enc', r['enc']), ('offset', r['offset']), ('rva', r['rva']), ('section', r['section']), ('length', r['length']), ('categories', r['categories']), ('text', r['text'])]), ensure_ascii=False) + '\n')

def esc(t):
    return t.replace('\\', '\\\\').replace('\t', '\\t').replace('\r', '\\r').replace('\n', '\\n')

with open(os.path.join(out_dir, 'strings-classified.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('idx\tenc\toffset_hex\trva_hex\tsection\tlength\tcategories\ttext\n')
    for r in classified:
        f.write('%d\t%s\t%s\t%s\t%s\t%d\t%s\t%s\n' % (r['id'], r['enc'], r['offset_hex'], r['rva_hex'] or '', r['section'], r['length'], ','.join(r['categories']), esc(r['text'])))

# meaningful subset: at least one clue category, excluding pure noise
meaningful = [r for r in classified if any(c in INTEREST + ['export_name', 'import_name'] for c in r['categories']) and 'code_noise' not in r['categories']]
with open(os.path.join(out_dir, 'strings-meaningful.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('idx\tenc\toffset_hex\trva_hex\tsection\tlength\tcategories\ttext\n')
    for r in meaningful:
        f.write('%d\t%s\t%s\t%s\t%s\t%d\t%s\t%s\n' % (r['id'], r['enc'], r['offset_hex'], r['rva_hex'] or '', r['section'], r['length'], ','.join(r['categories']), esc(r['text'])))

# summary with samples per category (dedup, max 60)
summary = OrderedDict()
summary['total_strings'] = len(records)
summary['classified_any'] = len(classified)
summary['meaningful_count'] = len(meaningful)
summary['noise_count'] = sum(1 for r in classified if 'code_noise' in r['categories'])
summary['category_counts'] = OrderedDict(sorted(cat_counter.items(), key=lambda kv: -kv[1]))
summary['samples'] = OrderedDict()
for c, n in summary['category_counts'].items():
    seen = set(); arr = []
    # prefer high-confidence sections then others
    recs = sorted([r for r in classified if c in r['categories']], key=lambda r: ({'.rdata': 0, '.data': 1, '.rsrc': 2, '.orpc': 3, '.text': 4}.get(r['section'], 9), r['offset']))
    for r in recs:
        if r['text'] in seen:
            continue
        seen.add(r['text'])
        arr.append({'enc': r['enc'], 'offset_hex': r['offset_hex'], 'rva_hex': r['rva_hex'], 'section': r['section'], 'text': r['text'][:400], 'id': r['id']})
        if len(arr) >= 80:
            break
    summary['samples'][c] = arr
summary['meaningful_by_section'] = dict(Counter(r['section'] for r in meaningful))
summary['meaningful_by_encoding'] = dict(Counter(r['enc'] for r in meaningful))
with open(os.path.join(out_dir, 'strings-classification-summary.json'), 'w', encoding='utf-8', newline='\n') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
    f.write('\n')
print('records=%d classified=%d meaningful=%d noise=%d' % (len(records), len(classified), len(meaningful), summary['noise_count']))
for k, v in summary['category_counts'].items():
    print('  %-24s %d' % (k, v))

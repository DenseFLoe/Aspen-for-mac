# -*- coding: utf-8 -*-
"""Generic PE static summary for the original appinit.dll (read-only on input).
Usage: py -3 -X utf8 pe_analyze.py <pe_path> <out_dir> <work_dir>
"""
import sys, os, json, hashlib, math, struct, datetime, traceback
from collections import Counter, OrderedDict
import pefile

pe_path, out_dir, work_dir = sys.argv[1], sys.argv[2], sys.argv[3]
os.makedirs(out_dir, exist_ok=True)
os.makedirs(work_dir, exist_ok=True)

def sha256_bytes(b):
    return hashlib.sha256(b).hexdigest()

def hx(v):
    if isinstance(v, (bytes, bytearray)):
        return v.hex()
    return v

def jsonable(v):
    if isinstance(v, (bytes, bytearray)):
        return v.hex()
    if isinstance(v, (list, tuple)):
        return [jsonable(x) for x in v]
    if isinstance(v, dict):
        return {str(k): jsonable(x) for k, x in v.items()}
    return v

def write_json(path, obj):
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        json.dump(obj, f, ensure_ascii=False, indent=2, default=str)
        f.write('\n')

def write_text(path, text):
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write(text)

with open(pe_path, 'rb') as f:
    data = f.read()
file_size = len(data)
sha256 = sha256_bytes(data)
md5 = hashlib.md5(data).hexdigest()

pe = pefile.PE(data=data, fast_load=False)

SECTION_CHARS = OrderedDict([
    ('IMAGE_SCN_TYPE_NO_PAD', 0x00000008), ('IMAGE_SCN_CNT_CODE', 0x00000020),
    ('IMAGE_SCN_CNT_INITIALIZED_DATA', 0x00000040), ('IMAGE_SCN_CNT_UNINITIALIZED_DATA', 0x00000080),
    ('IMAGE_SCN_LNK_OTHER', 0x00000100), ('IMAGE_SCN_LNK_INFO', 0x00000200),
    ('IMAGE_SCN_LNK_REMOVE', 0x00000800), ('IMAGE_SCN_LNK_COMDAT', 0x00001000),
    ('IMAGE_SCN_GPREL', 0x00008000), ('IMAGE_SCN_MEM_PURGEABLE', 0x00020000),
    ('IMAGE_SCN_MEM_LOCKED', 0x00040000), ('IMAGE_SCN_MEM_PRELOAD', 0x00080000),
    ('IMAGE_SCN_ALIGN_1BYTES', 0x00100000), ('IMAGE_SCN_ALIGN_2BYTES', 0x00200000),
    ('IMAGE_SCN_ALIGN_4BYTES', 0x00300000), ('IMAGE_SCN_ALIGN_8BYTES', 0x00400000),
    ('IMAGE_SCN_ALIGN_16BYTES', 0x00500000), ('IMAGE_SCN_ALIGN_32BYTES', 0x00600000),
    ('IMAGE_SCN_ALIGN_64BYTES', 0x00700000), ('IMAGE_SCN_ALIGN_128BYTES', 0x00800000),
    ('IMAGE_SCN_ALIGN_256BYTES', 0x00900000), ('IMAGE_SCN_ALIGN_512BYTES', 0x00A00000),
    ('IMAGE_SCN_ALIGN_1024BYTES', 0x00B00000), ('IMAGE_SCN_ALIGN_2048BYTES', 0x00C00000),
    ('IMAGE_SCN_ALIGN_4096BYTES', 0x00D00000), ('IMAGE_SCN_ALIGN_8192BYTES', 0x00E00000),
    ('IMAGE_SCN_LNK_NRELOC_OVFL', 0x01000000), ('IMAGE_SCN_MEM_DISCARDABLE', 0x02000000),
    ('IMAGE_SCN_MEM_NOT_CACHED', 0x04000000), ('IMAGE_SCN_MEM_NOT_PAGED', 0x08000000),
    ('IMAGE_SCN_MEM_SHARED', 0x10000000), ('IMAGE_SCN_MEM_EXECUTE', 0x20000000),
    ('IMAGE_SCN_MEM_READ', 0x40000000), ('IMAGE_SCN_MEM_WRITE', 0x80000000),
])

def decode_section_chars(c):
    out = []
    # alignment fields are a 4-bit enum: mask first
    for name, bit in SECTION_CHARS.items():
        if name.startswith('IMAGE_SCN_ALIGN_'):
            continue
        if c & bit:
            out.append(name)
    align = (c >> 20) & 0xF
    out.append('ALIGN_ENUM_0x%X' % align)
    return out

def decode_chars(c, table):
    return [name for name, bit in table.items() if (c & bit) and bin(bit).count('1') == 1]

def dt(ts):
    try:
        return datetime.datetime.fromtimestamp(ts, datetime.timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')
    except Exception:
        return None

def scanfmt(ts):
    return (ts >> 20) + 1980, (ts >> 16) & 0xF, (ts >> 11) & 0x1F, (ts >> 5) & 0x3F, ts & 0x1F

summary = OrderedDict()
summary['tool'] = {'pefile': pefile.__version__, 'python': sys.version.split()[0]}
summary['input'] = {'path': pe_path, 'size': file_size, 'sha256': sha256, 'md5': md5}

# ---------- DOS / COFF ----------
fh = pe.FILE_HEADER
dos = pe.DOS_HEADER
opt = pe.OPTIONAL_HEADER
MACH = {0x14c: 'IMAGE_FILE_MACHINE_I386 (x86)', 0x8664: 'IMAGE_FILE_MACHINE_AMD64 (x64)', 0x1c0: 'ARM', 0xaa64: 'ARM64'}
CHARS = OrderedDict([
    ('IMAGE_FILE_RELOCS_STRIPPED', 0x0001), ('IMAGE_FILE_EXECUTABLE_IMAGE', 0x0002),
    ('IMAGE_FILE_LINE_NUMS_STRIPPED', 0x0004), ('IMAGE_FILE_LOCAL_SYMS_STRIPPED', 0x0008),
    ('IMAGE_FILE_AGGRESIVE_WS_TRIM', 0x0010), ('IMAGE_FILE_LARGE_ADDRESS_AWARE', 0x0020),
    ('IMAGE_FILE_BYTES_REVERSED_LO', 0x0080), ('IMAGE_FILE_32BIT_MACHINE', 0x0100),
    ('IMAGE_FILE_DEBUG_STRIPPED', 0x0200), ('IMAGE_FILE_REMOVABLE_RUN_FROM_SWAP', 0x0400),
    ('IMAGE_FILE_NET_RUN_FROM_SWAP', 0x0800), ('IMAGE_FILE_SYSTEM', 0x1000),
    ('IMAGE_FILE_DLL', 0x2000), ('IMAGE_FILE_UP_SYSTEM_ONLY', 0x4000),
    ('IMAGE_FILE_BYTES_REVERSED_HI', 0x8000),
])
DLLCHARS = OrderedDict([
    ('IMAGE_DLLCHARACTERISTICS_HIGH_ENTROPY_VA', 0x0020), ('IMAGE_DLLCHARACTERISTICS_DYNAMIC_BASE', 0x0040),
    ('IMAGE_DLLCHARACTERISTICS_FORCE_INTEGRITY', 0x0080), ('IMAGE_DLLCHARACTERISTICS_NX_COMPAT', 0x0100),
    ('IMAGE_DLLCHARACTERISTICS_NO_ISOLATION', 0x0200), ('IMAGE_DLLCHARACTERISTICS_NO_SEH', 0x0400),
    ('IMAGE_DLLCHARACTERISTICS_NO_BIND', 0x0800), ('IMAGE_DLLCHARACTERISTICS_APPCONTAINER', 0x1000),
    ('IMAGE_DLLCHARACTERISTICS_WDM_DRIVER', 0x2000), ('IMAGE_DLLCHARACTERISTICS_GUARD_CF', 0x4000),
    ('IMAGE_DLLCHARACTERISTICS_TERMINAL_SERVER_AWARE', 0x8000),
])
SUBSYS = {1: 'IMAGE_SUBSYSTEM_NATIVE', 2: 'IMAGE_SUBSYSTEM_WINDOWS_GUI', 3: 'IMAGE_SUBSYSTEM_WINDOWS_CUI', 7: 'IMAGE_SUBSYSTEM_POSIX_CUI', 9: 'IMAGE_SUBSYSTEM_WINDOWS_CE_GUI', 10: 'IMAGE_SUBSYSTEM_EFI_APPLICATION', 14: 'IMAGE_SUBSYSTEM_XBOX', 16: 'IMAGE_SUBSYSTEM_WINDOWS_BOOT_APPLICATION'}
e_lfanew = dos.e_lfanew
summary['headers'] = {
    'dos': {'e_magic': hex(dos.e_magic), 'e_lfanew': hex(e_lfanew), 'e_lfanew_dec': e_lfanew,
            'dos_header_size': dos.sizeof()},
    'coff': {'Machine': hex(fh.Machine), 'Machine_name': MACH.get(fh.Machine, 'unknown'),
             'NumberOfSections': fh.NumberOfSections,
             'TimeDateStamp': hex(fh.TimeDateStamp), 'TimeDateStamp_utc': dt(fh.TimeDateStamp),
             'PointerToSymbolTable': hex(fh.PointerToSymbolTable), 'NumberOfSymbols': fh.NumberOfSymbols,
             'SizeOfOptionalHeader': fh.SizeOfOptionalHeader, 'Characteristics': hex(fh.Characteristics),
             'Characteristics_flags': decode_chars(fh.Characteristics, CHARS),
             'is_dll': bool(fh.Characteristics & 0x2000), 'is_exe': bool(fh.Characteristics & 0x0002)},
    'optional': {
        'Magic': hex(opt.Magic), 'format': 'PE32' if opt.Magic == 0x10b else ('PE32+' if opt.Magic == 0x20b else 'unknown'),
        'MajorLinkerVersion': opt.MajorLinkerVersion, 'MinorLinkerVersion': opt.MinorLinkerVersion,
        'SizeOfCode': opt.SizeOfCode, 'SizeOfInitializedData': opt.SizeOfInitializedData, 'SizeOfUninitializedData': opt.SizeOfUninitializedData,
        'AddressOfEntryPoint': hex(opt.AddressOfEntryPoint), 'BaseOfCode': hex(opt.BaseOfCode),
        'BaseOfData': hex(getattr(opt, 'BaseOfData', 0)),
        'ImageBase': hex(opt.ImageBase), 'SectionAlignment': hex(opt.SectionAlignment), 'FileAlignment': hex(opt.FileAlignment),
        'MajorOperatingSystemVersion': opt.MajorOperatingSystemVersion, 'MinorOperatingSystemVersion': opt.MinorOperatingSystemVersion,
        'MajorImageVersion': opt.MajorImageVersion, 'MinorImageVersion': opt.MinorImageVersion,
        'MajorSubsystemVersion': opt.MajorSubsystemVersion, 'MinorSubsystemVersion': opt.MinorSubsystemVersion,
        'Win32VersionValue': getattr(opt, 'Win32VersionValue', getattr(opt, 'Reserved1', None)), 'SizeOfImage': hex(opt.SizeOfImage), 'SizeOfHeaders': hex(opt.SizeOfHeaders),
        'CheckSum': hex(opt.CheckSum), 'Subsystem': opt.Subsystem, 'Subsystem_name': SUBSYS.get(opt.Subsystem, 'unknown'),
        'DllCharacteristics': hex(opt.DllCharacteristics), 'DllCharacteristics_flags': decode_chars(opt.DllCharacteristics, DLLCHARS),
        'SizeOfStackReserve': hex(opt.SizeOfStackReserve), 'SizeOfStackCommit': hex(opt.SizeOfStackCommit),
        'SizeOfHeapReserve': hex(opt.SizeOfHeapReserve), 'SizeOfHeapCommit': hex(opt.SizeOfHeapCommit),
        'LoaderFlags': hex(opt.LoaderFlags), 'NumberOfRvaAndSizes': opt.NumberOfRvaAndSizes,
    },
    'offsets': {'checksum_field_file_offset': e_lfanew + 4 + fh.sizeof() + opt.__offset__('CheckSum') if False else None},
}
# compute precise offsets manually
pe_sig_off = e_lfanew
coff_off = pe_sig_off + 4
opt_off = coff_off + 20
summary['headers']['offsets'] = {
    'pe_signature': hex(pe_sig_off), 'coff_header': hex(coff_off), 'optional_header': hex(opt_off),
    'checksum_field': hex(opt_off + 64), 'data_directory_start': hex(opt_off + (96 if opt.Magic == 0x10b else 112)),
    'security_dir_entry': hex(opt_off + (96 if opt.Magic == 0x10b else 112) + 4 * 8),
}

try:
    pe.parse_rich_header()
    rich = pe.parse_rich_header()
except Exception as e:
    rich = None
    summary['rich_header'] = {'error': repr(e)}
if rich:
    raw = rich.get('raw_data') or b''
    try:
        rich_off = data.find(raw) if raw else -1
    except Exception:
        rich_off = -1
    vals = []
    flat = rich.get('values', [])
    for i in range(0, len(flat) - 1, 2):
        compid, count = flat[i], flat[i + 1]
        vals.append({'compid': hex(compid), 'build_id': compid >> 16, 'product_id': compid & 0xFFFF, 'use_count': count})
    summary['rich_header'] = {'present': True, 'offset': rich_off, 'length': len(raw), 'checksum': hex(rich.get('checksum', 0)) if isinstance(rich.get('checksum', 0), int) else str(rich.get('checksum')), 'raw_data_hex': raw.hex(), 'clear_data_hex': rich.get('clear_data', b'').hex(), 'entries': vals}

# ---------- sections ----------
sections = []
for s in pe.sections:
    raw = s.get_data()
    nm = s.Name.rstrip(b'\x00').decode('utf-8', 'replace')
    nz = sum(1 for b in raw if b != 0)
    sec = OrderedDict([
        ('index', s.__index__() if hasattr(s, '__index__') else None) if False else ('index', s.Index if hasattr(s, 'Index') else None),
        ('name', nm), ('virtual_address', hex(s.VirtualAddress)), ('virtual_address_dec', s.VirtualAddress),
        ('virtual_size', hex(s.Misc_VirtualSize)), ('virtual_size_dec', s.Misc_VirtualSize),
        ('pointer_to_raw_data', hex(s.PointerToRawData)), ('pointer_to_raw_data_dec', s.PointerToRawData),
        ('size_of_raw_data', hex(s.SizeOfRawData)), ('size_of_raw_data_dec', s.SizeOfRawData),
        ('characteristics', hex(s.Characteristics)), ('characteristics_flags', decode_section_chars(s.Characteristics)),
        ('entropy', round(s.get_entropy(), 6)),
        ('md5_raw', sha256_bytes(raw)[:0] + hashlib.md5(raw).hexdigest()), ('sha256_raw', sha256_bytes(raw)),
        ('nonzero_raw_bytes', nz), ('zero_ratio', round(1 - (nz / len(raw)), 6) if raw else None),
        ('raw_end', hex(s.PointerToRawData + s.SizeOfRawData)),
        ('va_end', hex(s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData))),
    ])
    sections.append(sec)
# fix index (pefile Section has index attribute?)
for i, sec in enumerate(sections):
    sec['index'] = i
summary['sections'] = sections
summary['section_total_raw'] = sum(s.SizeOfRawData for s in pe.sections)
summary['section_max_raw_end'] = max((s.PointerToRawData + s.SizeOfRawData) for s in pe.sections)

# ---------- data directories ----------
DATA_DIR_NAMES = ['EXPORT', 'IMPORT', 'RESOURCE', 'EXCEPTION', 'SECURITY', 'BASERELOC', 'DEBUG', 'ARCHITECTURE', 'GLOBALPTR', 'TLS', 'LOAD_CONFIG', 'BOUND_IMPORT', 'IAT', 'DELAY_IMPORT', 'COM_DESCRIPTOR', 'RESERVED']
dd = []
for i, d in enumerate(opt.DATA_DIRECTORY):
    nm = DATA_DIR_NAMES[i] if i < len(DATA_DIR_NAMES) else ('DIR_%d' % i)
    entry = OrderedDict([('index', i), ('name', d.name or nm), ('virtual_address', hex(d.VirtualAddress)), ('virtual_address_dec', d.VirtualAddress), ('size', hex(d.Size)), ('size_dec', d.Size)])
    if d.VirtualAddress or d.Size:
        if i == 4:
            entry['file_offset'] = hex(d.VirtualAddress)
            entry['note'] = 'SECURITY directory VirtualAddress is a file offset, not an RVA'
        else:
            try:
                entry['file_offset'] = hex(pe.get_offset_from_rva(d.VirtualAddress))
            except Exception as e:
                entry['file_offset_error'] = repr(e)
            sec = None
            for s in pe.sections:
                nm2 = s.Name.rstrip(b'\x00').decode('utf-8', 'replace')
                if s.contains_rva(d.VirtualAddress) if hasattr(s, 'contains_rva') else (s.VirtualAddress <= d.VirtualAddress < s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData)):
                    sec = nm2
                    break
            entry['section'] = sec
    else:
        entry['file_offset'] = None
        entry['section'] = None
    dd.append(entry)
summary['data_directories'] = dd

# ---------- checksum ----------
try:
    calc = pe.generate_checksum()
    summary['checksum'] = {'stored': hex(opt.CheckSum), 'computed_by_pefile': hex(calc), 'match': calc == opt.CheckSum}
except Exception as e:
    summary['checksum'] = {'error': repr(e)}

# ---------- overlay ----------
try:
    ov = pe.get_overlay_data_start_offset()
except Exception:
    ov = None
if ov is None:
    # compute: end of last section raw
    ov = summary['section_max_raw_end']
summary['overlay'] = {'start': hex(ov) if ov is not None else None, 'start_dec': ov, 'size': (file_size - ov) if ov is not None else None,
                      'file_size': file_size, 'trailing_bytes_after_last_section': file_size - summary['section_max_raw_end']}
summary['imphash'] = getattr(pe, 'get_imphash', lambda: None)()

# ---------- exports ----------
exports = []
if hasattr(pe, 'DIRECTORY_ENTRY_EXPORT'):
    es = pe.DIRECTORY_ENTRY_EXPORT.struct
    summary['export_directory'] = {'dll_name': pe.DIRECTORY_ENTRY_EXPORT.name.decode('utf-8', 'replace') if pe.DIRECTORY_ENTRY_EXPORT.name else None,
                                    'dll_name_rva': hex(es.Name), 'ordinal_base': es.Base, 'number_of_functions': es.NumberOfFunctions,
                                    'number_of_names': es.NumberOfNames, 'address_of_functions': hex(es.AddressOfFunctions),
                                    'address_of_names': hex(es.AddressOfNames), 'address_of_name_ordinals': hex(es.AddressOfNameOrdinals),
                                    'directory_rva': hex(es.struct.get_file_offset() if hasattr(es, 'struct') else 0)}
    for exp in pe.DIRECTORY_ENTRY_EXPORT.symbols:
        name = exp.name.decode('utf-8', 'replace') if exp.name else None
        fwd = exp.forwarder.decode('utf-8', 'replace') if getattr(exp, 'forwarder', None) else None
        rva = exp.address
        rec = OrderedDict([('ordinal', exp.ordinal), ('name', name), ('rva', hex(rva)), ('va', hex(opt.ImageBase + rva) if rva else None),
                           ('file_offset', hex(pe.get_offset_from_rva(rva)) if rva and not fwd else None), ('forwarder', fwd)])
        exports.append(rec)
    summary['export_count'] = len(exports)
else:
    summary['export_directory'] = None
    summary['export_count'] = 0
write_json(os.path.join(out_dir, 'exports.json'), {'dll': summary['export_directory'], 'count': len(exports), 'exports': exports})
with open(os.path.join(out_dir, 'exports.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('ordinal\tname\trva\tva\tfile_offset\tforwarder\n')
    for e in exports:
        f.write('%d\t%s\t%s\t%s\t%s\t%s\n' % (e['ordinal'], e['name'] or '', e['rva'], e['va'] or '', e['file_offset'] or '', e['forwarder'] or ''))

# ---------- imports ----------
imports_out = []
if hasattr(pe, 'DIRECTORY_ENTRY_IMPORT'):
    for mod in pe.DIRECTORY_ENTRY_IMPORT:
        dll = mod.dll.decode('utf-8', 'replace') if isinstance(mod.dll, (bytes, bytearray)) else str(mod.dll)
        st = mod.struct
        funcs = []
        for imp in mod.imports:
            nm = imp.name.decode('utf-8', 'replace') if imp.name else None
            iat_rva_raw = (imp.address - opt.ImageBase) if imp.address >= opt.ImageBase else imp.address
            try:
                iat_off = hex(pe.get_offset_from_rva(iat_rva_raw))
            except Exception:
                iat_off = None
            funcs.append(OrderedDict([('name', nm), ('ordinal', imp.ordinal if imp.name is None else None), ('hint', getattr(imp, 'hint', None) if nm else None),
                                      ('iat_rva', hex(iat_rva_raw)), ('iat_va', hex(imp.address)), ('iat_file_offset', iat_off),
                                      ('original_thunk_rva', hex(imp.thunk_rva) if getattr(imp, 'thunk_rva', None) else None)]))
        rec = OrderedDict([('dll', dll), ('original_first_thunk', hex(st.OriginalFirstThunk)), ('time_date_stamp', hex(st.TimeDateStamp)), ('time_date_stamp_utc', dt(st.TimeDateStamp) if st.TimeDateStamp else None),
                           ('forwarder_chain', hex(st.ForwarderChain)), ('name_rva', hex(st.Name)), ('first_thunk', hex(st.FirstThunk)), ('count', len(funcs)), ('functions', funcs)])
        imports_out.append(rec)
    summary['import_dll_count'] = len(imports_out)
    summary['import_function_count'] = sum(x['count'] for x in imports_out)
else:
    summary['import_dll_count'] = 0
    summary['import_function_count'] = 0
write_json(os.path.join(out_dir, 'imports.json'), {'dll_count': summary['import_dll_count'], 'function_count': summary['import_function_count'], 'modules': imports_out})
with open(os.path.join(out_dir, 'imports.txt'), 'w', encoding='utf-8', newline='\n') as f:
    for rec in imports_out:
        f.write('=== %s (functions=%d, FirstThunk=%s, OriginalFirstThunk=%s) ===\n' % (rec['dll'], rec['count'], rec['first_thunk'], rec['original_first_thunk']))
        for fn in rec['functions']:
            if fn['name'] is not None:
                f.write('  IAT=%s  %s\n' % (fn['iat_rva'], fn['name']))
            else:
                f.write('  IAT=%s  ordinal %s\n' % (fn['iat_rva'], fn['ordinal']))
        f.write('\n')
summary['import_dll_summary'] = [{'dll': r['dll'], 'count': r['count']} for r in imports_out]

# ---------- delay imports ----------
delay_out = []
if hasattr(pe, 'DIRECTORY_ENTRY_DELAY_IMPORT'):
    for mod in pe.DIRECTORY_ENTRY_DELAY_IMPORT:
        st = mod.struct
        dll = mod.dll.decode('utf-8', 'replace') if isinstance(mod.dll, (bytes, bytearray)) else str(mod.dll)
        funcs = []
        for imp in mod.imports:
            nm = imp.name.decode('utf-8', 'replace') if imp.name else None
            d_iat = (imp.address - opt.ImageBase) if imp.address >= opt.ImageBase else imp.address
            funcs.append(OrderedDict([('name', nm), ('ordinal', imp.ordinal if imp.name is None else None), ('hint', getattr(imp, 'hint', None) if nm else None), ('iat_rva', hex(d_iat)), ('iat_va', hex(imp.address))]))
        rec = OrderedDict([('dll', dll), ('attributes', hex(st.Attributes)), ('name_rva', hex(st.szName)), ('module_handle_rva', hex(st.phmod)), ('iat_rva', hex(st.pIAT)), ('int_rva', hex(st.pINT)), ('bound_iat_rva', hex(st.pBoundIAT)), ('unload_iat_rva', hex(st.pUnloadIAT)), ('timestamp', hex(st.dwTimeStamp)), ('count', len(funcs)), ('functions', funcs)])
        delay_out.append(rec)
    summary['delay_import_dll_count'] = len(delay_out)
    summary['delay_import_function_count'] = sum(x['count'] for x in delay_out)
else:
    summary['delay_import_dll_count'] = 0
    summary['delay_import_function_count'] = 0
write_json(os.path.join(out_dir, 'delay-imports.json'), {'dll_count': summary['delay_import_dll_count'], 'function_count': summary['delay_import_function_count'], 'modules': delay_out})
with open(os.path.join(out_dir, 'delay-imports.txt'), 'w', encoding='utf-8', newline='\n') as f:
    if not delay_out:
        f.write('(no delay-load import directory)\n')
    for rec in delay_out:
        f.write('=== %s (functions=%d, attributes=%s, IAT=%s, INT=%s) ===\n' % (rec['dll'], rec['count'], rec['attributes'], rec['iat_rva'], rec['int_rva']))
        for fn in rec['functions']:
            f.write('  %s\n' % (fn['name'] if fn['name'] is not None else ('ordinal %s' % fn['ordinal'])))
        f.write('\n')

# ---------- bound imports ----------
bound_list = []
if hasattr(pe, 'DIRECTORY_ENTRY_BOUND_IMPORT'):
    for b in pe.DIRECTORY_ENTRY_BOUND_IMPORT:
        bound_list.append({'name': b.name.decode('utf-8', 'replace') if isinstance(b.name, (bytes, bytearray)) else str(b.name), 'timestamp': hex(b.struct.TimeDateStamp), 'timestamp_utc': dt(b.struct.TimeDateStamp)})
summary['bound_imports'] = bound_list

# ---------- resources ----------
RT = {1: 'RT_CURSOR', 2: 'RT_BITMAP', 3: 'RT_ICON', 4: 'RT_MENU', 5: 'RT_DIALOG', 6: 'RT_STRING', 7: 'RT_FONTDIR', 8: 'RT_FONT', 9: 'RT_ACCELERATOR', 10: 'RT_RCDATA', 11: 'RT_MESSAGETABLE', 12: 'RT_GROUP_CURSOR', 14: 'RT_GROUP_ICON', 16: 'RT_VERSION', 17: 'RT_DLGINCLUDE', 19: 'RT_PLUGPLAY', 20: 'RT_VXD', 21: 'RT_ANICURSOR', 22: 'RT_ANIICON', 23: 'RT_HTML', 24: 'RT_MANIFEST'}
resources = []
res_extract_root = os.path.join(work_dir, 'resources')
os.makedirs(res_extract_root, exist_ok=True)

def safe_name(x):
    return ''.join(ch if ch.isalnum() or ch in '._-' else '_' for ch in str(x))[:60]

def walk_res(entries, path):
    for ent in entries:
        if ent.name is not None:
            # pefile stores the resource-name ASCII/UTF-8 text as bytes in .name.string
            nm = ent.name.string.decode('utf-8', 'replace') if isinstance(ent.name.string, (bytes, bytearray)) else str(ent.name)
            rid = None
        else:
            nm = None
            rid = ent.id
        if hasattr(ent, 'directory'):
            walk_res(ent.directory.entries, path + [(nm if nm is not None else rid)])
        elif hasattr(ent, 'data'):
            ds = ent.data.struct
            rva = ds.OffsetToData
            size = ds.Size
            try:
                off = pe.get_offset_from_rva(rva)
            except Exception:
                off = None
            blob = data[off:off + size] if off is not None else b''
            t = path[0] if path else None
            type_name = RT.get(t, 'RT_%s' % t) if isinstance(t, int) else str(t)
            lang = ent.data.lang if hasattr(ent.data, 'lang') else None
            rec = OrderedDict([('type_id', t if isinstance(t, int) else None), ('type_name', type_name), ('path', [str(p) for p in path]), ('name', nm), ('name_id', rid), ('language_id', lang), ('codepage', ds.CodePage), ('rva', hex(rva)), ('file_offset', hex(off) if off is not None else None), ('size', size), ('sha256', sha256_bytes(blob)), ('md5', hashlib.md5(blob).hexdigest()), ('entropy', round(entropy(blob), 6) if False else None)])
            resources.append(rec)
            # extract to work dir for inspection
            sub = os.path.join(res_extract_root, '%s_%s' % (safe_name(type_name), safe_name(path[1] if len(path) > 1 else 'root')))
            os.makedirs(sub, exist_ok=True)
            with open(os.path.join(sub, 'leaf_%02d_lang%s.bin' % (len([x for x in os.listdir(sub) if x.startswith('leaf_')]), lang)), 'wb') as f:
                f.write(blob)

def entropy(b):
    if not b:
        return 0.0
    c = Counter(b)
    n = len(b)
    return -sum((v / n) * math.log2(v / n) for v in c.values())

if hasattr(pe, 'DIRECTORY_ENTRY_RESOURCE'):
    walk_res(pe.DIRECTORY_ENTRY_RESOURCE.entries, [])
for r in resources:
    blob = b''
    if r['file_offset'] is not None:
        o = int(r['file_offset'], 16)
        blob = data[o:o + r['size']]
    r['entropy'] = round(entropy(blob), 6)
write_json(os.path.join(out_dir, 'resources.json'), {'count': len(resources), 'resources': jsonable(resources)})
type_counts = Counter()
type_sizes = Counter()
for r in resources:
    type_counts[r['type_name']] += 1
    type_sizes[r['type_name']] += r['size']
summary['resource_count'] = len(resources)
summary['resource_types'] = [{'type_name': k, 'count': type_counts[k], 'total_size': type_sizes[k]} for k in sorted(type_counts)]
summary['resource_tree'] = []
for r in resources:
    summary['resource_tree'].append({'type': r['type_name'], 'path': r['path'], 'name': r['name'], 'name_id': r['name_id'], 'language_id': r['language_id'], 'codepage': r['codepage'], 'rva': r['rva'], 'file_offset': r['file_offset'], 'size': r['size'], 'entropy': r['entropy']})

# ---------- version ----------
version = OrderedDict()
try:
    vf = None
    if hasattr(pe, 'VS_FIXEDFILEINFO') and pe.VS_FIXEDFILEINFO:
        vv = pe.VS_FIXEDFILEINFO[0]
        vf = OrderedDict()
        for k in ['Signature', 'StrucVersion', 'FileVersionMS', 'FileVersionLS', 'ProductVersionMS', 'ProductVersionLS', 'FileFlagsMask', 'FileFlags', 'FileOS', 'FileType', 'FileSubtype', 'FileDateMS', 'FileDateLS']:
            val = getattr(vv, k, None)
            if isinstance(val, int):
                vf[k] = {'hex': hex(val), 'dec': val}
            else:
                vf[k] = val
        vf['FileVersion'] = '%d.%d.%d.%d' % (vv.FileVersionMS >> 16, vv.FileVersionMS & 0xFFFF, vv.FileVersionLS >> 16, vv.FileVersionLS & 0xFFFF)
        vf['ProductVersion'] = '%d.%d.%d.%d' % (vv.ProductVersionMS >> 16, vv.ProductVersionMS & 0xFFFF, vv.ProductVersionLS >> 16, vv.ProductVersionLS & 0xFFFF)
    version['VS_FIXEDFILEINFO'] = vf
    tables = []
    if hasattr(pe, 'FileInfo'):
        for group in pe.FileInfo:
            for fi in group:
                if hasattr(fi, 'StringTable'):
                    for st in fi.StringTable:
                        d = OrderedDict()
                        for k, v in st.entries.items():
                            d[k.decode('utf-8', 'replace') if isinstance(k, (bytes, bytearray)) else str(k)] = v.decode('utf-8', 'replace') if isinstance(v, (bytes, bytearray)) else str(v)
                        tables.append({'lang_codepage': hex(st.LangID) if isinstance(getattr(st, 'LangID', None), int) else None, 'entries': d})
                elif hasattr(fi, 'Var'):
                    vars_ = []
                    for var in fi.Var:
                        vd = var.dump_dict()
                        vars_.append({k: jsonable(v.get('Value') if isinstance(v, dict) and 'Value' in v else v) for k, v in vd.items() if k != 'Structure'})
                    version['VarFileInfo'] = vars_
    version['string_tables'] = tables
except Exception as e:
    version['error'] = repr(e) + '\n' + traceback.format_exc()
summary['version_info'] = version

# ---------- TLS ----------
tls_out = OrderedDict()
if hasattr(pe, 'DIRECTORY_ENTRY_TLS'):
    ts = pe.DIRECTORY_ENTRY_TLS.struct
    tls_out['present'] = True
    for k in ['StartAddressOfRawData', 'EndAddressOfRawData', 'AddressOfIndex', 'AddressOfCallBacks', 'SizeOfZeroFill', 'Characteristics']:
        v = getattr(ts, k, None)
        tls_out[k] = {'hex': hex(v) if isinstance(v, int) else v}
    try:
        start_rva = ts.StartAddressOfRawData - opt.ImageBase
        end_rva = ts.EndAddressOfRawData - opt.ImageBase
        tls_out['template_rva'] = {'start': hex(start_rva), 'end': hex(end_rva)}
        if end_rva > start_rva and end_rva - start_rva < 0x100000:
            o = pe.get_offset_from_rva(start_rva)
            tls_out['template_file_offset'] = hex(o)
            tls_out['template_bytes_hex'] = data[o:o + (end_rva - start_rva)].hex()
        cb_rva = ts.AddressOfCallBacks - opt.ImageBase
        tls_out['callbacks_rva'] = hex(cb_rva)
        cbs = []
        if 0 < cb_rva < opt.SizeOfImage:
            o = pe.get_offset_from_rva(cb_rva)
            for i in range(64):
                val = struct.unpack_from('<I', data, o + 4 * i)[0]
                if val == 0:
                    break
                cbs.append(hex(val))
        tls_out['callbacks_va'] = cbs
        tls_out['callback_count'] = len(cbs)
    except Exception as e:
        tls_out['error'] = repr(e)
    tls_out['directory'] = 'TLS data dir %s size %s' % (hex(opt.DATA_DIRECTORY[9].VirtualAddress), hex(opt.DATA_DIRECTORY[9].Size))
else:
    tls_out['present'] = False
summary['tls'] = tls_out

# ---------- LoadConfig ----------
lc_out = OrderedDict()
if hasattr(pe, 'DIRECTORY_ENTRY_LOAD_CONFIG'):
    ls = pe.DIRECTORY_ENTRY_LOAD_CONFIG.struct
    lc_out['present'] = True
    try:
        dd0 = ls.dump_dict()
        fields = OrderedDict()
        for k, v in dd0.items():
            if k == 'Structure':
                continue
            if isinstance(v, dict) and 'Value' in v:
                fields[k] = jsonable(v['Value'])
            else:
                fields[k] = jsonable(v)
        lc_out['fields'] = fields
    except Exception as e:
        lc_out['dump_error'] = repr(e)
    lc_out['struct_size_reported'] = getattr(ls, 'Size', None)
    for k in ['Size', 'TimeDateStamp', 'MajorVersion', 'MinorVersion', 'GlobalFlagsClear', 'GlobalFlagsSet', 'CriticalSectionDefaultTimeout', 'DeCommitFreeBlockThreshold', 'DeCommitTotalFreeThreshold', 'LockPrefixTable', 'MaximumAllocationSize', 'VirtualMemoryThreshold', 'ProcessHeapFlags', 'ProcessAffinityMask', 'CSDVersion', 'DependentLoadFlags', 'EditList', 'SecurityCookie', 'SEHandlerTable', 'SEHandlerCount', 'GuardCFCheckFunctionPointer', 'GuardCFDispatchFunctionPointer', 'GuardCFFunctionTable', 'GuardCFFunctionCount', 'GuardFlags', 'CodeIntegrity', 'GuardAddressTakenIATEntryTable', 'GuardLongJumpTargetTable', 'DynamicValueRelocTable', 'CHPEMetadataPointer', 'GuardRFFailureRoutine', 'GuardRFFailureRoutineFunctionPointer', 'DynamicValueRelocTableOffset', 'DynamicValueRelocTableSection', 'GuardRFVerifyStackPointerFunctionPointer', 'HotPatchTableOffset', 'EnclaveConfigurationPointer', 'VolatileMetadataPointer', 'GuardEHContinuationTable', 'GuardEHContinuationCount', 'GuardXFGCheckFunctionPointer', 'GuardXFGDispatchFunctionPointer', 'GuardXFGTableDispatchFunctionPointer', 'CastGuardOsDeterminedFailureMode', 'GuardMemcpyFunctionPointer']:
        if hasattr(ls, k):
            v = getattr(ls, k)
            lc_out[k] = {'hex': hex(v), 'dec': v} if isinstance(v, int) else jsonable(v)
else:
    lc_out['present'] = False
summary['load_config'] = lc_out

# ---------- debug directory ----------
DBG_TYPES = {0: 'IMAGE_DEBUG_TYPE_UNKNOWN', 1: 'IMAGE_DEBUG_TYPE_COFF', 2: 'IMAGE_DEBUG_TYPE_CODEVIEW', 3: 'IMAGE_DEBUG_TYPE_FPO', 4: 'IMAGE_DEBUG_TYPE_MISC', 5: 'IMAGE_DEBUG_TYPE_EXCEPTION', 6: 'IMAGE_DEBUG_TYPE_FIXUP', 7: 'IMAGE_DEBUG_TYPE_OMAP_TO_SRC', 8: 'IMAGE_DEBUG_TYPE_OMAP_FROM_SRC', 9: 'IMAGE_DEBUG_TYPE_BORLAND', 10: 'IMAGE_DEBUG_TYPE_RESERVED10', 11: 'IMAGE_DEBUG_TYPE_CLSID', 12: 'IMAGE_DEBUG_TYPE_VC_FEATURE', 13: 'IMAGE_DEBUG_TYPE_POGO', 14: 'IMAGE_DEBUG_TYPE_ILTCG', 15: 'IMAGE_DEBUG_TYPE_MPX', 16: 'IMAGE_DEBUG_TYPE_REPRO', 17: 'IMAGE_DEBUG_TYPE_EMBEDDEDPORTABLEPDB', 18: 'IMAGE_DEBUG_TYPE_SPGO', 19: 'IMAGE_DEBUG_TYPE_PDBCHECKSUM', 20: 'IMAGE_DEBUG_TYPE_EX_DLLCHARACTERISTICS'}
dbg_out = []
if hasattr(pe, 'DIRECTORY_ENTRY_DEBUG'):
    for d in pe.DIRECTORY_ENTRY_DEBUG:
        st = d.struct
        rec = OrderedDict([('type', st.Type), ('type_name', DBG_TYPES.get(st.Type, 'unknown')), ('characteristics', hex(st.Characteristics)), ('time_date_stamp', hex(st.TimeDateStamp)), ('time_date_stamp_utc', dt(st.TimeDateStamp)), ('major_version', st.MajorVersion), ('minor_version', st.MinorVersion), ('size_of_data', hex(st.SizeOfData)), ('address_of_raw_data', hex(st.AddressOfRawData)), ('pointer_to_raw_data', hex(st.PointerToRawData))])
        payload = data[st.PointerToRawData:st.PointerToRawData + st.SizeOfData] if st.PointerToRawData and st.SizeOfData else b''
        rec['data_sha256'] = sha256_bytes(payload)
        if st.Type == 2 and payload[:4] in (b'RSDS', b'NB10'):
            if payload[:4] == b'RSDS':
                guid = payload[4:20]
                age = struct.unpack_from('<I', payload, 20)[0]
                pdb = payload[24:].split(b'\x00')[0].decode('utf-8', 'replace')
                rec['codeview'] = {'signature': 'RSDS', 'guid_hex': guid.hex(), 'guid': '{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}' % (struct.unpack('<I', guid[0:4])[0], struct.unpack('<H', guid[4:6])[0], struct.unpack('<H', guid[6:8])[0], guid[8], guid[9], guid[10], guid[11], guid[12], guid[13], guid[14], guid[15]), 'age': age, 'pdb_path': pdb}
            else:
                rec['codeview'] = {'signature': 'NB10', 'raw_hex': payload[:32].hex(), 'text': payload[8:].split(b'\x00')[0].decode('latin1', 'replace')}
        elif st.Type == 16:
            rec['repro_data_hex'] = payload.hex()
        elif st.Type == 12:
            rec['vc_feature_data_hex'] = payload.hex()
        elif st.Type == 17 and len(payload) >= 24:
            rec['embedded_portable_pdb'] = {'raw_hex_prefix': payload[:32].hex()}
        dbg_out.append(rec)
summary['debug_directory'] = {'count': len(dbg_out), 'entries': dbg_out}
write_json(os.path.join(out_dir, 'debug.json'), summary['debug_directory'])

# ---------- security / signature bounds ----------
sec = opt.DATA_DIRECTORY[4]
sig_out = OrderedDict([('security_dir_rva_or_offset', hex(sec.VirtualAddress)), ('security_dir_size', sec.Size), ('security_dir_size_hex', hex(sec.Size)), ('file_size', file_size)])
if sec.VirtualAddress and sec.Size:
    off = sec.VirtualAddress
    end = off + sec.Size
    sig_out['certificate_table_offset'] = off
    sig_out['certificate_table_end'] = end
    sig_out['covers_to_eof'] = (end == file_size)
    sig_out['trailing_bytes_after_cert_table'] = file_size - end
    sig_out['prefix_bytes_before_cert_table'] = off
    sig_out['cert_table_sha256'] = sha256_bytes(data[off:end])
    # WIN_CERTIFICATE parsing
    entries_ = []
    p = off
    while p + 8 <= end:
        dwLength, wRevision, wCertType = struct.unpack_from('<IHH', data, p)
        if dwLength < 8 or p + dwLength > end:
            entries_.append({'offset': hex(p), 'error': 'invalid dwLength %d' % dwLength})
            break
        blob = data[p + 8:p + dwLength]
        entries_.append({'offset': hex(p), 'dwLength': dwLength, 'wRevision': hex(wRevision), 'wRevision_name': {0x100: 'WIN_CERT_REVISION_1_0', 0x200: 'WIN_CERT_REVISION_2_0'}.get(wRevision, 'unknown'), 'wCertificateType': hex(wCertType), 'wCertificateType_name': {1: 'WIN_CERT_TYPE_X509', 2: 'WIN_CERT_TYPE_PKCS_SIGNED_DATA', 3: 'WIN_CERT_TYPE_RESERVED_1', 4: 'WIN_CERT_TYPE_TS_STACK_SIGNED'}.get(wCertType, 'unknown'), 'blob_length': len(blob), 'blob_sha256': sha256_bytes(blob), 'blob_head_hex': blob[:32].hex()})
        p += (dwLength + 7) & ~7
    sig_out['win_certificates'] = entries_
    # Authenticode hash exclusions: checksum field (4 bytes) + security data directory entry (8 bytes) + cert table
    checksum_off = opt_off + 64
    secdir_entry_off = opt_off + (96 if opt.Magic == 0x10b else 112) + 4 * 8
    sig_out['authenticode_hashed_file_ranges'] = [[hex(0), hex(checksum_off)], [hex(checksum_off + 4), hex(secdir_entry_off)], [hex(secdir_entry_off + 8), hex(off)]]
    sig_out['excluded_fields'] = {'checksum_field': [hex(checksum_off), hex(checksum_off + 4)], 'security_directory_entry': [hex(secdir_entry_off), hex(secdir_entry_off + 8)], 'certificate_table': [hex(off), hex(end)]}
    # compute authenticode-style sha1/sha256 over hashed ranges for evidence
    h1 = hashlib.sha1(); h256 = hashlib.sha256()
    for a, b in [(0, checksum_off), (checksum_off + 4, secdir_entry_off), (secdir_entry_off + 8, off)]:
        h1.update(data[a:b]); h256.update(data[a:b])
    sig_out['authenticode_hashed_ranges_sha1'] = h1.hexdigest()
    sig_out['authenticode_hashed_ranges_sha256'] = h256.hexdigest()
else:
    sig_out['present'] = False
summary['signature_directory'] = sig_out
write_json(os.path.join(out_dir, 'signature-directory.json'), sig_out)

# ---------- RTTI / .NET hints ----------
com = opt.DATA_DIRECTORY[14]
summary['rt_hints'] = {'com_descriptor_present': bool(com.VirtualAddress or com.Size), 'clr_directory': [hex(com.VirtualAddress), hex(com.Size)], 'machine_is_i386': fh.Machine == 0x14c}

summary['pefile_warnings'] = list(getattr(pe, 'get_warnings', lambda: [])())
write_json(os.path.join(out_dir, 'pe-summary.json'), jsonable(summary))

# ---------- human readable report ----------
L = []
L.append('# PE 通用结构摘要（pefile %s）' % pefile.__version__)
L.append('')
L.append('- 输入：`%s`' % pe_path)
L.append('- 文件大小：%d 字节；SHA-256：`%s`；MD5：`%s`' % (file_size, sha256, md5))
L.append('- 文件格式：%s；机器：%s；DLL：%s' % (summary['headers']['optional']['format'], summary['headers']['coff']['Machine_name'], summary['headers']['coff']['is_dll']))
L.append('- 时间戳：%s（0x%08X）' % (dt(fh.TimeDateStamp), fh.TimeDateStamp))
L.append('- 链接器：%d.%d；ImageBase：%s；入口点 RVA：%s；SizeOfImage：%s' % (opt.MajorLinkerVersion, opt.MinorLinkerVersion, hex(opt.ImageBase), hex(opt.AddressOfEntryPoint), hex(opt.SizeOfImage)))
L.append('- Subsystem：%d（%s）；DllCharacteristics：%s（%s）' % (opt.Subsystem, SUBSYS.get(opt.Subsystem, 'unknown'), hex(opt.DllCharacteristics), ', '.join(summary['headers']['optional']['DllCharacteristics_flags']) or 'none'))
L.append('- COFF Characteristics：%s（%s）' % (hex(fh.Characteristics), ', '.join(summary['headers']['coff']['Characteristics_flags'])))
L.append('- 校验和：存储 %s，pefile 计算 %s，%s' % (summary['checksum'].get('stored'), summary['checksum'].get('computed_by_pefile'), '一致' if summary['checksum'].get('match') else '不一致'))
L.append('- Rich header：%s' % (('存在，%d 条记录，偏移 0x%X' % (len(summary['rich_header'].get('entries', [])), summary['rich_header'].get('offset', -1))) if 'entries' in summary.get('rich_header', {}) else '未检出/解析失败'))
if 'entries' in summary.get('rich_header', {}):
    for e in summary['rich_header']['entries']:
        L.append('  - compid %s：build=%d (0x%X)，product=%d，use_count=%d' % (e['compid'], e['build_id'], e['build_id'], e['product_id'], e['use_count']))
L.append('')
L.append('## 节区')
L.append('')
L.append('| # | 名称 | VA | VSize | RawPtr | RawSize | 熵 | 权限/属性 |')
L.append('| --- | --- | --- | --- | --- | --- | --- | --- |')
for s in sections:
    L.append('| %d | %s | %s | 0x%X | 0x%X | 0x%X | %.4f | %s |' % (s['index'], s['name'], s['virtual_address'], s['virtual_size_dec'], s['pointer_to_raw_data_dec'], s['size_of_raw_data_dec'], s['entropy'], ', '.join(x.replace('IMAGE_SCN_', '') for x in s['characteristics_flags'])))
L.append('')
L.append('## 数据目录')
L.append('')
L.append('| # | 名称 | VA/RVA | Size | 文件偏移 | 所属节 |')
L.append('| --- | --- | --- | --- | --- | --- |')
for d in dd:
    L.append('| %d | %s | %s | %s | %s | %s |' % (d['index'], d['name'], d['virtual_address'], d['size'], d.get('file_offset') or '-', d.get('section') or '-'))
L.append('')
L.append('## 导出')
ed = summary.get('export_directory')
if ed:
    L.append('- DLL 名：%s；序号基值 %d；函数槽 %d；具名导出 %d；实际列出 %d' % (ed['dll_name'], ed['ordinal_base'], ed['number_of_functions'], ed['number_of_names'], len(exports)))
    L.append('')
    L.append('| 序号 | 名称 | RVA | 文件偏移 | 转发 |')
    L.append('| --- | --- | --- | --- | --- |')
    for e in exports[:400]:
        L.append('| %d | %s | %s | %s | %s |' % (e['ordinal'], e['name'] or '(按序号)', e['rva'], e['file_offset'] or '-', e['forwarder'] or ''))
    if len(exports) > 400:
        L.append('| … | （共 %d 条，完整列表见 exports.tsv） | | | |' % len(exports))
else:
    L.append('- 无导出目录。')
L.append('')
L.append('## 导入（按 DLL 汇总）')
L.append('')
L.append('- 模块数：%d；函数槽数：%d；Import Hash (pefile imphash)：%s' % (summary['import_dll_count'], summary['import_function_count'], summary['imphash']))
L.append('')
L.append('| DLL | 函数数 |')
L.append('| --- | --- |')
for r in summary['import_dll_summary']:
    L.append('| %s | %d |' % (r['dll'], r['count']))
L.append('')
L.append('完整导入名见 imports.txt / imports.json。')
L.append('')
L.append('## 延迟导入')
L.append('')
if delay_out:
    for rec in delay_out:
        L.append('- %s：%d 个函数（属性 %s，IAT %s，INT %s）' % (rec['dll'], rec['count'], rec['attributes'], rec['iat_rva'], rec['int_rva']))
        for fn in rec['functions']:
            L.append('  - %s' % (fn['name'] if fn['name'] is not None else 'ordinal %s' % fn['ordinal']))
else:
    L.append('- 无延迟导入目录。')
L.append('')
L.append('## 资源类型清单')
L.append('')
L.append('| 类型 | 条目数 | 总大小（字节） |')
L.append('| --- | --- | --- |')
for rt in summary['resource_types']:
    L.append('| %s | %d | %d |' % (rt['type_name'], rt['count'], rt['total_size']))
L.append('')
L.append('逐条资源树（类型/ID/语言/代码页/RVA/文件偏移/大小/熵）见 resources.json 及 pe-summary.json 的 resource_tree。')
L.append('')
L.append('## 版本资源')
L.append('')
if version.get('VS_FIXEDFILEINFO'):
    vf = version['VS_FIXEDFILEINFO']
    L.append('- VS_FIXEDFILEINFO：FileVersion %s，ProductVersion %s，FileFlags %s，FileOS %s，FileType %s' % (vf.get('FileVersion'), vf.get('ProductVersion'), vf['FileFlags']['hex'], vf['FileOS']['hex'], vf['FileType']['hex']))
for t in version.get('string_tables', []):
    L.append('- StringFileInfo 表（LangID %s）：' % t['lang_codepage'])
    for k, v in t['entries'].items():
        L.append('  - %s = %s' % (k, v))
if version.get('error'):
    L.append('- 解析异常：%s' % version['error'].splitlines()[0])
L.append('')
L.append('## TLS')
L.append('')
if tls_out.get('present'):
    for k in ['StartAddressOfRawData', 'EndAddressOfRawData', 'AddressOfIndex', 'AddressOfCallBacks', 'SizeOfZeroFill', 'Characteristics']:
        L.append('- %s：%s' % (k, tls_out.get(k, {}).get('hex') if isinstance(tls_out.get(k), dict) else tls_out.get(k)))
    L.append('- 回调数量：%s；回调 VA：%s' % (tls_out.get('callback_count'), tls_out.get('callbacks_va')))
    L.append('- 模板 RVA：%s；模板字节：%s' % (tls_out.get('template_rva'), tls_out.get('template_bytes_hex')))
else:
    L.append('- 无 TLS 目录。')
L.append('')
L.append('## LoadConfig')
L.append('')
if lc_out.get('present'):
    for k in ['Size', 'TimeDateStamp', 'GlobalFlagsClear', 'GlobalFlagsSet', 'CriticalSectionDefaultTimeout', 'SecurityCookie', 'SEHandlerTable', 'SEHandlerCount', 'GuardCFCheckFunctionPointer', 'GuardCFDispatchFunctionPointer', 'GuardCFFunctionTable', 'GuardCFFunctionCount', 'GuardFlags', 'GuardAddressTakenIatEntryTable', 'GuardAddressTakenIatEntryCount', 'GuardLongJumpTargetTable', 'GuardLongJumpTargetCount', 'GuardRFFailureRoutine', 'GuardRFFailureRoutineFunctionPointer', 'GuardRFVerifyStackPointerFunctionPointer', 'GuardEHContinuationTable', 'GuardEHContinuationCount', 'GuardXFGCheckFunctionPointer', 'GuardXFGDispatchFunctionPointer', 'GuardXFGTableDispatchFunctionPointer', 'CastGuardOsDeterminedFailureMode', 'GuardMemcpyFunctionPointer', 'VolatileMetadataPointer', 'HotPatchTableOffset']:
        if k in lc_out:
            val = lc_out[k]
            if isinstance(val, dict) and 'hex' in val:
                L.append('- %s：%s（%d）' % (k, val['hex'], val['dec']))
            else:
                L.append('- %s：%s' % (k, val))
    L.append('- 说明：SecurityCookie/SEHandlerTable/各 Guard 指针在 LoadConfig 中为 VA；GuardFlags=0x100 表示 CF instrumented（GuardCFFunctionTable 为 0，本机 LoadConfig Size=0xC0）。完整字段见 pe-summary.json 的 load_config.fields。')
else:
    L.append('- 无 LoadConfig 目录。')
L.append('')
L.append('## 调试目录')
L.append('')
if dbg_out:
    for rec in dbg_out:
        L.append('- 类型 %d（%s），时间戳 %s，数据大小 %s，原始数据偏移 %s，RVA %s' % (rec['type'], rec['type_name'], rec['time_date_stamp_utc'], rec['size_of_data'], rec['pointer_to_raw_data'], rec['address_of_raw_data']))
        if 'codeview' in rec:
            cv = rec['codeview']
            if cv.get('signature') == 'RSDS':
                L.append('  - RSDS GUID：%s；Age：%d；PDB 路径：`%s`' % (cv['guid'], cv['age'], cv['pdb_path']))
            else:
                L.append('  - CodeView：%s' % cv)
else:
    L.append('- 无调试目录。')
L.append('')
L.append('## 数字签名目录（文件内范围）')
L.append('')
if sec.VirtualAddress and sec.Size:
    L.append('- 证书表文件偏移：%s；大小：%d；结束偏移：0x%X；文件总长：%d；恰好延伸到文件尾：%s' % (hex(sec.VirtualAddress), sec.Size, sec.VirtualAddress + sec.Size, file_size, sig_out['covers_to_eof']))
    for w in sig_out.get('win_certificates', []):
        L.append('  - WIN_CERTIFICATE @ %s：dwLength=%s，revision=%s，type=%s（%s），blob_sha256=%s' % (w.get('offset'), w.get('dwLength', '-'), w.get('wRevision_name', '-'), w.get('wCertificateType_name', '-'), w.get('wCertificateType', '-'), w.get('blob_sha256', '-')))
    L.append('- Authenticode 哈希覆盖区间（十六进制）：%s' % sig_out.get('authenticode_hashed_file_ranges'))
    L.append('- Authenticode 哈希覆盖区间 SHA-256：%s' % sig_out.get('authenticode_hashed_ranges_sha256'))
    L.append('- Authenticode 哈希覆盖区间 SHA-1：%s' % sig_out.get('authenticode_hashed_ranges_sha1'))
else:
    L.append('- 无安全目录。')
L.append('')
L.append('## 覆盖层 / 其他')
L.append('')
L.append('- 节区原始数据合计：%d 字节；最大原始数据结束偏移：0x%X；文件大小：%d；尾部差：%d 字节（由证书表占据，见上）' % (summary['section_total_raw'], summary['section_max_raw_end'], file_size, summary['overlay']['trailing_bytes_after_last_section']))
L.append('- CLR/.NET COM 描述符目录：%s（%s）' % ('存在' if summary['rt_hints']['com_descriptor_present'] else '不存在', summary['rt_hints']['clr_directory']))
L.append('- pefile warnings：%s' % (summary['pefile_warnings'] or '无'))
L.append('')
write_text(os.path.join(out_dir, 'pe-summary.md'), '\n'.join(L))
print('OK file_size=%d sections=%d exports=%d import_dlls=%d import_funcs=%d delay_dlls=%d delay_funcs=%d resources=%d' % (file_size, len(sections), len(exports), summary['import_dll_count'], summary['import_function_count'], summary['delay_import_dll_count'], summary['delay_import_function_count'], len(resources)))

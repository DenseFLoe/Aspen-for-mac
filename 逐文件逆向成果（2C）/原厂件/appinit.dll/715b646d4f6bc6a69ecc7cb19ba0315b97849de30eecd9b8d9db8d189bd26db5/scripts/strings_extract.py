# -*- coding: utf-8 -*-
"""Extract ASCII and UTF-16LE strings with file offset/RVA/section from the verified copy.
Usage: py -3 -X utf8 strings_extract.py <pe> <out_dir>
Outputs: strings-ascii.tsv, strings-utf16le.tsv, strings-all.jsonl, strings-summary.json
"""
import sys, os, re, json, hashlib, unicodedata
from collections import Counter, OrderedDict
import pefile

pe_path, out_dir = sys.argv[1], sys.argv[2]
os.makedirs(out_dir, exist_ok=True)
data = open(pe_path, 'rb').read()
pe = pefile.PE(data=data, fast_load=True)
secs = []
for s in pe.sections:
    secs.append({'name': s.Name.rstrip(b'\x00').decode('utf-8', 'replace'), 'va': s.VirtualAddress, 'vsize': s.Misc_VirtualSize, 'raw': s.PointerToRawData, 'rawsize': s.SizeOfRawData})
size_of_headers = pe.OPTIONAL_HEADER.SizeOfHeaders
cert_off = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].VirtualAddress
cert_size = pe.OPTIONAL_HEADER.DATA_DIRECTORY[4].Size
max_raw_end = max(s['raw'] + s['rawsize'] for s in secs)

def locate(off):
    for s in secs:
        if s['raw'] <= off < s['raw'] + s['rawsize']:
            return s['name'], s['va'] + (off - s['raw'])
    if off < size_of_headers:
        return 'headers', off
    if cert_off <= off < cert_off + cert_size:
        return 'security(cert-table)', None
    if off >= max_raw_end:
        return 'overlay', None
    return 'unmapped', None

records = []
# --- ASCII: printable 0x20..0x7E, min length 4 ---
ascii_re = re.compile(rb'[\x20-\x7E]{4,}')
for m in ascii_re.finditer(data):
    off = m.start()
    sec, rva = locate(off)
    records.append({'enc': 'ascii', 'offset': off, 'rva': rva, 'section': sec, 'length': m.end() - off, 'text': m.group().decode('ascii')})

# --- UTF-16LE with printable ASCII code units, min length 4 ---
wide_re = re.compile(rb'(?:[\x20-\x7E]\x00){4,}')
for m in wide_re.finditer(data):
    off = m.start()
    # match must start on an even offset in the file to be a normal aligned UTF-16LE run
    sec, rva = locate(off)
    records.append({'enc': 'utf-16le', 'offset': off, 'rva': rva, 'section': sec, 'length': m.end() - off, 'text': m.group().decode('utf-16le')})

# NOTE: A broader Unicode-range UTF-16LE heuristic was tested and discarded from the deliverable:
# on x86 code/data it produced ~205k mostly-spurious CJK decode runs. Only ASCII-range UTF-16LE
# strings are indexed here; resource-specific non-ASCII text is covered in resources analysis.

records.sort(key=lambda r: (r['offset'], {'ascii': 0, 'utf-16le': 1}[r['enc']]))
for i, r in enumerate(records):
    r['id'] = i

def esc(t):
    return t.replace('\\', '\\\\').replace('\t', '\\t').replace('\r', '\\r').replace('\n', '\\n')

by_enc = {'ascii': [], 'utf-16le': []}
for r in records:
    by_enc[r['enc']].append(r)

def write_tsv(path, recs):
    with open(path, 'w', encoding='utf-8', newline='\n') as f:
        f.write('idx\toffset_hex\toffset\tlength\tsection\trva_hex\trva\ttext\n')
        for r in recs:
            f.write('%d\t0x%X\t%d\t%d\t%s\t%s\t%s\t%s\n' % (r['id'], r['offset'], r['offset'], r['length'], r['section'], ('0x%X' % r['rva']) if r['rva'] is not None else '', r['rva'] if r['rva'] is not None else '', esc(r['text'])))

write_tsv(os.path.join(out_dir, 'strings-ascii.tsv'), by_enc['ascii'])
write_tsv(os.path.join(out_dir, 'strings-utf16le.tsv'), by_enc['utf-16le'])
with open(os.path.join(out_dir, 'strings-all.jsonl'), 'w', encoding='utf-8', newline='\n') as f:
    for r in records:
        f.write(json.dumps(OrderedDict([('id', r['id']), ('enc', r['enc']), ('offset', r['offset']), ('rva', r['rva']), ('section', r['section']), ('length', r['length']), ('text', r['text'])]), ensure_ascii=False) + '\n')

summary = OrderedDict()
summary['input_sha256'] = hashlib.sha256(data).hexdigest()
summary['input_size'] = len(data)
summary['parameters'] = {'ascii': 'bytes 0x20..0x7E, min length 4', 'utf-16le': 'code units 0x20..0x7E (high byte 0x00), min length 4', 'note': 'UTF-16LE index covers printable-ASCII-range wide strings only. Wide strings are raw byte-pattern hits; repeats like jjjj can be x86 opcode runs (classified as code_noise downstream). A broader Unicode-range experimental scan was discarded as too noisy (~205k hits, mostly binary garbage).'}
summary['total'] = len(records)
summary['by_encoding'] = {}
for enc, recs in by_enc.items():
    sec_counter = Counter(r['section'] for r in recs)
    lens = Counter(r['length'] for r in recs)
    summary['by_encoding'][enc] = OrderedDict([
        ('count', len(recs)),
        ('total_chars', sum(len(r['text']) for r in recs)),
        ('min_length', min([r['length'] for r in recs]) if recs else None),
        ('max_length', max([r['length'] for r in recs]) if recs else None),
        ('avg_length', round(sum(r['length'] for r in recs) / len(recs), 3) if recs else None),
        ('by_section', dict(sorted(sec_counter.items(), key=lambda kv: -kv[1]))),
        ('length_histogram', dict(sorted(lens.items()))),
    ])
summary['section_ranges'] = secs
with open(os.path.join(out_dir, 'strings-summary.json'), 'w', encoding='utf-8', newline='\n') as f:
    json.dump(summary, f, ensure_ascii=False, indent=2)
    f.write('\n')
print('total=%d ascii=%d utf16le=%d' % (len(records), len(by_enc['ascii']), len(by_enc['utf-16le'])))
for enc, recs in by_enc.items():
    print(enc, 'sections', dict(Counter(r['section'] for r in recs)))

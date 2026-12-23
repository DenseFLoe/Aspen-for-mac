# -*- coding: utf-8 -*-
"""Decode and export the six embedded resources of the verified original appinit.dll copy.
Usage: py -3 -X utf8 resources_export.py <out_dir> <work_dir>
"""
import sys, os, json, re, struct, hashlib
from collections import OrderedDict

out_dir, work_dir = sys.argv[1], sys.argv[2]
src = os.path.join(work_dir, 'input', 'appinit.dll')
data = open(src, 'rb').read()
meta = json.load(open(os.path.join(out_dir, 'resources.json'), encoding='utf-8'))
rdir = os.path.join(out_dir, 'resources')
os.makedirs(rdir, exist_ok=True)

def sha(b): return hashlib.sha256(b).hexdigest()

manifest = []
analysis = []
analysis.append('# 内嵌资源逐项解析')
analysis.append('')
analysis.append('本文件由 `resources_export.py` 从已核验 SHA-256 的原件副本按 `.rsrc` 资源树读出，所有偏移为原件文件偏移，RVA 为相对 `ImageBase=0x10000000` 的地址。')
analysis.append('')

for r in meta['resources']:
    off = int(r['file_offset'], 16)
    size = r['size']
    blob = data[off:off + size]
    assert sha(blob) == r['sha256'], 'resource hash mismatch'
    t = r['type_name']
    ident = r['path'][1] if len(r['path']) > 1 else 'x'
    base = '%s_%s' % (re.sub(r'[^A-Za-z0-9_.-]', '_', t), re.sub(r'[^A-Za-z0-9_.-]', '_', str(ident)))
    outputs = []
    raw_name = base + '.bin'
    open(os.path.join(rdir, raw_name), 'wb').write(blob)
    outputs.append(raw_name)
    rec = OrderedDict([('type', t), ('resource_path', r['path']), ('language_id', r['language_id']), ('codepage', r['codepage']), ('rva', r['rva']), ('file_offset', r['file_offset']), ('size', size), ('sha256', r['sha256']), ('raw_file', 'resources/' + raw_name), ('derived_files', [])])
    extra = []
    if t == 'REGISTRY':
        txt = blob.decode('ascii')
        dn = base + '.txt'
        open(os.path.join(rdir, dn), 'w', encoding='utf-8', newline='').write(txt)
        outputs.append(dn); rec['derived_files'].append('resources/' + dn)
        analysis.append('## %s（%s，语言 %s，RVA %s，文件偏移 %s，%d 字节）' % (t, '/'.join(r['path']), r['language_id'], r['rva'], r['file_offset'], size))
        analysis.append('')
        analysis.append('注册表脚本资源（`.hkx` 风格 ASCII 文本，原始字节保留在 `%s`，解码文本在 `%s`）：' % (raw_name, dn))
        analysis.append('')
        analysis.append('```')
        analysis.append(txt.rstrip('\r\n').replace('\r\n', '\n'))
        analysis.append('```')
        analysis.append('')
    elif t == 'TYPELIB':
        vis = []
        for m in re.finditer(rb'[\x20-\x7e]{3,}', blob):
            vis.append('%06X  %s' % (m.start(), m.group().decode('ascii')))
        dn = base + '-visible-strings.txt'
        open(os.path.join(rdir, dn), 'w', encoding='utf-8', newline='\n').write('\n'.join(vis) + '\n')
        outputs.append(dn); rec['derived_files'].append('resources/' + dn)
        guid_tlb = bytes.fromhex('28CC931FAEA2ED4A81BC06D827969D7C')
        guid_cls = bytes.fromhex('8FDC686B154D9C4AA3B997B8EB54D1BA')
        gt = blob.find(guid_tlb); gc = blob.find(guid_cls)
        analysis.append('## %s（%s，语言 %s，RVA %s，文件偏移 %s，%d 字节）' % (t, '/'.join(r['path']), r['language_id'], r['rva'], r['file_offset'], size))
        analysis.append('')
        analysis.append('- 原始资源头 4 字节为 `MSFT`（OLE 类型库二进制 `MSFTYPELIB`），是内嵌 COM 类型库资源，不是 PE 的 TYPELIB 数据目录。')
        analysis.append('- 在类型库二进制内按小端 GUID 字节检索：注册表脚本引用的 TypeLib GUID `{1F93CC28-A2AE-4AED-81BC-06D827969D7C}` 位于资源内偏移 0x%X；`AppDataInitObject` 的 CLSID `{6B68DC8F-4D15-4A9C-A3B9-97B8EB54D1BA}` 位于资源内偏移 0x%X。' % (gt, gc))
        analysis.append('- 该资源含 ASCII 名称堆，可辨认的可见字符串（因类型库名称堆为压缩编码，下面只是原始可见片段，不是完整反序列化）见 `%s`，例如：' % dn)
        analysis.append('')
        analysis.append('```')
        analysis.extend(vis[:24])
        analysis.append('```')
        analysis.append('')
    elif t == 'RT_STRING':
        # RT_STRING block: sequence of 16 length-prefixed UTF-16LE strings
        entries = []
        p = 0; slot = 0
        while p + 2 <= len(blob) and slot < 16:
            ln = struct.unpack_from('<H', blob, p)[0]
            p += 2
            if ln == 0:
                entries.append((slot, None)); slot += 1; continue
            raw = blob[p:p + ln * 2]; p += ln * 2
            entries.append((slot, raw.decode('utf-16le', 'replace'))); slot += 1
        dn = base + '-strings.txt'
        lines = []
        block_id = int(r['path'][1])
        for slot, s in entries:
            lines.append('slot=%d candidate_string_id=%d %s' % (slot, (block_id - 1) * 16 + slot, ('(empty)' if s is None else json.dumps(s, ensure_ascii=False))))
        open(os.path.join(rdir, dn), 'w', encoding='utf-8', newline='\n').write('\n'.join(lines) + '\n')
        outputs.append(dn); rec['derived_files'].append('resources/' + dn)
        analysis.append('## %s（%s，语言 %s，RVA %s，文件偏移 %s，%d 字节）' % (t, '/'.join(r['path']), r['language_id'], r['rva'], r['file_offset'], size))
        analysis.append('')
        analysis.append('- 资源 ID %s 的字符串块（每块 16 个 WORD 长度前缀 + UTF-16LE 字符串）。解析结果：' % block_id)
        analysis.append('')
        analysis.append('```')
        analysis.extend(lines)
        analysis.append('```')
        analysis.append('')
    elif t == 'RT_MANIFEST':
        dn = 'RT_MANIFEST_2.manifest.xml'
        open(os.path.join(rdir, dn), 'wb').write(blob)
        outputs.append(dn); rec['derived_files'].append('resources/' + dn)
        text = blob.decode('utf-8-sig')
        analysis.append('## %s（%s，语言 %s，RVA %s，文件偏移 %s，%d 字节）' % (t, '/'.join(r['path']), r['language_id'], r['rva'], r['file_offset'], size))
        analysis.append('')
        analysis.append('- 原始字节以 UTF-8 BOM `EF BB BF` 开头；保留 BOM 的同字节副本为 `resources/%s`。解码内容：' % dn)
        analysis.append('')
        analysis.append('```xml')
        analysis.append(text.strip())
        analysis.append('```')
        analysis.append('')
        rec['notes'] = 'UTF-8 BOM manifest; requestedExecutionLevel asInvoker, uiAccess=false; dpiAware=true; no supportedOS/compatibility section.'
    elif t == 'RT_VERSION':
        text = blob.decode('utf-16le', 'replace')
        strs = re.findall(r'[\x20-\x7e]{3,}', text)
        analysis.append('## %s（%s，语言 %s，RVA %s，文件偏移 %s，%d 字节）' % (t, '/'.join(r['path']), r['language_id'], r['rva'], r['file_offset'], size))
        analysis.append('')
        analysis.append('- VS_VERSIONINFO（`VS_FIXEDFILEINFO` + `StringFileInfo`/`040904e4` + `VarFileInfo`）。原始二进制在 `%s`；结构化解码见 `pe-summary.json` 的 `version_info`，其字符串值与 shell `VersionInfo` 一致：CompanyName=AspenTech，FileDescription=appdatainit，FileVersion/ProductVersion=2025.15.0.804，InternalName/OriginalFilename=appinit.dll，ProductName=appinit，LegalCopyright=© 2025 Aspen Technology, Inc.。' % raw_name)
        analysis.append('- Translation（VarFileInfo）：0x0409 / 0x04E4（美国英语，Windows-1252？实际 codepage 字段为 0x04E4=1252）。')
        analysis.append('')
    rec['output_files'] = ['resources/' + x for x in outputs]
    manifest.append(rec)

json.dump({'count': len(manifest), 'resources': manifest}, open(os.path.join(rdir, 'resources-manifest.json'), 'w', encoding='utf-8', newline='\n'), ensure_ascii=False, indent=2)
analysis.append('## 资源树定位说明')
analysis.append('')
analysis.append('- 顶层命名资源 `REGISTRY`（ID 101、102）与 `TYPELIB`（ID 1）是原厂自定义 OLE 注册资源；此外是标准 `RT_STRING`（块 7）、`RT_VERSION`（ID 1）、`RT_MANIFEST`（ID 2）。全部语言 ID=9（0x0409，美国英语），资源代码页字段均为 0。')
analysis.append('- 资源区共 6 个叶子，原始大小合计 197+694+1924+46+724+548 = 4133 字节；完整资源树定位与哈希见 `resources.json` / `resources-manifest.json`。')
analysis.append('')
open(os.path.join(rdir, 'resources-analysis.md'), 'w', encoding='utf-8', newline='\n').write('\n'.join(analysis))
print('resources exported:', len(manifest))
for rec in manifest:
    print(' ', rec['type'], rec['resource_path'], rec['size'], rec['output_files'])

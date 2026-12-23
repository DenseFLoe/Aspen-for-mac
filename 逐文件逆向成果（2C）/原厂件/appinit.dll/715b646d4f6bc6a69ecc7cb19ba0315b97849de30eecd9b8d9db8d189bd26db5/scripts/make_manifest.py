# -*- coding: utf-8 -*-
"""Generate report manifest.json with sizes/SHA-256 for every deliverable file.
Usage: py -3 -X utf8 make_manifest.py <workspace_root> <sha256> <work_dir>
"""
import sys, os, json, hashlib, datetime
from collections import OrderedDict

root, sha, work_dir = sys.argv[1], sys.argv[2], sys.argv[3]
out_dir = os.path.join(root, '逐文件逆向成果（2C）', '原厂件', 'appinit.dll', '逆向成果', sha)
rep_dir = os.path.join(root, '逐文件逆向成果（2C）', '原厂件', 'appinit.dll', '报告', sha)

def sha256(path):
    h = hashlib.sha256()
    with open(path, 'rb') as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b''):
            h.update(chunk)
    return h.hexdigest()

def relroot(path):
    return os.path.relpath(path, root).replace('\\', '/')

static_desc = OrderedDict([
 ('identity.json', '原件身份核验汇总（SHA-256、大小、版本、签名、PE 身份）'),
 ('pe-summary.json', 'pefile 通用 PE 逆向摘要（机器可读，含节区、目录、导出、导入、资源树、版本、TLS、LoadConfig、调试、签名范围）'),
 ('pe-summary.md', 'pefile 通用 PE 逆向摘要（中文可读报告）'),
 ('exports.json', '完整导出表（JSON，90 条）'), ('exports.tsv', '完整导出表（TSV，含 RVA/VA/文件偏移/转发）'),
 ('imports.json', '完整导入表（JSON，49 DLL / 367 函数槽）'), ('imports.txt', '完整导入名（按 DLL 分组，只读文本）'),
 ('delay-imports.json', '延迟导入目录解析结果（空）'), ('delay-imports.txt', '延迟导入目录解析结果（文本，空）'),
 ('resources.json', '资源树逐叶条目（类型/ID/语言/代码页/RVA/偏移/大小/哈希/熵）'),
 ('signature-directory.json', 'PE 安全目录与 WIN_CERTIFICATE 结构、哈希覆盖区间'),
 ('debug.json', '调试目录（CodeView RSDS / VC_FEATURE / POGO）'),
 ('authenticode.json', 'Get-AuthenticodeSignature 结果与签名/时间戳证书字段'),
 ('authenticode.txt', 'Get-AuthenticodeSignature 结果（文本）'),
 ('strings-ascii.tsv', 'ASCII 字符串完整索引（offset/RVA/section/文本，48,942 条）'),
 ('strings-utf16le.tsv', 'UTF-16LE（ASCII 范围）字符串完整索引（624 条，含代码噪声标记依据）'),
 ('strings-all.jsonl', 'ASCII + UTF-16LE 合并完整索引（JSONL，49,566 条）'),
 ('strings-summary.json', '字符串抽取统计（编码、节、长度直方图、参数）'),
 ('strings-classified.tsv', '启发式分类后的全部命中（含原始文本与类别）'),
 ('strings-classified.jsonl', '启发式分类后的全部命中（JSONL）'),
 ('strings-meaningful.tsv', '有意义子集（强类别启发式，3,674 条）'),
 ('strings-classification-summary.json', '分类统计与各类样例'),
 ('contracts.md', '通用外部契约线索归纳（COM/注册表/文件/网络/主机/运行时，带偏移证据）'),
 ('resources/resources-analysis.md', '6 个内嵌资源的逐项解码与说明'),
 ('resources/resources-manifest.json', '资源导出清单与哈希'),
 ('resources/REGISTRY_101.bin', '资源 REGISTRY/101 原始字节（197B）'), ('resources/REGISTRY_101.txt', '资源 REGISTRY/101 解码文本（AppID 注册脚本）'),
 ('resources/REGISTRY_102.bin', '资源 REGISTRY/102 原始字节（694B）'), ('resources/REGISTRY_102.txt', '资源 REGISTRY/102 解码文本（AppDataInitObject 类注册脚本）'),
 ('resources/TYPELIB_1.bin', '资源 TYPELIB/1 原始字节（MSFT 类型库，1924B）'), ('resources/TYPELIB_1-visible-strings.txt', 'TYPELIB 名称堆可见 ASCII 片段（非完整反序列化）'),
 ('resources/RT_STRING_7.bin', '资源 RT_STRING/7 原始字节（46B）'), ('resources/RT_STRING_7-strings.txt', 'RT_STRING/7 的 16 槽字符串块解析'),
 ('resources/RT_VERSION_1.bin', '资源 RT_VERSION/1 原始字节（724B）'),
 ('resources/RT_MANIFEST_2.bin', '资源 RT_MANIFEST/2 原始字节（548B，含 UTF-8 BOM）'), ('resources/RT_MANIFEST_2.manifest.xml', '同字节 manifest XML（asInvoker/dpiAware）'),
 ('ida/ida-info.json', 'IDA 9.5 本次分析元数据（输入 SHA-256、ImageBase、函数计数、Hex-Rays 版本）'),
 ('ida/segments.tsv', 'IDA 加载段清单（5 段）'),
 ('ida/entries.tsv', 'IDA 入口/导出入口（91 条，含序号/EA/RVA/名称）'),
 ('ida/ida_imports.tsv', 'IDA 导入符号映射（367 条）'),
 ('ida/export-map.tsv', '90 个导出到 IDA 函数边界的映射（全部代码且已命名）'),
 ('ida/names.tsv', 'IDA 全部名称（15,128 条：导出、导入、库函数、自动命名）'),
 ('ida/functions.tsv', 'IDA 函数边界清单（9,339 个函数/ thunk，含起止 EA、span、名称、段、标志）'),
 ('ida/ida_strings.tsv', 'IDA 字符串窗口索引（14,715 条，含 EA/RVA/长度/类型/文本）'),
 ('ida/logs/ida_export.log', 'IDA headless 运行日志（导出阶段）'),
 ('ida/logs/ida_export.stdout.txt', 'IDA headless 标准输出/错误（导出阶段）'),
 ('ida/logs/_export_status.txt', 'IDA 导出脚本进度日志（含 auto_wait 与计数）'),
 ('ida/decompile-info.json', 'Hex-Rays 批量反编译汇总（成功/失败/预算/字符数）'),
 ('ida/decompiled-index.tsv', '反编译逐函数索引（EA、名称、优先级、状态、行数、字符数、文件名、异常）'),
 ('ida/_decompile_status.txt', '反编译脚本进度日志'),
 ('ida/logs/ida_decompile.log', 'IDA Hex-Rays 运行日志（反编译阶段）'),
 ('ida/logs/ida_decompile.stdout.txt', 'IDA headless 标准输出/错误（反编译阶段）'),
 ('scripts/pe_analyze.py', '本轮自编 PE 摘要脚本（已复制到成果 scripts）'),
 ('scripts/strings_extract.py', '本轮自编字符串抽取脚本'),
 ('scripts/strings_classify.py', '本轮自编字符串分类脚本'),
 ('scripts/resources_export.py', '本轮自编资源解码/导出脚本'),
 ('scripts/make_identity.py', '本轮自编 identity.json 生成脚本'),
 ('scripts/make_contracts.py', '本轮自编 contracts.md 生成脚本'),
 ('scripts/ida_export.py', '本轮自编 IDAPython 索引导出脚本'),
 ('scripts/ida_decompile.py', '本轮自编 Hex-Rays 批量反编译脚本'),
 ('scripts/make_manifest.py', '本轮自编 manifest.json 生成脚本'),
 ('scripts/authenticode.ps1', '本轮自编 PowerShell 签名信息采集脚本'),
])

def describe(scope, rel):
    base = os.path.basename(rel)
    if rel in static_desc: return static_desc[rel]
    if rel.startswith('ida/decompiled/') and rel.endswith('.c'):
        return 'Hex-Rays 9.5 反编译伪代码：' + base
    if scope == '报告' and base.startswith('阶段报告'): return '阶段报告：通用静态逆向（简体中文）'
    return base

def collect(scope, base_dir):
    arr = []
    for dp, dn, fn in os.walk(base_dir):
        dn.sort(); fn.sort()
        for name in fn:
            full = os.path.join(dp, name)
            rel = os.path.relpath(full, base_dir).replace('\\', '/')
            if scope == '报告' and rel == 'manifest.json':
                continue
            arr.append(OrderedDict([('path', relroot(full)), ('relative_to_stage_dir', rel), ('scope', scope), ('size', os.path.getsize(full)), ('sha256', sha256(full)), ('description', describe(scope, rel))]))
    return arr

out_files = collect('逆向成果', out_dir)
rep_files = collect('报告', rep_dir)

ident = json.load(open(os.path.join(out_dir, 'identity.json'), encoding='utf-8'))
pe = json.load(open(os.path.join(out_dir, 'pe-summary.json'), encoding='utf-8'))
ists = json.load(open(os.path.join(out_dir, 'strings-summary.json'), encoding='utf-8'))
icls = json.load(open(os.path.join(out_dir, 'strings-classification-summary.json'), encoding='utf-8'))
ida = json.load(open(os.path.join(out_dir, 'ida', 'ida-info.json'), encoding='utf-8'))
dec_path = os.path.join(out_dir, 'ida', 'decompile-info.json')
dec = json.load(open(dec_path, encoding='utf-8')) if os.path.exists(dec_path) else None

manifest = OrderedDict([
 ('schema', 'aspen-2c-original-appinit-general-static-stage-manifest-v1'),
 ('generated_utc', datetime.datetime.now(datetime.timezone.utc).strftime('%Y-%m-%dT%H:%M:%SZ')),
 ('stage', '2C 原厂件 appinit.dll（x86）通用静态逆向阶段包'),
 ('status', '阶段成果（通用静态逆向）；未冻结源码、未回编、未进行整件逐字节比较；不宣称“静态验收通过”'),
 ('subject', {'name': 'appinit.dll', 'original_path': 'C:\\Program Files (x86)\\Common Files\\AspenTech Shared\\appinit.dll', 'size': ident['verified']['size_actual'], 'sha256': ident['verified']['sha256_actual'], 'version': '2025.15.0.804', 'identity_verified': ident['verified']['all_core_fields_match']}),
 ('identity', ident['verified']),
 ('pe', {'format': pe['headers']['optional']['format'], 'machine': pe['headers']['coff']['Machine_name'], 'image_base': pe['headers']['optional']['ImageBase'], 'entry_point_rva': pe['headers']['optional']['AddressOfEntryPoint'], 'size_of_image': pe['headers']['optional']['SizeOfImage'], 'checksum_match': pe['checksum']['match'], 'sections': len(pe['sections']), 'exports': pe['export_count'], 'import_dlls': pe['import_dll_count'], 'import_functions': pe['import_function_count'], 'delay_import_dlls': pe['delay_import_dll_count'], 'delay_import_functions': pe['delay_import_function_count'], 'resources': pe['resource_count'], 'resource_types': [x['type_name'] for x in pe['resource_types']], 'pdb_path': [e.get('codeview', {}).get('pdb_path') for e in pe['debug_directory']['entries'] if 'codeview' in e][0], 'imphash': pe.get('imphash')}),
 ('strings', {'total': ists['total'], 'ascii': ists['by_encoding']['ascii']['count'], 'utf16le': ists['by_encoding']['utf-16le']['count'], 'classified_any': icls['classified_any'], 'meaningful': icls['meaningful_count'], 'category_counts': icls['category_counts']}),
 ('ida', {'version': ida.get('ida_version'), 'input_sha256': ida.get('input_file_sha256'), 'imagebase_dec': ida.get('imagebase'), 'functions': ida.get('functions'), 'functions_thunk': ida.get('functions_thunk'), 'functions_library': ida.get('functions_library'), 'names': ida.get('names'), 'imports': ida.get('imports'), 'exports_mapped': ida.get('exports_mapped'), 'entries': ida.get('entries'), 'ida_strings': ida.get('ida_strings'), 'segments': ida.get('segments')}),
 ('decompile', dec if dec else {'status': 'not_run'}),
 ('summary_files', {'逆向成果': len(out_files), '报告': len(rep_files), 'total_artifacts': len(out_files) + len(rep_files)}),
 ('known_gaps', [
   '仅阶段包：无冻结源码、无原样回编件、无逐字节比较回执，未申请/未作静态验收裁定。',
   'IDA 自动分析未加载 PDB（本机无 appinit.pdb）；函数名以 FLIRT/导出/字符串/自动名为主，数据结构和多数 sub_* 语义未人工命名。',
   '反编译为 Hex-Rays 自动输出，未逐函数人工复核；cJSON_Version 等可变参数调用显示不完整，vtable/大型函数的伪代码可能存在自动类型误差。',
   'IDA 数据库加载为 5 个段（.text/.orpc/.idata/.rdata/.data），PE 原始 .rsrc/.reloc 未在 IDA 内存段中；资源/重定位以 pefile 解析为准。',
   '未执行被分析 DLL，未做动态调试、行为验证或网络/许可流程复现；外部契约仅由静态字符串/导入表/伪代码推断。',
   '字符串为字节模式扫描：ASCII 与 ASCII 范围 UTF-16LE；宽字符全 Unicode 启发式噪声过大未纳入，TYPELIB 名称堆仅给可见片段。',
   '历史 C:\\asp-pw\\out\\appinit.dll\\pseudo 未被本阶段采用为交付；本包伪代码与 IDA 索引均来自本轮独立 headless 运行。'
 ]),
 ('artifacts', {'逆向成果': out_files, '报告': rep_files}),
])
with open(os.path.join(rep_dir, 'manifest.json'), 'w', encoding='utf-8', newline='\n') as f:
    json.dump(manifest, f, ensure_ascii=False, indent=2)
    f.write('\n')
print('manifest written: out=%d report=%d total=%d decompile=%s' % (len(out_files), len(rep_files), len(out_files) + len(rep_files), (dec or {}).get('status')))

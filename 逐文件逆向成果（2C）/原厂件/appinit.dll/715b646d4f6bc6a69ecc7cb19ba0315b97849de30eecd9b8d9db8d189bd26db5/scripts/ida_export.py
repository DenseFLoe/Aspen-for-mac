# -*- coding: utf-8 -*-
# IDAPython (IDA Professional 9.5) : export generic index for the verified appinit.dll copy.
import os, sys, json, time, traceback, bisect

OUT = os.environ['APPINIT_IDA_OUT']
EXPORTS_TSV = os.environ['APPINIT_EXPORTS_TSV']
os.makedirs(OUT, exist_ok=True)
STATUS = os.path.join(OUT, '_export_status.txt')
logf = open(STATUS, 'w', encoding='utf-8')
T0 = time.time()
def P(msg):
    line = '[%7.1fs] %s' % (time.time() - T0, msg)
    logf.write(line + '\n'); logf.flush()

def esc(s):
    if isinstance(s, (bytes, bytearray)):
        s = s.decode('utf-8', 'replace')
    return str(s).replace('\\', '\\\\').replace('\t', '\\t').replace('\r', '\\r').replace('\n', '\\n')

import idaapi, idc, idautils, ida_funcs, ida_segment, ida_nalt, ida_entry, ida_name, ida_bytes, ida_xref, ida_kernwin, ida_ida, ida_strlist, ida_lines, ida_auto

# In IDA 9.5 the -S script is invoked before background autoanalysis is finished; wait for it.
P('waiting for autoanalysis...')
try:
    waited = ida_auto.auto_wait()
    P('auto_wait returned %r' % waited)
except Exception as e:
    P('auto_wait error: %r' % e)
P('analysis finished; function count now=%d' % ida_funcs.get_func_qty())

info = {'script_started': time.strftime('%Y-%m-%dT%H:%M:%S'), 'ida_version': None}
try:
    info['ida_version'] = idaapi.get_kernel_version()
except Exception as e:
    try:
        info['ida_version'] = idaapi.IDA_SDK_VERSION.__str__()
    except Exception:
        info['ida_version'] = 'unknown: %r' % e
for attr in ['get_input_file_path']:
    try:
        info['input_path'] = getattr(ida_nalt, attr)()
    except Exception as e:
        info['input_path_error'] = repr(e)
try:
    h = ida_nalt.retrieve_input_file_sha256()
    info['input_file_sha256'] = h.hex() if isinstance(h, (bytes, bytearray)) else str(h)
except Exception as e:
    info['input_file_sha256_error'] = repr(e)
try:
    h = ida_nalt.retrieve_input_file_md5()
    info['input_file_md5'] = h.hex() if isinstance(h, (bytes, bytearray)) else str(h)
except Exception as e:
    info['input_file_md5_error'] = repr(e)
try:
    info['imagebase'] = ida_nalt.get_imagebase()
except Exception as e:
    try:
        info['imagebase'] = ida_ida.inf_get_imagebase()
    except Exception as e2:
        info['imagebase_error'] = repr(e2)
for key, fn in [('min_ea', lambda: ida_ida.inf_get_min_ea()), ('max_ea', lambda: ida_ida.inf_get_max_ea()), ('start_ea', lambda: ida_ida.inf_get_start_ea()), ('main_ea', lambda: ida_ida.inf_get_main()), ('is_64bit', lambda: ida_ida.inf_is_64bit()), ('processor', lambda: ida_ida.inf_get_procname())]:
    try:
        info[key] = fn()
    except Exception as e:
        try:
            if key == 'is_64bit':
                info[key] = idaapi.get_inf_structure().is_64bit()
            else:
                raise e
        except Exception as e2:
            info[key + '_error'] = repr(e2)
P('metadata: %s' % json.dumps(info, ensure_ascii=False, default=str))

# ---------------- segments ----------------
segs = []
P('export segments...')
for ea in idautils.Segments():
    try:
        s = ida_segment.getseg(ea)
        segs.append({'start_ea': s.start_ea, 'end_ea': s.end_ea, 'name': ida_segment.get_seg_name(ea) if hasattr(ida_segment, 'get_seg_name') else idc.get_segm_name(ea), 'perm': s.perm, 'type': s.type, 'bitness': s.bitness, 'align': s.align, 'comb': s.comb, 'color': s.color})
    except Exception as e:
        segs.append({'start_ea': ea, 'error': repr(e)})
with open(os.path.join(OUT, 'segments.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('index\tstart_ea\tend_ea\tsize\tname\tperm\ttype\tbitness\talign\tcomb\tcolor\n')
    for i, s in enumerate(segs):
        f.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%d\t%d\t%d\t%X\t%d\t%d\n' % (i, s['start_ea'], s['end_ea'], s['end_ea'] - s['start_ea'], s['name'], s['perm'], s['type'], s['bitness'], s['align'], s['comb'], s['color']))
P('segments=%d' % len(segs))
seg_starts = [s['start_ea'] for s in segs]
def seg_of(ea):
    i = bisect.bisect_right(seg_starts, ea) - 1
    if i >= 0 and segs[i]['start_ea'] <= ea < segs[i]['end_ea']:
        return segs[i]['name']
    return ''

# ---------------- entries ----------------
entries = []
P('export entries...')
try:
    # idautils.Entries() yields tuples (index, ordinal, ea, name)
    for tup in idautils.Entries():
        t = list(tup)
        entries.append((t[0], t[1], t[2], t[3], t[4] if len(t) > 4 else ''))
except Exception as e:
    P('entries error: %r' % e)
with open(os.path.join(OUT, 'entries.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('index\tordinal\tea\trva\tname\tcomment\n')
    base = info.get('imagebase') or 0
    for (index_, ordinal, ea, name, cmt) in entries:
        f.write('%d\t%d\t0x%X\t0x%X\t%s\t%s\n' % (index_, ordinal, ea, ea - base, esc(name or ''), esc(cmt or '')))
P('entries=%d' % len(entries))

# ---------------- imports ----------------
imp_rows = []
P('export imports...')
def imp_cb(ea, name, ordinal):
    imp_rows.append((ea, name, ordinal))
    return True
try:
    q = ida_nalt.get_import_module_qty()
    for i in range(q):
        mod = ida_nalt.get_import_module_name(i)
        try:
            ida_nalt.enum_import_names(i, imp_cb)
        except Exception as e:
            P('enum_import_names error module=%s: %r' % (mod, e))
except Exception as e:
    P('imports error: %r' % e)
with open(os.path.join(OUT, 'ida_imports.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('index\tea\trva\tsymbol\n')
    for i, (ea, name, ordinal) in enumerate(imp_rows):
        base = info.get('imagebase') or 0
        f.write('%d\t0x%X\t0x%X\t%s\n' % (i, ea or 0, (ea or 0) - base, esc(name or ('ordinal_%s' % ordinal))))
P('imports=%d' % len(imp_rows))

# ---------------- exports mapped to IDA functions ----------------
P('map exports...')
exp_rows = []
try:
    with open(EXPORTS_TSV, encoding='utf-8') as f:
        next(f)
        for line in f:
            p = line.rstrip('\n').split('\t')
            if len(p) < 3:
                continue
            ordinal, name, rva = p[0], p[1], p[2]
            ea = (info.get('imagebase') or 0) + int(rva, 16)
            fn = ida_funcs.get_func(ea)
            actual = ida_name.get_name(ea) or ''
            flags = ida_bytes.get_flags(ea)
            exp_rows.append({'ordinal': int(ordinal), 'export_name': name, 'rva': rva, 'ea': ea, 'ida_name_at_ea': actual, 'seg': seg_of(ea), 'is_code': ida_bytes.is_code(flags), 'func_start': fn.start_ea if fn else None, 'func_end': fn.end_ea if fn else None, 'func_name': ida_funcs.get_func_name(fn.start_ea) if fn else None})
except Exception as e:
    P('export map error: %r' % e)
with open(os.path.join(OUT, 'export-map.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('ordinal\texport_name\trva\tea\tsegment\tis_code\tida_name_at_ea\tfunc_start\tfunc_end\tfunc_name\n')
    for r in exp_rows:
        f.write('%d\t%s\t%s\t0x%X\t%s\t%d\t%s\t%s\t%s\t%s\n' % (r['ordinal'], r['export_name'], r['rva'], r['ea'], r['seg'], 1 if r['is_code'] else 0, esc(r['ida_name_at_ea']), ('0x%X' % r['func_start']) if r['func_start'] is not None else '', ('0x%X' % r['func_end']) if r['func_end'] is not None else '', esc(r['func_name'] or '')))
P('exports mapped=%d' % len(exp_rows))

# ---------------- names ----------------
P('export names...')
name_count = 0
try:
    with open(os.path.join(OUT, 'names.tsv'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('ea\trva\tsegment\tname\n')
        base = info.get('imagebase') or 0
        for ea, name in idautils.Names():
            f.write('0x%X\t0x%X\t%s\t%s\n' % (ea, ea - base, seg_of(ea), esc(name)))
            name_count += 1
except Exception as e:
    P('names error: %r' % e)
P('names=%d' % name_count)

# ---------------- functions ----------------
P('export functions...')
func_count = 0
lib_count = 0
thunk_count = 0
try:
    fns = sorted(set(ea for ea in idautils.Functions()))
except Exception as e:
    P('Functions() error: %r' % e)
    fns = []
    try:
        for i in range(ida_funcs.get_func_qty()):
            fns.append(ida_funcs.getn_func(i).start_ea)
    except Exception as e2:
        P('fallback functions error: %r' % e2)
with open(os.path.join(OUT, 'functions.tsv'), 'w', encoding='utf-8', newline='\n') as f:
    f.write('index\tstart_ea\tend_ea\tspan_size\tname\tsegment\tnargs\tflags\tis_thunk\tis_library\tframe\n')
    for i, ea in enumerate(fns):
        try:
            fn = ida_funcs.get_func(ea)
            if fn is None:
                continue
            name = ida_funcs.get_func_name(fn.start_ea) or ida_name.get_name(fn.start_ea)
            flags = fn.flags
            is_thunk = bool(flags & getattr(ida_funcs, 'FUNC_THUNK', 0x80))
            is_lib = False
            try:
                is_lib = bool(ida_funcs.is_library_func(fn))
            except Exception:
                try:
                    is_lib = bool(ida_funcs.is_library_func(fn.start_ea))
                except Exception:
                    is_lib = False
            if is_lib: lib_count += 1
            if is_thunk: thunk_count += 1
            f.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%s\t%d\t0x%X\t%d\t%d\t%s\n' % (func_count, fn.start_ea, fn.end_ea, fn.end_ea - fn.start_ea, esc(name), seg_of(fn.start_ea), getattr(fn, 'nargs', -1) if getattr(fn, 'nargs', None) is not None else -1, flags, 1 if is_thunk else 0, 1 if is_lib else 0, hex(fn.frame) if getattr(fn, 'frame', None) is not None else ''))
            func_count += 1
        except Exception as e:
            P('function error at 0x%X: %r' % (ea, e))
P('functions=%d library=%d thunk=%d' % (func_count, lib_count, thunk_count))

# ---------------- IDA strings ----------------
P('export IDA strings...')
str_count = 0
try:
    ida_strlist.build_strlist()
    qty = ida_strlist.get_strlist_qty()
    with open(os.path.join(OUT, 'ida_strings.tsv'), 'w', encoding='utf-8', newline='\n') as f:
        f.write('index\tea\trva\tlength\ttype\ttext\n')
        base = info.get('imagebase') or 0
        for i in range(qty):
            it = ida_strlist.string_info_t()
            if not ida_strlist.get_strlist_item(it, i):
                continue
            try:
                raw = ida_bytes.get_strlit_contents(it.ea, it.length, it.type)
            except Exception:
                raw = None
            if raw is None:
                continue
            s = raw.decode('utf-8', 'replace') if isinstance(raw, (bytes, bytearray)) else str(raw)
            f.write('%d\t0x%X\t0x%X\t%d\t%d\t%s\n' % (str_count, it.ea, it.ea - base, it.length, it.type, esc(s)))
            str_count += 1
except Exception as e:
    P('ida strings error: %r' % e)
P('ida strings=%d' % str_count)

info.update({'segments': len(segs), 'entries': len(entries), 'imports': len(imp_rows), 'exports_mapped': len(exp_rows), 'names': name_count, 'functions': func_count, 'functions_library': lib_count, 'functions_thunk': thunk_count, 'ida_strings': str_count})
with open(os.path.join(OUT, 'ida-info.json'), 'w', encoding='utf-8') as f:
    json.dump(info, f, ensure_ascii=False, indent=2, default=str)
P('DONE export')
try:
    logf.close()
except Exception:
    pass

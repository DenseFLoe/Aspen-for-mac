# -*- coding: utf-8 -*-
# IDAPython Hex-Rays batch decompiler for the verified appinit.dll copy.
# Environment: APPINIT_DECOMP_OUT (output dir), APPINIT_DECOMP_BUDGET (seconds, default 1500), APPINIT_DECOMP_LIMIT (max funcs, 0=all)
import os, sys, json, time, traceback

OUT = os.environ.get('APPINIT_DECOMP_OUT', r'C:\Users\Administrator\Desktop\Aspen 逆向\work\2c-reverse-20261222\rev-appinit-x86\ida_decompiled')
BUDGET = float(os.environ.get('APPINIT_DECOMP_BUDGET', '1500'))
LIMIT = int(os.environ.get('APPINIT_DECOMP_LIMIT', '0'))
os.makedirs(OUT, exist_ok=True)
STATUS = os.path.join(OUT, '_decompile_status.txt')
logf = open(STATUS, 'w', encoding='utf-8')
T0 = time.time()
def P(msg):
    line = '[%7.1fs] %s' % (time.time() - T0, msg)
    logf.write(line + '\n'); logf.flush()

import idaapi, idc, idautils, ida_funcs, ida_name, ida_segment, ida_nalt, ida_hexrays, ida_lines, ida_ida, ida_auto

# Wait for IDA's autoanalysis to finish before enumerating/decompiling functions.
P('waiting for autoanalysis...')
try:
    waited = ida_auto.auto_wait()
    P('auto_wait returned %r' % waited)
except Exception as e:
    P('auto_wait error: %r' % e)
P('analysis finished; function count now=%d' % ida_funcs.get_func_qty())

ok = False
try:
    ok = ida_hexrays.init_hexrays_plugin()
except Exception as e:
    P('init_hexrays_plugin exception: %r' % e)
info = {'hexrays_available': bool(ok), 'budget_seconds': BUDGET, 'limit': LIMIT}
try:
    info['ida_version'] = idaapi.get_kernel_version()
except Exception as e:
    info['ida_version'] = repr(e)
try:
    h = ida_nalt.retrieve_input_file_sha256()
    info['input_file_sha256'] = h.hex() if isinstance(h, (bytes, bytearray)) else str(h)
except Exception as e:
    info['input_file_sha256_error'] = repr(e)
try:
    info['imagebase'] = ida_nalt.get_imagebase()
except Exception as e:
    try:
        info['imagebase'] = ida_ida.inf_get_imagebase()
    except Exception:
        info['imagebase'] = None
try:
    info['hexrays_version'] = ida_hexrays.get_hexrays_version()
except Exception as e:
    info['hexrays_version_error'] = repr(e)
P('info: %s' % json.dumps(info, ensure_ascii=False))
if not ok:
    info['status'] = 'hexrays_unavailable'
    with open(os.path.join(OUT, 'decompile-info.json'), 'w', encoding='utf-8') as f:
        json.dump(info, f, ensure_ascii=False, indent=2)
    P('Hex-Rays not available; aborting')
    sys.exit(0)

# make sure decompiler output is clean: suppress comments/headers via options? Keep default pseudocode; include addresses.
try:
    fns = sorted(set(ea for ea in idautils.Functions()))
except Exception as e:
    P('Functions error: %r' % e); fns = []
P('total functions=%d' % len(fns))
# Prioritize exported functions (from exports.tsv passed via APPINIT_EXPORTS_TSV) so a partial run still covers the public surface.
export_starts = set()
exports_tsv = os.environ.get('APPINIT_EXPORTS_TSV', '')
base = info.get('imagebase') or 0
if exports_tsv and os.path.exists(exports_tsv):
    try:
        with open(exports_tsv, encoding='utf-8') as f:
            next(f)
            for line in f:
                p = line.rstrip('\n').split('\t')
                if len(p) >= 3 and p[2]:
                    ea = base + int(p[2], 16)
                    fn = ida_funcs.get_func(ea)
                    if fn is not None:
                        export_starts.add(fn.start_ea)
    except Exception as e:
        P('exports priority load error: %r' % e)
ordered = sorted(export_starts) + [ea for ea in fns if ea not in export_starts]
P('priority exports mapped to function starts=%d ordered=%d' % (len(export_starts), len(ordered)))
RESUME = os.environ.get('APPINIT_DECOMP_RESUME', '0') == '1'
SKIP_EAS = set()
for _x in os.environ.get('APPINIT_DECOMP_SKIP_EAS', '').split(','):
    _x = _x.strip()
    if _x:
        try:
            SKIP_EAS.add(int(_x, 16))
        except Exception as e:
            P('bad skip ea %r: %r' % (_x, e))
P('resume=%r skip_eas=%s' % (RESUME, ','.join(hex(x) for x in sorted(SKIP_EAS))))
index_path = os.path.join(OUT, 'decompiled-index.tsv')
old_rows = {}
n_ok = 0; n_fail = 0; n_export_ok = 0; total_chars = 0; n_skipped = 0
if RESUME and os.path.exists(index_path):
    try:
        with open(index_path, encoding='utf-8', errors='replace') as f_old:
            next(f_old)
            for line in f_old:
                p = line.rstrip('\n').split('\t')
                if len(p) >= 11 and p[1].startswith('0x'):
                    old_rows[int(p[1], 16)] = line.rstrip('\n')
                    if p[6] == 'ok':
                        n_ok += 1; n_export_ok += int(p[5] or 0); total_chars += int(p[8] or 0)
                    elif p[6] == 'failed':
                        n_fail += 1
        P('resume loaded indexed rows=%d ok=%d failed=%d chars=%d' % (len(old_rows), n_ok, n_fail, total_chars))
    except Exception as e:
        P('resume load error: %r' % e); old_rows = {}
tmp_index = index_path + '.tmp'
with open(tmp_index, 'w', encoding='utf-8', newline='\n') as idx:
    idx.write('seq\tstart_ea\tend_ea\tsize\tname\tpriority\tstatus\tlines\tchars\tfile\terror\n')
    seq = 0
    for ea in ordered:
        if LIMIT and seq >= LIMIT:
            break
        fn = ida_funcs.get_func(ea)
        if fn is None:
            fn_start, fn_end, fname, size = ea, ea, hex(ea), 0
        else:
            fn_start, fn_end = fn.start_ea, fn.end_ea
            fname = ida_funcs.get_func_name(fn_start) or ida_name.get_name(fn_start) or ('sub_%X' % fn_start)
            size = fn_end - fn_start
        is_export = 1 if fn_start in export_starts else 0
        fname_out = '0x%08X.c' % fn_start
        if RESUME and fn_start in old_rows:
            idx.write(old_rows[fn_start] + '\n'); seq += 1; continue
        if RESUME and fn_start not in old_rows and os.path.exists(os.path.join(OUT, fname_out)) and os.path.getsize(os.path.join(OUT, fname_out)) > 0:
            with open(os.path.join(OUT, fname_out), encoding='utf-8', errors='replace') as f_prev:
                text = f_prev.read()
            nlines = text.count('\n') + (0 if text.endswith('\n') or len(text) == 0 else 1)
            idx.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%d\tok\t%d\t%d\t%s\t\n' % (seq, fn_start, fn_end, size, fname.replace('\t', ' '), is_export, nlines, len(text), fname_out))
            n_ok += 1; n_export_ok += is_export; total_chars += len(text); seq += 1; continue
        if fn_start in SKIP_EAS:
            idx.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%d\tskipped_timeout\t0\t0\t\tdecompile did not finish in long wall time during first pass; skipped on resume\n' % (seq, fn_start, fn_end, size, fname.replace('\t', ' '), is_export))
            n_skipped += 1; seq += 1; continue
        if time.time() - T0 > BUDGET:
            P('budget reached at seq=%d' % seq)
            break
        try:
            cfunc = ida_hexrays.decompile(fn_start)
            if cfunc is None:
                raise RuntimeError('decompile returned None')
            text = str(cfunc)
            # normalize line endings
            text = text.replace('\r\n', '\n').replace('\r', '\n')
            with open(os.path.join(OUT, fname_out), 'w', encoding='utf-8', newline='\n') as f:
                f.write(text)
                if not text.endswith('\n'):
                    f.write('\n')
            nlines = text.count('\n') + (0 if text.endswith('\n') else 1)
            idx.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%d\tok\t%d\t%d\t%s\t\n' % (seq, fn_start, fn_end, size, fname.replace('\t', ' '), is_export, nlines, len(text), fname_out))
            n_ok += 1; n_export_ok += is_export; total_chars += len(text)
        except Exception as e:
            msg = ('%s: %s' % (type(e).__name__, e)).replace('\t', ' ').replace('\n', ' ').replace('\r', ' ')[:300]
            idx.write('%d\t0x%08X\t0x%08X\t%d\t%s\t%d\tfailed\t0\t0\t\t%s\n' % (seq, fn_start, fn_end, size, fname.replace('\t', ' '), is_export, msg))
            n_fail += 1
        seq += 1
        if seq % 100 == 0:
            idx.flush()
            P('progress seq=%d ok=%d failed=%d skipped=%d exports_ok=%d last=%s size=%d' % (seq, n_ok, n_fail, n_skipped, n_export_ok, fname, size))
try:
    os.replace(tmp_index, index_path)
except Exception as e:
    P('index replace error: %r' % e)
info.update({'total_functions_seen': len(fns), 'priority_export_functions': len(export_starts), 'attempted': seq, 'succeeded': n_ok, 'succeeded_exports': n_export_ok, 'failed': n_fail, 'skipped_timeout': n_skipped, 'not_attempted_due_to_budget_or_limit': len(ordered) - seq, 'total_pseudocode_chars': total_chars, 'elapsed_seconds': round(time.time() - T0, 1), 'status': 'complete' if seq >= len(ordered) else 'partial_budget_or_limit'})
with open(os.path.join(OUT, 'decompile-info.json'), 'w', encoding='utf-8') as f:
    json.dump(info, f, ensure_ascii=False, indent=2)
P('DONE decompile: %s' % json.dumps(info, ensure_ascii=False))
try:
    ida_hexrays.term_hexrays_plugin()
except Exception:
    pass
try:
    logf.close()
except Exception:
    pass

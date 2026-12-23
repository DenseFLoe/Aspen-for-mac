import os, csv, ida_auto, ida_hexrays, ida_funcs, ida_nalt, idautils, idc
ida_auto.auto_wait()
try:
    ida_hexrays.init_hexrays_plugin()
except Exception:
    pass
src = ida_nalt.get_input_file_path()
base = os.path.dirname(src)
out = os.path.join(base, 'pseudo')
if not os.path.isdir(out): os.makedirs(out)
rows = []
n = 0
for ea in idautils.Functions():
    f = ida_funcs.get_func(ea)
    if not f: continue
    n += 1
    name = ida_funcs.get_func_name(ea) or ('sub_%X' % ea)
    size = f.end_ea - f.start_ea
    text = None
    try:
        cfunc = ida_hexrays.decompile(ea)
        if cfunc is not None: text = str(cfunc)
    except Exception:
        text = None
    lines = 0
    if text:
        lines = text.count('\n') + 1
        with open(os.path.join(out, '0x%X.c' % ea), 'w', encoding='utf-8', errors='replace') as fh:
            fh.write(text)
    rows.append((n, '0x%X' % ea, name, size, lines))
with open(os.path.join(base, 'functions.csv'), 'w', encoding='utf-8-sig', newline='') as fh:
    w = csv.writer(fh)
    w.writerow(['序号','地址','函数名','字节数','伪代码行数'])
    w.writerows(rows)
print('DECOMPILED %d functions' % n)
idc.qexit(0)
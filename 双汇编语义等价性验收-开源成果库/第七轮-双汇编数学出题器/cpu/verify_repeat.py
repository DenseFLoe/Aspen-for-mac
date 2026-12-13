"""Compare the designated archived reproduction under address-insensitive projections."""
import re,json,sys,os
from build import ROOT,sha
from regions import table
if not __debug__ or len(sys.argv)!=1:raise SystemExit('py -3 -B -X utf8 verify_repeat.py')
os.chdir(ROOT)
out={'byte_equal':{},'abi_projection_equal':0,'function_status_equal':0,'links_checked':0}
for name in ['cpu32.exe','cpu64.exe','cpu32.json','cpu64.json','input.txt','observations.tsv']:
    p=ROOT/'live'/name;q=ROOT/'repeat_live'/name
    assert sha(p)==sha(q)
    out['byte_equal'][name]=sha(p)
for file,fields,label in [('abi.tsv','bits length a c d direct a1 c1 d1 monitorA monitorC monitorD monitorResult ok','abi_projection_equal'),
                          ('leaf_flags.tsv','bits n k length flags1 mask','function_status_equal')]:
    a=table(ROOT/'live'/file);b=table(ROOT/'repeat_live'/file)
    assert len(a)==len(b)==960
    out[label]=sum(all(s[k]==t[k] for k in fields.split()) for s,t in zip(a,b))
    assert out[label]==960
    if file=='leaf_flags.tsv':
        out['leaf_input_differences']={k:sum(s[k]!=t[k] for s,t in zip(a,b)) for k in ('ip','sp','ret','flags')}
        out['flags_xor']=sorted({s['flags']^t['flags'] for s,t in zip(a,b)})
a,b=[json.loads((ROOT/k).read_bytes()) for k in ('summary.json','repeat_summary.json')]
assert a.pop('evidence')!=b.pop('evidence') and a==b
for file in re.findall(r'\]\(([^)]+)\)',(ROOT/'README.md').read_text('utf8')):
    if not file.startswith('http'):
        assert (ROOT/file).is_file()
        out['links_checked']+=1
out['summary_except_paths_equal']=True
print(json.dumps(out,indent=2))

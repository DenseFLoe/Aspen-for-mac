"""Frozen experiment only. Host supplies a trusted current task and immutable object bytes.
Never grant a 1.2 candidate, build provenance or semantic verdict here.
"""
import json, hashlib
from pathlib import PurePosixPath

BASIS='native_pe_instruction_reassembly_and_coverage'
IX='native-pe-iced-v1'
ATT='native-pe-zig-att-v1'
NATIVE='native PE instruction reassembly and executable coverage'
DOC='item_provenance_and_documentation'
def need(v,reason):
    if not v:raise ValueError(reason)
def sha(b):return hashlib.sha256(b).hexdigest()
def canon(o):return json.dumps(o,ensure_ascii=False,allow_nan=False,sort_keys=True,separators=(',',':')).encode()
def strict(raw):
    def obj(pairs):
        d=dict(pairs)
        need(len(pairs)==len(d),'duplicate')
        return d
    def reject(x):raise ValueError('nonfinite')
    return json.loads(raw.decode('utf8'),object_pairs_hook=obj,parse_constant=reject,parse_float=reject)
def validate(anchor,request,receipt,a,files,current):
    # anchor comes from a separate, trusted, live register, never from the delivery.
    t=strict(anchor)
    need(request==anchor and canon(t)==anchor,'task')
    need(t['role']=='A' and t['active'] is True and t['scope']=='whole_item_static'
         and t['contract']=='strict-native-exact-v1' and t['task'] and t['product'] and t['path'],'authorization')
    need(canon(t['verifier'])==canon(current) and current['unavailable_files']==[]
         and current['version']=='1.14-dev.1','version')
    need(sha(receipt)==t['receipt'],'receipt')
    r=strict(receipt)
    need(r['schema']=='1.0' and r['status']=='pass' and r['basis']==BASIS and r['scope']==t['scope']
         and r['findings']==[] and r['diagnosis']=={} and canon(r['verifier'])==canon(current),'whole')
    need(type(a) is bytes and sha(a)==t['original']==r['expected_sha256']==r['observed_sha256'],'original')
    tree={}
    for k,b in files.items():
        need(type(b) is bytes and k and str(PurePosixPath(k))==k and not k.startswith('/')
             and not any(x in k for x in ('\\',':','\0')) and '..' not in PurePosixPath(k).parts,'name')
        tree[k]=sha(b)
    need(len(set(k.casefold() for k in tree))==len(tree) and tree==r['verified_artifacts_sha256']
         and type(r['delivery_files']) is int and len(tree)==r['delivery_files']
         and sha(canon(tree))==t['tree']==r['expected_delivery_sha256']==r['delivery_sha256'],'delivery')
    n,d=r['checks']
    for entry,scope in ((n,NATIVE),(d,DOC)):
        need(entry['scope']==scope and entry['status']=='pass' and entry['findings']==[],'checks')
    m=n['metrics'];p=d['metrics']
    need(p['product']==t['product'] and p['original_path']==t['path'],'provenance')
    need(m['profile']==t['profile'] and t['profile'] in (IX,ATT)
         and m['reassembled_sha256']==t['original'] and m['inline_data_rows']==0,'profile')
    need(type(m['executable_sections']) is int and m['executable_sections']>0
         and type(m['reassembled_bytes']) is int and m['reassembled_bytes']>0
         and type(m['coverage_roots']) is int and m['coverage_roots']>0
         and type(m['reachable_instructions']) is int and m['reachable_instructions']>0
         and type(m['padding_instructions']) is int and m['padding_instructions']>=0,'coverage')
    suffix='.ix' if t['profile']==IX else '.s'
    if suffix=='.s':need(t['assembler']==m['assembler_sha256'] and len(t['assembler'])==64,'assembler')
    else:need(t['assembler'] is None and 'assembler_sha256' not in m,'assembler')
    artifacts={k:v for k,v in tree.items() if not k.endswith('.md')}
    template='native-asm/image-without-code.bin'
    sources=set(artifacts)-{template}
    need(template in artifacts and artifacts==m['artifact_sha256'] and len(sources)==m['executable_sections']
         and p['sources']==len(artifacts) and all(k.startswith('native-asm/section-') and k.endswith(suffix) for k in sources)
         and all(k+'.md' in tree for k in artifacts),'artifacts')
    return r
def inherit(anchor,request,receipt,a,files,current):
    try:return 'REPLAY_A_ONLY',validate(anchor,request,receipt,a,files,current)
    except Exception as e:return 'HOLD_ALL',str(e)[:120]

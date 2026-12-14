"""Read only the existing 2A cold-build native_source_x64_v4 profile."""
from archive import (rows, tables, LEDGER, INDEX, FORMAL, P, KEY, PASS, bounded,
                     sha, digest, parse, require, io, zipfile, Path)

def pick(original, local=None):
    candidates=[r for r in rows(LEDGER) if r[KEY]==original]
    require(candidates and all(r['状态']==PASS for r in candidates),'2A')
    if local is not None:
        candidates=[r for r in candidates if r['本机完整路径']==local]
    require(len(candidates)==1,'location')
    return candidates[0]

def identity(r,x,y):
    require(r['层级']=='独立文件' and r['状态']==PASS and x['2A静态状态']==PASS,'scope')
    require(x['源码包状态']=='完整包' and y['成功回编记录'] and
            all(x[f]==y[f] for f in (KEY,'产品','原相对路径','文件名','当前源码包','源码包SHA256',
                                     '源码包状态','验收依据或缺口','补充证据')), 'index')
    require((r[KEY],r['产品'],r['原路径'],r['原文件名'])==
            (x[KEY],x['产品'],x['原相对路径'],x['文件名']), 'identity')
    folder=INDEX.parent/x['文件名']
    require(folder.parent==INDEX.parent and folder.name not in ('.','..'),'folder')
    z=P/x['当前源码包']
    proof=P/x['补充证据']
    report=folder/'报告/空目录回编静态复验核对报告.json'
    require(z.parent==folder/'逆向成果' and proof==z.parent/'源码包核验记录.json'
            and r['状态来源'].endswith('本机空目录回编复验 '+report.relative_to(P).as_posix()),'provenance')
    target=folder/'回编产物'/x['文件名']
    for f in [z,proof,report]:
        require(f.resolve()==f and f.is_file(),'path')
    return z,proof,report,target

def validate(r,x,evidence,receipt,original,package):
    k=r[KEY]
    j=parse(evidence)
    require(k==j['original_sha256']==digest(original) and len(original)==int(r['字节数'])
            and r['原文件名']==j['original_filename'], 'original')
    require(digest(package)==j['sha']==x['源码包SHA256'] and j['package']==x['当前源码包']
            and j['fresh_recheck'] is True and j['method']==x['验收依据或缺口'],'package')
    require(digest(receipt)==j['当前空目录验收报告SHA256'] and
            r['状态来源'].endswith('本机空目录回编复验 '+j['当前空目录验收报告']), 'report')
    v=parse(receipt)
    require('record' in v and '整件验收' in v['record'],'different report schema')
    require(not v.get('present_tool_limitation'),'recorded tool limitation')
    require(v['original_sha256']==k and v['original_path']==r['本机完整路径']
            and v['archive_sha256']==j['sha'] and v['static_verdict']=='pass'
            and v['empty_working_directory'] is True, 'verdict')
    a=v['record']
    w=a['整件验收']
    require(type(a['退出']) is int and type(a['空输出目录初始文件数']) is int and a['入口']=='native_source_x64_v4' and a['包SHA256']==j['sha'] and a['退出']==0
            and a['空输出目录初始文件数']==0 and not a.get('缺口') and w['scope']=='native_typed_source'
            and w['status']=='pass' and w['findings']==[], 'whole')
    m=w['metrics']
    out=v['output_sha256']
    require(isinstance(m['original_normalized_sha256'],str) and len(m['original_normalized_sha256'])==64
            and j['output']==[out] and out==a['落盘产物SHA256']==m['rebuilt_sha256']==v['compiler_run']['target_sha256']
            and m['original_normalized_sha256']==m['rebuilt_normalized_sha256']
            and m['bytes_compared']==m['rebuilt_bytes']==v['output_bytes']>0
            and m['instruction_rows']==v['compiler_run']['assembled_instruction_starts']>0,'comparison')
    with zipfile.ZipFile(io.BytesIO(package)) as z:
        names=z.namelist()
        require(len(names)==len(set(n.casefold() for n in names)) and
                sum(i.file_size for i in z.infolist())<=128<<20,'members')
        hashes={}
        for n in names:
            with z.open(n) as f:
                import hashlib
                hashes[n]=hashlib.file_digest(f,'sha256').hexdigest()
        source={n[7:]:h for n,h in hashes.items() if n.startswith('source/')}
        require(hashes==j['成员SHA256'] and source==v['archive_member_sha256']==m['source_inputs_sha256'],'inputs')
        asm=[n for n in source if n.endswith('.x64.asm.jsonl')]
        require(asm==[r['原文件名']+'.x64.asm.jsonl'],'assembly')
        text=z.read('source/'+asm[0])
    return text,m,j

def read_a(k, local=None):
    # No user-provided receipt, register, package path or fallback directory.
    before={p:sha(p) for p in (LEDGER, INDEX, FORMAL)}
    r=pick(k,local)
    x,y=(t[k] for t in tables())
    z,proof,report,target=identity(r,x,y)
    evidence,receipt=bounded(proof),bounded(report)
    original=bounded(Path(r['本机完整路径']))
    package=bounded(z)
    text,m,j=validate(r,x,evidence,receipt,original,package)
    require(all(sha(p)==h for p,h in before.items()) and sha(proof)==digest(evidence)
            and sha(report)==digest(receipt),'changed')
    info=dict(name=r['原文件名'],original=k,package=j['sha'],record=digest(evidence),
              report=digest(receipt),source=digest(text),B=m['rebuilt_sha256'],
              original_size=len(original),zip_size=len(package),source_size=len(text),
              previous_compared=m['bytes_compared'],prior_rows=m['instruction_rows'],
              dispatch=m['relative_dispatch_bytes'],rip_count=m['rip_targets'],scope='existing normalized PE verdict only')
    return info,original,text,target,j

def read_b(info,target,j):
    require(j['rebuilt_path']==target.relative_to(P).as_posix(),'B path')
    require(target.resolve()==target and target.is_file(),'B file')
    image=bounded(target)
    require(digest(image)==info['B'],'B hash')
    return image

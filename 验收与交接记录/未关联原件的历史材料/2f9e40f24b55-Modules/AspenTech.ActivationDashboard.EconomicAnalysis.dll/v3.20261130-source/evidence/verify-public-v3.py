"""Run on Windows in an empty review directory; uses only Python stdlib and a local compiler.
Usage: python -I -B -X utf8 verify-public-v3.py original.dll v2.zip v3.zip
The review working directory should be short enough for default ILAsm staging.
"""
import argparse
import collections
import hashlib
import json
import os
from pathlib import Path, PureWindowsPath
import re
import shutil
import stat
import struct
import subprocess
import sys
import zipfile

VERSION = 3
ROOT = Path.cwd()
DLL = 'AspenTech.ActivationDashboard.EconomicAnalysis.dll'
PO = '430a19b695836e9cc34d2c0dfc0c97b66d9ec83007cfa8ad9a04ff2f981c7dc9'
PV2 = 'e7afd38ebd555e2a8996ecd470980c6c42dfc94c37a4e4987d0a7c2169930da5'
PV3 = 'e3c7ecc3ffe3dbf104eec479df23162c4a1df36a226f9c940b8307dad05ce512'
PC = '17e650214f667b8919c48fafa9d33530574268502e6022a9790e816e3041ad75'

def digest(b):
    return hashlib.sha256(b).hexdigest()

def record(b):
    return {'bytes':len(b), 'sha256':digest(b)}

def save(name, value):
    (ROOT/name).write_text(json.dumps(value, indent=2, ensure_ascii=False)+'\n',encoding='utf-8')

def read_members(file):
    result = {}
    seen = set()
    with zipfile.ZipFile(file) as z:
        assert z.testzip() is None
        for i in z.infolist():
            n = i.filename
            parts = n.split('/')
            assert not PureWindowsPath(n).drive and not PureWindowsPath(n).root
            assert set(parts).isdisjoint(('', '.', '..')) and ':' not in n and '\\' not in n
            assert all(p.rstrip(' .') == p and not PureWindowsPath(p).is_reserved() for p in parts)
            assert n.casefold() not in seen and not i.flag_bits & 1
            mode = stat.S_IFMT(i.external_attr >> 16)
            assert mode in (0,stat.S_IFREG) and not i.is_dir()
            seen.add(n.casefold())
            result[n] = z.read(i)
        assert all('/'.join(n.split('/')[:j]).casefold() not in seen for n in result for j in range(1,len(n.split('/'))))
    return result

def full_pe_offsets(data):
    candidates = []
    for match in re.finditer(b'MZ',data):
        at=match.start()
        if at+64>len(data): continue
        p=at+struct.unpack_from('<I', data, at+60)[0]
        if p+24>len(data) or data[p:p+4]!=b'PE\0\0': continue
        ns=struct.unpack_from('<H',data,p+6)[0]
        tab=p+24+struct.unpack_from('<H',data,p+20)[0]
        if not ns or tab+40*ns>len(data): continue
        ex=[struct.unpack_from('<II',data,tab+i*40+16) for i in range(ns)]
        if any(size for size,off in ex) and all(at+off+size<=len(data) for size,off in ex):
            candidates.append(at)
    return candidates

def public_boundary(files, original):
    # Store only finding categories and member paths, never matching secret values.
    patterns = {
        'user_profile_or_absolute_checkout':r'(?i)(?:[A-Z]:[\\/](?:Users|Documents and Settings)[\\/]|/(?:Users|home)/[a-z0-9]|AppData[\\/](?:Local|Roaming)[\\/]|Desktop[\\/])',
        'private_key_pem':r'-----BEGIN [^-\n]*PRIVATE KEY-----',
        'named_secret_token':r'(?:gh[pousr]_[A-Za-z0-9]{24,}|github_pat_[A-Za-z0-9_]{20,}|sk-proj-[a-zA-Z0-9_-]{24,}|AKIA[A-Z0-9]{16}|xox[baprs]-[A-Za-z0-9-]{16,})',
        'credential_assignment':r'''(?i)\b(?:password|passwd|api[_-]?key|access[_-]?token|client[_-]?secret)\s*[:=]\s*["'][^"'\s]{8,}["']''',
    }
    hits = {k:[] for k in patterns}
    pe = {}
    drives = []
    for n,buf in files.items():
        loc=full_pe_offsets(buf)
        if loc: pe[n]=loc
        views = [buf.decode(e,errors='ignore') for e in ('latin1','utf-16le','utf-16be')]
        for k,rx in patterns.items():
            if any(re.search(rx,text) for text in views):hits[k].append(n)
        if any(re.search(r'(?i)\b[a-z]:[\\/][a-z0-9_ .-]+',text) for text in views):drives.append(n)
    assert all(not values for values in hits.values()) and not pe,(hits,pe)
    assert set(drives)=={'README.md','original-build/debug-record.bin','reproduce.py'}
    db=files['original-build/debug-record.bin']
    assert b'RSDS' in db and re.search(rb'(?i)[a-z]:\\agent\\work\\[^\x00]*?\.pdb\x00',db)
    head=files['original-build/pe-head.bin']
    assert head==original[:512] and not full_pe_offsets(head)
    cert=files['original-build/certificate-table.bin']
    declared,revision,typ=struct.unpack_from('<IHH',cert)
    assert declared==len(cert)==10280 and revision==0x200 and typ==2 and original.endswith(cert)
    assert cert[8:14]==bytes.fromhex('308228170609') and bytes.fromhex('06092a864886f70d010702') in cert[8:30]
    return dict(complete_PE_member_or_embedded_image=pe,pattern_hit_members=hits,absolute_drive_reference_classes={
        'README.md':'generic example scratch and output drives','reproduce.py':'generic Windows system directory fallback','original-build/debug-record.bin':'vendor RSDS build-agent PDB locator inherited byte-for-byte from original'},
        input_coverage='every decompressed member, binary PE structure and decoded ASCII/UTF-16 views; source and data reviewed by member role',
        certificate=dict(content='PKCS#7 SignedData, WIN_CERTIFICATE',bytes=len(cert),revision=revision,type=typ),
        pe_head=dict(bytes=len(head),original_prefix_exact=True,complete_PE=False))

def source_layout_evidence(package, original):
    ranges={}
    for f in sorted((package/'original-build').glob('*.bin')):
        blob=f.read_bytes()
        offset=original.find(blob)
        assert offset>=0 and original.find(blob,offset+1)==-1
        ranges[f.name]=dict(offset=offset,**record(blob))
    assert len(ranges)==8
    # Read the original signed message as public data. This does not authenticate the signature.
    cmd = """$ErrorActionPreference='Stop'
$b=[IO.File]::ReadAllBytes((Join-Path $PWD original-build/certificate-table.bin))
$c=[Security.Cryptography.Pkcs.SignedCms]::new()
$c.Decode($b[8..($b.Length-1)])
@{certificates=$c.Certificates.Count;signers=$c.SignerInfos.Count;certificates_with_private_key=@($c.Certificates|Where-Object HasPrivateKey).Count;content_oid=$c.ContentInfo.ContentType.Value}|ConvertTo-Json -Compress
"""
    c=subprocess.run(['pwsh','-NoProfile','-NonInteractive','-Command',cmd],cwd=package,check=True,capture_output=True)
    cms=json.loads(c.stdout)
    assert cms=={'certificates':2,'signers':1,'certificates_with_private_key':0,'content_oid':'1.3.6.1.4.1.311.2.1.4'}
    return dict(original_segments_unique_and_exact=ranges,authenticode_CMS=cms)

def run(cwd, extra=(), expected_exit=0):
    args=[sys.executable,'-I','-B','-X','utf8','reproduce.py',*extra]
    p=subprocess.run(args,cwd=cwd,capture_output=True)
    assert p.returncode==expected_exit,(p.returncode,p.stderr.decode('utf-8',errors='replace')[-650:])
    return p

def main():
    parser=argparse.ArgumentParser(description=__doc__)
    for arg in ('original','v2','v3'):parser.add_argument(arg,type=Path)
    args=parser.parse_args()
    orig=args.original.read_bytes(); identity={'original':record(orig),'v2':record(args.v2.read_bytes()),'v3':record(args.v3.read_bytes())}
    assert [identity[k]['sha256'] for k in ('original','v2','v3')]==[PO,PV2,PV3]
    assert len(orig)==294440 and identity['v3']['bytes']==251557
    old=read_members(args.v2);new=read_members(args.v3)
    assert len(new)==28 and len(old)==37
    comparisons=[]
    for n in sorted(old.keys()|new.keys()):
        status='added' if n not in old else 'removed' if n not in new else 'unchanged' if old[n]==new[n] else 'modified'
        comparisons.append(dict(path=n,status=status,v2=record(old[n]) if n in old else None,v3=record(new[n]) if n in new else None))
    add={r['path'] for r in comparisons if r['status']=='added'}
    change={r['path'] for r in comparisons if r['status']=='modified'}
    assert add=={'README.md','manifest.json'} and change=={'reproduce.py'}
    stable={r['path'] for r in comparisons if r['status']=='unchanged'}
    assert all(n.startswith(('editable/','tools/','original-build/')) or n=='layout-recipe.json' for n in stable)
    assert len(stable)==25 and len([n for n in stable if n.startswith('editable/')])==4 and len([n for n in stable if n.startswith('original-build/')])==8
    manifest=json.loads(new['manifest.json'])
    assert manifest['members']=={n:record(buf) for n,buf in new.items() if n!='manifest.json'}
    assert manifest['source_archive_sha256']==PV2 and manifest['normalized']==record(old['compiled/'+DLL]) and manifest['normalized']['sha256']==PC
    assert manifest['original']==identity['original']
    recipe=json.loads(new['layout-recipe.json'])
    assert (recipe['original_sha256'],recipe['compiler_output_sha256'])==(PO,PC)
    boundary=public_boundary(new,orig)
    counts=dict(collections.Counter(r['status'] for r in comparisons))
    save('member-differences.json',dict(identities=identity,counts=counts,records=comparisons,manifest_member_hashes_and_lengths_verified=27))
    local=ROOT/'local-only';local.mkdir(exist_ok=True)
    base=local/'good';base.mkdir(exist_ok=True)
    for n,buf in new.items():
        dst=base/n;dst.parent.mkdir(parents=True,exist_ok=True)
        if dst.exists(): assert dst.read_bytes()==buf
        else:
            with dst.open('xb') as f:f.write(buf)
    boundary.update(source_layout_evidence(base,orig))
    bad=local/'negative-resource';shutil.copytree(base,bad,dirs_exist_ok=True)
    changed=local/'negative-source';shutil.copytree(base,changed,dirs_exist_ok=True)
    deep=local/'deep'/('p'*83)/('q'*87);shutil.copytree(base,Path('\\\\?\\'+str(deep)),dirs_exist_ok=True)
    compiler=Path(os.environ['SystemRoot'])/'Microsoft.NET/Framework64/v4.0.30319/ilasm.exe'
    compiler_hash=digest(compiler.read_bytes())
    pos=run(base)
    result=json.loads(pos.stdout)
    outfile=base/'out'/DLL
    assert result['ilasm_sha256']==compiler_hash==manifest['tested_compiler']['sha256'] and outfile.read_bytes()==orig and result['final']==record(orig) and result['normalized']==manifest['normalized']
    assert result['raw']['bytes']==285696 and len(result['raw']['sha256'])==64
    assert {p.relative_to(base).as_posix() for p in base.rglob('*') if p.is_file()}==set(new)|{'out/'+DLL}
    result['output']='out/'+DLL
    missing=next((bad/'editable').glob('*.g.resources'));missing.unlink()
    fail=run(bad,expected_exit=1)
    assert missing.name.encode() in fail.stderr and not (bad/'out').exists()
    source=changed/'editable/orig.il'
    text=source.read_bytes()
    pat=rb'(AssemblyTrademarkAttribute::\.ctor\(string\) = \( 01 00 )00( 00 00 \))'
    variant,n=re.subn(pat,rb'\g<1>01 58\g<2>',text);assert n==1
    source.write_bytes(variant)
    altered=json.loads((changed/'manifest.json').read_bytes())
    altered['members']['editable/orig.il']=record(variant)
    (changed/'manifest.json').write_text(json.dumps(altered),encoding='utf-8')
    fail2=run(changed,expected_exit=1)
    assert b'ILAsm output after normalization differs from pinned source output' in fail2.stderr and not (changed/'out').exists()
    # First try the default deep staging, then the documented short scratch override, in the same deep package.
    too_long=run(deep,expected_exit=1)
    msg=re.search(rb'ILAsm staging path has (\d+) characters .*use a shorter --scratch-root',too_long.stderr)
    assert msg and int(msg[1])>=260 and not (deep/'out').exists()
    scratch=local/'s'
    retry=run(deep,('--scratch-root',str(scratch)))
    assert (deep/'out'/DLL).read_bytes()==orig and not any(scratch.iterdir())
    save('run-summary.json',dict(identities=identity,member_delta=counts,public_boundary=boundary,positive={'argv':['python','-I','-B','-X','utf8','reproduce.py'],'exit':pos.returncode,'result':result,'final_direct_byte_comparison':True,'files_added':['out/'+DLL],'tool_version':manifest['tested_compiler']['version'],'python_version':sys.version.split()[0]},
         checks=[dict(test='missing managed resource',member='editable/'+missing.name,exit=fail.returncode,output_created=False,diagnostic_mentions_resource=True),dict(test='valid IL change to the existing assembly trademark; matching member hash and length updated',member='editable/orig.il',variant=record(variant),exit=fail2.returncode,diagnostic='ILAsm output after normalization differs from pinned source output',output_created=False),dict(test='default deep staging',reported_longest_staging_path_chars=int(msg[1]),exit=too_long.returncode,hint='use a shorter --scratch-root',output_created=False),dict(test='same deep package with short --scratch-root',exit=retry.returncode,final=record((deep/'out'/DLL).read_bytes()),scratch_clean=True)]))

if __name__=='__main__':
    main()
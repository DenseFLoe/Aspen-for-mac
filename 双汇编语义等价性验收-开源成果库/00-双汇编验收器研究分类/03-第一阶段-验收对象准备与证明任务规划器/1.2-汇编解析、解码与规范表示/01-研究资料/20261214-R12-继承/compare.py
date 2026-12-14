"""R1 paired experiment. Invoke in an empty output directory with py -3 -B -X utf8."""
import guard
import subprocess as sp, csv, sys, re, time, tempfile, os
from pathlib import Path
from inherit import *
HOME=Path(__file__).resolve().parent
P=Path(os.environ.get('R12_PROJECT',HOME.parents[5]))
S=P/'第一阶段机器码静态一致性验收器研究'
V=P/'逐文件逆向重建工具/静态验收'
DUMP=S/'bin/llvm-objdump.exe'
ZIG=Path('C:/zig/ziglang/zig.exe')
sys.path.insert(0,str(V))
import verify, native_ix, iced_x86 as x, pefile
def digest(p):
    with p.open('rb') as f:return hashlib.file_digest(f,'sha256').hexdigest()
def csvrows(p):
    with p.open(encoding='utf-8-sig',newline='') as f:yield from csv.DictReader(f)
def prepare():
    first={r['path']:r['sha256'] for r in csvrows(S/'SHA256.csv')}
    second={r['path']:r['sha256'] for r in csvrows(S/'round2/SHA256.csv')}
    def checked(name,alt=False):
        p=(S/'round2' if alt else S)/name
        need(digest(p)==(second if alt else first)[name],name)
        return p
    checked('bin/llvm-objdump.exe')
    identity=strict(checked('results/identity.json').read_bytes())
    need(identity==verify.verifier_identity(),'current')
    pairlist=strict(checked('results/pairs.json').read_bytes())
    again={r['case']:r for r in csvrows(checked('evidence/items.csv',True))}
    result={}
    for row in csvrows(checked('results/item.csv')):
        k=row['case'];previous=again[k]
        rec=checked(f'logs/raw/item_{k}.out').read_bytes()
        need(rec==checked(f'runs/aspen-{k}/stdout.txt',True).read_bytes() and sha(rec)==previous['out_sha256'],'repeat')
        r=json.loads(rec)
        need(r['status']==row['status']==previous['status'],'status')
        if r['status']!='pass':continue
        cmd=json.loads(checked(f'logs/raw/item_{k}.json').read_bytes())['cmd']
        a=Path(cmd[7]).as_posix()
        need(cmd[5]=='item' and Path(cmd[11]).as_posix()=='lab/deliveries/'+k and Path(cmd[15])==ZIG,'args')
        need(digest(checked(a))==row['original']==previous['original'] and row['delivery']==previous['tree'],'identity')
        pairs=[p for p in pairlist if p['shaA']==row['original'] and p['category']=='equal']
        need(len(pairs)==1,'pair')
        b='artifacts/'+pairs[0]['rhs']
        need(digest(checked(b))==pairs[0]['shaB'],'B')
        profile={'ix':IX,'s':ATT}[row['profile']]
        result[k]=dict(task=k,product=cmd[17],path=cmd[19],role='A',active=True,scope='whole_item_static',
            contract='strict-native-exact-v1',original=row['original'],tree=row['delivery'],verifier=identity,
            profile=profile,assembler=r['checks'][0]['metrics'].get('assembler_sha256'),receipt=sha(rec),
            input=a,other=b,other_sha=pairs[0]['shaB'],dump=first['bin/llvm-objdump.exe'])
    return dict(archives=[digest(S/a) for a in ['SHA256.csv','round2/SHA256.csv']],tasks=result,screened=len(again))
def load(t):
    k=t['task'];tree=S/'lab/deliveries'/k
    files={p.relative_to(tree).as_posix():p.read_bytes() for p in tree.rglob('*') if p.is_file()}
    return (S/t['input']).read_bytes(),files,(S/f'logs/raw/item_{k}.out').read_bytes(),(S/t['other']).read_bytes()
def baseline(t,a,files):
    with tempfile.TemporaryDirectory() as tmp:
        root=Path(tmp).resolve();dll=root/Path(t['input']).name;dll.write_bytes(a)
        tree=root/'delivery'
        for k,b in files.items():
            dst=tree/k;need(dst.resolve().is_relative_to(tree),'path')
            dst.parent.mkdir(parents=True,exist_ok=True);dst.write_bytes(b)
        run=sp.run([sys.executable,'-B','-X','utf8',V/'verify.py','item','--original',dll,'--sha256',t['original'],
                    '--delivery',tree,'--delivery-sha256',t['tree'],'--assembler',ZIG,'--product',t['product'],
                    '--original-path',t['path']],capture_output=True,timeout=50)
        need(run.returncode in (0,1,2) and not run.stderr,'cli')
        r=strict(run.stdout)
        need(run.returncode==verify.EXIT[r['status']],'exit')
        return r,sha(run.stdout)
def rows(raw):
    # Only existing decoders, no new instruction grammar. Reject elided bytes.
    with tempfile.TemporaryDirectory() as tmp:
        p=Path(tmp)/'data.bin';p.write_bytes(raw)
        out=sp.run([DUMP,'-d',p],capture_output=True,check=True,timeout=20).stdout
    listing=[]
    for line in out.splitlines():
        match=re.fullmatch(rb'\s*([0-9a-f]+):((?: [0-9a-f]{2})+)\s+(.+)',line)
        if match:
            addr,b,text=match.groups()
            need(b'<unknown>' not in text,'unknown')
            listing.append([int(addr,16),bytes.fromhex(b.decode()).hex(),text.decode()])
    records=[];cross=[]
    with pefile.PE(data=raw,fast_load=True) as pe:
        bits={0x8664:64,0x14c:32}[pe.FILE_HEADER.Machine]
        for i,s in enumerate(pe.sections,1):
            if not s.Characteristics&0x20000000:continue
            off=s.PointerToRawData;rva=s.VirtualAddress;size=s.Misc_VirtualSize
            need(0<size<=s.SizeOfRawData and off+size<=len(raw),'range')
            dec=x.Decoder(bits,raw[off:off+size],ip=rva)
            for ins in dec:
                need(not ins.is_invalid,'invalid')
                j=off+ins.ip-rva;code=raw[j:j+ins.len];c=dec.get_constant_offsets(ins)
                cross.append([pe.OPTIONAL_HEADER.ImageBase+ins.ip,code.hex()])
                records.append(dict(section=i,file=j,rva=ins.ip,bits=bits,bytes=code.hex(),length=ins.len,
                    description=native_ix.describe(ins),fields=[c.displacement_offset,c.displacement_size,
                    c.immediate_offset,c.immediate_size,c.immediate_offset2,c.immediate_size2]))
            need(dec.position==size,'coverage')
    need(cross and cross==[line[:2] for line in listing],'cross')
    for r,entry in zip(records,listing):r['llvm']=entry[2]
    return records
def both(t,r,a,b,files,claims=None):
    need(sha(a)==t['original'] and sha(b)==t['other_sha'],'object')
    left=rows(a);right=rows(b)
    m=r['checks'][0]['metrics']
    need(len(left)==m['reachable_instructions']+m['padding_instructions'] and
         sum(v['length'] for v in left)==m['reassembled_bytes'],'totals')
    if t['profile']==IX:
        for i in {v['section'] for v in left}:
            lines=files[f'native-asm/section-{i}.ix'].decode().splitlines()
            need(lines==[v['description'] for v in left if v['section']==i],'source')
    table=dict(A=left,B=right)
    if claims is not None:need(canon(claims)==canon(table),'row')
    return table
def worker(t,method):
    begin=time.perf_counter_ns()
    a,files,raw,b=load(t)
    current=verify.verifier_identity()
    need(digest(DUMP)==t['dump'] and (t['profile']!=ATT or digest(ZIG)==t['assembler']),'tools')
    stamp=time.perf_counter_ns()
    if method=='full':
        r,h=baseline(t,a,files)
        need(r['status']=='pass' and r['basis']==BASIS and canon(r)==canon(strict(raw)),'baseline')
    else:
        status,r=inherit(canon(t),canon(t),raw,a,files,current)
        need(status=='REPLAY_A_ONLY',r);h=sha(raw)
    mid=time.perf_counter_ns()
    table=both(t,r,a,b,files)
    end=time.perf_counter_ns()
    return dict(task=t['task'],method=method,output_sha=h,receipt=r,rows=table,
          decision='HOLD',unresolved=['B_BUILD_CHAIN','TASK_AUTHORITY','SEMANTICS']+
          (['ATT_SOURCE_MAP'] if t['profile']==ATT else []),semantic_verdict=None,
          wall_ms=(end-begin)/1e6,stage_ms=(mid-stamp)/1e6,check_ms=(end-mid)/1e6,**guard.usage())
def run(plan,n,path):
    with open(path,'xb') as f:
        for turn in range(n):
            for j,t in enumerate(plan['tasks'].values()):
                pair=[]
                for method in (['full','reuse'] if (turn+j)%2==0 else ['reuse','full']):
                    p=sp.run([sys.executable,'-B','-X','utf8',__file__,'worker',method],input=canon(t),stdout=sp.PIPE,check=True,timeout=100)
                    v=json.loads(p.stdout);pair.append(v)
                    f.write(canon(v)+b'\n');f.flush()
                need(all(pair[0][k]==pair[1][k] for k in ['receipt','rows','decision','unresolved','semantic_verdict']),'divergence')
                print(t['task'],turn,flush=True)
if __name__=='__main__':
    guard.start()
    if sys.argv[1]=='worker':
        sys.stdout.buffer.write(canon(worker(strict(sys.stdin.buffer.read()),sys.argv[2])))
    else:
        plan=prepare()
        if sys.argv[1]=='pilot':
            Path('register.json').write_bytes(canon(plan))
            print(plan['screened'],list(plan['tasks']))
            plan['tasks']=dict(list(plan['tasks'].items())[:1]);run(plan,1,'pilot.jsonl')
        else:
            need(canon(plan)==Path('register.json').read_bytes(),'plan')
            run(plan,3,'pairs.jsonl')



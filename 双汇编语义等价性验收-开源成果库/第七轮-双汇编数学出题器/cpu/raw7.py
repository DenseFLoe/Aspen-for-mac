"""Join native PE rows and region observations, replay under R7, exercise controls."""
import re,os,sys,subprocess,json,time
from datetime import datetime
from regions import table
from build import ROOT,sha,LENGTHS
def rows(path,lst):
    with path.open('x',encoding='ascii') as f:
        for row in lst:print(*row,sep='\t',file=f)
def zone(r):return [r[x] for x in ('base','size','state','protect','type')]
def join(p,d):
    singles=table(p/'observations.tsv')
    funcs=table(p/'abi.tsv')
    flags=table(p/'leaf_flags.tsv')
    mutants=[];labels=[]
    for bits in (32,64):
        result=[]
        leaf=[r for r in funcs if r['bits']==bits]
        obs=[r for r in singles if r['bits']==bits]
        lf=[r for r in flags if r['bits']==bits]
        data=table(p/f'regions{bits}.tsv')
        query={(r['kind'],r['n'],r['k'],r['name']):r for r in data}
        assert len(query)==len(data)==6624
        meta=json.loads((p/f'cpu{bits}.json').read_text('utf8'))
        pe=(p/f'cpu{bits}.exe').read_bytes()
        assert sha(p/f'cpu{bits}.exe')==meta['sha256']
        for item in meta['forms']+meta['leaves']:
            a=item['file_offset'];raw=bytes.fromhex(item['hex'])
            assert pe[a:a+len(raw)]==raw
        progs=[[len(v['asm']),*bytes.fromhex(v['hex'])] for v in meta['leaves']]
        if bits==32:
            plans=progs;rows(d/'programs.tsv',progs)
        else:assert plans==progs
        for j,x in enumerate(obs+leaf):
            is_leaf=j>=len(obs)
            offset=j-len(obs) if is_leaf else j
            n,k=divmod(offset,5 if is_leaf else 54)
            code=query['L' if is_leaf else 'P',n,k,'code']
            assert code['matched']==1 and code['query']==1 and code['err']==0 and code['pageSize']==4096
            sp=code['sampledSP'];word=code['sampledWord'];ip=code['addr'];post=code['flags1']
            if not is_leaf:
                op=x['opcode'];md=x['modrm'];size=1;mask=x['mask']
                assert code['flags']==x['flags'] and post==x['flags1']
                assert bytes.fromhex(meta['forms'][k]['hex'])==bytes([op,md])
                permissions=[0]*10
                pc1=ip+2;sp1=sp;direct=0
            else:
                size=x['length'];op=md=0
                assert x['sp']-bits//8==sp==x['monitorEntrySP'] and word==x['retExpected']
                assert code['flags']==lf[offset]['flags'] and post==lf[offset]['flags1']
                assert lf[offset]['length']==size and size==LENGTHS[k]
                pc1=x['retExpected'];sp1=x['sp1'];direct=x['direct']
                stack=query['L',n,k,'stack'];ret=query['L',n,k,'return']
                assert stack['addr']==sp and ret['addr']==word
                permissions=zone(stack)+zone(ret)
                mask=lf[offset]['mask']
            row=[bits,size,op,md,x['a'],x['c'],x['d'],code['flags'],x['a1'],x['c1'],x['d1'],post,
                 mask,ip,sp,word,pc1,sp1,direct,code['policy'],*zone(code),*permissions]
            result.append(row)
            if n==0 and k==0:
                changes={'rax':(8,1),'rcx':(9,1),'rdx':(10,1),'PF':(11,4),'pc':(16,1),'post_sp':(17,1),
                         'ip_alignment':(13,1),'shadow_stack':(19,1),'code_protect':(23,4),'code_state':(22,4096),
                         'DF':(7,1<<10),'TF':(7,1<<8),'AC':(7,1<<18),'mask':(12,16)}
                if is_leaf:changes.update({'slot_word':(15,1),'stack_protect':(28,16),'ret_protect':(33,4),
                                          'sp_alignment':(14,1),'direct_result':(18,1)})
                else:changes.update({'opcode':(2,128),'modrm':(3,128)})
                for label,(column,mask0) in changes.items():
                    damaged=row.copy();damaged[column]^=mask0
                    mutants.append(damaged);labels.append([bits,size,label,column,mask0])
        rows(d/f'join{bits}.tsv',result)
    rows(d/'mutants.tsv',mutants);rows(d/'mutants.labels.tsv',labels)
    return len(mutants)
def main():
    if not __debug__ or len(sys.argv)!=3 or not all(re.fullmatch('[a-zA-Z0-9_-]+',v) for v in sys.argv[1:]):raise SystemExit('py -3 -B -X utf8 raw7.py LIVE_BUILD NEW')
    os.chdir(ROOT)
    p,d=[ROOT/a for a in sys.argv[1:]]
    d.mkdir()
    (d/'Live.lean').write_bytes((ROOT/'Live.lean').read_bytes())
    n=join(p,d)
    base=ROOT.parents[1]
    old=base/'第五轮-x86与x64可信指令语义提升研究'
    lean=old/'archive/lean/bin/lean.exe'
    assert sha(lean)=='624e6f3f4f8a55efcc533318a8a680a413294631390f23e725e389d9263e1e61'
    core=ROOT.parent/'core';model=ROOT.parent/'model'
    files=[lean,d/'Live.lean',*[p/f for f in ['observations.tsv','abi.tsv','regions32.tsv','regions64.tsv','leaf_flags.tsv','cpu32.json','cpu64.json','cpu32.exe','cpu64.exe']]]
    files+=[core/(f+'.'+ext) for f in ['ALU','Sem','Sheet7'] for ext in ['lean','olean']]
    files+=sorted([*model.rglob('*.olean'),*model.rglob('*.lean')])
    hashes={q.relative_to(base).as_posix():sha(q) for q in files}
    (d/'inputs.json').write_text(json.dumps(hashes,ensure_ascii=False,indent=2),encoding='utf8')
    env=dict(os.environ,LEAN_PATH=f'{core};{model}',LEAN_NUM_THREADS='1')
    with open(d/'commands.txt','x',encoding='utf8') as f:
        for phase,extra in [('build',['-o',d.name+'/Live.olean']),('raw',['--run'])]:
            cmd=[str(lean),'-j1','-s65536',*extra,d.name+'/Live.lean',*([d.name] if phase=='raw' else [])]
            print(datetime.now().astimezone().isoformat(),cmd,file=f,flush=True)
            start=time.monotonic()
            with open(d/(phase+'.log'),'xb') as log:
                proc=subprocess.run(cmd,cwd=ROOT,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=420)
            elapsed=time.monotonic()-start
            out=(d/(phase+'.log')).read_text('utf8')
            print(out[:1600],flush=True)
            print(datetime.now().astimezone().isoformat(),proc.returncode,elapsed,file=f,flush=True)
            proc.check_returncode()
            if phase=='raw':
                assert all(f'bits={bits} single=5184 whole=480' in out for bits in (32,64))
                assert f'rejected={n}' in out
    assert all(sha(base/name)==h for name,h in hashes.items())
if __name__=='__main__':main()

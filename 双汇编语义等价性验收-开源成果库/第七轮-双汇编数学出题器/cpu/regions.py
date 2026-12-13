"""Validate all runtime observations against the PE and selected Windows predicates."""
import json,csv,re,sys
from collections import Counter
from observe import ROOT, LENGTHS, LOGIC, STATUS, apply, flags, write_table, M
def table(path):
    with open(path,encoding='ascii',newline='') as f:
        return [{k:v if k in ('kind','name') else int(v) for k,v in row.items()}
                for row in csv.DictReader(f,delimiter='\t')]
def leaf_flags(raw,regs,init):
    a=list(regs)
    mask=STATUS
    f=init
    for i in range(0,len(raw)-1,2):
        op,mod=raw[i:i+2]
        dst,src=mod%8,(mod//8)%8
        x,y=a[dst]&M,a[src]&M
        a[dst]=apply(op,x,y)
        f=flags(op,x,y,a[dst],f)
        if op!=0x89:mask=STATUS-16 if op in LOGIC else STATUS
    return mask,f
def verify(directory):
    job=ROOT/directory
    abi=table(job/'abi.tsv')
    singles=table(job/'observations.tsv')
    summary={}
    traces=[]
    for bits in (32,64):
        funcs=[row for row in abi if row['bits']==bits]
        obs=[row for row in singles if row['bits']==bits]
        entries=table(job/f'regions{bits}.tsv')
        meta=json.loads((job/f'cpu{bits}.json').read_text('utf8'))
        assert len(funcs)==480 and len(obs)==5184 and len(entries)==5184+3*480
        seen=set();slides=set();counts=Counter();policies=set()
        width=bits//8;limit=1<<(31 if bits==32 else 47);frame=4 if bits==32 else 40
        def addrrow(row,addr,length,protection,typ):
            assert row['addr']==addr and row['length']==length
            assert row['base']<=addr and addr+length<=row['base']+row['size']
            assert row['protect']==protection and row['type']==typ
        for rec in entries:
            n,k,kind,key=rec['n'],rec['k'],rec['kind'],rec['name']
            assert (n,k,kind,key) not in seen and 0<=n<96
            seen.add((n,k,kind,key))
            assert rec['pageSize']==4096 and rec['matched']==1 and rec['state']==0x1000
            assert rec['query']==1 and rec['err']==0 and rec['policy']&1==0
            policies.add(rec['policy'])
            # PUSHF does not reveal RF and VM. Check TF/DF/NT/AC only.
            assert (rec['flags']|rec['flags1'])&0x44500==0
            if kind=='P':
                assert 0<=k<54 and key=='code'
                x=obs[n*54+k]
                item=meta['forms'][k]
                assert bytes.fromhex(item['hex'])==bytes([x['opcode'],x['modrm']])
                assert rec['flags']==x['flags'] and rec['flags1']==x['flags1']
            else:
                assert kind=='L' and 0<=k<5 and key in ('code','stack','return')
                x=funcs[n*5+k]
                item=meta['leaves'][k]
                assert x['length']==LENGTHS[k] and x['ok']==1
                ret=x['retExpected']
                slide=ret-item['backL']
                slides.add(slide)
                ip=slide+item['va']
                sp=x['sp']-width
                assert 65536<=sp and sp+frame<limit and sp==x['monitorEntrySP']
                assert (sp%16==8 if bits==64 else sp%4==0)
                assert sp+frame<=ip or ip+4096<=sp
                assert 65536<=ret<limit and (ret<ip or ret>=ip+4096) and (ret<sp or ret>=sp+frame)
                if key=='code':
                    assert rec['addr']==ip
                    mask,f=leaf_flags(bytes.fromhex(item['hex']),[x['a'],x['c'],x['d']],rec['flags'])
                    assert rec['flags1']&mask==f&mask
                    traces.append([bits,n,k,x['length'],ip,sp,ret,rec['flags'],rec['flags1'],mask])
                if key=='stack':addrrow(rec,sp,frame,4,0x20000)
                if key=='return':addrrow(rec,ret,1,32,0x1000000)
            if key=='code':
                addr=rec['addr']
                assert addr%4096==0 and 65536<=addr and addr+4096<=limit
                addrrow(rec,addr,4096,32,0x1000000)
                slides.add(addr-item['va'])
            counts[kind+'.'+key]+=1
        assert len(slides)==1
        summary[bits]={'ASLR_delta':next(iter(slides)),'policy':sorted(policies),'checked':dict(counts)}
    write_table(job,'leaf_flags.tsv','bits n k length ip sp ret flags flags1 mask',traces)
    print(json.dumps(summary,indent=2))
    with open(job/'regions.json','x',encoding='ascii') as f:json.dump(summary,f,indent=2)
if __name__=='__main__':
    if not __debug__ or len(sys.argv)!=2 or not re.fullmatch('[a-zA-Z0-9_-]+',sys.argv[1]):raise SystemExit('py -3 -B -X utf8 regions.py OBSERVED_DIRECTORY')
    verify(sys.argv[1])

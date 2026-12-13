"""Run only the predetermined, linked probes. Audit selected outputs independently."""
from pathlib import Path
from collections import Counter
import subprocess,sys,json,random,hashlib,csv,re
from datetime import datetime
from build import ROOT, LENGTHS
M=2**32-1
S=1<<31
STATUS=0x8d5
LOGIC={0x31,0x21,0x09}
OPS=(0x89,1,0x29,0x31,0x21,0x09)
SEED=0x2026121307
def vectors():
    r=random.Random(SEED)
    edge=[0,1,15,16,0x7fffffff,0x80000000,0xfffffffe,M]
    init=[(0,0),(127,1),(255,1),(15,1),(1,2),(128,128),(255,255),(42,79)]
    v=[]
    for k in range(96):
        i,j=divmod(k,8)
        lo=(edge[i],edge[j],edge[(i+j)%8]) if k<64 else [r.getrandbits(32) for _ in range(3)]
        hi=[0,0,0] if k%11==0 else [r.getrandbits(32) for _ in range(3)]
        v.append(tuple((x<<32)+y for x,y in zip(hi,lo))+init[k%8])
    return v
def apply(op,x,y):
    if op==0x89:return y
    if op==0x01:return (x+y)&M
    if op==0x29:return (x-y)&M
    if op==0x31:return x^y
    if op==0x21:return x&y
    if op==0x09:return x|y
    raise ValueError(op)
def flags(op,x,y,z,old=0,width=32):
    if op==0x89:return old&STATUS
    sign=1<<(width-1)
    v=((z&255).bit_count()%2==0)*4+(z==0)*64+bool(z&sign)*128
    if op in LOGIC:return v
    sub=op==0x29
    carry=x<y if sub else x+y>=2*sign
    aux=(x%16<y%16) if sub else x%16+y%16>=16
    a=x-2*sign if x>=sign else x
    b=y-2*sign if y>=sign else y
    expr=a-b if sub else a+b
    overflow=expr >= sign or expr < -sign
    return v+carry+aux*16+overflow*2048
def eval_leaf(code,regs):
    assert code[-1]==195 and len(code)%2==1
    a=list(regs)
    for pos in range(0,len(code)-1,2):
        op,mod=code[pos:pos+2]
        dst,src=mod%8,(mod//8)%8
        assert op in OPS and mod>=192 and dst<3 and src<3
        a[dst]=apply(op,a[dst]&M,a[src]&M)
    return a
def write_table(job,name,header,rows):
    with open(job/name,'x',newline='',encoding='ascii') as f:
        w=csv.writer(f,delimiter='\t',lineterminator='\n')
        w.writerow(header.split()); w.writerows(rows)
def check(job):
    vectors0=vectors()
    data=(('\n'.join(' '.join(map(str,v)) for v in vectors0))+'\n').encode('ascii')
    with (job/'input.txt').open('xb') as f:f.write(data)
    observations=[];abi=[];breakdown={};wrong=[];mutant=Counter()
    times=[]
    for bits in [32,64]:
        meta=json.loads((job/f'cpu{bits}.json').read_text('utf8'))
        exe=job/f'cpu{bits}.exe'
        pe=exe.read_bytes()
        assert hashlib.sha256(pe).hexdigest()==meta['sha256'] and bits==meta['bits']
        for item in meta['forms']+meta['leaves']:
            raw=bytes.fromhex(item['hex']);pos=item['file_offset']
            assert pe[pos:pos+len(raw)]==raw
        assert len(meta['forms'])==54
        assert {bytes.fromhex(item['hex']) for item in meta['forms']}=={bytes([op,192+src*8+dst]) for op in OPS for dst in range(3) for src in range(3)}
        assert [len(item['asm']) for item in meta['leaves']]==list(LENGTHS)
        cwdmask=(1<<bits)-1
        t0=datetime.now().astimezone()
        proc=subprocess.run([exe],capture_output=True,input=data,timeout=30,cwd=job)
        times.append([bits,t0.isoformat(),datetime.now().astimezone().isoformat(),proc.returncode])
        for label,buf in [('raw',proc.stdout),('err',proc.stderr)]:
            with open(job/f'{label}{bits}.txt','xb') as f:f.write(buf)
        proc.check_returncode()
        assert not proc.stderr
        seen=set();slides=set();counts=Counter()
        for line in proc.stdout.decode('ascii').splitlines():
            tag,*fields=line.split()
            n,k,*values=map(int,fields)
            assert 0<=n<len(vectors0) and k>=0 and (tag,n,k) not in seen
            seen.add((tag,n,k))
            r=[x&cwdmask for x in vectors0[n][:3]]
            if tag=='P':
                p,q=vectors0[n][3:]
                op,mod=bytes.fromhex(meta['forms'][k]['hex'])
                f0=values[3];f1=values[7];got=values[4:7]
                assert len(values)==8 and values[:3]==r
                assert (f0&STATUS)==flags(1,p,q,(p+q)&255,width=8)
                dst=mod%8;src=(mod//8)%8
                x=r[dst]&M;y=r[src]&M
                result=apply(op,x,y);expect=r.copy();expect[dst]=result
                reference=flags(op,x,y,result,f0)
                mask=STATUS-16 if op in LOGIC else STATUS
                ok=expect==got and (f1&mask)==reference
                observations.append([bits,op,mod,*values,mask])
                counts['samples']+=1
                counts['ok']+=ok
                counts['same_register']+=int(dst==src)
                counts['zero_extension_observable']+=int(bits==64 and r[dst]>M)
                if op in LOGIC:counts['undefined_AF_' + str(bool(f1&16))]+=1
                if not ok:wrong.append([bits,tag,n,k,values,expect,reference,mask])
                if op==137 and dst==src and r[dst]>M:mutant['mov_same_as_nop']+=int(got!=r)
                if op in LOGIC:mutant['logic_keeps_AF']+=int((f0^f1)&16!=0)
                if op==1:mutant['add_overflow_is_carry']+=int(bool(f1&2048)!=bool(f1&1))
                if op==41:mutant['sub_swapped']+=int(apply(op,y,x)!=got[dst])
                if op!=137:mutant['whole_word_even_parity']+=int(bool(f1&4)!=(result.bit_count()%2==0))
            elif tag=='A':
                item=meta['leaves'][k];raw=bytes.fromhex(item['hex'])
                direct,sp,back,sp1,a1,c1,d1,entry,ret,ma,mc,md,mexp,msp1,mres,msp=values
                # Compare runtime addresses as image-relative differences; ASLR varies.
                slide=back-item['backL'];slides.add(slide)
                pred=eval_leaf(raw,r)
                ok=(direct==pred[0] and [a1,c1,d1]==pred and sp==sp1==msp==msp1
                    and msp-entry==bits//8 and ret==mexp==item['backM']+slide
                    and [ma,mc,md]==r and mres==((mc-md)&M)
                    and (sp%16==0 if bits==64 else sp%4==0))
                counts['abi_samples']+=1; counts['abi_ok']+=ok
                if not ok:wrong.append([bits,tag,n,k,values,pred,slide])
                abi.append([bits,LENGTHS[k],*r,*values,int(ok)])
            else:raise ValueError(tag)
        assert len(seen)==len(vectors0)*(54+len(LENGTHS)) and len(slides)==1
        breakdown[bits]=dict(counts)
    write_table(job,'observations.tsv','bits opcode modrm a c d flags a1 c1 d1 flags1 mask',observations)
    write_table(job,'abi.tsv','bits length a c d direct sp retExpected sp1 a1 c1 d1 monitorEntrySP monitorRet monitorA monitorC monitorD monitorExpected monitorPostSP monitorResult monitorPreSP ok',abi)
    stats={'seed':SEED,'vectors':len(vectors0),'runs':times,'summary':breakdown,'wrong':wrong,'diagnostic_differences':dict(mutant)}
    with open(job/'status.json','x',encoding='ascii') as f:json.dump(stats,f,indent=2)
    print(json.dumps(stats,indent=2)[:3000])
    assert not wrong and all(mutant.values())
if __name__=='__main__':
    if not __debug__ or len(sys.argv)!=2 or not re.fullmatch('[a-zA-Z0-9_-]+',sys.argv[1]):raise SystemExit('py -3 -B -X utf8 observe.py FRESH_BUILD_DIRECTORY')
    check(ROOT/sys.argv[1])

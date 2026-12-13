"""Independent checks of archived raw data. Uses no setter, proof search or solver."""
from integrity import ROOT,LIB,SOURCES,digest,save,csvrows
from collections import Counter
import hashlib,json,re,sys,zipfile

def read(p):
    return json.loads(p.read_bytes())
def count(rows,col):
    return Counter(r[col] for r in rows)
def signed(x,bits):
    return (x + (1 << (bits-1))) % (1 << bits) - (1 << (bits-1))
def div32(inputs,observed,code):
    a,c,d=inputs[:3]
    left=signed((d<<32)|(a&0xffffffff),64)
    right=signed(c,32)
    q=(abs(left)//abs(right)) * (-1 if left*right<0 else 1) if right else None
    rem=left-q*right if right else None
    expected='0xc0000094' if right==0 else '0xc0000095' if q!=signed(q,32) else '0x0'
    return dict(dividend=left,divisor=right,quotient=q,remainder=rem,code=code,
                agreed=(expected==code and (code!='0x0' or [q&0xffffffff,rem&0xffffffff]==observed[:2])))
def replay():
    r1,r2,r3,r4,r5,r5a,r6=SOURCES.values()
    record={}
    problems=[]
    def check(cond, *args):
        if not cond: problems.append(args)
    inner=[]
    for name,tail in [('cozy','/cozy/analysis.py'),('X86-64-semantics','/semantics/registerInstructions/idivl_r32.k')]:
        path=r1/('01-项目/'+name+'.zip')
        with zipfile.ZipFile(path) as z:
            [p]=[n for n in z.namelist() if n.endswith(tail)]
            val=z.read(p)
            row=dict(zip=path.relative_to(LIB).as_posix(),zipSHA=digest(path),member=p,memberSHA=hashlib.sha256(val).hexdigest())
            if name=='cozy':
                row['R2file']=digest(r2/'env/cozy/cozy/analysis.py')
                row['identicalR2']=row['R2file']==row['memberSHA']
            inner.append(row)
    record['R1members']=inner
    t=csvrows(r2/'01-逐题成绩.csv')
    pair=set()
    for a in t:
        i=a['题号']
        check(digest(r2/a['输出'])==a['SHA256'],'R2 log',i)
        pair.add(tuple(digest(r2/'inputs'/i/(s+'.bin')) for s in 'AB'))
    record['R2']={'grades':count(t,'严格成绩'),'problemIds':len(set(a['问题ID'] for a in t)),
                  'distinctOrderedBinaryPairsIncludingPadding':len(pair)}
    t=csvrows(r3/'04-逐题全表.csv')
    for a in t:
        if a['日志SHA256']:check(digest(r3/a['原始输出'])==a['日志SHA256'],'R3 log',a['编号'])
    record['R3']={'external':count(t,'外层结果'),'native':count(t,'开启选项后'),
        'switch':[{k:x[k] for k in ('编号','异常选项','调用结果','正常域缺口','外层结果')} for x in csvrows(r3/'03-异常开关对照.csv') if x['编号'] in {'P352','P398','O4'}]}
    cr=csvrows(r4/'reports/回归逐题.csv')
    certs=csvrows(r4/'reports/证据索引.csv')
    ax=Counter()
    for a in certs:
        d=r4/a['原始目录']
        log=(d/'check.log').read_text('utf-8-sig')
        got=digest(d/'Check.lean')
        check(got==a['命题脚本摘要'],'R4 theorem',a['编号'])
        if a['LRAT摘要']:check(digest(d/'cert.lrat')==a['LRAT摘要'],'R4 LRAT',a['编号'])
        check(('Lean.trustCompiler' in log)==(a['依赖Lean.trustCompiler']=='True'),'R4 log',a['编号'])
        ax.update(re.findall('Lean[.](?:trustCompiler|ofReduceBool)|sorryAx',log))
    record['R4']={'entries':len(certs),'ids':len(set(c['编号'] for c in certs)),'tactics':count(certs,'方法'),'nativeAxioms':ax,
                  'oldOutcome':count(cr,'输出'),'publicAdaptation':count([x for x in cr if x['组别']=='公开400'],'旧题适配')}
    fields={}
    for f in ['runs/model/Core.lean','runs/model/Bridge.lean','run/lean/Actual.lean','run/lean/ZBind.lean','run/lean/FRound.lean']:
        d=r5 if f.startswith('runs/') else r5a
        fields[f]=re.findall('^theorem (\\w+)',(d/f).read_text('utf-8-sig'),re.M)
    record['theoremsByFile']=fields
    rows=csvrows(r5a/'reports/逐项重放.csv')
    logs={}
    pos=0
    perMode={}
    for bits in (32,64):
        pe=r5a/f'run/probe{bits}.exe'
        image=pe.read_bytes()
        byname=read(r5a/f'run/probe{bits}.json')
        for name,v in byname.items():
            id=f'{bits}_{name}'
            source=read(r5a/f'run/cpu/{id}.json')
            off=v['file_offset']
            check(image[off:off+len(v['hex'])//2].hex()==v['hex'] and v==source['src'] and digest(pe)==source['pe_sha256'],'R5+ PE',id)
            pos+=v['count']
            logs[id]=source['rows']
        perMode[bits]=count([a for a in rows if a['编号'].startswith(str(bits))],'具体执行分类')
    div={}
    for a in rows:
        name=a['编号']
        k=int(a['下标'])
        r=logs[name][k]
        check(r['seed']==[int(a[j],16) for j in ('A','C','D','CF','内存','MXCSR')] and r['rc']==a['CPU退出码'] and r['observed']==json.loads(a['CPU原始值']),'R5+ row',name,k)
        if name.endswith('_div'):
            obs=r['observed']
            div[name+'_'+str(k)]=div32(r['seed'],[obs['out'],obs['high']] if obs else [],r['rc'])
    fp=csvrows(r5a/'reports/浮点独立对照.csv')
    bad=Counter()
    for a in fp:
        name,k=a['x64编号'].split('_')
        r=logs['64_'+name][int(k)]
        val,flags=r['observed']['out'],r['observed']['after']&63
        check([int(a[j],16) for j in ['X','Y','MXCSR']]==[r['seed'][0],r['seed'][1],r['seed'][5]] and
              val==int(a['CPU低32'],16)==int(a['Zellic低32'],16) and flags==int(a['CPU状态'],16)==int(a['Zellic状态'],16),'R5+ FP',name,k)
        if val!=int(a['VEX低32'],16):bad[name]+=1
    shifts=[a for a in logs['64_shift'] if a['seed'][0]>>32]
    record['R5+']={'positions':pos,'linkedCases':len(logs),'rows':len(rows),'classification':perMode,'fpRows':len(fp),'lowWordVexDiffs':bad,
      'shift32HighNonzeroInputs':len(shifts),'shift32ClearedHighAndPreserved6Flags':sum(r['observed']['out']==(r['seed'][0]&0xffffffff) and (r['observed']['pre']^r['observed']['flags'])&0x8d5==0 for r in shifts)}
    base=r6/'exam/sealed'
    freeze=read(r6/'freeze.json')
    seal=read(base/'seal.json')
    for folder,f in [(r6,freeze),(base,seal)]:
        for p,sha in f['files'].items():
            check(digest(folder/p)==sha,'R6 frozen',p)
    check(digest(r6/'freeze.json')==seal['frozen'],'R6 freeze and seal chain')
    check(freeze['lean']==digest(r5/'archive/lean/bin/lean.exe'),'R6 lean')
    check(freeze['zig']==digest(LIB.parent/'tool/编译工具链/Zig-0.13.0/zig.exe'),'R6 zig')
    key=read(base/'key.json')
    rows=csvrows(r6/'reports/blind/逐题成绩.csv')
    mn=Counter()
    forms=Counter()
    reason=Counter()
    unique=set()
    kinds=Counter()
    for a in rows:
        name=a['编号']
        d=r6/'out/blind'/name
        result=read(d/'result.json')
        k=key[name]
        check(digest(base/'input'/(name+'.json'))==k['original']==a['请求SHA256'],'R6 request',name)
        check(a['出题状态']==k['expected']==result['status'],'R6 status',name)
        if result['status']=='REFUSE':
            reason[result['code']]+=1
            continue
        cert=result['cert']
        check(digest(d/'lean.log')==cert['lean_output'] and cert['freeze']==seal['frozen'],'R6 cert',name)
        for f,h in cert['files'].items():check(digest(d/f)==h,'R6 files',name,f)
        src=read(d/'request.json')
        task=read(d/'task.json')
        kinds[task['kind']]+=1
        unique.add((task['A']['hex'],task['B']['hex']))
        for side in 'AB':
            t=task[side]
            check(''.join(k['reference'][side])==t['hex']==src[side]['hex']==''.join(g['hex'] for g in t['rows']),'R6 GNU',name,side)
            for g in t['rows']:
                forms[g['hex']]+=1
                mn[g['m']]+=1
    record['R6']={'freezeSHA':digest(r6/'freeze.json'),'sealSHA':digest(base/'seal.json'),'filesFrozen':len(freeze['files']),'filesSealed':len(seal['files']),
      'grades':count(rows,'评分'),'refusalReason':reason,'kind':kinds,'positiveDistinctOrderedPairs':len(unique),'encodings':len(forms),'mnemonics':len(mn),'positions':sum(mn.values())}
    d=r6/'checks/native-final'
    raw=read(d/'cpu.json')
    fpmodel={k:(int(v),int(st)) for k,v,st in (line.split('|') for line in (d/'model.log').read_text('utf8').splitlines() if '|' in line)}
    for name,x in raw.items():
        if x['name']=='div':
            div['R6_'+name]=div32(x['seed'],x['cpu'],x['code'])
        else:
            check(x['code']=='0x0' and (x['cpu'][0],x['cpu'][4]&63)==fpmodel.get(name),'R6 FP',name)
    d=r6/'checks/edge2'
    extra=read(d/'cpu.json')
    arithmetic=0
    for name,(seed,obs) in extra.items():
        op=name.split('-')[0]
        if op=='x87':continue
        width,lo={'add':(32,0),'adc':(32,0),'word':(16,0),'low':(8,0),'hbyte':(8,8)}[op]
        mask=(1<<width)-1
        a=seed[0]>>lo&mask
        b=seed[1]&mask
        c=seed[3]&1 if op=='adc' else 0
        z=a+b+c
        v=z&mask
        r=v if width==32 else (seed[0]&~(mask<<lo))|(v<<lo)
        flags=(z>>width)|((1-((v&255).bit_count()&1))<<2)|(((a^b^v)&16))|((v==0)<<6)|((v>>(width-1))<<7)|((((a^v)&(b^v))>>(width-1))<<11)
        check(r==obs[0] and flags==obs[2]&0x8d5,'R6 integer independent formula',name,r,flags,obs[0],obs[2]&0x8d5)
        arithmetic+=1
    record['R6']['recomputedAdditiveCases']=arithmetic
    record['R6']['relinkedFP']=len(fpmodel)
    for name,x in div.items():check(x['agreed'],'division',name)
    record['idiv32']=div
    record['discrepancies']=problems
    return record

if __name__=='__main__':
    out=ROOT/(sys.argv[1] if len(sys.argv)>1 else 'trace.json')
    if out.resolve().parent!=ROOT:raise ValueError('local filename required')
    data=replay()
    print(json.dumps(data,ensure_ascii=False,indent=1)[:4400])
    save(out,data)
    if data['discrepancies']:raise SystemExit(2)


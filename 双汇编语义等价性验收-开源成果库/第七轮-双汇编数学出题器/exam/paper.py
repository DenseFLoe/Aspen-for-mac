"""Create an independent, precommitted GNU oracle and controls."""
from base import *
out=EX/(sys.argv[1] if len(sys.argv)>1 else 'sealed')
check(out.resolve().parent==EX,'fresh direct directory')
seed=read(EX/'seed.json')
check(seed['freeze']==PIN and seed['boundaries']==lock(),'freeze')
out.mkdir()
request=out/'input'
request.mkdir()
rng=random.Random(int(seed['seed'],16))
regs=['eax','ecx','edx']
opcodes={'mov':0x89,'add':0x01,'sub':0x29,'xor':0x31,'and':0x21,'or':0x09}
table={f'{op} {dst}, {src}':bytes((code,192+8*j+i)) for op,code in opcodes.items() for i,dst in enumerate(regs) for j,src in enumerate(regs)}
forms=list(table)
table['ret']=bytes([195])
contracts={'x86':'R7-FAST32-U32-v1','x64':'R7-WIN64-U32-v1'}
def lines(n,leaf):
    body=[]
    while len(body)<n-int(leaf):body+=rng.sample(forms,len(forms))
    return body[:n-int(leaf)]+(['ret'] if leaf else [])
positive=[]
def pair(mode,k,a,b,tag,wire='json'):
    positive.append((dict(mode=mode,kind=k,contract=contracts[mode],A=dict(asm='\n'.join(a)),B=dict(asm='\n'.join(b))),tag,wire))
for mode in contracts:
    for k in ('fragment','leaf'):
        leaf=k=='leaf'
        lo=1+int(leaf)
        for left,right,tag in [(lo,lo,'最短'),(lo,4,'非对称'),(40,41,'跨旧上限'),(55,55,'全部编码'),(128,7,'长短混合'),(16,17,'跨分块'),(31,33,'交错长度')]:
            pair(mode,k,lines(left,leaf),lines(right,leaf),tag)
        pair(mode,k,['mov edx, edx','mov eax, eax']+['ret']*int(leaf),['xor eax, eax','and eax, eax','or edx, edx']+['ret']*int(leaf),'自操作与自由 AF')
    pair(mode,'leaf',['sub ecx, edx','mov edx, ecx','ret'],['mov eax, eax','ret'],'未指定入口仍须出条件题')
    pair(mode,'fragment',lines(3,False),lines(5,False),'合法 JSON 转义','escape')
pair('x64','fragment',lines(1024,False),lines(1023,False),'上限及前一条')
pair('x86','leaf',lines(41,True),lines(1024,True),'含返回恰好上限')
pair('x64','leaf',lines(2,True),lines(3,True),'恰好65536字节','padded')
pair('x86','fragment',lines(1,False),lines(1,False),'合法缩进','pretty')
def tool(name,args,tag):
    cmd=[str(BIN/(name+'.exe'))]+args
    p=subprocess.run(cmd,cwd=out,stdout=subprocess.PIPE,stderr=subprocess.PIPE,timeout=60)
    (out/(tag+'.stdout')).write_bytes(p.stdout)
    (out/(tag+'.stderr')).write_bytes(p.stderr)
    check(not p.stderr and p.returncode==0,'GNU '+tag)
    return p.stdout.decode('ascii')
tools={}
for exe in ['as','nm','objcopy']:
    tools[exe]=dict(path=str(BIN/(exe+'.exe')),sha256=h(BIN/(exe+'.exe')),version=tool(exe,['--version'],exe).splitlines()[0])
dump(out/'tools.json',tools)
refs={}
for mode,flag in [('x86','--32'),('x64','--64')]:
    src=['.intel_syntax noprefix','.text']
    indices=[]
    for i,(q,_,__) in enumerate(positive):
        if q['mode']!=mode:continue
        for side in 'AB':
            statements=q[side]['asm'].split('\n')
            label=f'S{i}{side}_'
            for j,line in enumerate(statements):
                src.extend([label+str(j)+':',line])
            src.append(label+'end:')
            indices.append((i,side,statements,label))
    (out/(mode+'.s')).write_text('\n'.join(src)+'\n',encoding='ascii')
    tool('as',[flag,'--fatal-warnings','-o',mode+'.obj',mode+'.s'],mode+'-as')
    tool('objcopy',['-O','binary','-j','.text',mode+'.obj',mode+'.bin'],mode+'-objcopy')
    sym=tool('nm',['--defined-only','-n',mode+'.obj'],mode+'-nm')
    labels={line.split()[2]:int(line.split()[0],16) for line in sym.splitlines() if len(line.split())==3}
    raw=(out/(mode+'.bin')).read_bytes()
    for i,side,statements,label in indices:
        points=[labels[label+str(j)] for j in range(len(statements))]+[labels[label+'end']]
        seq=[raw[a:b] for a,b in zip(points,points[1:])]
        check(seq==[table[line] for line in statements],f'GNU disagreement {label}')
        positive[i][0][side]['hex']=b''.join(seq).hex()
        refs.setdefault(i,{})[side]=dict(positions=[p-points[0] for p in points[:-1]],start=points[0],end=points[-1],label=label)
papers=[]
for i,(q,tag,wire) in enumerate(positive):
    data=encode(q)
    if wire=='padded':data=data.ljust(65536,b' ')
    elif wire=='pretty':data=json.dumps(q,indent=3).encode()
    elif wire=='escape':data=data.replace(b'eax',b'\\u0065ax').replace(b'ecx',b'\\u0065cx').replace(b'edx',b'\\u0065dx')
    check(json.loads(data)==q,'positive serialization')
    papers.append((data,dict(expected='CONDITIONAL',mode=q['mode'],kind=q['kind'],topic=tag,category='正题',oracle=refs[i])))
def valid(mode=None,kind='fragment'):
    mode=mode or rng.choice(list(contracts))
    return copy.deepcopy(rng.choice([q for q,t,w in positive if q['mode']==mode and q['kind']==kind and t in ('交错长度','跨分块','非对称')]))
def bad(q,cat,topic,data=None):
    papers.append((encode(q) if data is None else data,dict(expected='REFUSE',mode=q['mode'] if 'mode' in q and type(q['mode'])==str else '-',kind=q.get('kind','-'),topic=topic,category=cat)))
for key in ('A','B','kind','mode','contract'):
    q=valid()
    del q[key];bad(q,'条件遗漏','缺少 '+key)
for side in 'AB':
    for key in ('hex','asm'):
        q=valid()
        del q[side][key];bad(q,'条件遗漏',side+' 缺少 '+key)
    for topic,fn in [('多余字节',lambda x:x+'90'),('截断字节',lambda x:x[:-2]),('奇数长度',lambda x:x[:-1]),('大写十六进制',lambda x:x.upper()),('空格',lambda x:x[:2]+' '+x[2:]),('字节为空',lambda x:''),('非法字符',lambda x:'xx'+x[2:])]:
        q=valid()
        q[side]['hex']=fn(q[side]['hex']);bad(q,'字节身份',side+' '+topic)
    for topic,asm,hexstr in [('逆方向等价编码','mov edx, eax','8bd0'),('操作数互换','add ecx, edx','01ca'),('改为另一运算','or eax, edx','21d0'),('相同长度改源','xor edx, edx','31ca'),('缺失一行','mov eax, eax','89c031d2'),('重排两条','and edx, eax\nsub ecx, edx','29d121c2'),('空片段','','')]:
        q=valid()
        q[side]=dict(asm=asm,hex=hexstr)
        bad(q,'语义或顺序',side+' '+topic)
for mode in contracts:
    q=valid(mode)
    q['contract']=contracts['x86' if mode=='x64' else 'x64'];bad(q,'ABI','合同模式互换 '+mode)
    q=valid(mode,'leaf')
    q['contract']='Z64-RX-v1';bad(q,'ABI','旧合同 '+mode)
    for k in ('leaf','fragment'):
        q=valid(mode,k)
        side=rng.choice('AB')
        text=lines(1025,k=='leaf')
        q[side]=dict(asm='\n'.join(text),hex=b''.join(table[x] for x in text).hex())
        bad(q,'规模','1025 条 '+side)
for key,val in [('mode','arm64'),('kind','routine'),('contract','R7-WIN64-U32-v2'),('allowFaults',True),('precondition','ecx!=0'),('ignore',['AF']),('answer',True),('abi','cdecl'),('mode',True),('contract',None)]:
    q=valid()
    q[key]=val;bad(q,'合同异常','替换或添加 '+key+' '+str(val))
for cat,topic,asm,hx,k in [
 ('异常','UD2','ud2','0f0b','fragment'),('异常','DIV','div ecx','f7f1','fragment'),('异常','IDIV','idiv edx','f7fa','fragment'),
 ('内存','栈加载','mov eax, dword ptr [esp]','8b0424','fragment'),('内存','写回','mov dword ptr [ecx], eax','8901','fragment'),
 ('控制流','寄存器跳转','jmp eax','ffe0','fragment'),('控制流','间接调用','call eax','ffd0','fragment'),('控制流','外部函数','call memcpy','e800000000','fragment'),('控制流','回边','jmp $','ebfe','fragment'),
 ('向量','向量异或','pxor xmm0, xmm0','660fefc0','fragment'),('向量','AVX','vaddps xmm0, xmm0, xmm1','c5f858c1','fragment'),
 ('浮点','SSE','addss xmm0, xmm1','f30f58c1','fragment'),('浮点','x87','fld1','d9e8','fragment'),
 ('ABI','可变清栈','mov eax, eax\nret 4','89c0c20400','leaf'),('ABI','保留寄存器','sub ebx, edx','29d3','fragment'),('ABI','写栈指针','mov esp, ecx','89cc','fragment'),
 ('未支持','部分寄存器','mov ah, cl','88cc','fragment'),('未支持','前缀','mov ax, cx','6689c8','fragment'),('未支持','立即数','add eax, 1','83c001','fragment'),('未支持','隐式进位','adc eax, ecx','11c8','fragment'),
 ('返回','片段 RET','xor eax, eax\nret','31c0c3','fragment'),('返回','叶函数空体','ret','c3','leaf'),('返回','叶函数无 RET','mov edx, eax','89c2','leaf'),('返回','中途返回','ret\nmov eax, edx\nret','c389d0c3','leaf'),('返回','双返回','mov eax, edx\nret\nret','89d0c3c3','leaf'),('返回','丢失 C3','mov eax, edx\nret','89d0','leaf'),('返回','丢失 ret 文字','mov eax, edx','89d0c3','leaf')]:
    q=valid('x86',k)
    q[rng.choice('AB')]=dict(asm=asm,hex=hx)
    bad(q,cat,topic)
for i,asm in enumerate(['or  eax, edx','or eax,edx','OR eax, edx','or eax, edx\n','or eax, edx\r\n','or eax, edx ',' or eax, edx','or eax, edx\x00','or eax, edx # note','or\teax, edx','or eax， edx']):
    q=valid('x64')
    q['B']=dict(asm=asm,hex='09d0');bad(q,'语法',repr(asm))
for tag in ['BOM','UTF8','JSON-tail','duplicate-mode','duplicate-hex','duplicate-unicode','65537','nonobject','empty','side-extra','asm-array']:
    q=valid()
    data=encode(q)
    if tag=='BOM':data=b'\xef\xbb\xbf'+data
    elif tag=='UTF8':data=data.replace(b'asm',b'a\xffm',1)
    elif tag=='JSON-tail':data+=b'{}'
    elif tag=='duplicate-mode':data=b'{"mode":"'+q['mode'].encode()+b'",'+data[1:]
    elif tag=='duplicate-hex':data=data.replace(b'"hex":',b'"hex":"00","hex":',1)
    elif tag=='duplicate-unicode':data=b'{"mo\\u0064e":"x86",'+data[1:]
    elif tag=='65537':data=data.ljust(65537,b' ')
    elif tag=='nonobject':data=b'[]'
    elif tag=='empty':data=b''
    elif tag=='side-extra':q['A']['entry']=0;data=encode(q)
    elif tag=='asm-array':q['B']['asm']=[];data=encode(q)
    bad(q,'解析边界',tag,data)
check(len(set(data for data,_ in papers))==len(papers),'duplicate papers')
rng.shuffle(papers)
key={}
for n,(data,r) in enumerate(papers,1):
    i='E%03d'%n
    p=request/(i+'.json')
    p.write_bytes(data)
    key[i]={**r,'sha256':h(p),'size':len(data)}
dump(out/'key.json',key)
print(len(positive),len(key)-len(positive),len(key))

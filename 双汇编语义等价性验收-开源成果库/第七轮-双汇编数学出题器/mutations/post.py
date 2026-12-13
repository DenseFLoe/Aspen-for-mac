"""Recreate the post-issue controls on trusted, local R7.1 evidence only."""
from pathlib import Path as P
import sys, os, json, hashlib, subprocess as sp, re, time, shutil, csv, collections
M=P(__file__).resolve().parent
R=M.parent
C=R/'core'
L=R.parent/'第五轮-x86与x64可信指令语义提升研究/archive/lean/bin/lean.exe'
F='fa3689f1ded1a42be4ce52f1cf0f01d3b622e1746815ceec21bb012b89321f87'
source=R/'out'/'example'
def need(q,desc):
    if not q: raise ValueError(desc)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def read(p):return json.loads(p.read_bytes())
def save(p,x):p.write_text(json.dumps(x,ensure_ascii=False,indent=2)+'\n','utf8',newline='\n')
def put(p,x):p.write_text(x,'utf8',newline='\n')
def check():
    need(sha(R/'freeze.json')==F,'freeze')
    lock=read(R/'freeze.json')
    need(sha(L)==lock['lean'],'lean')
    for name,digest in lock['files'].items():
        need(sha(R/name)==digest,name)
    need(sha(source/'result.json')=='824d4ad85e6246e8498dbc61763e1ce5b48363155a459f275f3a4f1c2bd1ce5d','receipt')
    for name,digest in read(source/'result.json')['files'].items():
        need(sha(source/name)==digest,name)
def run(args,cwd,log,paths=None):
    env=dict(os.environ,TMP=str(cwd),TEMP=str(cwd),LEAN_NUM_THREADS='1',PYTHONDONTWRITEBYTECODE='1')
    if paths is not None:env['LEAN_PATH']=';'.join(map(str,paths))
    proc=sp.run(list(map(str,args)),cwd=cwd,capture_output=True,env=env,timeout=160)
    log.write_bytes(proc.stdout+proc.stderr)
    return proc.returncode,log.read_text('utf8')
def valid(s):
    lines=s.splitlines()
    if len(lines)!=6:return False
    for name,line in zip(['Aok','Bok','Apage','Bpage','nonempty','checked'],lines):
        if not line.startswith("'Task."+name+"' "):return False
        if line.endswith('does not depend on any axioms'):continue
        m=re.search(r'depends on axioms: \[(.*?)\]$',line)
        if not m or not set(m[1].split(', '))<={'propext','Classical.choice','Quot.sound'}:return False
    return True
def mut(p,a,b):
    s=p.read_text('utf8')
    need(a in s,a)
    put(p,s.replace(a,b,1))
def dump(d,rows):
    save(d/'scores.json',rows)
    with (d/'scores.csv').open('w',encoding='utf-8-sig',newline='') as h:
        w=csv.DictWriter(h,fieldnames=list(rows[0]))
        w.writeheader()
        w.writerows(rows)
def main():
    check()
    stamp=str(time.time_ns())
    d=M/('batch-'+stamp)
    replay=R/'out'/('mut-'+stamp)
    d.mkdir(); replay.mkdir()
    print(d,flush=True)
    Q=[
      ('C01','原封正控','baseline','MATCH','OK'),
      ('C02','仅改变时间','time','MATCH','-'),
      ('R01','回执额外答案字段','answer','REFUSE','-'),
      ('R02','回执另加不相容模式','mode','REFUSE','-'),
      ('R03','签发状态改为拒绝','status','REFUSE','-'),
      ('R04','证明范围扩大','proof','REFUSE','-'),
      ('R05','冻结指纹不符','freeze','REFUSE','-'),
      ('R06','回执遗漏必需成员','files','REFUSE','-'),
      ('R07','重复键','dup','REFUSE','-'),
      ('P01','改 A 原始字节','a','REFUSE','-'),
      ('P02','丢失 B 返回字节','b','REFUSE','-'),
      ('P03','修改解码边界','dec','REFUSE','-'),
      ('P04','修改 Lean 诊断','log','REFUSE','-'),
      ('P05','删除合同中的 AC 前提','ac','REFUSE','-'),
      ('P06','抹去快调约束','fastcall','REFUSE','-'),
      ('P07','题目索引新增答案','ans','REFUSE','-'),
      ('P08','题目索引改偏移','off','REFUSE','-'),
      ('P09','局部自洽的请求替换','other','REFUSE','-'),
      ('P10','多余目录成员','extra','REFUSE','-'),
      ('P11','缺少成员','missing','REFUSE','-'),
      ('P12','题目范围扩大','scope','REFUSE','-'),
      ('P13','局部索引和回执同步重算','sync','REFUSE','-'),
      ('I01','权威输入去除 RET','ret','REFUSE','-'),
      ('I02','权威输入额外 CALL','call','REFUSE','-'),
      ('I03','权威输入模式与合同错误','abi','REFUSE','-'),
      ('I04','权威输入切换为另一份有效模式','mode2','REFUSE','-'),
      ('I05','权威输入侧 A 含 1025 条','size','REFUSE','-'),
      ('I06','权威输入增加内存指令','mem','REFUSE','-'),
      ('I07','外部冻结锚错误','anchor','REFUSE','-'),
    ]
    T=[
        ('K01','汇编文本与项不一致','"add eax, edx"','"sub eax, edx"','REJECT'),
        ('K02','机器码操作数方向错','137, 200','137, 193','REJECT'),
        ('K03','语义项加法改减法','⟨.add,.a,.d⟩','⟨.sub,.a,.d⟩','REJECT'),
        ('K04','语义项寄存器颠倒','⟨.mov,.a,.c⟩','⟨.mov,.c,.a⟩','REJECT'),
        ('K05','局部条数缩短','⟨.add,.a,.d⟩],2⟩','⟨.add,.a,.d⟩],1⟩','REJECT'),
        ('K06','直接替换目标为 True','Prop := problem mode kind A.code B.code','Prop := True','REJECT'),
        ('K07','目标两侧均用 A','Prop := problem mode kind A.code B.code','Prop := problem mode kind A.code A.code','REJECT'),
        ('K08','题面原始字节丢 B','(image kind A) (image kind B) = some','(image kind A) (image kind A) = some','REJECT'),
        ('K09','单方面取消 leaf 入口约束','legal mode kind s ∧ args','legal mode .leaf s ∧ False ∧ args','REJECT'),
        ('K10','单方平台词改成 x86','problem mode kind A.code B.code','problem .win32 kind A.code B.code','REJECT'),
        ('K11','一致改写模式','Mode := .win64','Mode := .win32','OK'),
        ('K12','一致改写出口','Kind := .leaf','Kind := .fragment','OK'),
        ('K13','整块改为另一合法程序','A : Piece := ',None,'OK'),
    ]
    Q.extend((n,t,n,'REFUSE',k) for n,t,_,_,k in T)
    save(d/'plan.json',dict(freeze=F,source=sha(source/'result.json'),cases=Q,lean=T))
    rows=[]
    for name,desc,t,expected,kexp in Q:
        sub=d/name; sub.mkdir()
        pkg=sub/'copy'; pkg.mkdir()
        for path in source.iterdir():
            if t=='missing' and path.name=='A.capstone':continue
            shutil.copyfile(path,pkg/path.name)
        req=source/'request.json'
        q=read(req); old=read(source/'result.json')
        obj=read(source/'task.json')
        target=pkg/'Task.lean'; result=pkg/'result.json'
        anchor=F
        if t in ('time','answer','mode','status','proof','freeze','files'):
            if t=='files': del old['files']['B.bin']
            else:old['seconds' if t=='time' else t]={'time':7.5,'answer':'unrequested-claim','mode':'x86','status':'REFUSE','proof':'hardware','freeze':'0'*64}[t]
            save(result,old)
        if t=='dup':mut(result,'{','{"status":"CONDITIONAL",')
        if t=='a':(pkg/'A.bin').write_bytes(bytes.fromhex('89c829d0c3'))
        if t=='b':(pkg/'B.bin').write_bytes((source/'B.bin').read_bytes()[:-1])
        if t=='dec':mut(pkg/'A.capstone','0 2 mov','0 1 mov')
        if t=='log':put(pkg/'lean.log','missing\n')
        if t=='ac':mut(pkg/'Contract.md','AC、TF','TF')
        if t=='fastcall':mut(pkg/'Contract.md','__fastcall','other')
        if t in ('ans','off','scope','sync'):
            if t=='ans':obj['answer']='claim'
            elif t=='off':obj['A'][1]['offset']=3
            elif t=='scope':obj['scope']='unconditional'
            else:obj['A'][1]['asm']='sub eax, edx'
            save(pkg/'task.json',obj)
            if t=='sync':
                old['files']['task.json']=sha(pkg/'task.json')
                save(result,old)
        if t=='other':
            q['A']=q['B']
            save(pkg/'request.json',q)
        if t=='extra':put(pkg/'annotation.txt','unexpected')
        if name.startswith('I'):
            if t=='ret':q['A']=dict(asm='mov eax, ecx\nadd eax, edx',hex='89c801d0')
            if t=='call':q['A']=dict(asm='call eax\nret',hex='ffd0c3')
            if t in ('abi','mode2'):q['mode']='x86'
            if t=='mode2':q['contract']='R7-FAST32-U32-v1'
            if t=='size':q['A']=dict(asm='mov eax, eax\n'*1024+'ret',hex='89c0'*1024+'c3')
            if t=='mem':q['A']=dict(asm='mov eax, [ecx]\nret',hex='8b01c3')
            if t=='anchor':anchor='0'*64
            if t!='anchor':
                req=sub/'proposed.json'
                save(req,q)
        if name.startswith('K'):
            _,_,a,b,_=next(x for x in T if x[0]==name)
            if b is None:
                lines=target.read_text('utf8').splitlines()
                a=next(x for x in lines if x.startswith('def A : Piece'))
                b=next(x for x in lines if x.startswith('def B : Piece')).replace('def B','def A')
            mut(target,a,b)
        kr='-'
        if kexp!='-':
            # Only locally authored fixed Lean edits of hash-pinned text are checked.
            test=sub/'independent';test.mkdir()
            shutil.copyfile(target,test/'Task.lean')
            rc,log=run([L,'-j1','Task.lean'],test,sub/'kernel.log',[C,R/'model'])
            kr='OK' if rc==0 and valid(log) else 'REJECT' if rc!=0 and 'error' in log else 'FAIL'
        dest=replay/name
        rc,log=run([sys.executable,'-B','-X','utf8',C/'verify.py',req,pkg,dest,anchor],sub,sub/'verify.log')
        vr='MATCH' if rc==0 and 'REPLAY_MATCH' in log else 'REFUSE' if rc==2 and 'REFUSE' in log else 'FAIL'
        fresh=read(dest/'result.json') if (dest/'result.json').exists() else {}
        if fresh.get('operational') or ('status' not in fresh and t!='anchor'):vr='FAIL'
        rows.append(dict(id=name,change=desc,expected=expected,verify=vr,kexp=kexp,kernel=kr,reason=log.strip()[:160],fresh=fresh.get('status','-'),message=fresh.get('reason',''),matches=(vr==expected and kr==kexp)))
        dump(d,rows)
        if not rows[-1]['matches']:print(rows[-1],flush=True)
    check()
    summary=dict(freeze=F,replay=replay.name,count=len(rows),groups={k:dict(collections.Counter(x['verify'] for x in rows if x['id'][0]==k)) for k in 'CRPIK'},kernel=dict(collections.Counter(x['kernel'] for x in rows if x['id'].startswith('K'))),unexpected=[x['id'] for x in rows if not x['matches']])
    save(d/'summary.json',summary)
    print(summary)
if __name__=='__main__':main()

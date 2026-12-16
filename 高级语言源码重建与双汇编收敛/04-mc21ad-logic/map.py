"""MC21AD only. Hand-selected anchors in corresponding source listings, no assembly or linking."""
import re,csv,sys,hashlib
from pathlib import Path as P
A=P('../03-mc21ad-text/A.s').read_bytes()
assert hashlib.sha256(A).hexdigest()=='f5c7d3ce0fecc870771feed46b1bd545f0dab8458baa2ca65dc313e1005ff608'
a=A.decode().splitlines()
b=P(sys.argv[1] if len(sys.argv)>1 else 'B.asm').read_text().splitlines()
# Anchors are in execution listing order, including cold side exits.
ids=[1,6,9,11,13,15,16,17,18,20,22,53,23,24,27,30,31,32,34,35,38,40,42,44,103,46,48,51,54,55,56,57,60,61,63,65,66,68,69,71,74,75,77,79,81,83,86,88,90,93,96,97,98]
roles="""序言、非正阶、对齐检查
前缀和四项界限
单项前缀
seen对齐判断
四项向量一
第二路基址
四项向量二
向量结束
尾段界限
标量尾段
根和游标初始化
后续根恢复
搜索层初始化
行长度与便宜扫描区间
试空列与耗尽
关闭便宜扫描
装入剩余边数
候选边区间
记录耗尽游标
父链回退与上界
首个候选
跳过同根已访列
下探写父链和剩余数
搜索层上界
增广前恢复
写配对、计数、剩余数
限次反转父链
下一根
非正阶置零
还栈返回
无路退出本根
秩写回与大规模清零
对数
登记初始化
登记首列
首空列
登记次列
次空列
登记步进
奇数末列
末列为空
填补初始化
首行填补
次行填补
填补步进
末行与返回
小规模清零入口
成对清零
单项尾清零
根非正旁路
命中空列
反向空区间
全标量入口""".splitlines()
assert len(ids)==len(roles)
pads=[]
# Only resolve the finite .byte forms actually present in A's .text.
def byte_form(line,n):
    spec,comment=map(str.strip,line.split('#'))
    values=[int(x,16) for x in spec[6:].split(',')]
    if values[0] in [15,102]:
        assert values in ([102,15,31,68,0,0],[15,31,68,0,0],[15,31,132,0,0,0,0,0],[15,31,128,0,0,0,0])
        pads.append(n)
        return ''
    rex,op,m=([0]+values if len(values)==2 else values)
    assert rex in (0,69,72,73,76,77) and m>=192
    regs=('rax rcx rdx rbx rsp rbp rsi rdi r8 r9 r10 r11 r12 r13 r14 r15' if rex&8 else
          'eax ecx edx ebx esp ebp esi edi r8d r9d r10d r11d r12d r13d r14d r15d').split()
    result={3:'add',43:'sub',51:'xor',59:'cmp'}[op]+' %'+regs[(m&7)+8*(rex&1)]+',%'+regs[((m>>3)&7)+2*(rex&4)]
    assert result==comment
    return result
def operand(x):
    x=x.replace('%','')
    if x.startswith('$'):
        v=int(x[1:],0)
        return str(v-(1<<64) if v>=1<<63 else v)
    if '(' not in x:return x
    if x.endswith('(rip)'):return '['+x[:-5]+']'
    disp,r=x[:-1].split('(')
    u,v,w=(r.split(',')+['',''])[:3]
    return '['+'+'.join(filter(None,[str(int(disp,0)) if disp else '',u,v+('*'+w if w else '')]))+']'
def att(x,n):
    if x.startswith('.byte'):x=byte_form(x,n)
    if x=='xchg %ax,%ax':pads.append(n);return ''
    if not x:return ''
    m,_,args=x.partition(' ')
    if m in ('movq','cmpq'):m=m[:-1]
    if m.startswith('j'):args=mapping[args]
    return (m+' '+','.join(operand(z) for z in reversed(re.split(r',(?![^()]*\))',args)))).strip()
def intel(x):
    x=' '.join(x.split(';')[0].split())
    if not x or x.endswith('::') or x=='ALIGN 16':return ''
    if '[' in x:assert ('XMMWORD PTR ' if x.startswith('movdqu ') else 'QWORD PTR ') in x,x
    return x.replace('XMMWORD PTR ','').replace('QWORD PTR ','').replace(', ',',')
out=[]
for i,(start,stop) in enumerate([(37,487),(487,921)],1):
    name='MC21'+('AD' if i==1 else 'BD')
    labels={a[n-1].strip()[:-1]:n for n in range(start,stop) if a[n-1].endswith(':')}
    prefix=f'.B{i}.'
    spots={int(m[1]):n for n,x in enumerate(b,1) if (m:=re.match(re.escape(prefix)+r'(\d+)::',x))}
    mapping=dict(zip(labels,[prefix+str(j) for j in ids],strict=True))
    at=list(labels.values())+[stop]
    bt=[spots[j] for j in ids+[101]]
    assert bt==sorted(bt)
    count=edges=exact=ops=0
    for k,(anchor,target) in enumerate(mapping.items()):
        left=[(n,t) for n in range(at[k]+1,at[k+1]) if (t:=att(a[n-1].strip(),n))]
        right=[(n,t) for n in range(bt[k]+1,bt[k+1]) if (t:=intel(b[n-1]))]
        def flow(side):return [x for n,x in side if x.startswith(('j','call','ret'))]
        assert flow(left)==flow(right),(anchor,flow(left),flow(right))
        same=[x for n,x in left]==[x for n,x in right]
        op=[x.split()[0] for n,x in left]==[x.split()[0] for n,x in right]
        exact+=same
        ops+=op
        edges+=sum(x.startswith('j') for x in flow(left))
        count+=len(left)
        fmt=lambda side:' | '.join(f'{n} {x}' for n,x in side)
        out.append([name,roles[k],anchor,at[k],target,bt[k],len(left),len(right),
                    '同指令及显式操作数' if same else '操作数有别' if op else '指令序列有别',fmt(left),fmt(right)])
    print(name,'anchors',len(labels),'jumps',edges,'A',count,'B',sum(row[7] for row in out if row[0]==name),'op',ops,'operands',exact)
print('A padding lines',pads)
if len(sys.argv)==1:
    with open('blocks.csv','x',encoding='utf-8-sig',newline='') as f:
        w=csv.writer(f)
        w.writerow('入口 逻辑 A标签 A起行 B标签 B起行 A条 B条 局部观察 A按Intel次序 B去注释'.split())
        w.writerows(out)

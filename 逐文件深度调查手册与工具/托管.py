"""托管件。原件方法表、IL 或地址汇编、第二解码器三方核对。"""
import re,base64,subprocess
import collections
import dnfile
from dncil.cil.body.reader import read_method_body_from_bytes
from 派工 import need,HERE
from 泛型声明方 import owner_name,bind,text,named_type,custom_records
from dncil.cil.opcode import OpCodes

CALL={'call','callvirt','newobj','calli','jmp'}
REF={'ldftn','ldvirtftn'}
def varint(it):
    x=next(it)
    if x<128:return x
    if x<192:return (x&63)*256+next(it)
    return ((x&31)<<24)+(next(it)<<16)+(next(it)<<8)+next(it)

def resolve(md,token):
    tag,ix=token.table,token.rid
    if tag==43:
        s=md.MethodSpec[ix-1].Method
        tag,ix=s.table.number,s.row_index
    if tag==17:return '未定','calli',md.StandAloneSig[ix-1].Signature.value
    if tag==6:
        d=md.MethodDef[ix-1]
        return '本件',str(d.Name),d.Signature.value
    need(tag==10,'方法令牌类型待处理')
    r=md.MemberRef[ix-1]
    par=r.Class
    for _ in range(16):
        t=par.table.name
        if t in ('TypeDef','MethodDef','Module'):lib='本件';break
        if t=='AssemblyRef':lib=str(par.row.Name);break
        if t=='TypeRef':par=par.row.ResolutionScope;continue
        if t=='TypeSpec':
            it=iter(par.row.Signature.value)
            tag=next(it)
            if tag in (20,29):lib='未定';break
            need(tag==21 and next(it) in (17,18),'复杂类型签名未归类')
            code=varint(it)
            if code&3==0:lib='本件';break
            need((code&3)==1,'复杂类型范围')
            par=md.TypeRef[(code>>2)-1].ResolutionScope
            continue
        raise ValueError('待辨类型 '+t)
    else:raise ValueError('声明方层次异常')
    return lib,str(r.Name),r.Signature.value

def second(b,bounds=None):
    args=['pwsh','-NoProfile','-NonInteractive','-File',str(HERE/'托管复算.ps1'),
          '-File',str(b.rb),'-Hash',b.proof['原件SHA256']]
    if bounds is not None:args.append('-MethodBounds')
    p=subprocess.run(args,stdout=subprocess.PIPE,stderr=subprocess.PIPE)
    need(not p.returncode,'PEReader 复算失败 '+p.stderr.decode('utf8','replace')[-650:])
    rows=iter(p.stdout.decode('utf-8-sig').splitlines())
    summary=next(rows)
    while bounds is not None and summary.startswith(('END|','EH|')):
        if summary.startswith('EH|'):
            rid,*entry=map(int,summary.split('|')[1:])
            need(rid in bounds and len(entry)==6,'第二路异常子句格式不符')
            if isinstance(bounds,Bounds):bounds.regions[rid].append(tuple(entry))
            summary=next(rows)
            continue
        rid,start,size=map(int,summary.split('|')[1:])
        need(rid not in bounds,'第二路方法区间重复')
        bounds[rid]=(start,size)
        summary=next(rows)
    stats=tuple(map(int,summary.split('|')))
    seen={}
    for s in rows:
        pos,token,off,op,ref,lib,name,dests=s.split('|')
        k=int(token,16)&0xffffff,int(off[3:],16)
        need(k not in seen,'第二路方法偏移重复')
        seen[k]=(int(pos,16),op,ref,lib,base64.b64decode(name).decode(),dests)
    return stats,seen

def delta(i,r,sig,returns):
    def count(k):
        return 0 if k in ('Pop0','Push0','PopAll') else k.count('_')+1
    p=i.opcode.stack_pop.name
    q=i.opcode.stack_push.name
    if i.mnemonic=='ret':return int(returns),0
    if i.mnemonic=='jmp':return 0,0
    if i.mnemonic in CALL:
        it=iter(sig)
        flag=next(it)
        if flag&16:varint(it)
        n=varint(it)
        return n+int(bool(flag&32) and i.mnemonic!='newobj')+int(i.mnemonic=='calli'),int(next(it)!=1 or i.mnemonic=='newobj')
    need(p!='Varpop' and q!='Varpush','未知栈操作 '+r.id)
    return count(p),count(q)

def analyze_stack(b,seq,enter,limit):
    # 前向传播直接栈来源。多路径合并保留来源集合。遇未知栈深不靠顺序猜测。
    rows={x[0].id:x for x in seq}
    queue=collections.deque()
    states={}
    def push(k,state):
        if k not in rows:return
        if k in states:
            old=states[k]
            need(len(old)==len(state),'分支汇合栈深冲突 '+k)
            state=tuple(a|d for a,d in zip(old,state))
            if state==old:return
        states[k]=state
        queue.append(k)
    push(seq[0][0].id,())
    for k,exception in enter:push(k,(frozenset(['异常对象']),) if exception else ())
    while queue:
        k=queue.popleft()
        r,take,give,outs,clear=rows[k]
        stack=states[k]
        need(len(stack)>=take,'栈来源不足 '+k)
        r.inputs='；'.join('/'.join(sorted(v)) for v in stack[len(stack)-take:])
        after=() if clear else stack[:len(stack)-take]+(frozenset([k]),)*give
        need(len(after)<=limit,'栈超限 '+k)
        r.effect=f'栈 {len(stack)}→{len(after)}'
        for dest in outs:push(dest,after)
    for k in rows.keys()-states.keys():
        rows[k][0].effect='未从已知入口到达，须复核'

# 仅识别注释外的声明、指令和范围。原始行、令牌与地址仍分别留在原表。
LEX = re.compile(r"""("(?:\\.|[^"\\])*"|'(?:\\.|[^'\\])*')|//|/\*|\*/|['"]""")
REGION = re.compile(r'\.try\s+IL_([\da-fA-F]+)\s+to\s+IL_([\da-fA-F]+)\s+'
                    r'(finally|fault|catch\s+(.+?))\s+handler\s+IL_([\da-fA-F]+)\s+to\s+IL_([\da-fA-F]+)')
OPS={str(v) for k,v in vars(OpCodes).items() if not k.startswith('_')}

METHOD_TAG=re.compile(r'\.method\s+/\*(06[0-9a-fA-F]{6})\*/')

def lexical_rows(rows):
    block=False
    header=None
    before_attrs=False
    extra=None
    for r in rows:
        raw=r.text
        parts=[]
        pos=0
        while pos<len(raw):
            if block:
                end=raw.find('*/',pos)
                if extra is not None:
                    extra.append(raw[pos:] if end<0 else raw[pos:end])
                    if end>=0:
                        # 头内只支持起行关键字后的一枚正式 MethodDef 标记。
                        # 其余明确的方法标记即使跨物理行也不按普通注释丢弃。
                        mark=re.sub(r'\s+','',''.join(extra))
                        token=r'(?:0[xX])?'+(r'[0-9a-fA-F]{8}' if leading else r'06[0-9a-fA-F]{6}')
                        need(not re.fullmatch(token,mark),
                             '方法声明标记重复或位置未支持 '+(header or r.id)+' '+r.id)
                        extra=None
                if end<0:break
                block=False
                pos=end+2
                parts.append(' ')
                continue
            m=LEX.search(raw,pos)
            if not m:
                parts.append(raw[pos:])
                break
            parts.append(raw[pos:m.start()])
            pos=m.end()
            if m[1]:
                parts.append(m[1])
            elif m[0]=='//':
                if ''.join(parts).strip()=='}' and re.match(r'//\s*end of (method|class) ',raw[m.start():]):
                    parts.append(raw[m.start():])
                break
            elif m[0]=='/*':
                # 只把附在声明关键字后的 ILDasm 标记留给绑定校验。
                tag=re.match(r'[0-9a-fA-F]{8}\*/',raw[pos:])
                prefix=''.join(parts).strip()
                if prefix=='{':header=None
                if tag and (prefix=='.method' or re.fullmatch(r'\.class(?:\s*/\*[0-9a-fA-F]{8}\*/)*',prefix)):
                    parts.append('/*'+tag[0])
                    pos+=len(tag[0])
                else:
                    block=True
                    if header or re.match(r'\.method\b',prefix):
                        extra=[]
                        leading=(not prefix and before_attrs) or prefix=='.method' or METHOD_TAG.fullmatch(prefix)
            else:raise ValueError('IL 引号或注释边界不明 '+r.id)
        value=''.join(parts).strip()
        if re.match(r'\.method\b',value):
            header=r.id
            before_attrs=value=='.method' or bool(METHOD_TAG.fullmatch(value))
        elif value:
            before_attrs=False
            if value=='{':header=None
        if not value and raw.strip():r.category='注释'
        yield r.id,value
    need(not block,'IL 块注释未闭合')


def same_physical_groups(b,paths,groups,heads,text):
    # 重演旧入口的物理行分组，只读比较，绝不把旧状态回写到逐行表。
    # 非严格核对沿用这组方法和原件，不可把旧分组失败改按宽松入口接收。
    from 底表 import kind
    next_group=iter(groups)
    tag=re.compile(r'\.method\s+/\*(06[\da-fA-F]{6})\*/')
    rx=re.compile(r'^IL_([a-fA-F0-9]+):\s*(.*)$')
    for path in paths:
        cur=None
        classes=[]
        for r in b.index[path]:
            raw=r.text.strip()
            s=text(r)
            if raw!=s:
                if s and (raw.startswith(('/*','*/')) or r.category=='注释'):
                    # ILDasm 的 switch 位移注释可以与单个目标共行，旧入口仍归当前 switch。
                    if not (cur and count and cur[2][count-1][1]=='switch' and
                            re.fullmatch(r'IL_[0-9a-fA-F]+[,)]',s)):return False
                if raw.startswith(('{','}'))!=s.startswith(('{','}')):return False
                if raw in ('{','}') or s=='{':return False
            if raw.startswith('.class '):
                if not s.startswith('.class '):return False
                classes.append(r)
            elif 'end of class ' in raw and classes:
                if not re.fullmatch(r'}\s*//\s*end of class .+',s):return False
                classes.pop()
            if raw.startswith('.method '):
                if cur is not None:return False
                cur=next(next_group,None)
                if cur is None or cur[0] is not r or tuple(classes)!=heads[r.id]:return False
                physical=tag.search(raw)
                visible=tag.search(s)
                if (physical and physical[1])!=(visible and visible[1]):return False
                if visible and not METHOD_TAG.match(raw):return False
                # 带号方法也要核物理声明方。旧版回退曾将带号组分给另一方法。
                old='/'.join(re.sub(r'/\*.*?\*/','',x.text.strip()).split()[-1].replace("'","") for x in classes)
                if old!=cur[3]:return False
                count=0
            elif cur and ('end of method ' in raw or (raw=='}' and not count)):
                if cur[1] is not r or count!=len(cur[2]) or raw!=s:return False
                cur=None
            elif (m:=rx.match(raw)):
                if not cur or count>=len(cur[2]):return False
                tail=re.sub(r'/\*.*?\*/','',m[2]).split()
                off,op,row=cur[2][count]
                if row is not r or not tail or (int(m[1],16),tail[0].lower())!=(off,op):return False
                count+=1
            elif cur and count and raw:
                # 旧调用名称查找依赖紧随其后的物理续行。
                cont=kind(raw)=='结构' and not raw.startswith(('.', '}', '{','catch','finally','filter','fault'))
                if cont!=(r.category=='指令续行'):return False
        if cur is not None:return False
    return next(next_group,None) is None


def strict_source(b,paths,groups,heads,text,md=None):
    for g in groups:
        if len(g)==5:return True
        if not METHOD_TAG.match(text(g[0])):
            if any('<' in re.sub("'[^']*'","",text(h)) or '`' in text(h) for h in heads[g[0].id]):return True
    # 混合的显式号与无号重载不能交给按顺序猜测的入口。
    count=sum(bool(METHOD_TAG.match(text(g[0]))) for g in groups)
    # 新的自定义封送在有号来源会进入精确绑定，正文及方法边界也须同步核对。
    if count and md is not None and custom_records(md):return True
    return 0<count<len(groups) or not same_physical_groups(b,paths,groups,heads,text)


def check_scopes(b,paths,heads,text):
    from 底表 import kind
    # 只接受 ILDasm 的分行块。结束注释不能代替未出现的花括号。
    for path in paths:
        stack=[]
        pending=None
        for r in b.index[path]:
            s=text(r)
            if not s:continue
            if r.category=='注释':
                r.category=kind(s)
                need(r.category!='注释','非空声明误作注释 '+r.id)
            if not s.startswith('IL_') and re.match(r"^(?:'[^']+'|[^\s:]+)\s*:(?!:)",s):
                raise ValueError('未支持的命名标签 '+r.id)
            if re.match(r'\.(?:class|method)\b',s):
                need(not pending and s.startswith(('.class ','.method ')),'声明起行未支持 '+r.id)
                if s.startswith('.method '):
                    need(r.id in heads and stack and tuple(stack)==heads[r.id],'方法不在其声明类内 '+r.id)
                else:
                    need(not stack or (stack[-1] and text(stack[-1]).startswith('.class ')),'类型嵌套未支持 '+r.id)
                pending=r
            elif s=='{':
                stack.append(pending)
                pending=None
            elif s.startswith('}'):
                need(stack and not pending,'块边界不符 '+r.id)
                top=stack.pop()
                if top and top.id in heads:
                    need(re.fullmatch(r'}\s*//\s*end of method .+',s),'方法闭合不符 '+r.id)
                elif top:
                    end=re.fullmatch(r'}\s*//\s*end of class (.+)',s)
                    need(end and end[1].replace("'","")==owner_name(text(top)),'类闭合不符 '+r.id)
                else:need(s=='}','非声明块闭合不符 '+r.id)
            elif s.startswith('.try') or s.split()[0].lower() in OPS:
                need(stack and stack[-1] and stack[-1].id in heads,'方法外的正文或异常声明 '+r.id)
        need(not stack and not pending,'IL 块未闭合')


class Bounds(dict):
    def __init__(self):
        super().__init__()
        self.regions=collections.defaultdict(list)


# 严格路径只接受可完整消费的 ILDasm 操作数。这里核文本边界，令牌、方法和出口另按原件核。
_TOKEN=re.compile(r"""'(?:\\.|[^'\\])*'|::|[\w.$\x60]+|[!\[\]/<>&*(),]""")
_NAME=re.compile(r"""'(?:\\.|[^'\\])+'|[\w.$\x60]+""")
_NUMBER=r'[+-]?(?:0[xX][\da-fA-F]+|\d+)'
_STRING=r'"(?:\\.|[^"\\])*"'


class Signature:
    def __init__(self,s,ref):
        self.args=[]
        self.ref=ref
        cursor=0
        for m in _TOKEN.finditer(s):
            self.check(not s[cursor:m.start()].strip())
            self.args.append(m[0])
            cursor=m.end()
        self.check(not s[cursor:].strip())
        self.k=0

    def check(self,ok):
        need(ok,'IL 类型、签名或操作数边界不符 '+self.ref)

    def eat(self,token):
        if self.k<len(self.args) and self.args[self.k]==token:
            self.k+=1
            return True
        return False

    def name(self,member=False):
        self.check(self.k<len(self.args))
        x=self.args[self.k]
        self.check(_NAME.fullmatch(x) and (member or x.lower() not in OPS))
        self.k+=1

    def generic(self,depth):
        if self.eat('<'):
            self.atom(depth+1)
            while self.eat(','):self.atom(depth+1)
            self.check(self.eat('>'))

    def atom(self,depth=0):
        self.check(depth<32)
        if self.eat('!'):
            self.eat('!')
            self.name()
        elif self.eat('native'):
            self.check(self.eat('int') or self.eat('uint'))
        elif self.eat('unsigned'):
            self.check(any(self.eat(x) for x in ('int8','int16','int32','int64')))
        else:
            if not self.eat('class'):self.eat('valuetype')
            qualified=self.eat('[')
            if qualified:
                self.name()
                self.check(self.eat(']'))
            self.name(member=qualified)
            while self.eat('/'):self.name(member=True)
            self.generic(depth)
        while self.k+1<len(self.args) and self.args[self.k+1] in (']','0...') and self.eat('['):
            if not self.eat(']'):
                self.check(self.eat('0...'))
                while self.eat(','):self.check(self.eat('0...'))
                self.check(self.eat(']'))
        while self.eat('*'):pass
        self.eat('&')

    def member(self,method):
        if method:self.eat('instance')
        self.atom()
        self.atom()
        self.check(self.eat('::'))
        self.name(member=True)
        if method:
            self.generic(0)
            self.check(self.eat('('))
            if not self.eat(')'):
                self.atom()
                while self.eat(','):self.atom()
                self.check(self.eat(')'))

    def finish(self):
        self.check(self.k==len(self.args))


def check_operand(item,operand,ref):
    k=item.opcode.operand_type.name
    ok=False
    if k=='InlineNone':ok=not operand
    elif k in ('ShortInlineI','InlineI','InlineI8'):ok=re.fullmatch(_NUMBER,operand)
    elif k in ('ShortInlineR','InlineR'):
        ok=re.fullmatch(r'[+-]?(?:\d+(?:\.\d*)?|\.\d+)(?:[Ee][+-]?\d+)?',operand)
    elif k in ('ShortInlineVar','InlineVar'):
        ok=_NAME.fullmatch(operand) and operand.lower() not in OPS
    elif k in ('ShortInlineBrTarget','InlineBrTarget'):
        ok=re.fullmatch(r'IL_[0-9a-fA-F]+',operand)
    elif k=='InlineSwitch':ok=operand=='('
    elif k=='InlineString':ok=re.fullmatch(_STRING+r'(?:\s*\+\s*'+_STRING+r')*',operand)
    elif k in ('InlineField','InlineMethod','InlineType','InlineTok'):
        p=Signature(operand,ref)
        if k=='InlineMethod' or (k=='InlineTok' and p.eat('method')):p.member(True)
        elif k=='InlineField' or (k=='InlineTok' and p.eat('field')):p.member(False)
        else:p.atom()
        p.finish()
        return
    need(ok,'IL 操作数未完整对应 '+ref)


def check_directive(s,ref):
    parts=s.split(None,1)
    need(len(parts)==2,'方法指示语不完整 '+ref)
    name,arg=parts
    if name=='.maxstack':
        need(re.fullmatch(r'\d+',arg),'最大栈深格式未支持 '+ref)
    elif name=='.param':
        need(re.fullmatch(r'\[\d+\](?:\s*=\s*(?:bool\((?:true|false)\)|int32\('+_NUMBER+r'\)|nullref))?',arg),
             '参数默认值未支持 '+ref)
    elif name=='.locals':
        p=Signature(arg,ref)
        p.eat('init')
        p.check(p.eat('('))
        while True:
            p.atom()
            p.check(p.k<len(p.args) and re.fullmatch(r'V_\d+',p.args[p.k]))
            p.k+=1
            if not p.eat(','):break
        p.check(p.eat(')'))
        p.finish()
    elif name=='.override':
        p=Signature(arg,ref)
        if p.eat('method'):p.member(True)
        else:
            p.atom()
            p.check(p.eat('::'))
            p.name(member=True)
        p.finish()
    elif name=='.custom':
        header,sep,data=arg.rpartition('=')
        need(sep and re.fullmatch(r'\s*\(\s*(?:[\da-fA-F]{2}\s*)+\)',data),'特性数据格式不明 '+ref)
        p=Signature(header,ref)
        p.member(True)
        p.finish()
    else:raise ValueError('未支持的托管方法正文 '+ref)


def checked_rows(rows,ops,body,text):
    # 续行必须逐行附着于尚未结束的对应结构。switch 单独由目标表核实。
    active=[r for r in rows if text(r)]
    heads={r.id:(op,item) for (_,op,r),item in zip(ops,body.instructions if body else (),strict=True)}
    k=0
    while k<len(active):
        r=active[k]
        s=text(r)
        k+=1
        head=heads.get(r.id)
        if head:
            op,item=head
            parts=s.split(':',1)[1].split(None,1)
            value=parts[1] if len(parts)==2 else ''
            need(parts[0].lower()==op==item.mnemonic,'操作码不符 '+r.id)
        elif s.split(None,1)[0] in ('.custom','.locals'):
            op=s.split()[0]
            value=s
        else:
            yield r
            continue
        while k<len(active):
            nxt=active[k]
            more=text(nxt)
            if op=='ldstr':join=more.startswith('+')
            elif op=='.custom':
                join=value.endswith(',') or ('=' in value and not value.endswith(')'))
            else:join=(op=='.locals' or (head and item.opcode.operand_type.name=='InlineMethod')) and value.endswith(',')
            if not join:break
            need(nxt.id not in heads and not more.startswith('IL_'),'续行越过指令 '+nxt.id)
            if not head:
                need(nxt.category!='指令续行','声明续行混入指令 '+nxt.id)
            else:
                nxt.category='指令续行'
                nxt.note='接 '+r.id
            value+=' '+more
            k+=1
        if head:check_operand(item,value,r.id)
        else:check_directive(value,r.id)
        yield r


def check_source(b,group,body,md,full,reported,text):
    first,last,ops=group[:3]
    rows=b.index[first.file][first.no-1:last.no-1]
    brace=next(i for i,r in enumerate(rows) if text(r)=='{')
    regions=[]
    switches={}
    switch=None
    for r in checked_rows(rows[brace+1:],ops,body,text):
        line=text(r)
        if not line:continue
        if switch:
            target=re.fullmatch(r'IL_([0-9a-fA-F]+)([,\)])',line)
            need(target,'switch 目标行不符 '+r.id)
            r.category='指令续行'
            r.note='接 '+switch.id
            switches[switch.id].append(int(target[1],16))
            if target[2]==')':switch=None
            continue
        if re.match(r'IL_[0-9a-fA-F]+:',line):
            if re.fullmatch(r'IL_[0-9a-fA-F]+:\s*switch\s*\(',line):
                switch=r
                switches[r.id]=[]
            continue
        need(not line.startswith('IL_'),'IL 地址异常 '+r.id)
        if line.startswith('.try'):
            match=REGION.fullmatch(line)
            need(body and match,'异常区间格式未支持 '+r.id)
            regions.append((match,r))
        elif not body:
            need(re.fullmatch(r'\.custom\s+.+\s*=\s*\(\s*(?:[A-Fa-f0-9]{2}\s*)+\)',line),
                 '无体方法存在未核实正文 '+r.id)
        else:
            if line.split()[0] in ('.locals','.custom'):continue  # checked_rows 已核完整续行
            check_directive(line,r.id)
    need(not switch,'switch 目标表未结束 '+first.id)
    if not body:return switches
    handlers=body.exception_handlers
    need(len(regions)==len(handlers)==len(reported),'异常子句数量与源或复算不符 '+first.id)
    edges={a for a,_,_ in ops}
    if len(group)==5:edges.add(group[4][0])
    for (match,r),item,other in zip(regions,handlers,reported,strict=True):
        where=tuple(int(match[n],16) for n in (1,2,5,6))
        actual=(item.try_start,item.try_end,item.handler_start,item.handler_end)
        kind=match[3].split()[0]
        flag={'finally':2,'fault':4,'catch':0}[kind]
        need(where==actual and set(where)<=edges and where[0]<where[1] and where[2]<where[3]
             and flag==item.exception_type,'异常类型或区间不符 '+r.id)
        token=item.catch_type.value if item.catch_type else 0
        need(other==(flag,*actual,token),'第二路异常子句不符 '+r.id)
        if kind=='catch':
            ref=item.catch_type
            need(ref and ref.table in (1,2) and re.fullmatch(
                named_type(md,'TypeRef' if ref.table==1 else 'TypeDef',ref.rid,full),match[4]),
                '捕获类型与原件不符 '+r.id)
    return switches


def text_groups(b,paths,declarations_only=False,owner_heads=None,text=text):
    groups=[]
    rx=re.compile(r'^IL_([a-fA-F0-9]+):\s*(.*)$')
    for path in paths:
        cur=None
        last=None
        classes=[]
        for r in b.index[path]:
            s=text(r)
            if cur and len(cur)==5:
                if not s or s.startswith('//'):continue
                if REGION.fullmatch(s):continue
                need(re.fullmatch(r'}\s*//\s*end of method .+',s),'方法尾标签后仍有正文 '+r.id)
            if s.startswith('.class '):
                classes.append(r)
            elif re.fullmatch(r'}\s*//\s*end of class .+',s) and classes:
                classes.pop()
            if s.startswith('.method '):
                need(cur is None,'方法声明未闭合')
                if owner_heads is not None:owner_heads[r.id]=tuple(classes)
                scope='/'.join(owner_name(text(x)) for x in classes)
                cur=[r,r,[],scope]
            elif cur and (re.fullmatch(r'}\s*//\s*end of method .+',s) or (s=='}' and not cur[2])):
                cur[1]=r
                groups.append(cur)
                cur=last=None
            elif (m:=rx.match(s)):
                need(cur is not None,'方法外的 IL 指令')
                need(not declarations_only,'无体声明范围含指令或标签 '+r.id)
                tail=re.sub(r'/\*.*?\*/','',m[2]).strip()
                if not tail:
                    need(not m[2] and cur[2] and len(cur)==4 and rx.fullmatch(r.text.strip()) and not rx.fullmatch(r.text.strip())[2],'非裸标签或缺少方法指令 '+r.id)
                    cur.append((int(m[1],16),r))
                    last=None
                    continue
                op=tail.split()[0].lower()
                cur[2].append((int(m[1],16),op,r))
                last=r
            elif re.match(r'^(?:IL_\S*\s*)?:',s,re.I) or (cur and s.endswith(':') and r.category=='标签'):
                raise ValueError('IL 标签地址不完整 '+r.id)
            elif cur and last and s and r.category=='结构' and not s.startswith(('.', '}', '{','catch','finally','filter','fault')):
                r.category='指令续行'
                r.note='接 '+last.id
        need(cur is None,'方法结束标记缺失')
    return groups

def mark_end(label,start,length,other,code,header,seq):
    offset,r=label
    need(other==(start,length) and offset==length and length>0,'方法尾标签与两路代码区间不符 '+r.id)
    cursor=0
    for i in code:
        need(i.offset-header==cursor and i.size>0,'方法指令覆盖不连续 '+r.id)
        cursor+=i.size
    need(cursor==length and len(code)==len(seq),'方法指令覆盖不足 '+r.id)
    need(all('方法尾' not in row[3] for row in seq),'分支不可指向排他方法尾 '+r.id)
    r.category='标签'
    r.pos=hex(start+offset)
    r.note=f'方法尾，IL 代码排他上界 {hex(offset)}，不占指令字节'

def investigate(b,paths,ix):
    b.backend='CIL · dnfile/dncil 与 .NET PEReader'
    pe=dnfile.dnPE(data=b.obj)
    md=pe.net.mdtables
    starts=sorted({m.Rva for m in md.MethodDef if m.Rva})
    # 每件词法视图仅供本次核对。Line 的实例字段直接构成逐行底表，禁止追加内部状态。
    view={key:value for path in paths for key,value in lexical_rows(b.index[path])} if starts else {}
    def text(row):
        return view[row.id] if row.id in view else row.text.strip()
    owner_heads={}
    groups=text_groups(b,paths,not starts,owner_heads,text)
    indexed={}
    stubs=[]
    for path in ix:
        for r in b.index[path]:
            s=r.text.split('#')[0].split()
            if not s:continue
            need(len(s)>=3,'地址行不完整 '+r.id)
            a=int(s[0],16)
            if s[1]=='IL':
                need(a not in indexed,'重复 IL 地址')
                indexed[a]=r
            elif s[1]=='X':stubs.append((a,r))
            elif s[1] in ('DATA','FILL'):
                r.pos=hex(pe.get_offset_from_rva(a))
                r.category='数据'
            else:b.gap(r.id,'未知地址格式')
    # 方法可能因嵌套类型而重排。先核方法编号，再以方法名、指令与偏移列作对应。
    parents={v.NestedClass.row_index:v.EnclosingClass.row_index for v in (getattr(md,'NestedClass',None) or [])}
    def full(k):
        t=md.TypeDef[k-1]
        return (full(parents[k])+'/' if k in parents else (str(t.TypeNamespace)+'.' if str(t.TypeNamespace) else ''))+str(t.TypeName)
    type_ids={x.row_index:k for k,t in enumerate(md.TypeDef,1) for x in t.MethodList}
    scoped={j:full(k) for j,k in type_ids.items()}
    owners={j:str(md.TypeDef[k-1].TypeName) for j,k in type_ids.items()}
    names={j:owners[j]+'::'+str(m.Name) for j,m in enumerate(md.MethodDef,1)}
    # 先在全件占定显式编号，拒绝越界、重复、非 MethodDef 标记及位置不明的标记。
    # 不能让同名或同指令的未标号组领走已占用的行。
    tagged={}
    reserved=set()
    byname=collections.defaultdict(list)
    for g in groups:
        first=text(g[0])
        token=METHOD_TAG.match(first)
        if token:
            rid=int(token[1],16)-0x06000000
            need(rid in names,'方法编号越界 '+g[0].id)
            need(rid not in tagged,'方法编号重复 '+g[0].id)
            tagged[rid]=g
            reserved.add(g[0].id)
        else:
            need(not re.match(r'\.method\s+/\*',first),'方法标记类型未支持 '+g[0].id)
        name=re.sub(r'/\*.*?\*/','',text(g[1]).split('end of method ')[-1]).strip().replace("'","")
        byname[name.split('/')[-1]].append(g)
    # 全带号旧来源也核完整元数据，
    # 仅在物理分组、作用域均未改变时，沿用旧正文核对。
    strict=bool(starts) and strict_source(b,paths,groups,owner_heads,text,md)
    if strict:check_scopes(b,paths,owner_heads,text)
    exact=strict or bool(starts and tagged)
    inferred=bind(b,groups,owner_heads,md,full,parents,exact,text,paths=paths)
    if exact:
        need(not (tagged.keys() & inferred.keys()) and (tagged.keys() | inferred.keys())==names.keys(),
             '方法编号未唯一完整对应')
    native={x.MemberForwarded.row_index:(str(x.ImportScope.row.Name),str(x.ImportName))
            for x in (getattr(md,'ImplMap',None) or []) if x.MemberForwarded.table.name=='MethodDef'}
    for j,pair in native.items():b.data.append(['原生接口声明',names[j],'MethodDef '+str(j),'','!'.join(pair)])
    bounds=Bounds() if strict else None
    stats,checking=second(b,bounds) if bounds is not None else second(b)
    if bounds is not None:
        need(bounds.keys()=={j for j,m in enumerate(md.MethodDef,1) if m.Rva},'第二路方法区间不完整')
    # 以后一方法的起点为上界，避免每个方法都复制整个节的余下内容。
    lengths={a:z-a for a,z in zip(starts,starts[1:])}
    used=set()
    represented={}
    used_rva=set()
    bytesum=clauses=0
    localsources=collections.Counter()
    declarations=[]
    for j,m in enumerate(md.MethodDef,1):
        name=names[j]
        method=f'0x{0x06000000+j:08X} '+scoped[j]+'::'+str(m.Name)
        body=read_method_body_from_bytes(pe.get_data(m.Rva,lengths.get(m.Rva))) if m.Rva else None
        code=body.instructions if body else []
        size=body.header_size if body else 0
        off=[i.offset-size for i in code]
        first=last=''
        if paths:
            expected=list(zip(off,[i.mnemonic for i in code]))
            def matches(g):
                return g[0].id not in reserved and id(g) not in used and (not g[3] or g[3]==scoped[j]) and [(a,op) for a,op,r in g[2]]==expected
            group=None
            if j in inferred:
                group=inferred[j]
                need(matches(group) and j not in tagged,'泛型方法作用域、标记或指令不一致 '+method)
            elif j in tagged:
                group=tagged[j]
                need(id(group) not in used and [(a,op) for a,op,r in group[2]]==expected,'方法标记或指令不一致 '+method)
            elif exact:
                raise ValueError('带号或严格来源缺少方法 '+method)
            elif j<=len(groups) and matches(groups[j-1]) and groups[j-1] in byname.get(name,[]):
                group=groups[j-1]
            if not group:
                c=[g for g in byname.get(name,[]) if matches(g)]
                if not c:c=[g for g in groups if matches(g) and str(m.Name) in g[1].text]
                if len(c)>1:
                    pos=[x for x in byname.get(name,[]) if x[3]==scoped[j]]
                    rank=sum(scoped[t]==scoped[j] and names[t]==name for t in range(1,j))
                    c=[pos[rank]] if rank<len(pos) and pos[rank] in c else []
                need(len(c)==1,'方法未唯一对应，停止 '+method)
                group=c[0]
            need(group[0].id not in reserved or tagged.get(j) is group,'已占用方法声明被重复引用 '+method)
            if len(group)==5:
                need(body and code and group in byname.get(name,[]) and group[3]==scoped[j],
                     '方法尾标签未对应原件方法 '+group[4][1].id)
            if strict:
                switches=check_source(b,group,body,md,full,bounds.regions.get(j,()),text)
            used.add(id(group))
            if not starts:declarations.append(group)
            first,last=group[0].id,group[1].id
            for x in b.index[group[0].file][group[0].no-1:group[1].no]:x.method=method
            linked=[r for _,_,r in group[2]]
        else:
            linked=[indexed[m.Rva+i.offset] for i in code]
            used_rva.update(m.Rva+i.offset for i in code)
            if linked:first,last=linked[0].id,linked[-1].id
        shared=not paths and body and m.Rva in represented
        b.methods.append([method,name,first,last,hex(m.Rva),0 if shared else len(code)])
        if not body:
            if not paths:b.data.append(['仅声明',method,'无IL方法体','','原生导入或抽象、运行时方法'])
            continue
        need(m.ImplFlags.miIL and code,'非普通托管方法体 '+name)
        loc=pe.get_offset_from_rva(m.Rva)
        if bounds is not None:
            need(bounds[j]==(loc+size,body.code_size),'方法与两路代码区间不符 '+method)
        bytesum+=body.code_size
        clauses+=len(body.exception_handlers)
        if shared:
            b.data.append(['共享方法体',method,hex(m.Rva),'',represented[m.Rva]])
            for k in off:
                need(checking.pop((j,k))==reuse[m.Rva,k],'共享体复算差异')
            continue
        if not paths:
            if not represented:reuse={}
            represented[m.Rva]=method
            for k in off:reuse[m.Rva,k]=checking[j,k]
        labels={a:r.id for a,r in zip(off,linked,strict=True)}
        labels[body.code_size]='方法尾'
        enter=[]
        for e in body.exception_handlers:
            enter.append((labels[e.handler_start],not e.exception_type&6))
            if e.exception_type&1:enter.append((labels[e.filter_start],True))
            b.data.append(['异常子句',method,labels[e.try_start]+'..'+labels[e.try_end],'',
                         '类型 '+str(e.exception_type)+' 处理 '+labels[e.handler_start]+'..'+labels[e.handler_end]])
        it=iter(m.Signature.value)
        if next(it)&16:varint(it)
        varint(it)
        returns=next(it)!=1
        seq=[]
        for k,(i,r) in enumerate(zip(code,linked,strict=True)):
            pos=loc+i.offset
            op=r.op=i.mnemonic
            r.method=method
            r.category='指令'
            r.pos=hex(pos)
            b.instructions.append([r.id,method,r.pos,op,b.obj[pos:pos+i.size].hex()])
            x=i.operand
            if hasattr(x,'value'):r.token=f'0x{x.value:08X}'
            if ix:
                w=r.text.split('#')[0].split()
                need(w[3].lower()==op and bytes.fromhex(w[2])==i.get_opcode_bytes(),'地址汇编不符 '+r.id)
                if r.token:need(int(w[4],0)==x.value,'地址汇编令牌不符 '+r.id)
            flow=i.opcode.flow_control.name
            sig=None
            dest=[]
            nextline=linked[k+1].id if k+1<len(code) else ''
            normal=flow not in ('Return','Throw','Branch') and op!='jmp'
            owner=member=''
            if op in CALL|REF:
                owner,member,sig=resolve(md,x)
                if op!='calli' and paths:
                    # 非严格入口同时保留原物理行的成员名核验。清理注释不能补救旧调用失配。
                    for read in ((text,) if strict else (text,lambda row:row.text)):
                        more=read(r)
                        for cont in b.index[r.file][r.no:r.no+24]:
                            if '::' in more:break
                            if cont.category!='指令续行':break
                            more+=' '+read(cont)
                        clean=re.sub(r'/\*.*?\*/','',more).replace("'","")
                        need('::'+member in clean,'声明名称不符 '+r.id)
                lib=owner
                target=member
                definition=x.rid if x.table==6 else None
                if x.table==43:
                    underlying=md.MethodSpec[x.rid-1].Method
                    if underlying.table.number==6:definition=underlying.row_index
                if definition:
                    target=names[definition]
                    if definition in native:
                        lib,target=native[definition]
                        owner,member=lib,target
                    elif not md.MethodDef[definition-1].Rva:
                        lib='未定'
                        owner=lib
                elif x.table==10:
                    parent=md.MemberRef[x.rid-1].Class
                    if parent.table.name=='TypeRef':
                        target=str(parent.row.TypeNamespace)+'.'+str(parent.row.TypeName)+'::'+member
                if op in REF:
                    r.category='取方法地址'
                    r.owner,r.target=lib,target
                    r.note='方法引用，实际调用另查'
                    b.data.append([r.category,r.id,r.pos,'',lib+' '+target])
                else:
                    scope={'本件':'内部','未定':'未定'}.get(lib,'外部')
                    b.call(r,scope,lib,target,r.token)
                    if op=='callvirt':r.note='按声明方归类，实际接收者待辨'
                    if op=='jmp':b.control(r,[target],extra='尾转移')
            elif op=='ldstr':
                r.note='字符串 '+repr(str(pe.net.user_strings.get(x.rid)))
                b.data.append(['字符串',r.id,r.pos,'',r.note])
            elif op.startswith(('ldfld','ldsfld','stfld','stsfld')):
                f=(md.Field if x.table==4 else md.MemberRef)[x.rid-1]
                r.note=('写字段 ' if op.startswith('st') else '取字段 ')+str(f.Name)+' '+r.token
                b.data.append(['字段访问',r.id,r.pos,'',r.note])
            elif op.startswith(('ldloc','stloc','ldarg','starg')):
                ixn=str(x.index) if hasattr(x,'index') else op[-1]
                r.note=('写' if op.startswith('st') else '取地址' if 'loca' in op or 'arga' in op else '读')+('局部槽 ' if 'loc' in op else '参数槽 ')+ixn
            if flow in ('Cond_Branch','Branch') and op!='jmp':
                dest=[p-size for p in (x if isinstance(x,list) else [x])]
                if strict:
                    if op=='switch':
                        need(switches.get(r.id)==dest,'switch 目标与原件不符 '+r.id)
                    else:
                        target=re.fullmatch(r'\s*\S+\s+IL_([a-fA-F0-9]+)',text(r).split(':',1)[1])
                        need(target and int(target[1],16)==dest[0],'源码目标不符 '+r.id)
                elif paths and op!='switch':
                    need(re.search(r'\bIL_0*'+format(dest[0],'x')+r'\b',r.text.split(':',1)[1],re.I),'源码目标不符 '+r.id)
                b.control(r,[labels[t] for t in dest],nextline if normal else '',
                          '退出保护区，另核 finally' if op.startswith('leave') else '')
            row=(pos,op,r.token,owner,member,','.join(map(str,dest)))
            need(checking.pop((j,off[k]),None)==row,'两路解码结果不一致 '+r.id+' '+str(row))
            take,give=delta(i,r,sig,returns)
            outs=[labels[t] for t in dest]+([nextline] if normal else [])
            seq.append((r,take,give,outs,i.opcode.stack_pop.name=='PopAll'))
        if paths and len(group)==5:
            # 仅在本方法全部指令逐项复算后标记排他上界。保留物理行，不新增指令或控制流目标。
            mark_end(group[4],loc+size,body.code_size,bounds[j],code,size,seq)
        analyze_stack(b,seq,enter,body.max_stack)
    need(not checking and set(indexed)==used_rva and len(groups)==len(used),'两路有多余指令或未用源方法')
    need(stats==(len(names),clauses,bytesum),'方法数、异常子句或代码长度不一致')
    b.cross('CIL',sum(m[-1] for m in b.methods),'逐方法逐偏移比对指令、声明方、目标令牌、方法名和分支目的地')
    b.facts.update(异常子句=clauses,方法字节=bytesum,无方法体=sum(not m.Rva for m in md.MethodDef))
    if stubs:
        from 原生 import stub
        for addr,row in stubs:stub(b,pe,addr,row)
    declarations_only=False
    clr=pe.net.struct
    if (paths and names and not starts and not native and not stubs
            and pe.net.Flags.CLR_ILONLY and not pe.net.Flags.CLR_NATIVE_ENTRYPOINT
            and not any((clr.EntryPointTokenOrRva,
                         clr.CodeManagerTableRva,clr.CodeManagerTableSize,
                         clr.VTableFixupsRva,clr.VTableFixupsSize,
                         clr.ExportAddressTableJumpsRva,clr.ExportAddressTableJumpsSize,
                         clr.ManagedNativeHeaderRva,clr.ManagedNativeHeaderSize))
            and all(m.ImplFlags.miManaged and (m.ImplFlags.miIL or m.ImplFlags.miRuntime)
                    and (m.Flags.mdAbstract or m.ImplFlags.miRuntime or m.ImplFlags.miInternalCall)
                    for m in md.MethodDef)):
        from 仅声明 import check
        from 原生 import declaration_entry
        check(b,paths,declarations,pe,scoped,full,type_ids,parents)
        declarations_only=declaration_entry(b,pe)
        if not declarations_only:b.gap('整件','仅声明程序集的 PE 入口未证实为标准 CLR 引导')
    if pe.OPTIONAL_HEADER.AddressOfEntryPoint and not stubs and not declarations_only:
        b.data.append(['平台入口','PE',hex(pe.OPTIONAL_HEADER.AddressOfEntryPoint),'','独立于 IL 调用表，需核平台启动代码'])
    for row in (getattr(md,'ManifestResource',None) or []):
        b.data.append(['托管资源',str(row.Name),hex(row.Offset),'','CLR 资源相对偏移'])
    return declarations_only
